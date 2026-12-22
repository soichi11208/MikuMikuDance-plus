#include <d3d9.h>
#ifdef _WIN32
#include <d3dcompiler.h>
#else
#include <vkd3d_shader.h>
#endif
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cctype>
#include <vector>
#include <string>
#include <map>
#include <algorithm>
#ifdef MMD_VULKAN_BACKEND
#include "renderer_backend.h"
#endif

#ifdef _WIN32
extern "C" void *mmd_FindResourceA(void *module, const char *name, const char *type);
extern "C" unsigned mmd_SizeofResource(void *module, const void *info);
extern "C" void *mmd_LoadResource(void *module, const void *info);
#define EFF_FIND_RES mmd_FindResourceA
#define EFF_SIZE_RES mmd_SizeofResource
#define EFF_LOAD_RES mmd_LoadResource
#else
extern "C" void *FindResourceA(void *module, const char *name, const char *type);
extern "C" unsigned SizeofResource(void *module, const void *info);
extern "C" void *LoadResource(void *module, const void *info);
#define EFF_FIND_RES FindResourceA
#define EFF_SIZE_RES SizeofResource
#define EFF_LOAD_RES LoadResource
#endif

namespace {

struct Param {
  std::string name;
  enum Kind { MAT4, VEC4, SCALAR } kind;

  float value[16];
  bool set;
};

struct SamplerState {
  std::string name;
  int stage;
  int addrU, addrV, addrW;
  int minFilter, magFilter, mipFilter;
  bool hasStateBlock;
};

struct Pass {
  std::string vsEntry, vsProfile, psEntry, psProfile;
  struct State { int kind; int stage; int value; };
  std::vector<State> states;
};

struct Technique {
  std::string name;
  std::vector<Pass> passes;
};

struct CtabEntry {
  std::string name;
  uint16_t regSet;
  uint16_t regIdx;
  uint16_t regCount;
  uint16_t cls;
  uint16_t rows;
  uint16_t cols;
};

struct Effect {
  void **vt;
  int refs;
  IDirect3DDevice9 *device;
  std::vector<Param> params;
  std::map<std::string, size_t> paramIndex;
  std::vector<SamplerState> samplers;
  std::vector<Technique> techniques;
  std::string currentTechnique;
  int activePass = -1;
  IDirect3DStateBlock9 *savedState = nullptr;

  std::map<std::string, IDirect3DVertexShader9 *> vsCache;
  std::map<std::string, IDirect3DPixelShader9 *> psCache;

  std::map<std::string, std::vector<CtabEntry> > ctabCache;
  std::string source;
};

Effect *asEffect(void *p) { return static_cast<Effect *>(p); }

std::string stripComments(const std::string &s) {
  std::string out;
  for (size_t i = 0; i < s.size();) {
    if (s[i] == '/' && i + 1 < s.size() && s[i + 1] == '/') {
      while (i < s.size() && s[i] != '\n') i++;
    } else {
      out += s[i++];
    }
  }
  return out;
}

bool findFuncBody(const std::string &src, const std::string &name,
                  std::string &body) {
  std::string pat = name + "(";
  size_t pos = src.find(pat);
  if (pos == std::string::npos) return false;

  size_t open = src.find('(', pos);
  int depth = 0;
  size_t close = std::string::npos;
  for (size_t i = open; i < src.size(); i++) {
    if (src[i] == '(') depth++;
    else if (src[i] == ')') { if (--depth == 0) { close = i; break; } }
  }
  if (close == std::string::npos) return false;
  size_t brace = src.find('{', close);
  if (brace == std::string::npos) return false;
  depth = 0;
  for (size_t i = brace; i < src.size(); i++) {
    if (src[i] == '{') depth++;
    else if (src[i] == '}') { if (--depth == 0) { body = src.substr(brace, i - brace + 1); return true; } }
  }
  return false;
}

bool wordIn(const std::string &text, const std::string &word) {
  size_t p = 0;
  while ((p = text.find(word, p)) != std::string::npos) {
    bool before = p == 0 || !(std::isalnum((unsigned char)text[p - 1]) || text[p - 1] == '_');
    size_t after = p + word.size();
    bool afterOk = after >= text.size() || !(std::isalnum((unsigned char)text[after]) || text[after] == '_');
    if (before && afterOk) return true;
    p = after;
  }
  return false;
}

void parseEffect(const std::string &src, Effect &eff) {
  std::string s = stripComments(src);

  {
    std::string g;
    int depth = 0;
    for (char ch : s) {
      if (ch == '{') depth++;
      else if (ch == '}') depth--;
      else if (depth == 0) g += (ch == '\t' ? ' ' : ch);
    }
    const char *kinds[][2] = {
      {"float4x4", "mat"}, {"float4", "vec"}, {"float3", "vec"},
      {"float2", "vec"}, {"bool", "scalar"}, {"int", "scalar"}, {"float", "scalar"},
    };
    for (auto &k : kinds) {
      std::string pat = std::string(k[0]) + " ";
      size_t p = 0;
      while ((p = g.find(pat, p)) != std::string::npos) {
        if (p > 0 && (std::isalnum((unsigned char)g[p - 1]) || g[p - 1] == '_')) {
          p += pat.size();
          continue;
        }
        size_t start = p + pat.size();
        size_t semi = g.find(';', start);
        if (semi == std::string::npos) break;
        std::string decl = g.substr(start, semi - start);

        size_t eq = decl.find('=');
        if (eq != std::string::npos) decl = decl.substr(0, eq);
        while (!decl.empty() && std::isspace((unsigned char)decl.back())) decl.pop_back();

        size_t sp = decl.find_last_of(" \t\n\r");
        std::string name = sp == std::string::npos ? decl : decl.substr(sp + 1);
        bool ok = !name.empty();
        for (char c : name) if (!(std::isalnum((unsigned char)c) || c == '_')) ok = false;
        if (ok && !name.empty() && std::isalpha((unsigned char)name[0])) {

          if (!eff.paramIndex.count(name)) {
            Param pr;
            pr.name = name;
            pr.kind = std::string(k[1]) == "mat" ? Param::MAT4
                    : std::string(k[1]) == "vec" ? Param::VEC4 : Param::SCALAR;
            std::memset(pr.value, 0, sizeof(pr.value));
            pr.set = false;
            eff.paramIndex[name] = eff.params.size();
            eff.params.push_back(pr);
          }
        }
        p = semi + 1;
      }
    }

    std::vector<Param> sorted = eff.params;
    std::sort(sorted.begin(), sorted.end(), [&](const Param &a, const Param &b) {
      return g.find(a.name) < g.find(b.name);
    });
    eff.params = sorted;
    eff.paramIndex.clear();
    for (size_t i = 0; i < eff.params.size(); i++) eff.paramIndex[eff.params[i].name] = i;
  }

  {
    int nextStage = 0;
    size_t p = 0;
    while ((p = s.find("sampler ", p)) != std::string::npos) {
      size_t start = p + 8;
      size_t semi = s.find(';', start);
      size_t brace = s.find('{', start);
      std::string name;
      SamplerState ss;
      ss.hasStateBlock = false;
      ss.addrU = ss.addrV = ss.addrW = D3DTADDRESS_CLAMP;
      ss.minFilter = ss.magFilter = D3DTEXF_LINEAR;
      ss.mipFilter = D3DTEXF_NONE;
      auto firstIdent = [](const std::string &decl) -> std::string {
        size_t a = 0;
        while (a < decl.size() && std::isspace((unsigned char)decl[a])) a++;
        size_t b = a;
        while (b < decl.size() && (std::isalnum((unsigned char)decl[b]) || decl[b] == '_')) b++;
        return decl.substr(a, b - a);
      };
      if (semi != std::string::npos && (brace == std::string::npos || semi < brace)) {
        std::string decl = s.substr(start, semi - start);
        name = firstIdent(decl);

        size_t reg = decl.find("register(s");
        if (reg != std::string::npos) ss.stage = std::atoi(decl.c_str() + reg + 10);
        else ss.stage = nextStage;
        nextStage = ss.stage + 1;
        p = semi + 1;
      } else if (brace != std::string::npos) {
        std::string decl = s.substr(start, brace - start);
        name = firstIdent(decl);
        ss.stage = nextStage++;
        ss.hasStateBlock = true;

        size_t end = s.find('}', brace);
        std::string block = s.substr(brace, end - brace + 1);
        auto getInt = [&](const char *key) -> int {
          size_t q = block.find(key);
          if (q == std::string::npos) return -1;
          size_t eq = block.find('=', q + std::strlen(key));
          if (eq == std::string::npos) return -1;
          size_t semi2 = block.find(';', eq);
          if (semi2 == std::string::npos) return -1;
          std::string val = block.substr(eq + 1, semi2 - eq - 1);
          size_t a = 0;
          while (a < val.size() && std::isspace((unsigned char)val[a])) a++;
          size_t b = val.size();
          while (b > a && std::isspace((unsigned char)val[b - 1])) b--;
          val = val.substr(a, b - a);
          if (val == "Clamp") return D3DTADDRESS_CLAMP;
          if (val == "Wrap") return D3DTADDRESS_WRAP;
          if (val == "Mirror") return D3DTADDRESS_MIRROR;
          if (val == "Border") return D3DTADDRESS_BORDER;
          if (val == "LINEAR") return D3DTEXF_LINEAR;
          if (val == "POINT") return D3DTEXF_POINT;
          if (val == "NONE") return D3DTEXF_NONE;
          if (val == "ANISOTROPIC") return D3DTEXF_ANISOTROPIC;
          return -1;
        };
        int v;
        if ((v = getInt("AddressU")) >= 0) ss.addrU = v;
        if ((v = getInt("AddressV")) >= 0) ss.addrV = v;
        if ((v = getInt("AddressW")) >= 0) ss.addrW = v;
        if ((v = getInt("MINFILTER")) >= 0) ss.minFilter = v;
        if ((v = getInt("MAGFILTER")) >= 0) ss.magFilter = v;
        if ((v = getInt("MIPFILTER")) >= 0) ss.mipFilter = v;
        p = end + 1;
      } else break;
      if (!name.empty()) { ss.name = name; eff.samplers.push_back(ss); }
    }
  }

  {
    size_t p = 0;
    while ((p = s.find("technique ", p)) != std::string::npos) {
      size_t start = p + 10;
      size_t brace = s.find('{', start);
      if (brace == std::string::npos) break;
      std::string name = s.substr(start, brace - start);
      while (!name.empty() && std::isspace((unsigned char)name.back())) name.pop_back();
      Technique tec; tec.name = name;
      int depth = 0; size_t end = brace;
      for (size_t i = brace; i < s.size(); i++) {
        if (s[i] == '{') depth++;
        else if (s[i] == '}') { if (--depth == 0) { end = i; break; } }
      }
      std::string body = s.substr(brace + 1, end - brace - 1);

      size_t q = 0;
      while ((q = body.find("pass ", q)) != std::string::npos) {
        size_t pb = body.find('{', q);
        if (pb == std::string::npos) break;
        int d = 0; size_t pe = pb;
        for (size_t i = pb; i < body.size(); i++) {
          if (body[i] == '{') d++;
          else if (body[i] == '}') { if (--d == 0) { pe = i; break; } }
        }
        std::string pbody = body.substr(pb + 1, pe - pb - 1);
        Pass ps;

        auto parseShader = [&](const char *key, std::string &entry, std::string &profile) {
          size_t r = pbody.find(key);
          if (r == std::string::npos) return;
          size_t eq = pbody.find('=', r);
          if (eq == std::string::npos) return;
          size_t cp = pbody.find("compile", eq);
          if (cp == std::string::npos) return;
          size_t sp = cp + 7;
          while (sp < pbody.size() && std::isspace((unsigned char)pbody[sp])) sp++;
          size_t spEnd = pbody.find_first_of(" \t\r\n", sp);
          if (spEnd == std::string::npos) return;
          profile = pbody.substr(sp, spEnd - sp);
          size_t fnStart = spEnd;
          while (fnStart < pbody.size() && std::isspace((unsigned char)pbody[fnStart])) fnStart++;
          size_t paren = pbody.find('(', fnStart);
          if (paren == std::string::npos) return;
          entry = pbody.substr(fnStart, paren - fnStart);
        };
        parseShader("VertexShader", ps.vsEntry, ps.vsProfile);
        parseShader("PixelShader", ps.psEntry, ps.psProfile);

        auto parseState = [&](const char *key, int kind) {
          std::string pat = std::string(key);
          size_t r = 0;
          while ((r = pbody.find(pat, r)) != std::string::npos) {
            size_t eq = pbody.find('=', r);
            if (eq == std::string::npos) break;
            std::string val = pbody.substr(eq + 1);
            size_t semi = val.find(';');
            if (semi != std::string::npos) val = val.substr(0, semi);
            size_t vs = 0;
            while (vs < val.size() && std::isspace((unsigned char)val[vs])) vs++;
            val = val.substr(vs);
            while (!val.empty() && std::isspace((unsigned char)val.back())) val.pop_back();
            int stage = 0;
            size_t lb = pbody.find('[', r);
            if (lb != std::string::npos && lb < eq) {
              size_t rb = pbody.find(']', lb);
              if (rb != std::string::npos) stage = std::atoi(pbody.c_str() + lb + 1);
            }
            int v = -1;
            if (val == "Disable") v = D3DTOP_DISABLE;
            else if (val == "FALSE") v = FALSE;
            else if (val == "TRUE") v = TRUE;
            if (v >= 0) ps.states.push_back({kind, stage, v});
            r = eq + 1;
          }
        };
        parseState("ColorOp", 0);
        parseState("AlphaOp", 1);
        parseState("AlphaBlendEnable", 2);
        if (!ps.vsEntry.empty() || !ps.psEntry.empty()) tec.passes.push_back(ps);
        q = pe + 1;
      }
      if (!tec.passes.empty()) eff.techniques.push_back(tec);
      p = end + 1;
    }
  }
}

std::vector<CtabEntry> parseCtab(const void *code, size_t size) {
  std::vector<CtabEntry> result;
  if (!code || size < 16) return result;
  const unsigned char *bytes = static_cast<const unsigned char *>(code);
  const DWORD *words = static_cast<const DWORD *>(code);
  size_t nwords = size / 4;

  for (size_t i = 1; i < nwords;) {
    DWORD tok = words[i];
    if ((tok & 0xffffu) == 0xfffeu) {
      size_t count = (tok >> 16) & 0x7fffu;
      if (i + 1 + count <= nwords && count >= 8 && words[i + 1] == 0x42415443u ) {
        const unsigned char *base = bytes + (i + 2) * 4;
        size_t ctabLen = (count - 1) * 4;
        if (ctabLen >= 28) {
          uint32_t nconsts = 0, cinfoOff = 0;
          std::memcpy(&nconsts, base + 12, 4);
          std::memcpy(&cinfoOff, base + 16, 4);
          for (uint32_t c = 0; c < nconsts; c++) {
            size_t off = cinfoOff + size_t(c) * 20;
            if (off + 20 > ctabLen) break;
            uint32_t nameOff = 0, typeOff = 0;
            uint16_t rset = 0, ridx = 0, rcnt = 0;
            std::memcpy(&nameOff, base + off + 0, 4);
            std::memcpy(&rset, base + off + 4, 2);
            std::memcpy(&ridx, base + off + 6, 2);
            std::memcpy(&rcnt, base + off + 8, 2);
            std::memcpy(&typeOff, base + off + 12, 4);
            if (nameOff >= ctabLen || typeOff + 8 > ctabLen) continue;
            CtabEntry ce{};
            ce.name = reinterpret_cast<const char *>(base + nameOff);
            ce.regSet = rset;
            ce.regIdx = ridx;
            ce.regCount = rcnt;
            std::memcpy(&ce.cls, base + typeOff + 0, 2);
            std::memcpy(&ce.rows, base + typeOff + 4, 2);
            std::memcpy(&ce.cols, base + typeOff + 6, 2);
            result.push_back(ce);
          }
        }
        break;
      }
      i += 1 + count;
    } else {
      break;
    }
  }
  return result;
}

bool compileShader(Effect *eff, const std::string &profile, const std::string &entry,
                   IDirect3DVertexShader9 **vsOut, IDirect3DPixelShader9 **psOut) {
  std::string key = profile + ":" + entry;
  if (vsOut && eff->vsCache.count(key)) { *vsOut = eff->vsCache[key]; return true; }
  if (psOut && eff->psCache.count(key)) { *psOut = eff->psCache[key]; return true; }
  bool isVS = profile[0] == 'v';
#ifdef _WIN32
  ID3DBlob *codeBlob = nullptr;
  ID3DBlob *errBlob = nullptr;
  HRESULT chr = D3DCompile(eff->source.data(), eff->source.size(), nullptr,
                           nullptr, nullptr, entry.c_str(), profile.c_str(),
                           0, 0, &codeBlob, &errBlob);
  if (errBlob) {
    if (FAILED(chr)) {
      std::fprintf(stderr, "MMD effect D3DCompile %s %s failed: %.*s\n",
                   profile.c_str(), entry.c_str(),
                   (int)errBlob->GetBufferSize(),
                   static_cast<const char *>(errBlob->GetBufferPointer()));
    }
    errBlob->Release();
  }
  if (FAILED(chr) || !codeBlob || !codeBlob->GetBufferSize()) {
    if (codeBlob) codeBlob->Release();
    return false;
  }
  const void *bcData = codeBlob->GetBufferPointer();
  size_t bcSize = codeBlob->GetBufferSize();
  eff->ctabCache[key] = parseCtab(bcData, bcSize);
  HRESULT hr;
  if (isVS) {
    IDirect3DVertexShader9 *sh = nullptr;
    hr = eff->device->CreateVertexShader(static_cast<const DWORD *>(bcData), &sh);
    if (SUCCEEDED(hr) && sh) { eff->vsCache[key] = sh; if (vsOut) *vsOut = sh; }
    else if (vsOut) *vsOut = nullptr;
  } else {
    IDirect3DPixelShader9 *sh = nullptr;
    hr = eff->device->CreatePixelShader(static_cast<const DWORD *>(bcData), &sh);
    if (SUCCEEDED(hr) && sh) { eff->psCache[key] = sh; if (psOut) *psOut = sh; }
    else if (psOut) *psOut = nullptr;
  }
  codeBlob->Release();
  return SUCCEEDED(hr);
#else
  struct vkd3d_shader_hlsl_source_info hlsl = {.type = VKD3D_SHADER_STRUCTURE_TYPE_HLSL_SOURCE_INFO};
  hlsl.entry_point = entry.c_str();
  hlsl.profile = profile.c_str();
  struct vkd3d_shader_compile_info info = {.type = VKD3D_SHADER_STRUCTURE_TYPE_COMPILE_INFO};
  info.next = &hlsl;
  info.source.code = eff->source.data();
  info.source.size = eff->source.size();
  info.source_type = VKD3D_SHADER_SOURCE_HLSL;
  info.target_type = VKD3D_SHADER_TARGET_D3D_BYTECODE;
  info.log_level = VKD3D_SHADER_LOG_ERROR;
  struct vkd3d_shader_code out = {0};
  char *msgs = NULL;
  int rc = vkd3d_shader_compile(&info, &out, &msgs);
  if (msgs) {
    std::fprintf(stderr, "MMD effect compile %s %s failed: %s\n", profile.c_str(), entry.c_str(), msgs);
    vkd3d_shader_free_messages(msgs);
  }
  if (rc != 0 || !out.size) return false;
  eff->ctabCache[key] = parseCtab(out.code, out.size);
  HRESULT hr;
  if (isVS) {
    IDirect3DVertexShader9 *sh = NULL;
    hr = eff->device->CreateVertexShader((const DWORD *)out.code, &sh);
    if (SUCCEEDED(hr) && sh) { eff->vsCache[key] = sh; if (vsOut) *vsOut = sh; }
    else if (vsOut) *vsOut = NULL;
  } else {
    IDirect3DPixelShader9 *sh = NULL;
    hr = eff->device->CreatePixelShader((const DWORD *)out.code, &sh);
    if (SUCCEEDED(hr) && sh) { eff->psCache[key] = sh; if (psOut) *psOut = sh; }
    else if (psOut) *psOut = NULL;
  }
  vkd3d_shader_free_shader_code(&out);
  return SUCCEEDED(hr);
#endif
}

void uploadConstants(Effect *eff, const std::string &profile, const std::string &entry,
                     bool isVS) {
  std::string key = profile + ":" + entry;
  auto cit = eff->ctabCache.find(key);
  if (cit == eff->ctabCache.end()) return;
  for (const CtabEntry &ce : cit->second) {
    if (ce.regSet != 2  || ce.regCount == 0) continue;
    auto pit = eff->paramIndex.find(ce.name);
    if (pit == eff->paramIndex.end()) continue;
    const Param &pr = eff->params[pit->second];
    float buf[16] = {};
    if (pr.kind == Param::MAT4 && ce.cls == 3 ) {

      for (int r = 0; r < 4; r++)
        for (int c = 0; c < 4; c++)
          buf[c * 4 + r] = pr.value[r * 4 + c];
    } else {
      std::memcpy(buf, pr.value, sizeof(buf));
    }
    unsigned int vecs = std::min<unsigned int>(ce.regCount, 4u);
    if (isVS) eff->device->SetVertexShaderConstantF(ce.regIdx, buf, vecs);
    else eff->device->SetPixelShaderConstantF(ce.regIdx, buf, vecs);
  }
}

long eff_qi(void *self, const void *iid, void **out) {
  (void)iid;
  if (!out) return E_POINTER;
  *out = self;
  return ++asEffect(self)->refs;
}
long eff_addref(void *self) { return ++asEffect(self)->refs; }
long eff_release(void *self) {
  Effect *e = asEffect(self);
  int n = --e->refs;
  if (n <= 0) {
    if (e->savedState) { e->savedState->Release(); e->savedState = nullptr; }
    for (auto &kv : e->vsCache) kv.second->Release();
    for (auto &kv : e->psCache) kv.second->Release();
    delete e;
  }
  return n;
}
long eff_ok(void *) { return S_OK; }

#ifdef MMD_VULKAN_BACKEND
static uint32_t techniqueNameToId(const std::string &name) {
  if (name == "ColorRenderTec")          return 0;
  if (name == "ZValuePlotTec")           return 1;
  if (name == "BufferShadowTec")         return 2;
  if (name == "BShadowTextureTec")       return 3;
  if (name == "BShadowSphiaTec")         return 4;
  if (name == "BShadowSphiaTextureTec")  return 5;
  if (name == "BShadowTexCd2Tec")        return 6;
  if (name == "BShadowTextureTexCd2Tec") return 7;
  if (name == "DiffuseBufferShadowTec")  return 8;
  if (name == "DiffuseBSTextureTec")     return 9;
  if (name == "DiffuseBSSphiaTec")       return 10;
  if (name == "DiffuseBSSphiaTexTec")    return 11;
  return 0;
}

static void copyEffectParam(const Effect *e, const char *name, float *dst, int n) {
  auto it = e->paramIndex.find(name);
  if (it == e->paramIndex.end()) return;
  const Param &pr = e->params[it->second];
  for (int i = 0; i < n; i++) dst[i] = pr.value[i];
}

static void syncVulkanEffect(Effect *e) {
  if (!e || !e->device) return;
  if (e->activePass < 0) {
    mmd_d3d9_set_effect_uniforms(e->device, nullptr);
    return;
  }
  MmdEffectUniforms u = {};
  u.active = 1;
  u.techId = techniqueNameToId(e->currentTechnique);
  copyEffectParam(e, "matLightViewProj", u.matLightViewProj, 16);
  copyEffectParam(e, "matWorldViewProj", u.matWorldViewProj, 16);
  copyEffectParam(e, "matWorld",         u.matWorld,         16);
  copyEffectParam(e, "matRotate",        u.matRotate,        16);
  copyEffectParam(e, "matWRotate",       u.matWRotate,       16);
  copyEffectParam(e, "EgColor",          u.EgColor,           4);
  copyEffectParam(e, "ToonColor",        u.ToonColor,         4);
  copyEffectParam(e, "LightDir",         u.LightDir,          4);
  copyEffectParam(e, "SpcColor",         u.SpcColor,          4);
  copyEffectParam(e, "Place",            u.Place,             4);
  copyEffectParam(e, "DifColor",         u.DifColor,          4);
  copyEffectParam(e, "TexCAdd",          u.TexCAdd,           4);
  copyEffectParam(e, "TexCMul",          u.TexCMul,           4);
  copyEffectParam(e, "SphCAdd",          u.SphCAdd,           4);
  copyEffectParam(e, "SphCMul",          u.SphCMul,           4);
  float bv = 0.0f;
  copyEffectParam(e, "parthf", &bv, 1); u.parthf = (bv != 0.0f) ? 1u : 0u; bv = 0.0f;
  copyEffectParam(e, "spadd",  &bv, 1); u.spadd  = (bv != 0.0f) ? 1u : 0u; bv = 0.0f;
  copyEffectParam(e, "transp", &bv, 1); u.transp = (bv != 0.0f) ? 1u : 0u;
  mmd_d3d9_set_effect_uniforms(e->device, &u);
}
#endif

long eff_setbool(void *self, const char *name, int value) {
  Effect *e = asEffect(self);
  auto it = e->paramIndex.find(name ? name : "");
  if (it == e->paramIndex.end()) return S_OK;
  Param &pr = e->params[it->second];
  pr.value[0] = value ? 1.0f : 0.0f;
  pr.set = true;
#ifdef MMD_VULKAN_BACKEND
  if (e->activePass >= 0) syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_setint(void *self, const char *name, int value) {
  Effect *e = asEffect(self);
  auto it = e->paramIndex.find(name ? name : "");
  if (it == e->paramIndex.end()) return S_OK;
  Param &pr = e->params[it->second];
  pr.value[0] = (float)value;
  pr.set = true;
#ifdef MMD_VULKAN_BACKEND
  if (e->activePass >= 0) syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_setfloat(void *self, const char *name, float value) {
  Effect *e = asEffect(self);
  auto it = e->paramIndex.find(name ? name : "");
  if (it == e->paramIndex.end()) return S_OK;
  Param &pr = e->params[it->second];
  pr.value[0] = value;
  pr.set = true;
#ifdef MMD_VULKAN_BACKEND
  if (e->activePass >= 0) syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_setvector(void *self, const char *name, const float *vec, int ) {
  Effect *e = asEffect(self);
  auto it = e->paramIndex.find(name ? name : "");
  if (it == e->paramIndex.end() || !vec) return S_OK;
  Param &pr = e->params[it->second];
  for (int i = 0; i < 4; i++) pr.value[i] = vec[i];
  pr.set = true;
#ifdef MMD_VULKAN_BACKEND
  if (e->activePass >= 0) syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_setmatrix(void *self, const char *name, const float *mat) {
  Effect *e = asEffect(self);
  auto it = e->paramIndex.find(name ? name : "");
  if (it == e->paramIndex.end() || !mat) return S_OK;
  Param &pr = e->params[it->second];
  for (int i = 0; i < 16; i++) pr.value[i] = mat[i];
  pr.set = true;
#ifdef MMD_VULKAN_BACKEND
  if (e->activePass >= 0) syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_getmatrix(void *self, const char *name, float *mat) {
  Effect *e = asEffect(self);
  if (!mat) return D3DERR_INVALIDCALL;
  auto it = e->paramIndex.find(name ? name : "");
  if (it == e->paramIndex.end()) return S_OK;
  const Param &pr = e->params[it->second];
  for (int i = 0; i < 16; i++) mat[i] = pr.value[i];
  return S_OK;
}
long eff_settechnique(void *self, const char *name) {
  Effect *e = asEffect(self);
  if (name) e->currentTechnique = name;
  return S_OK;
}
long eff_begin(void *self, unsigned int *numPasses, unsigned int flags) {
  Effect *e = asEffect(self);
  unsigned int count = 0;
  for (auto &t : e->techniques) if (t.name == e->currentTechnique) count = (unsigned)t.passes.size();
  if (numPasses) *numPasses = count;
  if (e->savedState) { e->savedState->Release(); e->savedState = nullptr; }

  if (!(flags & 1u) && e->device) {
    e->device->CreateStateBlock(D3DSBT_ALL, &e->savedState);
  }
  e->activePass = -1;
  return S_OK;
}
long eff_beginpass(void *self, unsigned int pass) {
  Effect *e = asEffect(self);
  const Technique *tec = NULL;
  for (auto &t : e->techniques) if (t.name == e->currentTechnique) { tec = &t; break; }
  if (!tec || pass >= tec->passes.size()) return S_OK;
  e->activePass = (int)pass;
  const Pass &ps = tec->passes[pass];
  if (!ps.vsEntry.empty()) {
    IDirect3DVertexShader9 *vs = NULL;
    if (compileShader(e, ps.vsProfile, ps.vsEntry, &vs, NULL) && vs) {
      e->device->SetVertexShader(vs);
      uploadConstants(e, ps.vsProfile, ps.vsEntry, true);
    }
  }
  if (!ps.psEntry.empty()) {
    IDirect3DPixelShader9 *psh = NULL;
    if (compileShader(e, ps.psProfile, ps.psEntry, NULL, &psh) && psh) {
      e->device->SetPixelShader(psh);
      uploadConstants(e, ps.psProfile, ps.psEntry, false);
    }
  }
  for (auto &st : ps.states) {
    if (st.kind == 0) e->device->SetTextureStageState(st.stage, D3DTSS_COLOROP, (DWORD)st.value);
    else if (st.kind == 1) e->device->SetTextureStageState(st.stage, D3DTSS_ALPHAOP, (DWORD)st.value);
    else if (st.kind == 2) e->device->SetRenderState(D3DRS_ALPHABLENDENABLE, (DWORD)st.value);
  }

  for (auto &ss : e->samplers) {
    if (!ss.hasStateBlock) continue;
    e->device->SetSamplerState(ss.stage, D3DSAMP_ADDRESSU, ss.addrU);
    e->device->SetSamplerState(ss.stage, D3DSAMP_ADDRESSV, ss.addrV);
    e->device->SetSamplerState(ss.stage, D3DSAMP_ADDRESSW, ss.addrW);
    e->device->SetSamplerState(ss.stage, D3DSAMP_MINFILTER, ss.minFilter);
    e->device->SetSamplerState(ss.stage, D3DSAMP_MAGFILTER, ss.magFilter);
    e->device->SetSamplerState(ss.stage, D3DSAMP_MIPFILTER, ss.mipFilter);
  }
#ifdef MMD_VULKAN_BACKEND
  syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_commitchanges(void *self) {
  Effect *e = asEffect(self);
  if (e->activePass < 0) return S_OK;
  for (auto &t : e->techniques) {
    if (t.name == e->currentTechnique && (size_t)e->activePass < t.passes.size()) {
      const Pass &ps = t.passes[e->activePass];
      if (!ps.vsEntry.empty()) uploadConstants(e, ps.vsProfile, ps.vsEntry, true);
      if (!ps.psEntry.empty()) uploadConstants(e, ps.psProfile, ps.psEntry, false);
      break;
    }
  }
#ifdef MMD_VULKAN_BACKEND
  syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_endpass(void *self) {
  Effect *e = asEffect(self);
  e->activePass = -1;
#ifdef MMD_VULKAN_BACKEND
  syncVulkanEffect(e);
#endif
  return S_OK;
}
long eff_end(void *self) {
  Effect *e = asEffect(self);
  e->activePass = -1;
#ifdef MMD_VULKAN_BACKEND
  syncVulkanEffect(e);
#endif
  if (e->savedState) {
    e->savedState->Apply();
    e->savedState->Release();
    e->savedState = nullptr;
  }
  return S_OK;
}

void *g_vt[79];
void initVtables() {
  static bool done = false;
  if (done) return;
  done = true;
  for (int i = 0; i < 79; i++) g_vt[i] = reinterpret_cast<void *>(eff_ok);
  g_vt[0] = reinterpret_cast<void *>(eff_qi);
  g_vt[1] = reinterpret_cast<void *>(eff_addref);
  g_vt[2] = reinterpret_cast<void *>(eff_release);
  g_vt[22] = reinterpret_cast<void *>(eff_setbool);
  g_vt[26] = reinterpret_cast<void *>(eff_setint);
  g_vt[30] = reinterpret_cast<void *>(eff_setfloat);
  g_vt[32] = reinterpret_cast<void *>(eff_setvector);
  g_vt[34] = reinterpret_cast<void *>(eff_setvector);
  g_vt[38] = reinterpret_cast<void *>(eff_setmatrix);
  g_vt[39] = reinterpret_cast<void *>(eff_getmatrix);
  g_vt[58] = reinterpret_cast<void *>(eff_settechnique);
  g_vt[63] = reinterpret_cast<void *>(eff_begin);
  g_vt[64] = reinterpret_cast<void *>(eff_beginpass);
  g_vt[65] = reinterpret_cast<void *>(eff_commitchanges);
  g_vt[66] = reinterpret_cast<void *>(eff_endpass);
  g_vt[67] = reinterpret_cast<void *>(eff_end);
}

}

extern "C" {
HRESULT D3DXCreateEffectFromResourceA(IDirect3DDevice9 *device, void *hModule,
  const void *resourceName, const void *srcData, void *srcDataLen, DWORD flags,
  void *includes, void **ppEffect, void **ppErrors) {
  (void)hModule; (void)srcData; (void)srcDataLen; (void)flags; (void)includes;
  if (ppErrors) *ppErrors = nullptr;
  if (!ppEffect) return D3DERR_INVALIDCALL;
  *ppEffect = nullptr;
  if (!device) return D3DERR_INVALIDCALL;

  uintptr_t rid = (uintptr_t)resourceName;
  void *info = EFF_FIND_RES(nullptr, (const char *)rid, (const char *)(uintptr_t)10u);
  if (!info) return (HRESULT)0x80070002L;
  unsigned size = EFF_SIZE_RES(nullptr, info);
  const unsigned char *data = (const unsigned char *)EFF_LOAD_RES(nullptr, info);
  if (!data || !size) return E_FAIL;
  Effect *eff = new Effect();
  eff->vt = g_vt;
  eff->refs = 1;
  eff->device = device;
  eff->source.assign((const char *)data, size);
  initVtables();
  parseEffect(eff->source, *eff);
  *ppEffect = eff;
  return S_OK;
}
}
