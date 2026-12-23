/* SPDX-License-Identifier: Unlicense OR MIT-0 */
/* Minimal D3DX9 compatibility declarations for mmd_project (x86_64). */
#ifndef MMD_D3DX9_COMPAT_H
#define MMD_D3DX9_COMPAT_H

#include "d3d9.h"
#include <stdint.h>
#include <string.h>

#ifndef D3DXMESH_32BIT
#define D3DXMESH_32BIT 0x001
#endif
#ifndef MAX_FVF_DECL_SIZE
#define MAX_FVF_DECL_SIZE 33
#endif
#ifndef D3DXERR_INVALIDDATA
#define D3DXERR_INVALIDDATA 0x80070057L
#endif

struct ID3DXMesh;

struct D3DXMATRIX : public D3DMATRIX {
    D3DXMATRIX() {}
};

struct D3DXVECTOR3 {
    float x, y, z;
    D3DXVECTOR3() {}
    D3DXVECTOR3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    explicit D3DXVECTOR3(const float *p) : x(p[0]), y(p[1]), z(p[2]) {}
    D3DXVECTOR3 operator+() const { return *this; }
    D3DXVECTOR3 operator-() const { return D3DXVECTOR3(-x, -y, -z); }
    D3DXVECTOR3 operator+(const D3DXVECTOR3 &o) const { return D3DXVECTOR3(x + o.x, y + o.y, z + o.z); }
    D3DXVECTOR3 operator-(const D3DXVECTOR3 &o) const { return D3DXVECTOR3(x - o.x, y - o.y, z - o.z); }
    D3DXVECTOR3 operator*(float s) const { return D3DXVECTOR3(x * s, y * s, z * s); }
    D3DXVECTOR3 operator/(float s) const { return D3DXVECTOR3(x / s, y / s, z / s); }
    D3DXVECTOR3 &operator+=(const D3DXVECTOR3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    D3DXVECTOR3 &operator-=(const D3DXVECTOR3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    D3DXVECTOR3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    D3DXVECTOR3 &operator/=(float s) { x /= s; y /= s; z /= s; return *this; }
};
inline D3DXVECTOR3 operator*(float s, const D3DXVECTOR3 &v) { return v * s; }
inline D3DXVECTOR3 *D3DXVec3Cross(D3DXVECTOR3 *pOut, const D3DXVECTOR3 *pV1, const D3DXVECTOR3 *pV2) {
    pOut->x = pV1->y * pV2->z - pV1->z * pV2->y;
    pOut->y = pV1->z * pV2->x - pV1->x * pV2->z;
    pOut->z = pV1->x * pV2->y - pV1->y * pV2->x;
    return pOut;
}
inline FLOAT D3DXVec3Dot(const D3DXVECTOR3 *pV1, const D3DXVECTOR3 *pV2) {
    return pV1->x * pV2->x + pV1->y * pV2->y + pV1->z * pV2->z;
}

struct D3DXVECTOR4 {
    float x, y, z, w;
    D3DXVECTOR4() {}
    D3DXVECTOR4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    explicit D3DXVECTOR4(const float *p) : x(p[0]), y(p[1]), z(p[2]), w(p[3]) {}
    D3DXVECTOR4 operator+() const { return *this; }
    D3DXVECTOR4 operator-() const { return D3DXVECTOR4(-x, -y, -z, -w); }
    D3DXVECTOR4 operator+(const D3DXVECTOR4 &o) const { return D3DXVECTOR4(x + o.x, y + o.y, z + o.z, w + o.w); }
    D3DXVECTOR4 operator-(const D3DXVECTOR4 &o) const { return D3DXVECTOR4(x - o.x, y - o.y, z - o.z, w - o.w); }
    D3DXVECTOR4 operator*(float s) const { return D3DXVECTOR4(x * s, y * s, z * s, w * s); }
    D3DXVECTOR4 operator/(float s) const { return D3DXVECTOR4(x / s, y / s, z / s, w / s); }
};

struct D3DXQUATERNION {
    float x, y, z, w;
    D3DXQUATERNION() {}
    D3DXQUATERNION(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    explicit D3DXQUATERNION(const float *p) : x(p[0]), y(p[1]), z(p[2]), w(p[3]) {}
    D3DXQUATERNION operator+() const { return *this; }
    D3DXQUATERNION operator-() const { return D3DXQUATERNION(-x, -y, -z, -w); }
    D3DXQUATERNION operator+(const D3DXQUATERNION &o) const { return D3DXQUATERNION(x + o.x, y + o.y, z + o.z, w + o.w); }
    D3DXQUATERNION operator-(const D3DXQUATERNION &o) const { return D3DXQUATERNION(x - o.x, y - o.y, z - o.z, w - o.w); }
    D3DXQUATERNION operator*(float s) const { return D3DXQUATERNION(x * s, y * s, z * s, w * s); }
    D3DXQUATERNION operator/(float s) const { return D3DXQUATERNION(x / s, y / s, z / s, w / s); }
};
inline D3DXQUATERNION operator*(float s, const D3DXQUATERNION &q) { return q * s; }

static const GUID IID_ID3DXBuffer = {0x8ba5fb08, 0x5195, 0x40e2, {0xac, 0x58, 0x0d, 0x98, 0x9c, 0x3a, 0x01, 0x02}};
static const GUID IID_ID3DXBaseMesh = {0x7ed943dd, 0x52e8, 0x40b5, {0xa8, 0xd8, 0x76, 0x68, 0x3c, 0x40, 0x48, 0x0e}};
static const GUID IID_ID3DXMesh = {0x4020e5c2, 0x1403, 0x4921, {0xa8, 0x8c, 0x7a, 0x2f, 0x5a, 0x9b, 0x1c, 0x8c}};

typedef struct D3DXATTRIBUTERANGE {
    DWORD AttribId;
    DWORD FaceStart;
    DWORD FaceCount;
    DWORD VertexStart;
    DWORD VertexCount;
} D3DXATTRIBUTERANGE;

typedef struct D3DXMATERIAL {
    D3DMATERIAL9 MatD3D;
    LPSTR pTextureFilename;
} D3DXMATERIAL;

DECLARE_INTERFACE_(ID3DXBuffer, IUnknown) {
    STDMETHOD_(LPVOID, GetBufferPointer)(THIS) PURE;
    STDMETHOD_(DWORD, GetBufferSize)(THIS) PURE;
};

DECLARE_INTERFACE_(ID3DXBaseMesh, IUnknown) {
    STDMETHOD(DrawSubset)(THIS_ DWORD AttribId) PURE;
    STDMETHOD_(DWORD, GetNumFaces)(THIS) PURE;
    STDMETHOD_(DWORD, GetNumVertices)(THIS) PURE;
    STDMETHOD_(DWORD, GetFVF)(THIS) PURE;
    STDMETHOD(GetDeclaration)(THIS_ D3DVERTEXELEMENT9 *pDeclaration) PURE;
    STDMETHOD_(DWORD, GetNumBytesPerVertex)(THIS) PURE;
    STDMETHOD_(DWORD, GetOptions)(THIS) PURE;
    STDMETHOD(GetDevice)(THIS_ IDirect3DDevice9 **ppDevice) PURE;
    STDMETHOD(CloneMeshFVF)(THIS_ DWORD Options, DWORD FVF, IDirect3DDevice9 *pD3DDevice, ID3DXMesh **ppCloneMesh) PURE;
    STDMETHOD(CloneMesh)(THIS_ DWORD Options, const D3DVERTEXELEMENT9 *pDeclaration, IDirect3DDevice9 *pD3DDevice, ID3DXMesh **ppCloneMesh) PURE;
    STDMETHOD(GetVertexBuffer)(THIS_ IDirect3DVertexBuffer9 **ppVB) PURE;
    STDMETHOD(GetIndexBuffer)(THIS_ IDirect3DIndexBuffer9 **ppIB) PURE;
    STDMETHOD(LockVertexBuffer)(THIS_ DWORD Flags, void **ppData) PURE;
    STDMETHOD(UnlockVertexBuffer)(THIS) PURE;
    STDMETHOD(LockIndexBuffer)(THIS_ DWORD Flags, void **ppData) PURE;
    STDMETHOD(UnlockIndexBuffer)(THIS) PURE;
    STDMETHOD(GetAttributeTable)(THIS_ D3DXATTRIBUTERANGE *pAttribTable, DWORD *pAttribTableSize) PURE;
    STDMETHOD(ConvertAdjacencyToPointReps)(THIS_ const DWORD *pAdjacency, DWORD *pPReps) PURE;
    STDMETHOD(ConvertPointRepsToAdjacency)(THIS_ const DWORD *pPRep, DWORD *pAdjacency) PURE;
    STDMETHOD(UpdateSemantics)(THIS_ D3DVERTEXELEMENT9 *pDeclaration) PURE;
    STDMETHOD(GenerateAdjacency)(THIS_ FLOAT Epsilon, DWORD *pAdjacency) PURE;
    STDMETHOD(Optimize)(THIS_ DWORD Flags, const DWORD *pAdjacencyIn, DWORD *pAdjacencyOut, DWORD *pFaceRemap, ID3DXBuffer **ppVertexRemap, ID3DXMesh **ppOptMesh) PURE;
    STDMETHOD(OptimizeInplace)(THIS_ DWORD Flags, const DWORD *pAdjacencyIn, DWORD *pAdjacencyOut, DWORD *pFaceRemap, ID3DXBuffer **ppVertexRemap) PURE;
    STDMETHOD(SetAttributeTable)(THIS_ const D3DXATTRIBUTERANGE *pAttribTable, DWORD cAttribTableSize) PURE;
};

DECLARE_INTERFACE_(ID3DXMesh, ID3DXBaseMesh) {
    STDMETHOD(LockAttributeBuffer)(THIS_ DWORD Flags, DWORD **ppData) PURE;
    STDMETHOD(UnlockAttributeBuffer)(THIS) PURE;
    STDMETHOD(OptimizeVertexCache)(THIS_ DWORD *pFaceRemap) { return E_NOTIMPL; }
    STDMETHOD(OptimizeVertexToFaceMap)(THIS_ DWORD *pFaceRemap) { return E_NOTIMPL; }
    STDMETHOD(OptimizeFaceToVertexMap)(THIS_ DWORD *pVertexRemap) { return E_NOTIMPL; }
};

inline D3DXMATRIX *D3DXMatrixIdentity(D3DXMATRIX *pOut) {
    memset(pOut, 0, sizeof(*pOut));
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

extern "C" {
D3DXMATRIX *D3DXMatrixMultiply(D3DXMATRIX *pOut, const D3DXMATRIX *pM1, const D3DXMATRIX *pM2);
D3DXMATRIX *D3DXMatrixTranslation(D3DXMATRIX *pOut, FLOAT x, FLOAT y, FLOAT z);
D3DXMATRIX *D3DXMatrixScaling(D3DXMATRIX *pOut, FLOAT x, FLOAT y, FLOAT z);
D3DXMATRIX *D3DXMatrixRotationX(D3DXMATRIX *pOut, FLOAT Angle);
D3DXMATRIX *D3DXMatrixRotationY(D3DXMATRIX *pOut, FLOAT Angle);
D3DXMATRIX *D3DXMatrixRotationZ(D3DXMATRIX *pOut, FLOAT Angle);
D3DXMATRIX *D3DXMatrixRotationQuaternion(D3DXMATRIX *pOut, const D3DXQUATERNION *pQ);
D3DXMATRIX *D3DXMatrixInverse(D3DXMATRIX *pOut, FLOAT *pDeterminant, const D3DXMATRIX *pM);
D3DXMATRIX *D3DXMatrixLookAtLH(D3DXMATRIX *pOut, const D3DXVECTOR3 *pEye, const D3DXVECTOR3 *pAt, const D3DXVECTOR3 *pUp);
D3DXMATRIX *D3DXMatrixPerspectiveFovLH(D3DXMATRIX *pOut, FLOAT fovy, FLOAT Aspect, FLOAT zn, FLOAT zf);
D3DXVECTOR3 *D3DXVec3Normalize(D3DXVECTOR3 *pOut, const D3DXVECTOR3 *pV);
D3DXVECTOR4 *D3DXVec3Transform(D3DXVECTOR4 *pOut, const D3DXVECTOR3 *pV, const D3DXMATRIX *pM);
D3DXQUATERNION *D3DXQuaternionNormalize(D3DXQUATERNION *pOut, const D3DXQUATERNION *pQ);
D3DXQUATERNION *D3DXQuaternionInverse(D3DXQUATERNION *pOut, const D3DXQUATERNION *pQ);
D3DXQUATERNION *D3DXQuaternionMultiply(D3DXQUATERNION *pOut, const D3DXQUATERNION *pQ1, const D3DXQUATERNION *pQ2);
D3DXQUATERNION *D3DXQuaternionRotationAxis(D3DXQUATERNION *pOut, const D3DXVECTOR3 *pV, FLOAT Angle);
void D3DXQuaternionToAxisAngle(const D3DXQUATERNION *pQ, D3DXVECTOR3 *pAxis, FLOAT *pAngle);
D3DXQUATERNION *D3DXQuaternionRotationMatrix(D3DXQUATERNION *pOut, const D3DXMATRIX *pM);

HRESULT D3DXComputeNormals(ID3DXBaseMesh *pMesh, const DWORD *pAdjacency);
HRESULT D3DXCreateTexture(IDirect3DDevice9 *pDevice, UINT Width, UINT Height, UINT Levels, DWORD Usage, D3DFORMAT Format, D3DPOOL Pool, IDirect3DTexture9 **ppTexture);
HRESULT D3DXCreateTextureFromFileInMemoryEx(IDirect3DDevice9 *pDevice, const void *pSrcData, UINT SrcDataSize, UINT Width, UINT Height, UINT MipLevels, DWORD Usage, D3DFORMAT Format, D3DPOOL Pool, DWORD Filter, DWORD MipFilter, DWORD ColorKey, void *pSrcInfo, void *pPalette, IDirect3DTexture9 **ppTexture);
HRESULT D3DXCreateTextureFromFileExA(IDirect3DDevice9 *pDevice, const char *pSrcFile, UINT Width, UINT Height, UINT MipLevels, DWORD Usage, D3DFORMAT Format, D3DPOOL Pool, DWORD Filter, DWORD MipFilter, DWORD ColorKey, void *pSrcInfo, void *pPalette, IDirect3DTexture9 **ppTexture);
HRESULT D3DXCreateTextureFromFileExW(IDirect3DDevice9 *pDevice, const uint16_t *pSrcFile, UINT Width, UINT Height, UINT MipLevels, DWORD Usage, D3DFORMAT Format, D3DPOOL Pool, DWORD Filter, DWORD MipFilter, DWORD ColorKey, void *pSrcInfo, void *pPalette, IDirect3DTexture9 **ppTexture);
HRESULT D3DXCreateEffectFromResourceA(IDirect3DDevice9 *pDevice, void *hModule, const void *resourceName, const void *srcData, void *srcDataLen, DWORD flags, void *includes, void **ppEffect, void **ppErrors);
HRESULT D3DXSaveSurfaceToFileW(const uint16_t *pDestFile, int DestFormat, IDirect3DSurface9 *pSrcSurface, const PALETTEENTRY *pSrcPalette, const RECT *pSrcRect);
HRESULT D3DXLoadMeshFromXInMemory(const void *data, DWORD size, DWORD options, IDirect3DDevice9 *device, ID3DXBuffer **adjacency, ID3DXBuffer **materials, ID3DXBuffer **effects, DWORD *count, ID3DXMesh **out);
HRESULT D3DXLoadMeshFromXW(const uint16_t *path, DWORD options, IDirect3DDevice9 *device, ID3DXBuffer **adjacency, ID3DXBuffer **materials, ID3DXBuffer **effects, DWORD *count, ID3DXMesh **out);
UINT D3DXGetDeclVertexSize(const D3DVERTEXELEMENT9 *pDecl, DWORD StreamIdx);
}

#endif
