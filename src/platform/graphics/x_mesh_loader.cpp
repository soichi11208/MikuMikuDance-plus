#include "d3dx_types.h"
#include <assimp/Importer.hpp>
#include <assimp/scene.h>
#include <assimp/postprocess.h>
#include <assimp/material.h>
#include <vector>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <sys/stat.h>
#include <cerrno>
#include <limits>
#include <new>

#ifdef _WIN32
#include <io.h>
#else
extern "C" int _wsopen_s(int *,const uint16_t *,int,int,int);
extern "C" int _read(int,void *,unsigned);
extern "C" int _close(int);
#endif

namespace {
constexpr GUID iid_unknown={0,0,0,{0xc0,0,0,0,0,0,0,0x46}};
class Buffer final : public ID3DXBuffer {
  ULONG refs=1;
public:
  std::vector<unsigned char> bytes;
  explicit Buffer(size_t size):bytes(size) {}
  HRESULT QueryInterface(REFIID iid,void **out) override {
    if (!out) return E_POINTER; *out=nullptr;
    if (iid!=iid_unknown && iid!=IID_ID3DXBuffer) return E_NOINTERFACE;
    *out=this; AddRef(); return S_OK;
  }
  ULONG AddRef() override { return ++refs; }
  ULONG Release() override { ULONG n=--refs; if (!n) delete this; return n; }
  void *GetBufferPointer() override { return bytes.data(); }
  DWORD GetBufferSize() override { return bytes.size(); }
};
struct Vertex { float position[3],normal[3]; DWORD diffuse; float uv[2]; };
class Mesh final : public ID3DXMesh {
  ULONG refs=1;
public:
  IDirect3DDevice9 *device;
  IDirect3DVertexBuffer9 *vb=nullptr;
  IDirect3DIndexBuffer9 *ib=nullptr;
  DWORD options;
  DWORD fvf=D3DFVF_XYZ|D3DFVF_NORMAL|D3DFVF_DIFFUSE|D3DFVF_TEX1;
  std::vector<Vertex> vertices;
  std::vector<DWORD> indices,attributes;
  std::vector<D3DXATTRIBUTERANGE> ranges;
  Mesh(IDirect3DDevice9 *d,DWORD o):device(d),options(o) { device->AddRef(); }
  ~Mesh() { if (vb) vb->Release(); if (ib) ib->Release(); device->Release(); }
  HRESULT upload() {
    if (vertices.size()>65535) options|=D3DXMESH_32BIT;
    HRESULT hr=device->CreateVertexBuffer(vertices.size()*GetNumBytesPerVertex(),D3DUSAGE_WRITEONLY,
        GetFVF(),D3DPOOL_MANAGED,&vb,nullptr);
    if (FAILED(hr)) return hr;
    void *data=nullptr;
    hr=vb->Lock(0,0,&data,0);
    if (FAILED(hr)) return hr;
    for (size_t i=0;i<vertices.size();i++) {
      auto dest=static_cast<unsigned char *>(data)+i*GetNumBytesPerVertex();
      std::memcpy(dest,vertices[i].position,24);
      if (fvf&D3DFVF_DIFFUSE) std::memcpy(dest+24,&vertices[i].diffuse,4);
      std::memcpy(dest+GetNumBytesPerVertex()-8,vertices[i].uv,8);
    }
    vb->Unlock();
    bool wide=options&D3DXMESH_32BIT;
    hr=device->CreateIndexBuffer(indices.size()*(wide?4:2),D3DUSAGE_WRITEONLY,
        wide?D3DFMT_INDEX32:D3DFMT_INDEX16,D3DPOOL_MANAGED,&ib,nullptr);
    if (FAILED(hr)) return hr;
    hr=ib->Lock(0,0,&data,0);
    if (FAILED(hr)) return hr;
    if (wide) std::memcpy(data,indices.data(),indices.size()*4);
    else for (size_t i=0;i<indices.size();i++) static_cast<WORD *>(data)[i]=indices[i];
    return ib->Unlock();
  }
  HRESULT QueryInterface(REFIID iid,void **out) override {
    if (!out) return E_POINTER; *out=nullptr;
    if (iid!=iid_unknown && iid!=IID_ID3DXMesh && iid!=IID_ID3DXBaseMesh) return E_NOINTERFACE;
    *out=this; AddRef(); return S_OK;
  }
  ULONG AddRef() override { return ++refs; }
  ULONG Release() override { ULONG n=--refs; if (!n) delete this; return n; }
  HRESULT DrawSubset(DWORD attribute) override {
    HRESULT hr=device->SetStreamSource(0,vb,0,GetNumBytesPerVertex());
    if (FAILED(hr)) return hr;
    hr=device->SetIndices(ib); if (FAILED(hr)) return hr;
    hr=device->SetFVF(GetFVF()); if (FAILED(hr)) return hr;
    for (const auto &range:ranges) if (range.AttribId==attribute) {
      hr=device->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,range.VertexStart,range.VertexCount,
          range.FaceStart*3,range.FaceCount);
      if (FAILED(hr)) return hr;
    }
    return S_OK;
  }
  DWORD GetNumFaces() override { return indices.size()/3; }
  DWORD GetNumVertices() override { return vertices.size(); }
  DWORD GetFVF() override { return fvf; }
  HRESULT GetDeclaration(D3DVERTEXELEMENT9 *out) override {
    if (!out) return D3DERR_INVALIDCALL;
    std::vector<D3DVERTEXELEMENT9> declaration={
      {0,0,D3DDECLTYPE_FLOAT3,0,D3DDECLUSAGE_POSITION,0},
      {0,12,D3DDECLTYPE_FLOAT3,0,D3DDECLUSAGE_NORMAL,0}};
    if (fvf&D3DFVF_DIFFUSE) declaration.push_back({0,24,D3DDECLTYPE_D3DCOLOR,0,D3DDECLUSAGE_COLOR,0});
    declaration.push_back({0,WORD(GetNumBytesPerVertex()-8),D3DDECLTYPE_FLOAT2,0,D3DDECLUSAGE_TEXCOORD,0});
    declaration.push_back(D3DDECL_END());
    std::memcpy(out,declaration.data(),declaration.size()*sizeof(declaration[0])); return S_OK;
  }
  DWORD GetNumBytesPerVertex() override { return fvf&D3DFVF_DIFFUSE ? 36 : 32; }
  DWORD GetOptions() override { return options; }
  HRESULT GetDevice(IDirect3DDevice9 **out) override { if (!out) return E_POINTER; *out=device; device->AddRef(); return S_OK; }
  HRESULT CloneMeshFVF(DWORD flags,DWORD format,IDirect3DDevice9 *target,ID3DXMesh **out) override {
    if (!out || !target) return D3DERR_INVALIDCALL;
    *out=nullptr;
    const DWORD base=D3DFVF_XYZ|D3DFVF_NORMAL|D3DFVF_TEX1;
    if (format!=base && format!=(base|D3DFVF_DIFFUSE)) return E_NOTIMPL;
    if ((format&D3DFVF_DIFFUSE) && !(fvf&D3DFVF_DIFFUSE)) return E_NOTIMPL;
    Mesh *clone=nullptr;
    try {
      clone=new Mesh(target,flags);clone->fvf=format;
      clone->vertices=vertices;clone->indices=indices;
      clone->attributes=attributes;clone->ranges=ranges;
    } catch (const std::bad_alloc &) {if (clone) clone->Release();return E_OUTOFMEMORY;}

    void *data=nullptr;HRESULT hr=vb->Lock(0,0,&data,0);
    if (FAILED(hr)) {clone->Release();return hr;}
    for (size_t i=0;i<vertices.size();i++) {
      auto source=static_cast<const unsigned char *>(data)+i*GetNumBytesPerVertex();
      auto &v=clone->vertices[i];std::memcpy(v.position,source,24);
      v.diffuse=0xffffffff;
      if (fvf&D3DFVF_DIFFUSE) std::memcpy(&v.diffuse,source+24,4);
      std::memcpy(v.uv,source+GetNumBytesPerVertex()-8,8);
    }
    vb->Unlock();hr=ib->Lock(0,0,&data,0);
    if (FAILED(hr)) {clone->Release();return hr;}
    for (size_t i=0;i<indices.size();i++)
      clone->indices[i]=options&D3DXMESH_32BIT ? static_cast<const DWORD *>(data)[i] : static_cast<const WORD *>(data)[i];
    ib->Unlock();hr=clone->upload();
    if (FAILED(hr)) {clone->Release();return hr;}
    *out=clone;return S_OK;
  }
  HRESULT CloneMesh(DWORD,const D3DVERTEXELEMENT9 *,IDirect3DDevice9 *,ID3DXMesh **out) override { if (out) *out=nullptr; return E_NOTIMPL; }
  HRESULT GetVertexBuffer(IDirect3DVertexBuffer9 **out) override { if (!out) return E_POINTER; *out=vb; vb->AddRef(); return S_OK; }
  HRESULT GetIndexBuffer(IDirect3DIndexBuffer9 **out) override { if (!out) return E_POINTER; *out=ib; ib->AddRef(); return S_OK; }
  HRESULT LockVertexBuffer(DWORD flags,void **out) override { return vb->Lock(0,0,out,flags); }
  HRESULT UnlockVertexBuffer() override { return vb->Unlock(); }
  HRESULT LockIndexBuffer(DWORD flags,void **out) override { return ib->Lock(0,0,out,flags); }
  HRESULT UnlockIndexBuffer() override { return ib->Unlock(); }
  HRESULT GetAttributeTable(D3DXATTRIBUTERANGE *out,DWORD *size) override {
    if (!size) return E_POINTER;
    DWORD available=*size; *size=ranges.size();
    if (!out) return S_OK;
    if (available<ranges.size()) return D3DERR_INVALIDCALL;
    std::copy(ranges.begin(),ranges.end(),out); return S_OK;
  }
  HRESULT ConvertPointRepsToAdjacency(const DWORD *,DWORD *) override { return E_NOTIMPL; }
  HRESULT ConvertAdjacencyToPointReps(const DWORD *,DWORD *) override { return E_NOTIMPL; }
  HRESULT GenerateAdjacency(FLOAT,DWORD *out) override { if (out) std::fill_n(out,indices.size(),~0u); return E_NOTIMPL; }
  HRESULT UpdateSemantics(D3DVERTEXELEMENT9 *) override { return E_NOTIMPL; }
  HRESULT LockAttributeBuffer(DWORD,DWORD **out) override { if (!out) return E_POINTER; *out=attributes.data(); return S_OK; }
  HRESULT UnlockAttributeBuffer() override { return S_OK; }
  HRESULT Optimize(DWORD,const DWORD *,DWORD *,DWORD *,ID3DXBuffer **,ID3DXMesh **out) override { if (out) *out=nullptr; return E_NOTIMPL; }
  HRESULT OptimizeInplace(DWORD,const DWORD *,DWORD *,DWORD *,ID3DXBuffer **) override { return E_NOTIMPL; }
  HRESULT SetAttributeTable(const D3DXATTRIBUTERANGE *table,DWORD size) override {
    if (!table && size) return E_POINTER; ranges.assign(table,table+size); return S_OK;
  }
};
static D3DCOLORVALUE rgba(const aiColor4D &c) { return {c.r,c.g,c.b,c.a}; }
static unsigned channel(float f) { return unsigned(std::clamp(f,0.f,1.f)*255.f+.5f); }
static void append_node(Mesh &mesh,const aiScene *scene,const aiNode *node,const aiMatrix4x4 &parent)
{
  aiMatrix4x4 transform=parent*node->mTransformation;
  aiMatrix3x3 normal(transform); normal.Inverse().Transpose();
  for (unsigned part=0;part<node->mNumMeshes;part++) {
    const aiMesh *source=scene->mMeshes[node->mMeshes[part]];
    unsigned first=mesh.vertices.size(),face=mesh.indices.size()/3;
    for (unsigned i=0;i<source->mNumVertices;i++) {
      Vertex v={}; aiVector3D p=transform*source->mVertices[i];
      aiVector3D n=source->HasNormals()?normal*source->mNormals[i]:aiVector3D(0,1,0); n.Normalize();
      v.position[0]=p.x; v.position[1]=p.y; v.position[2]=p.z;
      v.normal[0]=n.x; v.normal[1]=n.y; v.normal[2]=n.z;
      aiColor4D c=source->HasVertexColors(0)?source->mColors[0][i]:aiColor4D(1,1,1,1);
      v.diffuse=(channel(c.a)<<24)|(channel(c.r)<<16)|(channel(c.g)<<8)|channel(c.b);
      if (source->HasTextureCoords(0)) { v.uv[0]=source->mTextureCoords[0][i].x; v.uv[1]=source->mTextureCoords[0][i].y; }
      mesh.vertices.push_back(v);
    }
    for (unsigned i=0;i<source->mNumFaces;i++) {
      const aiFace &f=source->mFaces[i]; if (f.mNumIndices!=3) continue;
      for (unsigned j=0;j<3;j++) mesh.indices.push_back(first+f.mIndices[j]);
      mesh.attributes.push_back(source->mMaterialIndex);
    }
    unsigned count=mesh.indices.size()/3-face;
    if (count) mesh.ranges.push_back({source->mMaterialIndex,face,count,first,source->mNumVertices});
  }
  for (unsigned i=0;i<node->mNumChildren;i++) append_node(mesh,scene,node->mChildren[i],transform);
}
}
extern "C" HRESULT D3DXLoadMeshFromXInMemory(const void *data,DWORD size,DWORD options,
  IDirect3DDevice9 *device,ID3DXBuffer **adjacency,ID3DXBuffer **materials,
  ID3DXBuffer **effects,DWORD *count,ID3DXMesh **out)
{
  if (!out || !device || !data) return D3DERR_INVALIDCALL;
  *out=nullptr; if (materials) *materials=nullptr; if (adjacency) *adjacency=nullptr;
  if (effects) *effects=nullptr; if (count) *count=0;
  Assimp::Importer importer;
  const aiScene *scene=importer.ReadFileFromMemory(data,size,
    aiProcess_Triangulate|aiProcess_GenSmoothNormals|aiProcess_ConvertToLeftHanded,"x");
  if (!scene || !scene->mRootNode) { std::fprintf(stderr,"MMD X mesh: %s\n",importer.GetErrorString()); return E_FAIL; }
  auto mesh=new Mesh(device,options);
  append_node(*mesh,scene,scene->mRootNode,aiMatrix4x4());
  if (mesh->indices.empty() || mesh->vertices.empty()) { mesh->Release(); return E_FAIL; }
  HRESULT hr=mesh->upload(); if (FAILED(hr)) { mesh->Release(); return hr; }
  if (materials) {
    std::vector<std::string> texNames(scene->mNumMaterials);
    size_t strBytes = 0;
    for (unsigned i=0;i<scene->mNumMaterials;i++) {
      aiString texPath;
      if (scene->mMaterials[i]->GetTexture(aiTextureType_DIFFUSE,0,&texPath)==AI_SUCCESS && texPath.length>0) {
        texNames[i].assign(texPath.C_Str(),texPath.length);
        strBytes += texNames[i].size()+1;
      }
    }
    size_t tableBytes = scene->mNumMaterials*sizeof(D3DXMATERIAL);
    auto buffer=new Buffer(tableBytes+strBytes);
    auto values=static_cast<D3DXMATERIAL *>(buffer->GetBufferPointer());
    char *strOut=reinterpret_cast<char *>(buffer->GetBufferPointer())+tableBytes;
    for (unsigned i=0;i<scene->mNumMaterials;i++) {
      aiColor4D diffuse(1,1,1,1),ambient(0,0,0,1),specular(0,0,0,1),emissive(0,0,0,1);
      auto m=scene->mMaterials[i];
      aiGetMaterialColor(m,AI_MATKEY_COLOR_DIFFUSE,&diffuse);
      float opacity=1.0f; unsigned on=1;
      if (aiGetMaterialFloatArray(m,AI_MATKEY_OPACITY,&opacity,&on)==AI_SUCCESS && opacity<diffuse.a)
        diffuse.a=opacity;
      aiGetMaterialColor(m,AI_MATKEY_COLOR_AMBIENT,&ambient);
      aiGetMaterialColor(m,AI_MATKEY_COLOR_SPECULAR,&specular);
      aiGetMaterialColor(m,AI_MATKEY_COLOR_EMISSIVE,&emissive);
      float power=0; unsigned n=1; aiGetMaterialFloatArray(m,AI_MATKEY_SHININESS,&power,&n);
      values[i].MatD3D={rgba(diffuse),rgba(ambient),rgba(specular),rgba(emissive),power};
      if (!texNames[i].empty()) {
        std::memcpy(strOut,texNames[i].c_str(),texNames[i].size()+1);
        values[i].pTextureFilename=strOut;
        strOut+=texNames[i].size()+1;
      } else {
        values[i].pTextureFilename=nullptr;
      }
    }
    *materials=buffer;
  }
  if (count) *count=scene->mNumMaterials;
  *out=mesh;
  std::fprintf(stderr,"MMD X mesh loaded: %u vertices, %u faces, %u materials\n",
      static_cast<unsigned>(mesh->GetNumVertices()),static_cast<unsigned>(mesh->GetNumFaces()),scene->mNumMaterials);
  return S_OK;
}

extern "C" HRESULT mmd_D3DXLoadMeshFromXW(const uint16_t *path,DWORD options,
  IDirect3DDevice9 *device,ID3DXBuffer **adjacency,ID3DXBuffer **materials,
  ID3DXBuffer **effects,DWORD *count,ID3DXMesh **out)
{

  if (!out || !device || !path) return D3DERR_INVALIDCALL;
  *out=nullptr;if (adjacency) *adjacency=nullptr;if (materials) *materials=nullptr;
  if (effects) *effects=nullptr;if (count) *count=0;
  int fd=-1;
#ifdef _WIN32
  if (_wsopen_s(&fd,reinterpret_cast<const wchar_t *>(path),0x8000,0x40,0x80))
#else
  if (_wsopen_s(&fd,path,0x8000,0x40,0x80))
#endif
    return D3DXERR_INVALIDDATA;
  struct stat info;
  if (fstat(fd,&info) || info.st_size<=0 ||
      uint64_t(info.st_size)>std::numeric_limits<DWORD>::max()) {
    _close(fd);return D3DXERR_INVALIDDATA;
  }
  std::vector<unsigned char> data;
  try {data.resize(size_t(info.st_size));}
  catch (const std::bad_alloc &) {_close(fd);return E_OUTOFMEMORY;}
  size_t done=0;
  while (done<data.size()) {
    int n=_read(fd,data.data()+done,unsigned(std::min<size_t>(data.size()-done,65536)));
    if (n<0 && errno==EINTR) continue;
    if (n<=0) {_close(fd);return D3DXERR_INVALIDDATA;}
    done+=size_t(n);
  }
  _close(fd);
  return D3DXLoadMeshFromXInMemory(data.data(),DWORD(data.size()),options,
      device,adjacency,materials,effects,count,out);
}
extern "C" void *mmd_native_d3dx_buffer_pointer(void *buffer)
{ return buffer?static_cast<ID3DXBuffer *>(buffer)->GetBufferPointer():nullptr; }

extern "C" HRESULT D3DXComputeNormals(ID3DXBaseMesh *mesh, const DWORD *adjacency)
{
    if (!mesh) return D3DERR_INVALIDCALL;
    D3DVERTEXELEMENT9 decl[MAX_FVF_DECL_SIZE];
    if (FAILED(mesh->GetDeclaration(decl))) return D3DERR_INVALIDCALL;
    int stride = (int)D3DXGetDeclVertexSize(decl, 0);
    int pos_off = -1, nrm_off = -1;
    for (int i = 0; i < MAX_FVF_DECL_SIZE && decl[i].Stream != 0xFF; i++) {
        if (decl[i].Usage == D3DDECLUSAGE_POSITION && pos_off < 0) pos_off = decl[i].Offset;
        if (decl[i].Usage == D3DDECLUSAGE_NORMAL && nrm_off < 0) nrm_off = decl[i].Offset;
    }
    if (pos_off < 0 || nrm_off < 0 || stride <= 0) return D3DERR_INVALIDCALL;
    DWORD num_faces = mesh->GetNumFaces();
    DWORD num_vertices = mesh->GetNumVertices();
    if (!num_faces || !num_vertices) return S_OK;
    IDirect3DVertexBuffer9 *vb = nullptr;
    IDirect3DIndexBuffer9 *ib = nullptr;
    if (FAILED(mesh->GetVertexBuffer(&vb)) || FAILED(mesh->GetIndexBuffer(&ib))) {
        if (vb) vb->Release();
        if (ib) ib->Release();
        return D3DERR_INVALIDCALL;
    }
    void *vb_data = nullptr, *ib_data = nullptr;
    D3DVERTEXBUFFER_DESC vb_desc = {};
    D3DINDEXBUFFER_DESC ib_desc = {};
    if (FAILED(vb->GetDesc(&vb_desc)) || FAILED(ib->GetDesc(&ib_desc)) ||
        FAILED(vb->Lock(0, 0, &vb_data, 0)) || FAILED(ib->Lock(0, 0, &ib_data, 0))) {
        if (vb_data) vb->Unlock();
        if (ib_data) ib->Unlock();
        vb->Release(); ib->Release();
        return D3DERR_INVALIDCALL;
    }
    unsigned char *verts = static_cast<unsigned char *>(vb_data);
    bool wide = ib_desc.Format == D3DFMT_INDEX32;

    for (DWORD i = 0; i < num_vertices; i++)
        std::memset(verts + (size_t)i * stride + nrm_off, 0, sizeof(float[3]));
    auto pos = [&](DWORD vi, float *p) {
        std::memcpy(p, verts + (size_t)vi * stride + pos_off, sizeof(float[3]));
    };
    auto add_normal = [&](DWORD vi, const float *n) {
        float *dst = reinterpret_cast<float *>(verts + (size_t)vi * stride + nrm_off);
        dst[0] += n[0]; dst[1] += n[1]; dst[2] += n[2];
    };
    for (DWORD f = 0; f < num_faces; f++) {
        DWORD idx[3];
        for (int k = 0; k < 3; k++) {
            size_t off = (size_t)f * 3 + k;
            idx[k] = wide ? reinterpret_cast<DWORD *>(ib_data)[off]
                          : reinterpret_cast<WORD *>(ib_data)[off];
        }
        float a[3], b[3], c[3];
        pos(idx[0], a); pos(idx[1], b); pos(idx[2], c);
        float e1[3] = { b[0]-a[0], b[1]-a[1], b[2]-a[2] };
        float e2[3] = { c[0]-a[0], c[1]-a[1], c[2]-a[2] };
        float n[3] = { e1[1]*e2[2] - e1[2]*e2[1],
                       e1[2]*e2[0] - e1[0]*e2[2],
                       e1[0]*e2[1] - e1[1]*e2[0] };
        (void)adjacency;
        for (int k = 0; k < 3; k++) add_normal(idx[k], n);
    }
    for (DWORD i = 0; i < num_vertices; i++) {
        float *n = reinterpret_cast<float *>(verts + (size_t)i * stride + nrm_off);
        float len = std::sqrt(n[0]*n[0] + n[1]*n[1] + n[2]*n[2]);
        if (len > 0) { n[0] /= len; n[1] /= len; n[2] /= len; }
    }
    vb->Unlock(); ib->Unlock();
    vb->Release(); ib->Release();
    return S_OK;
}

extern "C" UINT D3DXGetDeclVertexSize(const D3DVERTEXELEMENT9 *decl, DWORD stream_idx)
{
    if (!decl) return 0;
    UINT size = 0;
    for (int i = 0; i < MAX_FVF_DECL_SIZE && decl[i].Stream != 0xFF; i++) {
        if (decl[i].Stream != stream_idx) continue;
        UINT elem = 0;
        switch (decl[i].Type) {
        case D3DDECLTYPE_FLOAT1: elem = 4; break;
        case D3DDECLTYPE_FLOAT2: elem = 8; break;
        case D3DDECLTYPE_FLOAT3: elem = 12; break;
        case D3DDECLTYPE_FLOAT4: elem = 16; break;
        case D3DDECLTYPE_D3DCOLOR: elem = 4; break;
        case D3DDECLTYPE_UBYTE4: elem = 4; break;
        case D3DDECLTYPE_UBYTE4N: elem = 4; break;
        case D3DDECLTYPE_SHORT2: elem = 4; break;
        case D3DDECLTYPE_SHORT4: elem = 8; break;
        case D3DDECLTYPE_SHORT2N: elem = 4; break;
        case D3DDECLTYPE_SHORT4N: elem = 8; break;
        case D3DDECLTYPE_USHORT2N: elem = 4; break;
        case D3DDECLTYPE_USHORT4N: elem = 8; break;
        case D3DDECLTYPE_FLOAT16_2: elem = 4; break;
        case D3DDECLTYPE_FLOAT16_4: elem = 8; break;
        case D3DDECLTYPE_UDEC3: elem = 4; break;
        case D3DDECLTYPE_DEC3N: elem = 4; break;
        default: elem = 0; break;
        }
        if (elem) {
            UINT end = decl[i].Offset + elem;
            if (end > size) size = end;
        }
    }
    return size;
}
