#include "d3d9_switcher.h"
#include "vulkan_backend.h"
#include "gdi_cairo.h"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <d3d9.h>
#ifndef WINBOOL
#define WINBOOL BOOL
#endif
#else
#include <wsi/native_d3d9.h>
#include <dlfcn.h>
#endif

#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <unordered_set>
#include <vector>

extern "C" void *mmd_native_window(void *);
extern "C" void *mmd_window_from_native(void *);
#ifdef MMD_FLTK_GUI
extern "C" int mmd_fltk_present_3d(void *top_hwnd, const unsigned char *pixels,
                                   int width, int height, int pitch,
                                   const int32_t *src_rect, const int32_t *dst_rect);
extern "C" void mmd_fltk_update_renderer_menu(int active_mode);
extern "C" void mmd_fltk_get_screen_size(int *w, int *h);
#endif

static void queryDisplaySize(UINT &w, UINT &h) {
    int sw = 1280, sh = 720;
#ifdef MMD_FLTK_GUI
    mmd_fltk_get_screen_size(&sw, &sh);
#endif
    w = (UINT)(sw > 0 ? sw : 1280);
    h = (UINT)(sh > 0 ? sh : 720);
}

namespace {

static std::atomic<int> g_renderer_mode{MMD_RENDERER_VULKAN};
static std::atomic<int> g_requested_mode{-1};

static bool initDefaultRendererMode() {
    static bool done = false;
    if (!done) {
        done = true;
        const char *env = std::getenv("MMD_RENDERER");
#ifdef _WIN32
        if (env && (std::strcmp(env, "vulkan") == 0 || std::strcmp(env, "VULKAN") == 0 ||
                    std::strcmp(env, "vk") == 0)) {
            g_renderer_mode.store(MMD_RENDERER_VULKAN);
        } else {
            g_renderer_mode.store(MMD_RENDERER_DXVK);
        }
#else
        if (env && (std::strcmp(env, "dxvk") == 0 || std::strcmp(env, "DXVK") == 0 ||
                    std::strcmp(env, "d3d9") == 0 || std::strcmp(env, "directx") == 0)) {
            g_renderer_mode.store(MMD_RENDERER_DXVK);
        } else {
            g_renderer_mode.store(MMD_RENDERER_VULKAN);
        }
#endif
    }
    return true;
}

static IDirect3D9 *callRealDxvkDirect3DCreate9(UINT sdk) {
#ifdef _WIN32
    using Fn = IDirect3D9 *(WINAPI *)(UINT);
    static Fn realFn = nullptr;
    if (!realFn) {
        HMODULE h = LoadLibraryA("d3d9.dll");
        if (h) realFn = reinterpret_cast<Fn>(GetProcAddress(h, "Direct3DCreate9"));
    }
    return realFn ? realFn(sdk) : nullptr;
#else
    using Fn = IDirect3D9 *(*)(UINT);
    static Fn realFn = nullptr;
    if (!realFn) {
        realFn = reinterpret_cast<Fn>(dlsym(RTLD_NEXT, "Direct3DCreate9"));
        if (!realFn) {
            void *h = dlopen("libdxvk_d3d9.so", RTLD_LAZY | RTLD_NOLOAD);
            if (!h) h = dlopen("libdxvk_d3d9.so", RTLD_LAZY);
            if (h) realFn = reinterpret_cast<Fn>(dlsym(h, "Direct3DCreate9"));
        }
    }
    return realFn ? realFn(sdk) : nullptr;
#endif
}

#ifdef _WIN32
static HWND getWin32D3D9HelperHwnd(UINT w, UINT h) {
    static HWND s_hwnd = nullptr;
    if (!s_hwnd) {
        s_hwnd = CreateWindowExA(0, "STATIC", "MmdD3D9Helper", WS_POPUP,
                                 0, 0, (int)(w ? w : 1280), (int)(h ? h : 720),
                                 nullptr, nullptr, GetModuleHandleA(nullptr), nullptr);
    }
    return s_hwnd;
}
#else
static HRESULT dxvkWindowBlit(HWND window, const void *pixels, UINT width,
                              UINT height, INT pitch, D3DFORMAT format,
                              const RECT *src, const RECT *dst) {
    if (format != D3DFMT_X8R8G8B8 && format != D3DFMT_A8R8G8B8) return D3DERR_INVALIDCALL;
    return mmd_gdi_present_pixels(reinterpret_cast<void *>(window),
        static_cast<const unsigned char *>(pixels), (int)width, (int)height, pitch,
        reinterpret_cast<const int32_t *>(src), reinterpret_cast<const int32_t *>(dst))
        ? D3D_OK : D3DERR_INVALIDCALL;
}
#endif

static bool vkWindowBlit(void *mmdWindow, const uint8_t *bgra, int w, int h, int pitch,
                         const int32_t *src, const int32_t *dst) {
#ifdef MMD_FLTK_GUI
    if (mmdWindow) {
        return mmd_fltk_present_3d(mmdWindow, bgra, w, h, pitch, src, dst) != 0;
    }
#endif
    void *nat = mmdWindow ? mmd_native_window(mmdWindow) : nullptr;
    if (nat) {
        return mmd_gdi_present_pixels(nat, bgra, w, h, pitch, src, dst) != 0;
    }
    return true;
}

static uint32_t bytesPerPixel(D3DFORMAT fmt) {
    switch (fmt) {
    case D3DFMT_R32F:
    case D3DFMT_A8R8G8B8:
    case D3DFMT_X8R8G8B8:
    case D3DFMT_A8B8G8R8:
    case D3DFMT_X8B8G8R8:
    case D3DFMT_D24S8:
    case D3DFMT_D24X8:
        return 4;
    case D3DFMT_R5G6B5:
    case D3DFMT_X1R5G5B5:
    case D3DFMT_A1R5G5B5:
    case D3DFMT_D16:
        return 2;
    case D3DFMT_A8:
    case D3DFMT_L8:
        return 1;
    default:
        return 4;
    }
}

class ProxyD3D9;
class ProxyDevice;
class ProxySurface;
class ProxyTexture;
class ProxyVB;
class ProxyIB;
class ProxyVS;
class ProxyPS;
class ProxyStateBlock;

class ProxyVB final : public IDirect3DVertexBuffer9 {
public:
    ProxyDevice *dev;
    ULONG refs = 1;
    UINT length;
    DWORD usage, fvf;
    D3DPOOL pool;
    std::vector<uint8_t> cpu;
    uint64_t cpuVer = 1;
    VkBufHandle *vkBuf = nullptr;
    uint64_t vkVer = 0;
    uint32_t vkFvf = 0;
    uint32_t vkStride = 0;
    IDirect3DVertexBuffer9 *dxvk = nullptr;
    uint64_t dxvkVer = 0;

    ProxyVB(ProxyDevice *d, UINT len, DWORD u, DWORD f, D3DPOOL p)
        : dev(d), length(len), usage(u), fvf(f), pool(p), cpu(std::max(len, 1u), 0) {}
    ~ProxyVB();

    VkBufHandle            *ensureVk(uint32_t activeFvf, uint32_t stride);
    IDirect3DVertexBuffer9 *ensureDxvk();

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **pp) override;
    HRESULT STDMETHODCALLTYPE SetPrivateData(REFGUID, const void *, DWORD, DWORD) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPrivateData(REFGUID, void *, DWORD *) override { return D3DERR_NOTFOUND; }
    HRESULT STDMETHODCALLTYPE FreePrivateData(REFGUID) override { return D3D_OK; }
    DWORD   STDMETHODCALLTYPE SetPriority(DWORD) override { return 0; }
    DWORD   STDMETHODCALLTYPE GetPriority() override { return 0; }
    void    STDMETHODCALLTYPE PreLoad() override {}
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return D3DRTYPE_VERTEXBUFFER; }

    HRESULT STDMETHODCALLTYPE Lock(UINT off, UINT sz, void **ppb, DWORD) override {
        if (!ppb || off > length) return D3DERR_INVALIDCALL;
        (void)sz;
        *ppb = cpu.data() + off;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE Unlock() override {
        cpuVer++;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetDesc(D3DVERTEXBUFFER_DESC *d) override {
        if (!d) return D3DERR_INVALIDCALL;
        d->Format = D3DFMT_VERTEXDATA;
        d->Type = D3DRTYPE_VERTEXBUFFER;
        d->Usage = usage;
        d->Pool = pool;
        d->Size = length;
        d->FVF = fvf;
        return D3D_OK;
    }
};

class ProxyIB final : public IDirect3DIndexBuffer9 {
public:
    ProxyDevice *dev;
    ULONG refs = 1;
    UINT length;
    DWORD usage;
    D3DFORMAT format;
    D3DPOOL pool;
    std::vector<uint8_t> cpu;
    uint64_t cpuVer = 1;
    VkBufHandle *vkBuf = nullptr;
    uint64_t vkVer = 0;
    IDirect3DIndexBuffer9 *dxvk = nullptr;
    uint64_t dxvkVer = 0;

    ProxyIB(ProxyDevice *d, UINT len, DWORD u, D3DFORMAT fmt, D3DPOOL p)
        : dev(d), length(len), usage(u), format(fmt), pool(p), cpu(std::max(len, 1u), 0) {}
    ~ProxyIB();

    VkBufHandle           *ensureVk();
    IDirect3DIndexBuffer9 *ensureDxvk();

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **pp) override;
    HRESULT STDMETHODCALLTYPE SetPrivateData(REFGUID, const void *, DWORD, DWORD) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPrivateData(REFGUID, void *, DWORD *) override { return D3DERR_NOTFOUND; }
    HRESULT STDMETHODCALLTYPE FreePrivateData(REFGUID) override { return D3D_OK; }
    DWORD   STDMETHODCALLTYPE SetPriority(DWORD) override { return 0; }
    DWORD   STDMETHODCALLTYPE GetPriority() override { return 0; }
    void    STDMETHODCALLTYPE PreLoad() override {}
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return D3DRTYPE_INDEXBUFFER; }

    HRESULT STDMETHODCALLTYPE Lock(UINT off, UINT sz, void **ppb, DWORD) override {
        if (!ppb || off > length) return D3DERR_INVALIDCALL;
        (void)sz;
        *ppb = cpu.data() + off;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE Unlock() override {
        cpuVer++;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetDesc(D3DINDEXBUFFER_DESC *d) override {
        if (!d) return D3DERR_INVALIDCALL;
        d->Format = format;
        d->Type = D3DRTYPE_INDEXBUFFER;
        d->Usage = usage;
        d->Pool = pool;
        d->Size = length;
        return D3D_OK;
    }
};

enum class SurfKind {
    BackBuffer,
    DefaultDS,
    TextureLevel0,
    RenderTarget,
    DepthStencil,
    OffscreenPlain,
};

class ProxySurface final : public IDirect3DSurface9 {
public:
    ProxyDevice *dev;
    ULONG refs = 1;
    SurfKind kind;
    UINT width, height;
    D3DFORMAT format;
    DWORD usage;
    D3DPOOL pool;
    ProxyTexture *ownerTex = nullptr;
    std::vector<uint8_t> cpu;
    VkSurfHandle *vkSurf = nullptr;
    IDirect3DSurface9 *dxvkSurf = nullptr;

    ProxySurface(ProxyDevice *d, SurfKind k, UINT w, UINT h, D3DFORMAT fmt, DWORD u, D3DPOOL p,
                 ProxyTexture *owner = nullptr)
        : dev(d), kind(k), width(std::max(w, 1u)), height(std::max(h, 1u)),
          format(fmt), usage(u), pool(p), ownerTex(owner) {
        if (k == SurfKind::OffscreenPlain || k == SurfKind::RenderTarget) {
            cpu.resize((size_t)width * height * bytesPerPixel(fmt), 0);
        }
    }
    ~ProxySurface();

    VkSurfHandle      *ensureVk();
    IDirect3DSurface9 *ensureDxvk();

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **pp) override;
    HRESULT STDMETHODCALLTYPE SetPrivateData(REFGUID, const void *, DWORD, DWORD) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPrivateData(REFGUID, void *, DWORD *) override { return D3DERR_NOTFOUND; }
    HRESULT STDMETHODCALLTYPE FreePrivateData(REFGUID) override { return D3D_OK; }
    DWORD   STDMETHODCALLTYPE SetPriority(DWORD) override { return 0; }
    DWORD   STDMETHODCALLTYPE GetPriority() override { return 0; }
    void    STDMETHODCALLTYPE PreLoad() override {}
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return D3DRTYPE_SURFACE; }
    HRESULT STDMETHODCALLTYPE GetContainer(REFIID, void **pp) override {
        if (!pp) return D3DERR_INVALIDCALL; *pp = nullptr; return E_NOINTERFACE;
    }
    HRESULT STDMETHODCALLTYPE GetDesc(D3DSURFACE_DESC *d) override {
        if (!d) return D3DERR_INVALIDCALL;
        std::memset(d, 0, sizeof(*d));
        d->Format = format;
        d->Type = D3DRTYPE_SURFACE;
        d->Usage = usage;
        d->Pool = pool;
        d->MultiSampleType = D3DMULTISAMPLE_NONE;
        d->Width = width;
        d->Height = height;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE LockRect(D3DLOCKED_RECT *lr, const RECT *rect, DWORD flags) override;
    HRESULT STDMETHODCALLTYPE UnlockRect() override;
    HRESULT STDMETHODCALLTYPE GetDC(HDC *phdc) override;
    HRESULT STDMETHODCALLTYPE ReleaseDC(HDC hdc) override;
};

class ProxyTexture final : public IDirect3DTexture9 {
public:
    ProxyDevice *dev;
    ULONG refs = 1;
    UINT width, height, levels;
    DWORD usage;
    D3DFORMAT format;
    D3DPOOL pool;
    std::vector<uint8_t> cpu;
    uint64_t cpuVer = 0;
    VkTexHandle *vkTex = nullptr;
    uint64_t vkVer = 0;
    IDirect3DTexture9 *dxvkTex = nullptr;
    uint64_t dxvkVer = 0;
    ProxySurface *surf0 = nullptr;

    ProxyTexture(ProxyDevice *d, UINT w, UINT h, UINT lv, DWORD u, D3DFORMAT fmt, D3DPOOL p)
        : dev(d), width(std::max(w, 1u)), height(std::max(h, 1u)),
          levels(lv ? lv : 1), usage(u), format(fmt), pool(p) {
        if (!(u & D3DUSAGE_RENDERTARGET)) {
            cpu.resize((size_t)width * height * bytesPerPixel(fmt), 0);
        }
        surf0 = new ProxySurface(d, SurfKind::TextureLevel0, width, height, fmt, u, p, this);
    }
    ~ProxyTexture();

    VkTexHandle       *ensureVk();
    IDirect3DTexture9 *ensureDxvk();
    void               markCpuDirty() { cpuVer++; }

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **pp) override;
    HRESULT STDMETHODCALLTYPE SetPrivateData(REFGUID, const void *, DWORD, DWORD) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPrivateData(REFGUID, void *, DWORD *) override { return D3DERR_NOTFOUND; }
    HRESULT STDMETHODCALLTYPE FreePrivateData(REFGUID) override { return D3D_OK; }
    DWORD   STDMETHODCALLTYPE SetPriority(DWORD) override { return 0; }
    DWORD   STDMETHODCALLTYPE GetPriority() override { return 0; }
    void    STDMETHODCALLTYPE PreLoad() override {}
    D3DRESOURCETYPE STDMETHODCALLTYPE GetType() override { return D3DRTYPE_TEXTURE; }
    DWORD   STDMETHODCALLTYPE SetLOD(DWORD) override { return 0; }
    DWORD   STDMETHODCALLTYPE GetLOD() override { return 0; }
    DWORD   STDMETHODCALLTYPE GetLevelCount() override { return 1; }
    HRESULT STDMETHODCALLTYPE SetAutoGenFilterType(D3DTEXTUREFILTERTYPE) override { return D3D_OK; }
    D3DTEXTUREFILTERTYPE STDMETHODCALLTYPE GetAutoGenFilterType() override { return D3DTEXF_LINEAR; }
    void    STDMETHODCALLTYPE GenerateMipSubLevels() override {}

    HRESULT STDMETHODCALLTYPE GetLevelDesc(UINT, D3DSURFACE_DESC *d) override {
        return surf0 ? surf0->GetDesc(d) : D3DERR_INVALIDCALL;
    }
    HRESULT STDMETHODCALLTYPE GetSurfaceLevel(UINT, IDirect3DSurface9 **pp) override {
        if (!pp || !surf0) return D3DERR_INVALIDCALL;
        surf0->AddRef();
        *pp = surf0;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE LockRect(UINT, D3DLOCKED_RECT *lr, const RECT *rect, DWORD) override {
        if (!lr) return D3DERR_INVALIDCALL;
        uint32_t bpp = bytesPerPixel(format);
        if (cpu.empty()) cpu.resize((size_t)width * height * bpp, 0);
        uint32_t pitch = width * bpp;
        uint32_t ox = rect ? (uint32_t)std::max<LONG>(rect->left, 0) : 0;
        uint32_t oy = rect ? (uint32_t)std::max<LONG>(rect->top,  0) : 0;
        lr->Pitch = (INT)pitch;
        lr->pBits = cpu.data() + (size_t)oy * pitch + (size_t)ox * bpp;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE UnlockRect(UINT) override {
        markCpuDirty();
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE AddDirtyRect(const RECT *) override { return D3D_OK; }
};

static std::vector<DWORD> copyShaderBytecode(const DWORD *code) {
    std::vector<DWORD> out;
    if (!code) return out;
    for (size_t i = 0; i < 65536; i++) {
        out.push_back(code[i]);
        if (code[i] == 0x0000FFFFu) break;
    }
    return out;
}

class ProxyVS final : public IDirect3DVertexShader9 {
public:
    ProxyDevice *dev;
    ULONG refs = 1;
    std::vector<DWORD> code;
    IDirect3DVertexShader9 *dxvk = nullptr;
    ProxyVS(ProxyDevice *d, const DWORD *bc) : dev(d), code(copyShaderBytecode(bc)) {}
    ~ProxyVS() { if (dxvk) dxvk->Release(); }
    IDirect3DVertexShader9 *ensureDxvk();
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **pp) override;
    HRESULT STDMETHODCALLTYPE GetFunction(void *p, UINT *sz) override {
        if (!sz) return D3DERR_INVALIDCALL;
        UINT bytes = (UINT)(code.size() * sizeof(DWORD));
        if (!p) { *sz = bytes; return D3D_OK; }
        std::memcpy(p, code.data(), std::min(*sz, bytes));
        return D3D_OK;
    }
};

class ProxyPS final : public IDirect3DPixelShader9 {
public:
    ProxyDevice *dev;
    ULONG refs = 1;
    std::vector<DWORD> code;
    IDirect3DPixelShader9 *dxvk = nullptr;
    ProxyPS(ProxyDevice *d, const DWORD *bc) : dev(d), code(copyShaderBytecode(bc)) {}
    ~ProxyPS() { if (dxvk) dxvk->Release(); }
    IDirect3DPixelShader9 *ensureDxvk();
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **pp) override;
    HRESULT STDMETHODCALLTYPE GetFunction(void *p, UINT *sz) override {
        if (!sz) return D3DERR_INVALIDCALL;
        UINT bytes = (UINT)(code.size() * sizeof(DWORD));
        if (!p) { *sz = bytes; return D3D_OK; }
        std::memcpy(p, code.data(), std::min(*sz, bytes));
        return D3D_OK;
    }
};

class ProxyStateBlock final : public IDirect3DStateBlock9 {
public:
    ProxyDevice *dev;
    ULONG refs = 1;
    D3DSTATEBLOCKTYPE type;
    uint32_t rs[256] = {};
    uint32_t tss[8][33] = {};
    uint32_t samp[16][16] = {};
    ProxyVS *savedVS = nullptr;
    ProxyPS *savedPS = nullptr;
    float    vsConst[256][4] = {};
    float    psConst[224][4] = {};
    uint32_t fvf = 0;

    ProxyStateBlock(ProxyDevice *d, D3DSTATEBLOCKTYPE t) : dev(d), type(t) { Capture(); }
    ~ProxyStateBlock() {
        if (savedVS) savedVS->Release();
        if (savedPS) savedPS->Release();
    }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **pp) override;
    HRESULT STDMETHODCALLTYPE Capture() override;
    HRESULT STDMETHODCALLTYPE Apply() override;
};

class ProxyDevice final : public IDirect3DDevice9 {
public:
    ProxyD3D9 *d3d9;
    ULONG refs = 1;

    UINT adapter = 0;
    D3DDEVTYPE devType = D3DDEVTYPE_HAL;
    void *mmdWindow = nullptr;
    DWORD behaviorFlags = 0;
    D3DPRESENT_PARAMETERS pp = {};

    int activeMode = MMD_RENDERER_VULKAN;
    VkD3D9Backend vk;
    IDirect3D9       *dxvkD3D = nullptr;
    IDirect3DDevice9 *dxvkDev = nullptr;
#ifdef _WIN32
    IDirect3DSurface9 *win32Readback = nullptr;
    UINT               win32ReadbackW = 0;
    UINT               win32ReadbackH = 0;
    D3DFORMAT          win32ReadbackFmt = D3DFMT_UNKNOWN;
#endif

    MmdD3D9State state;
    ProxySurface *backBuf = nullptr;
    ProxySurface *defaultDS = nullptr;
    ProxySurface *curRT = nullptr;
    ProxySurface *curDS = nullptr;
    ProxyTexture *curTex[8] = {};
    ProxyVB      *curVB[4] = {};
    UINT          curVBOff[4] = {};
    UINT          curVBStride[4] = {};
    ProxyIB      *curIB = nullptr;
    ProxyVS      *curVS = nullptr;
    ProxyPS      *curPS = nullptr;
    float         vsConst[256][4] = {};
    float         psConst[224][4] = {};
    bool          dxvkStateDirty = false;
    bool          inScene = false;
    bool          destroying = false;

    std::unordered_set<ProxyVB *>      liveVBs;
    std::unordered_set<ProxyIB *>      liveIBs;
    std::unordered_set<ProxySurface *> liveSurfs;
    std::unordered_set<ProxyTexture *> liveTexs;

    void releaseDxvkDefaultResources() {
        if (dxvkDev) {
            for (UINT s = 0; s < 8; s++) dxvkDev->SetTexture(s, nullptr);
            for (UINT s = 0; s < 4; s++) dxvkDev->SetStreamSource(s, nullptr, 0, 0);
            dxvkDev->SetIndices(nullptr);
            dxvkDev->SetVertexShader(nullptr);
            dxvkDev->SetPixelShader(nullptr);
        }
        for (ProxyVB *v : liveVBs) {
            if (v && v->dxvk && ((v->usage & D3DUSAGE_DYNAMIC) || v->pool == D3DPOOL_DEFAULT)) {
                v->dxvk->Release(); v->dxvk = nullptr; v->dxvkVer = 0;
            }
        }
        for (ProxyIB *ib : liveIBs) {
            if (ib && ib->dxvk && ((ib->usage & D3DUSAGE_DYNAMIC) || ib->pool == D3DPOOL_DEFAULT)) {
                ib->dxvk->Release(); ib->dxvk = nullptr; ib->dxvkVer = 0;
            }
        }
        for (ProxySurface *sf : liveSurfs) {
            if (sf && sf->dxvkSurf &&
                (sf->kind == SurfKind::BackBuffer || sf->kind == SurfKind::DefaultDS ||
                 sf->kind == SurfKind::RenderTarget || sf->kind == SurfKind::DepthStencil ||
                 sf->kind == SurfKind::TextureLevel0 || sf->pool == D3DPOOL_DEFAULT)) {
                sf->dxvkSurf->Release(); sf->dxvkSurf = nullptr;
            }
        }
        for (ProxyTexture *tx : liveTexs) {
            if (!tx) continue;
            if (tx->surf0 && tx->surf0->dxvkSurf) {
                tx->surf0->dxvkSurf->Release(); tx->surf0->dxvkSurf = nullptr;
            }
            if (tx->dxvkTex && (tx->usage & D3DUSAGE_RENDERTARGET)) {
                tx->dxvkTex->Release(); tx->dxvkTex = nullptr; tx->dxvkVer = 0;
            }
        }
    }

    ProxyDevice(ProxyD3D9 *parent, UINT ad, D3DDEVTYPE dt, void *win, DWORD bf,
                const D3DPRESENT_PARAMETERS &params)
        : d3d9(parent), adapter(ad), devType(dt), mmdWindow(win),
          behaviorFlags(bf), pp(params) {
        initDefaultRendererMode();
        activeMode = g_renderer_mode.load();
        UINT sw = 1280, sh = 720;
        queryDisplaySize(sw, sh);
        if (pp.BackBufferWidth == 0) pp.BackBufferWidth = sw;
        if (pp.BackBufferHeight == 0) pp.BackBufferHeight = sh;
        state.resetDefaults(pp.BackBufferWidth, pp.BackBufferHeight);
        backBuf   = new ProxySurface(this, SurfKind::BackBuffer, pp.BackBufferWidth, pp.BackBufferHeight,
                                     D3DFMT_A8R8G8B8, D3DUSAGE_RENDERTARGET, D3DPOOL_DEFAULT);
        defaultDS = new ProxySurface(this, SurfKind::DefaultDS,  pp.BackBufferWidth, pp.BackBufferHeight,
                                     D3DFMT_D24S8, D3DUSAGE_DEPTHSTENCIL, D3DPOOL_DEFAULT);
        curRT = backBuf;   curRT->AddRef();
        curDS = defaultDS; curDS->AddRef();
    }

    ~ProxyDevice() {
        destroying = true;
        for (int i = 0; i < 8; i++) if (curTex[i]) curTex[i]->Release();
        for (int i = 0; i < 4; i++) if (curVB[i])  curVB[i]->Release();
        if (curIB) curIB->Release();
        if (curVS) curVS->Release();
        if (curPS) curPS->Release();
        if (curRT) curRT->Release();
        if (curDS) curDS->Release();
        if (backBuf) backBuf->Release();
        if (defaultDS) defaultDS->Release();
#ifdef _WIN32
        if (win32Readback) { win32Readback->Release(); win32Readback = nullptr; }
#endif
        vk.shutdown();
        if (dxvkDev) dxvkDev->Release();
        if (dxvkD3D) dxvkD3D->Release();
    }

    bool initActiveBackend() {
        if (activeMode == MMD_RENDERER_VULKAN) {
            if (!ensureVulkanReady()) {
                std::fprintf(stderr, "MMD: Vulkan init failed, falling back to %s\n",
                             mmd_renderer_mode_name(MMD_RENDERER_DXVK));
                activeMode = MMD_RENDERER_DXVK;
                g_renderer_mode.store(activeMode);
                return ensureDxvkReady();
            }
            return true;
        }
        return ensureDxvkReady();
    }

    bool ensureVulkanReady() {
        if (vk.isReady()) return true;
        return vk.init(pp.BackBufferWidth, pp.BackBufferHeight);
    }

    bool ensureDxvkReady() {
        if (dxvkDev) return true;
#ifndef _WIN32

        setenv("DXVK_WSI_DRIVER", "SDL2", 0);
#endif
        try {
            if (!dxvkD3D) dxvkD3D = callRealDxvkDirect3DCreate9(D3D_SDK_VERSION);
            if (!dxvkD3D) {
                std::fprintf(stderr, "MMD Direct3DCreate9 returned null\n");
                return false;
            }
            D3DPRESENT_PARAMETERS native = pp;
#ifdef _WIN32
            HWND focusWin = getWin32D3D9HelperHwnd(native.BackBufferWidth, native.BackBufferHeight);
            native.hDeviceWindow = focusWin;
            native.Windowed = TRUE;
            native.SwapEffect = D3DSWAPEFFECT_DISCARD;
            native.BackBufferFormat = D3DFMT_A8R8G8B8;
            native.EnableAutoDepthStencil = TRUE;
            native.AutoDepthStencilFormat = D3DFMT_D24S8;
            native.MultiSampleType = D3DMULTISAMPLE_NONE;
            native.MultiSampleQuality = 0;
            HRESULT hr = dxvkD3D->CreateDevice(adapter, devType, focusWin, behaviorFlags, &native, &dxvkDev);
            if (FAILED(hr) || !dxvkDev) {
                DWORD swFlags = (behaviorFlags & ~D3DCREATE_HARDWARE_VERTEXPROCESSING) |
                                D3DCREATE_SOFTWARE_VERTEXPROCESSING;
                hr = dxvkD3D->CreateDevice(adapter, devType, focusWin, swFlags, &native, &dxvkDev);
            }
            if (FAILED(hr) || !dxvkDev) {
                std::fprintf(stderr, "MMD Native DirectX 9 CreateDevice failed: %08x\n", unsigned(hr));
                return false;
            }
            std::fprintf(stderr, "MMD Native DirectX 9 initialized: device=%p size=%ux%u\n",
                         static_cast<void *>(dxvkDev),
                         native.BackBufferWidth, native.BackBufferHeight);
#else
            HWND sdlWin = mmdWindow ? reinterpret_cast<HWND>(mmd_native_window(mmdWindow)) : nullptr;
            native.hDeviceWindow = sdlWin;
            D3D9NativeSetWindowBlitCallback(dxvkWindowBlit);
            HRESULT hr = dxvkD3D->CreateDevice(adapter, devType, sdlWin, behaviorFlags, &native, &dxvkDev);
            if (FAILED(hr) || !dxvkDev) {
                std::fprintf(stderr, "MMD DXVK CreateDevice failed: %08x\n", unsigned(hr));
                return false;
            }
            std::fprintf(stderr, "MMD DXVK CreateDevice: %08x device=%p size=%ux%u\n",
                         unsigned(hr), static_cast<void *>(dxvkDev),
                         native.BackBufferWidth, native.BackBufferHeight);
#endif
            dxvkStateDirty = true;
            return true;
        } catch (const std::exception &e) {
            std::fprintf(stderr, "MMD D3D9 init exception: %s\n", e.what());
            return false;
        } catch (...) {
            std::fprintf(stderr, "MMD D3D9 init failed with unknown C++ exception\n");
            return false;
        }
    }

    void replayAllStateToDxvk() {
        if (!dxvkDev) return;
        dxvkStateDirty = false;
        dxvkDev->SetTransform(D3DTS_WORLD, reinterpret_cast<const D3DMATRIX *>(state.matWorld));
        dxvkDev->SetTransform(D3DTS_VIEW,  reinterpret_cast<const D3DMATRIX *>(state.matView));
        dxvkDev->SetTransform(D3DTS_PROJECTION, reinterpret_cast<const D3DMATRIX *>(state.matProj));
        for (int i = 0; i < 4; i++)
            dxvkDev->SetTransform((D3DTRANSFORMSTATETYPE)(D3DTS_TEXTURE0 + i),
                                  reinterpret_cast<const D3DMATRIX *>(state.matTex[i]));
        dxvkDev->SetMaterial(&state.material);
        for (int i = 0; i < 8; i++) {
            dxvkDev->SetLight(i, &state.lights[i]);
            dxvkDev->LightEnable(i, state.lightEnabled[i] ? TRUE : FALSE);
        }
        static const D3DRENDERSTATETYPE kRS[] = {
            D3DRS_ZENABLE, D3DRS_ZWRITEENABLE, D3DRS_ZFUNC,
            D3DRS_ALPHATESTENABLE, D3DRS_ALPHAREF, D3DRS_ALPHAFUNC,
            D3DRS_ALPHABLENDENABLE, D3DRS_SRCBLEND, D3DRS_DESTBLEND, D3DRS_BLENDOP,
            D3DRS_CULLMODE, D3DRS_LIGHTING, D3DRS_COLORVERTEX, D3DRS_AMBIENT,
            D3DRS_SPECULARENABLE, D3DRS_NORMALIZENORMALS,
            D3DRS_STENCILENABLE, D3DRS_STENCILFAIL, D3DRS_STENCILZFAIL,
            D3DRS_STENCILPASS, D3DRS_STENCILFUNC, D3DRS_STENCILREF,
            D3DRS_STENCILMASK, D3DRS_STENCILWRITEMASK,
            D3DRS_TEXTUREFACTOR, D3DRS_COLORWRITEENABLE, D3DRS_SCISSORTESTENABLE,
        };
        for (D3DRENDERSTATETYPE r : kRS) dxvkDev->SetRenderState(r, state.rs[r]);
        for (int s = 0; s < 3; s++) {
            static const D3DTEXTURESTAGESTATETYPE kTSS[] = {
                D3DTSS_COLOROP, D3DTSS_COLORARG1, D3DTSS_COLORARG2,
                D3DTSS_ALPHAOP, D3DTSS_ALPHAARG1, D3DTSS_ALPHAARG2,
                D3DTSS_TEXCOORDINDEX, D3DTSS_TEXTURETRANSFORMFLAGS,
            };
            for (D3DTEXTURESTAGESTATETYPE t : kTSS) dxvkDev->SetTextureStageState(s, t, state.tss[s][t]);
        }
        for (int s = 0; s < 4; s++) {
            static const D3DSAMPLERSTATETYPE kSAMP[] = {
                D3DSAMP_ADDRESSU, D3DSAMP_ADDRESSV, D3DSAMP_ADDRESSW,
                D3DSAMP_MINFILTER, D3DSAMP_MAGFILTER, D3DSAMP_MIPFILTER,
            };
            for (D3DSAMPLERSTATETYPE sm : kSAMP) dxvkDev->SetSamplerState(s, sm, state.samp[s][sm]);
        }
        if (curRT) dxvkDev->SetRenderTarget(0, curRT->ensureDxvk());
        dxvkDev->SetDepthStencilSurface(curDS ? curDS->ensureDxvk() : nullptr);
        dxvkDev->SetViewport(&state.viewport);
        dxvkDev->SetScissorRect(&state.scissorRect);
        if (state.fvf) dxvkDev->SetFVF(state.fvf);
        dxvkDev->SetVertexShader(curVS ? curVS->ensureDxvk() : nullptr);
        dxvkDev->SetPixelShader(curPS ? curPS->ensureDxvk() : nullptr);
        dxvkDev->SetVertexShaderConstantF(0, &vsConst[0][0], 64);
        dxvkDev->SetPixelShaderConstantF(0, &psConst[0][0], 64);
        for (int s = 0; s < 8; s++)
            dxvkDev->SetTexture(s, curTex[s] ? curTex[s]->ensureDxvk() : nullptr);
        for (int s = 0; s < 4; s++)
            dxvkDev->SetStreamSource(s, curVB[s] ? curVB[s]->ensureDxvk() : nullptr, curVBOff[s], curVBStride[s]);
        dxvkDev->SetIndices(curIB ? curIB->ensureDxvk() : nullptr);
    }

    void applyPendingModeSwitch() {
        int req = g_requested_mode.exchange(-1);
        if (req < 0 || req == activeMode) return;
        if (req == MMD_RENDERER_VULKAN) {
            if (ensureVulkanReady()) {
                activeMode = MMD_RENDERER_VULKAN;
                g_renderer_mode.store(activeMode);
                std::fprintf(stderr, "MMD Renderer switched live -> Native Vulkan (%s)\n", vk.deviceName());
            } else {
                std::fprintf(stderr, "MMD Renderer switch to Native Vulkan failed; staying on %s\n",
                             mmd_renderer_mode_name(activeMode));
            }
#ifdef MMD_FLTK_GUI
            mmd_fltk_update_renderer_menu(activeMode);
#endif
        } else if (req == MMD_RENDERER_DXVK) {
            if (ensureDxvkReady()) {
                activeMode = MMD_RENDERER_DXVK;
                g_renderer_mode.store(activeMode);
                dxvkStateDirty = true;
                std::fprintf(stderr, "MMD Renderer switched live -> %s\n",
                             mmd_renderer_mode_name(activeMode));
            } else {
                std::fprintf(stderr, "MMD Renderer switch to %s failed; staying on Native Vulkan\n",
                             mmd_renderer_mode_name(MMD_RENDERER_DXVK));
            }
#ifdef MMD_FLTK_GUI
            mmd_fltk_update_renderer_menu(activeMode);
#endif
        }
    }

    void syncVkDrawBindings() {
        state.activeRT = curRT ? curRT->ensureVk() : vk.backBuffer();
        state.activeDS = curDS ? curDS->ensureVk() : vk.defaultDepthStencil();
        for (int s = 0; s < 8; s++) {
            state.textures[s] = curTex[s] ? curTex[s]->ensureVk() : nullptr;
        }
    }

    void syncDxvkDrawBindings() {
        if (dxvkStateDirty) replayAllStateToDxvk();
        for (int s = 0; s < 4; s++) {
            if (curTex[s]) curTex[s]->ensureDxvk();
        }
        for (int s = 0; s < 4; s++) {
            if (curVB[s]) curVB[s]->ensureDxvk();
        }
        if (curIB) curIB->ensureDxvk();
    }

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }

    HRESULT STDMETHODCALLTYPE TestCooperativeLevel() override { return D3D_OK; }
    UINT    STDMETHODCALLTYPE GetAvailableTextureMem() override { return 512u * 1024u * 1024u; }
    HRESULT STDMETHODCALLTYPE EvictManagedResources() override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetDirect3D(IDirect3D9 **ppOut) override;
    HRESULT STDMETHODCALLTYPE GetDeviceCaps(D3DCAPS9 *caps) override;
    HRESULT STDMETHODCALLTYPE GetDisplayMode(UINT, D3DDISPLAYMODE *m) override {
        if (!m) return D3DERR_INVALIDCALL;
        queryDisplaySize(m->Width, m->Height);
        m->RefreshRate = 60; m->Format = D3DFMT_X8R8G8B8;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetCreationParameters(D3DDEVICE_CREATION_PARAMETERS *p) override {
        if (!p) return D3DERR_INVALIDCALL;
        p->AdapterOrdinal = adapter; p->DeviceType = devType;
        p->hFocusWindow = reinterpret_cast<HWND>(mmdWindow); p->BehaviorFlags = behaviorFlags;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetCursorProperties(UINT, UINT, IDirect3DSurface9 *) override { return D3D_OK; }
    void    STDMETHODCALLTYPE SetCursorPosition(int, int, DWORD) override {}
    WINBOOL STDMETHODCALLTYPE ShowCursor(WINBOOL) override { return TRUE; }
    HRESULT STDMETHODCALLTYPE CreateAdditionalSwapChain(D3DPRESENT_PARAMETERS *, IDirect3DSwapChain9 **) override { return D3DERR_NOTAVAILABLE; }
    HRESULT STDMETHODCALLTYPE GetSwapChain(UINT, IDirect3DSwapChain9 **) override { return D3DERR_NOTAVAILABLE; }
    UINT    STDMETHODCALLTYPE GetNumberOfSwapChains() override { return 1; }

    HRESULT STDMETHODCALLTYPE Reset(D3DPRESENT_PARAMETERS *params) override {
        if (!params) return D3DERR_INVALIDCALL;
        pp = *params;
        UINT sw = 1280, sh = 720;
        queryDisplaySize(sw, sh);
        if (pp.BackBufferWidth == 0) pp.BackBufferWidth = sw;
        if (pp.BackBufferHeight == 0) pp.BackBufferHeight = sh;
        if (backBuf) { backBuf->width = pp.BackBufferWidth; backBuf->height = pp.BackBufferHeight; if (backBuf->dxvkSurf) { backBuf->dxvkSurf->Release(); backBuf->dxvkSurf = nullptr; } }
        if (defaultDS) { defaultDS->width = pp.BackBufferWidth; defaultDS->height = pp.BackBufferHeight; if (defaultDS->dxvkSurf) { defaultDS->dxvkSurf->Release(); defaultDS->dxvkSurf = nullptr; } }
        if (vk.isReady()) vk.resizeBackBuffer(pp.BackBufferWidth, pp.BackBufferHeight);
        if (dxvkDev) {
#ifdef _WIN32
            if (win32Readback) { win32Readback->Release(); win32Readback = nullptr; }
            win32ReadbackW = 0; win32ReadbackH = 0; win32ReadbackFmt = D3DFMT_UNKNOWN;
#endif
            releaseDxvkDefaultResources();
            D3DPRESENT_PARAMETERS nat = pp;
#ifdef _WIN32
            nat.hDeviceWindow = getWin32D3D9HelperHwnd(nat.BackBufferWidth, nat.BackBufferHeight);
            nat.Windowed = TRUE;
            nat.SwapEffect = D3DSWAPEFFECT_DISCARD;
            nat.BackBufferFormat = D3DFMT_A8R8G8B8;
            nat.EnableAutoDepthStencil = TRUE;
            nat.AutoDepthStencilFormat = D3DFMT_D24S8;
            nat.MultiSampleType = D3DMULTISAMPLE_NONE;
            nat.MultiSampleQuality = 0;
#else
            nat.hDeviceWindow = mmdWindow ? reinterpret_cast<HWND>(mmd_native_window(mmdWindow)) : nullptr;
#endif
            HRESULT rhr = dxvkDev->Reset(&nat);
            if (FAILED(rhr)) {
                std::fprintf(stderr, "MMD D3D9 Reset(%ux%u) failed: %08x\n",
                             nat.BackBufferWidth, nat.BackBufferHeight, unsigned(rhr));
            }
            dxvkStateDirty = true;
        }
        state.viewport = {0, 0, pp.BackBufferWidth, pp.BackBufferHeight, 0.0f, 1.0f};
        return D3D_OK;
    }

    HRESULT STDMETHODCALLTYPE Present(const RECT *src, const RECT *dst,
                                      HWND winOverride, const RGNDATA *dirty) override {
        void *win = winOverride ? reinterpret_cast<void *>(winOverride) : mmdWindow;
        HRESULT hr = D3D_OK;
        if (activeMode == MMD_RENDERER_VULKAN) {
            vk.present(src, dst, win, vkWindowBlit);
            if (src && (src->right > (LONG)pp.BackBufferWidth ||
                        src->bottom > (LONG)pp.BackBufferHeight)) {
                UINT nw = std::min(4096u, std::max(pp.BackBufferWidth, (UINT)src->right));
                UINT nh = std::min(4096u, std::max(pp.BackBufferHeight, (UINT)src->bottom));
                if (nw > pp.BackBufferWidth || nh > pp.BackBufferHeight) {
                    pp.BackBufferWidth = nw;
                    pp.BackBufferHeight = nh;
                    if (backBuf)   { backBuf->width = nw;   backBuf->height = nh; }
                    if (defaultDS) { defaultDS->width = nw; defaultDS->height = nh; }
                    if (vk.isReady()) vk.resizeBackBuffer(nw, nh);
                }
            }
        } else if (dxvkDev) {
#ifdef _WIN32
            IDirect3DSurface9 *bb = nullptr;
            if (SUCCEEDED(dxvkDev->GetBackBuffer(0, 0, D3DBACKBUFFER_TYPE_MONO, &bb)) && bb) {
                D3DSURFACE_DESC bd{};
                bb->GetDesc(&bd);
                if (!win32Readback || win32ReadbackW != bd.Width ||
                    win32ReadbackH != bd.Height || win32ReadbackFmt != bd.Format) {
                    if (win32Readback) { win32Readback->Release(); win32Readback = nullptr; }
                    if (SUCCEEDED(dxvkDev->CreateOffscreenPlainSurface(
                            bd.Width, bd.Height, bd.Format, D3DPOOL_SYSTEMMEM,
                            &win32Readback, nullptr)) && win32Readback) {
                        win32ReadbackW = bd.Width;
                        win32ReadbackH = bd.Height;
                        win32ReadbackFmt = bd.Format;
                    }
                }
                if (win32Readback && SUCCEEDED(dxvkDev->GetRenderTargetData(bb, win32Readback))) {
                    D3DLOCKED_RECT lr{};
                    if (SUCCEEDED(win32Readback->LockRect(&lr, nullptr, D3DLOCK_READONLY))) {
                        vkWindowBlit(win, static_cast<const uint8_t *>(lr.pBits),
                                     (int)bd.Width, (int)bd.Height, lr.Pitch,
                                     reinterpret_cast<const int32_t *>(src),
                                     reinterpret_cast<const int32_t *>(dst));
                        win32Readback->UnlockRect();
                    }
                }
                bb->Release();
            }
            hr = D3D_OK;
#else
            HWND nat = win ? reinterpret_cast<HWND>(mmd_native_window(win)) : nullptr;
            hr = dxvkDev->Present(src, dst, nat, dirty);
#endif
        }
        applyPendingModeSwitch();
        return hr;
    }

    HRESULT STDMETHODCALLTYPE GetBackBuffer(UINT, UINT, D3DBACKBUFFER_TYPE, IDirect3DSurface9 **ppOut) override {
        if (!ppOut || !backBuf) return D3DERR_INVALIDCALL;
        backBuf->AddRef();
        *ppOut = backBuf;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetRasterStatus(UINT, D3DRASTER_STATUS *r) override {
        if (r) { r->InVBlank = TRUE; r->ScanLine = 0; } return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetDialogBoxMode(WINBOOL) override { return D3D_OK; }
    void    STDMETHODCALLTYPE SetGammaRamp(UINT, DWORD, const D3DGAMMARAMP *) override {}
    void    STDMETHODCALLTYPE GetGammaRamp(UINT, D3DGAMMARAMP *) override {}

    HRESULT STDMETHODCALLTYPE CreateTexture(UINT w, UINT h, UINT lv, DWORD u, D3DFORMAT fmt,
                                            D3DPOOL p, IDirect3DTexture9 **ppOut, HANDLE *) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        auto *tx = new ProxyTexture(this, w, h, lv, u, fmt, p);
        liveTexs.insert(tx);
        *ppOut = tx;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE CreateVolumeTexture(UINT, UINT, UINT, UINT, DWORD, D3DFORMAT, D3DPOOL, IDirect3DVolumeTexture9 **, HANDLE *) override { return D3DERR_NOTAVAILABLE; }
    HRESULT STDMETHODCALLTYPE CreateCubeTexture(UINT, UINT, DWORD, D3DFORMAT, D3DPOOL, IDirect3DCubeTexture9 **, HANDLE *) override { return D3DERR_NOTAVAILABLE; }

    HRESULT STDMETHODCALLTYPE CreateVertexBuffer(UINT len, DWORD u, DWORD fvf, D3DPOOL p,
                                                 IDirect3DVertexBuffer9 **ppOut, HANDLE *) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        auto *vb = new ProxyVB(this, len, u, fvf, p);
        liveVBs.insert(vb);
        *ppOut = vb;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE CreateIndexBuffer(UINT len, DWORD u, D3DFORMAT fmt, D3DPOOL p,
                                                IDirect3DIndexBuffer9 **ppOut, HANDLE *) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        auto *ib = new ProxyIB(this, len, u, fmt, p);
        liveIBs.insert(ib);
        *ppOut = ib;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE CreateRenderTarget(UINT w, UINT h, D3DFORMAT fmt, D3DMULTISAMPLE_TYPE,
                                                 DWORD, WINBOOL, IDirect3DSurface9 **ppOut, HANDLE *) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        auto *sf = new ProxySurface(this, SurfKind::RenderTarget, w, h, fmt, D3DUSAGE_RENDERTARGET, D3DPOOL_DEFAULT);
        liveSurfs.insert(sf);
        *ppOut = sf;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE CreateDepthStencilSurface(UINT w, UINT h, D3DFORMAT fmt, D3DMULTISAMPLE_TYPE,
                                                        DWORD, WINBOOL, IDirect3DSurface9 **ppOut, HANDLE *) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        auto *sf = new ProxySurface(this, SurfKind::DepthStencil, w, h, fmt, D3DUSAGE_DEPTHSTENCIL, D3DPOOL_DEFAULT);
        liveSurfs.insert(sf);
        *ppOut = sf;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE UpdateSurface(IDirect3DSurface9 *srcI, const RECT *sr,
                                            IDirect3DSurface9 *dstI, const POINT *dp) override {
        auto *src = static_cast<ProxySurface *>(srcI);
        auto *dst = static_cast<ProxySurface *>(dstI);
        if (!src || !dst || src->cpu.empty()) return D3D_OK;
        uint32_t pitch = src->width * bytesPerPixel(src->format);
        if (activeMode == MMD_RENDERER_VULKAN) {
            return vk.updateSurface(dst->ensureVk(), src->cpu.data(),
                                    src->width, src->height, pitch, sr, dp)
                   ? D3D_OK : D3DERR_INVALIDCALL;
        }
        if (dxvkDev) {
            IDirect3DSurface9 *ds = src->ensureDxvk();
            IDirect3DSurface9 *dd = dst->ensureDxvk();
            if (ds && dd) {
                D3DLOCKED_RECT lr;
                if (SUCCEEDED(ds->LockRect(&lr, nullptr, 0))) {
                    for (uint32_t y = 0; y < src->height; y++)
                        std::memcpy(static_cast<uint8_t *>(lr.pBits) + (size_t)y * lr.Pitch,
                                    src->cpu.data() + (size_t)y * pitch, pitch);
                    ds->UnlockRect();
                }
                return dxvkDev->UpdateSurface(ds, sr, dd, dp);
            }
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE UpdateTexture(IDirect3DBaseTexture9 *, IDirect3DBaseTexture9 *) override { return D3D_OK; }

    HRESULT STDMETHODCALLTYPE GetRenderTargetData(IDirect3DSurface9 *srcI, IDirect3DSurface9 *dstI) override {
        auto *src = static_cast<ProxySurface *>(srcI);
        auto *dst = static_cast<ProxySurface *>(dstI);
        if (!src || !dst) return D3DERR_INVALIDCALL;
        if (activeMode == MMD_RENDERER_VULKAN) {
            uint32_t w = 0, h = 0;
            if (!vk.readbackSurface(src->ensureVk(), dst->cpu, w, h)) return D3DERR_INVALIDCALL;
            return D3D_OK;
        }
        if (dxvkDev) {
            IDirect3DSurface9 *ds = src->ensureDxvk();
            IDirect3DSurface9 *dd = dst->ensureDxvk();
            if (!ds || !dd) return D3DERR_INVALIDCALL;
            HRESULT hr = dxvkDev->GetRenderTargetData(ds, dd);
            if (SUCCEEDED(hr)) {
                D3DLOCKED_RECT lr;
                if (SUCCEEDED(dd->LockRect(&lr, nullptr, D3DLOCK_READONLY))) {
                    uint32_t bpp = bytesPerPixel(dst->format);
                    dst->cpu.resize((size_t)dst->width * dst->height * bpp);
                    for (uint32_t y = 0; y < dst->height; y++) {
                        std::memcpy(dst->cpu.data() + (size_t)y * dst->width * bpp,
                                    static_cast<const uint8_t *>(lr.pBits) + (size_t)y * lr.Pitch,
                                    (size_t)dst->width * bpp);
                    }
                    dd->UnlockRect();
                }
            }
            return hr;
        }
        return D3DERR_INVALIDCALL;
    }
    HRESULT STDMETHODCALLTYPE GetFrontBufferData(UINT, IDirect3DSurface9 *) override { return D3D_OK; }

    HRESULT STDMETHODCALLTYPE StretchRect(IDirect3DSurface9 *srcI, const RECT *sr,
                                          IDirect3DSurface9 *dstI, const RECT *dr,
                                          D3DTEXTUREFILTERTYPE flt) override {
        auto *src = static_cast<ProxySurface *>(srcI);
        auto *dst = static_cast<ProxySurface *>(dstI);
        if (!src || !dst) return D3DERR_INVALIDCALL;
        if (activeMode == MMD_RENDERER_VULKAN) {
            return vk.stretchRect(src->ensureVk(), sr, dst->ensureVk(), dr) ? D3D_OK : D3DERR_INVALIDCALL;
        }
        if (dxvkDev) {
            return dxvkDev->StretchRect(src->ensureDxvk(), sr, dst->ensureDxvk(), dr, flt);
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE ColorFill(IDirect3DSurface9 *, const RECT *, D3DCOLOR) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE CreateOffscreenPlainSurface(UINT w, UINT h, D3DFORMAT fmt, D3DPOOL p,
                                                          IDirect3DSurface9 **ppOut, HANDLE *) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        *ppOut = new ProxySurface(this, SurfKind::OffscreenPlain, w, h, fmt, 0, p);
        return D3D_OK;
    }

    HRESULT STDMETHODCALLTYPE SetRenderTarget(DWORD idx, IDirect3DSurface9 *surfI) override {
        if (idx != 0) return D3D_OK;
        auto *s = static_cast<ProxySurface *>(surfI);
        if (s) s->AddRef();
        if (curRT) curRT->Release();
        curRT = s;
        if (s) {
            state.viewport = {0, 0, s->width, s->height, 0.0f, 1.0f};
        }
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty) {
            return dxvkDev->SetRenderTarget(0, s ? s->ensureDxvk() : nullptr);
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetRenderTarget(DWORD idx, IDirect3DSurface9 **ppOut) override {
        if (idx != 0 || !ppOut) return D3DERR_INVALIDCALL;
        if (curRT) curRT->AddRef();
        *ppOut = curRT;
        return curRT ? D3D_OK : D3DERR_NOTFOUND;
    }
    HRESULT STDMETHODCALLTYPE SetDepthStencilSurface(IDirect3DSurface9 *surfI) override {
        auto *s = static_cast<ProxySurface *>(surfI);
        if (s) s->AddRef();
        if (curDS) curDS->Release();
        curDS = s;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty) {
            return dxvkDev->SetDepthStencilSurface(s ? s->ensureDxvk() : nullptr);
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetDepthStencilSurface(IDirect3DSurface9 **ppOut) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        if (curDS) curDS->AddRef();
        *ppOut = curDS;
        return curDS ? D3D_OK : D3DERR_NOTFOUND;
    }

    HRESULT STDMETHODCALLTYPE BeginScene() override {
        applyPendingModeSwitch();
        inScene = true;
        if (activeMode == MMD_RENDERER_VULKAN) {
            vk.beginScene();
            return D3D_OK;
        }
        if (dxvkDev) {
            if (dxvkStateDirty) replayAllStateToDxvk();
            return dxvkDev->BeginScene();
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE EndScene() override {
        inScene = false;
        if (activeMode == MMD_RENDERER_VULKAN) {
            vk.endScene();
            return D3D_OK;
        }
        if (dxvkDev) return dxvkDev->EndScene();
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE Clear(DWORD cnt, const D3DRECT *rects, DWORD flags,
                                    D3DCOLOR col, float z, DWORD st) override {
        if (activeMode == MMD_RENDERER_VULKAN) {
            syncVkDrawBindings();
            vk.clear(state, cnt, rects, flags, col, z, st);
            return D3D_OK;
        }
        if (dxvkDev) {
            if (dxvkStateDirty) replayAllStateToDxvk();
            return dxvkDev->Clear(cnt, rects, flags, col, z, st);
        }
        return D3D_OK;
    }

    HRESULT STDMETHODCALLTYPE SetTransform(D3DTRANSFORMSTATETYPE st, const D3DMATRIX *m) override {
        if (!m) return D3DERR_INVALIDCALL;
        if (st == D3DTS_WORLD)      std::memcpy(state.matWorld, m, 64);
        else if (st == D3DTS_VIEW)  std::memcpy(state.matView,  m, 64);
        else if (st == D3DTS_PROJECTION) std::memcpy(state.matProj, m, 64);
        else if (st >= D3DTS_TEXTURE0 && st <= D3DTS_TEXTURE3)
            std::memcpy(state.matTex[st - D3DTS_TEXTURE0], m, 64);
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetTransform(st, m);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetTransform(D3DTRANSFORMSTATETYPE st, D3DMATRIX *m) override {
        if (!m) return D3DERR_INVALIDCALL;
        if (st == D3DTS_WORLD)      std::memcpy(m, state.matWorld, 64);
        else if (st == D3DTS_VIEW)  std::memcpy(m, state.matView,  64);
        else if (st == D3DTS_PROJECTION) std::memcpy(m, state.matProj, 64);
        else if (st >= D3DTS_TEXTURE0 && st <= D3DTS_TEXTURE3)
            std::memcpy(m, state.matTex[st - D3DTS_TEXTURE0], 64);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE MultiplyTransform(D3DTRANSFORMSTATETYPE st, const D3DMATRIX *m) override {
        return SetTransform(st, m);
    }
    HRESULT STDMETHODCALLTYPE SetViewport(const D3DVIEWPORT9 *vp) override {
        if (!vp) return D3DERR_INVALIDCALL;
        state.viewport = *vp;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetViewport(vp);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetViewport(D3DVIEWPORT9 *vp) override {
        if (!vp) return D3DERR_INVALIDCALL;
        *vp = state.viewport;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetMaterial(const D3DMATERIAL9 *mat) override {
        if (!mat) return D3DERR_INVALIDCALL;
        state.material = *mat;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetMaterial(mat);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetMaterial(D3DMATERIAL9 *mat) override {
        if (!mat) return D3DERR_INVALIDCALL;
        *mat = state.material;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetLight(DWORD idx, const D3DLIGHT9 *l) override {
        if (idx < 8 && l) state.lights[idx] = *l;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetLight(idx, l);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetLight(DWORD idx, D3DLIGHT9 *l) override {
        if (idx < 8 && l) *l = state.lights[idx];
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE LightEnable(DWORD idx, WINBOOL en) override {
        if (idx < 8) state.lightEnabled[idx] = (en != 0);
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->LightEnable(idx, en);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetLightEnable(DWORD idx, WINBOOL *en) override {
        if (idx < 8 && en) *en = state.lightEnabled[idx] ? TRUE : FALSE;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetClipPlane(DWORD, const float *) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetClipPlane(DWORD, float *) override { return D3D_OK; }

    HRESULT STDMETHODCALLTYPE SetRenderState(D3DRENDERSTATETYPE r, DWORD v) override {
        if ((uint32_t)r < 256) state.rs[r] = v;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetRenderState(r, v);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetRenderState(D3DRENDERSTATETYPE r, DWORD *v) override {
        if (v) *v = ((uint32_t)r < 256) ? state.rs[r] : 0;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE CreateStateBlock(D3DSTATEBLOCKTYPE t, IDirect3DStateBlock9 **ppOut) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        *ppOut = new ProxyStateBlock(this, t);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE BeginStateBlock() override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE EndStateBlock(IDirect3DStateBlock9 **ppOut) override {
        return CreateStateBlock(D3DSBT_ALL, ppOut);
    }
    HRESULT STDMETHODCALLTYPE SetClipStatus(const D3DCLIPSTATUS9 *) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetClipStatus(D3DCLIPSTATUS9 *) override { return D3D_OK; }

    HRESULT STDMETHODCALLTYPE GetTexture(DWORD stage, IDirect3DBaseTexture9 **ppOut) override {
        if (stage >= 8 || !ppOut) return D3DERR_INVALIDCALL;
        if (curTex[stage]) curTex[stage]->AddRef();
        *ppOut = curTex[stage];
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetTexture(DWORD stage, IDirect3DBaseTexture9 *texI) override {
        if (stage >= 8) return D3D_OK;
        auto *t = static_cast<ProxyTexture *>(texI);
        if (t) t->AddRef();
        if (curTex[stage]) curTex[stage]->Release();
        curTex[stage] = t;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetTexture(stage, t ? t->ensureDxvk() : nullptr);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetTextureStageState(DWORD s, D3DTEXTURESTAGESTATETYPE t, DWORD *v) override {
        if (v) *v = (s < 8 && (uint32_t)t < 33) ? state.tss[s][t] : 0;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetTextureStageState(DWORD s, D3DTEXTURESTAGESTATETYPE t, DWORD v) override {
        if (s < 8 && (uint32_t)t < 33) state.tss[s][t] = v;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetTextureStageState(s, t, v);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetSamplerState(DWORD s, D3DSAMPLERSTATETYPE t, DWORD *v) override {
        if (v) *v = (s < 16 && (uint32_t)t < 16) ? state.samp[s][t] : 0;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetSamplerState(DWORD s, D3DSAMPLERSTATETYPE t, DWORD v) override {
        if (s < 16 && (uint32_t)t < 16) state.samp[s][t] = v;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetSamplerState(s, t, v);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE ValidateDevice(DWORD *p) override { if (p) *p = 1; return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetPaletteEntries(UINT, const PALETTEENTRY *) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPaletteEntries(UINT, PALETTEENTRY *) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetCurrentTexturePalette(UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetCurrentTexturePalette(UINT *p) override { if (p) *p = 0; return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetScissorRect(const RECT *r) override {
        if (r) state.scissorRect = *r;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetScissorRect(r);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetScissorRect(RECT *r) override { if (r) *r = state.scissorRect; return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetSoftwareVertexProcessing(WINBOOL) override { return D3D_OK; }
    WINBOOL STDMETHODCALLTYPE GetSoftwareVertexProcessing() override { return FALSE; }
    HRESULT STDMETHODCALLTYPE SetNPatchMode(float) override { return D3D_OK; }
    float   STDMETHODCALLTYPE GetNPatchMode() override { return 0.0f; }

    HRESULT STDMETHODCALLTYPE DrawPrimitive(D3DPRIMITIVETYPE pt, UINT startV, UINT primCnt) override {
        if (activeMode == MMD_RENDERER_VULKAN) {
            if (!curVB[0]) return D3D_OK;
            syncVkDrawBindings();
            uint32_t stride = curVBStride[0];
            uint32_t vOffVerts = (stride > 0 && (curVBOff[0] % stride) == 0) ? (curVBOff[0] / stride) : UINT32_MAX;
            VkBufHandle *cvb = (vOffVerts != UINT32_MAX) ? curVB[0]->ensureVk(state.fvf, stride) : nullptr;
            const uint8_t *base = curVB[0]->cpu.data() + curVBOff[0];
            uint32_t avail = (curVBOff[0] < curVB[0]->length) ? (curVB[0]->length - curVBOff[0]) : 0;
            vk.drawPrimitive(state, pt, cvb, (vOffVerts != UINT32_MAX) ? vOffVerts : 0u,
                             base, avail, stride, startV, primCnt);
            return D3D_OK;
        }
        if (dxvkDev) {
            syncDxvkDrawBindings();
            return dxvkDev->DrawPrimitive(pt, startV, primCnt);
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE DrawIndexedPrimitive(D3DPRIMITIVETYPE pt, INT baseV, UINT minVI,
                                                   UINT numV, UINT startI, UINT primCnt) override {
        if (activeMode == MMD_RENDERER_VULKAN) {
            if (!curVB[0] || !curIB) return D3D_OK;
            syncVkDrawBindings();
            uint32_t stride = curVBStride[0];
            uint32_t vOffVerts = (stride > 0 && (curVBOff[0] % stride) == 0) ? (curVBOff[0] / stride) : UINT32_MAX;
            VkBufHandle *cvb = (vOffVerts != UINT32_MAX) ? curVB[0]->ensureVk(state.fvf, stride) : nullptr;
            VkBufHandle *cib = curIB->ensureVk();
            const uint8_t *base = curVB[0]->cpu.data() + curVBOff[0];
            uint32_t avail = (curVBOff[0] < curVB[0]->length) ? (curVB[0]->length - curVBOff[0]) : 0;
            vk.drawIndexedPrimitive(state, pt, cvb, (vOffVerts != UINT32_MAX) ? vOffVerts : 0u, cib,
                                    base, avail, stride,
                                    curIB->cpu.data(), curIB->length, curIB->format,
                                    baseV, minVI, numV, startI, primCnt);
            return D3D_OK;
        }
        if (dxvkDev) {
            syncDxvkDrawBindings();
            return dxvkDev->DrawIndexedPrimitive(pt, baseV, minVI, numV, startI, primCnt);
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE DrawPrimitiveUP(D3DPRIMITIVETYPE pt, UINT primCnt,
                                              const void *data, UINT stride) override {
        if (activeMode == MMD_RENDERER_VULKAN) {
            syncVkDrawBindings();
            uint32_t vc = (pt == D3DPT_TRIANGLELIST) ? primCnt * 3 : (primCnt + 2);
            vk.drawPrimitive(state, pt, nullptr, 0, data, vc * stride, stride, 0, primCnt);
            return D3D_OK;
        }
        if (dxvkDev) {
            syncDxvkDrawBindings();
            return dxvkDev->DrawPrimitiveUP(pt, primCnt, data, stride);
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE DrawIndexedPrimitiveUP(D3DPRIMITIVETYPE pt, UINT minVI, UINT numV,
                                                     UINT primCnt, const void *ibData, D3DFORMAT ibFmt,
                                                     const void *vbData, UINT stride) override {
        if (activeMode == MMD_RENDERER_VULKAN) {
            syncVkDrawBindings();
            uint32_t ic = (pt == D3DPT_TRIANGLELIST) ? primCnt * 3 : (primCnt + 2);
            uint32_t isz = (ibFmt == D3DFMT_INDEX32) ? 4u : 2u;
            vk.drawIndexedPrimitive(state, pt, nullptr, 0, nullptr,
                                    vbData, (minVI + numV) * stride, stride,
                                    ibData, ic * isz, ibFmt, 0, minVI, numV, 0, primCnt);
            return D3D_OK;
        }
        if (dxvkDev) {
            syncDxvkDrawBindings();
            return dxvkDev->DrawIndexedPrimitiveUP(pt, minVI, numV, primCnt, ibData, ibFmt, vbData, stride);
        }
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE ProcessVertices(UINT, UINT, UINT, IDirect3DVertexBuffer9 *, IDirect3DVertexDeclaration9 *, DWORD) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE CreateVertexDeclaration(const D3DVERTEXELEMENT9 *, IDirect3DVertexDeclaration9 **) override { return D3DERR_NOTAVAILABLE; }
    HRESULT STDMETHODCALLTYPE SetVertexDeclaration(IDirect3DVertexDeclaration9 *) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetVertexDeclaration(IDirect3DVertexDeclaration9 **p) override { if (p) *p = nullptr; return D3D_OK; }

    HRESULT STDMETHODCALLTYPE SetFVF(DWORD f) override {
        state.fvf = f;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetFVF(f);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetFVF(DWORD *f) override { if (f) *f = state.fvf; return D3D_OK; }

    HRESULT STDMETHODCALLTYPE CreateVertexShader(const DWORD *bc, IDirect3DVertexShader9 **ppOut) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        *ppOut = new ProxyVS(this, bc);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetVertexShader(IDirect3DVertexShader9 *vsI) override {
        auto *vs = static_cast<ProxyVS *>(vsI);
        if (vs) vs->AddRef();
        if (curVS) curVS->Release();
        curVS = vs;
        state.hasCustomVS = (vs != nullptr);
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetVertexShader(vs ? vs->ensureDxvk() : nullptr);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetVertexShader(IDirect3DVertexShader9 **ppOut) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        if (curVS) curVS->AddRef();
        *ppOut = curVS;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetVertexShaderConstantF(UINT reg, const float *data, UINT cnt) override {
        if (data && reg < 256) {
            UINT n = std::min(cnt, 256u - reg);
            std::memcpy(&vsConst[reg][0], data, n * 16);
        }
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetVertexShaderConstantF(reg, data, cnt);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetVertexShaderConstantF(UINT reg, float *data, UINT cnt) override {
        if (data && reg < 256) std::memcpy(data, &vsConst[reg][0], std::min(cnt, 256u - reg) * 16);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetVertexShaderConstantI(UINT, const int *, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetVertexShaderConstantI(UINT, int *, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetVertexShaderConstantB(UINT, const WINBOOL *, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetVertexShaderConstantB(UINT, WINBOOL *, UINT) override { return D3D_OK; }

    HRESULT STDMETHODCALLTYPE SetStreamSource(UINT s, IDirect3DVertexBuffer9 *vbI, UINT off, UINT stride) override {
        if (s >= 4) return D3D_OK;
        auto *vb = static_cast<ProxyVB *>(vbI);
        if (vb) vb->AddRef();
        if (curVB[s]) curVB[s]->Release();
        curVB[s] = vb;
        curVBOff[s] = off;
        curVBStride[s] = stride;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetStreamSource(s, vb ? vb->ensureDxvk() : nullptr, off, stride);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetStreamSource(UINT s, IDirect3DVertexBuffer9 **ppOut, UINT *off, UINT *stride) override {
        if (s >= 4) return D3DERR_INVALIDCALL;
        if (ppOut) { if (curVB[s]) curVB[s]->AddRef(); *ppOut = curVB[s]; }
        if (off) *off = curVBOff[s];
        if (stride) *stride = curVBStride[s];
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetStreamSourceFreq(UINT, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetStreamSourceFreq(UINT, UINT *d) override { if (d) *d = 1; return D3D_OK; }

    HRESULT STDMETHODCALLTYPE SetIndices(IDirect3DIndexBuffer9 *ibI) override {
        auto *ib = static_cast<ProxyIB *>(ibI);
        if (ib) ib->AddRef();
        if (curIB) curIB->Release();
        curIB = ib;
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetIndices(ib ? ib->ensureDxvk() : nullptr);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetIndices(IDirect3DIndexBuffer9 **ppOut) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        if (curIB) curIB->AddRef();
        *ppOut = curIB;
        return D3D_OK;
    }

    HRESULT STDMETHODCALLTYPE CreatePixelShader(const DWORD *bc, IDirect3DPixelShader9 **ppOut) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        *ppOut = new ProxyPS(this, bc);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetPixelShader(IDirect3DPixelShader9 *psI) override {
        auto *ps = static_cast<ProxyPS *>(psI);
        if (ps) ps->AddRef();
        if (curPS) curPS->Release();
        curPS = ps;
        state.hasCustomPS = (ps != nullptr);
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetPixelShader(ps ? ps->ensureDxvk() : nullptr);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetPixelShader(IDirect3DPixelShader9 **ppOut) override {
        if (!ppOut) return D3DERR_INVALIDCALL;
        if (curPS) curPS->AddRef();
        *ppOut = curPS;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetPixelShaderConstantF(UINT reg, const float *data, UINT cnt) override {
        if (data && reg < 224) {
            UINT n = std::min(cnt, 224u - reg);
            std::memcpy(&psConst[reg][0], data, n * 16);
        }
        if (activeMode == MMD_RENDERER_DXVK && dxvkDev && !dxvkStateDirty)
            return dxvkDev->SetPixelShaderConstantF(reg, data, cnt);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetPixelShaderConstantF(UINT reg, float *data, UINT cnt) override {
        if (data && reg < 224) std::memcpy(data, &psConst[reg][0], std::min(cnt, 224u - reg) * 16);
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE SetPixelShaderConstantI(UINT, const int *, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPixelShaderConstantI(UINT, int *, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE SetPixelShaderConstantB(UINT, const WINBOOL *, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetPixelShaderConstantB(UINT, WINBOOL *, UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE DrawRectPatch(UINT, const float *, const D3DRECTPATCH_INFO *) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE DrawTriPatch(UINT, const float *, const D3DTRIPATCH_INFO *) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE DeletePatch(UINT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE CreateQuery(D3DQUERYTYPE, IDirect3DQuery9 **) override { return D3DERR_NOTAVAILABLE; }
};

static void fillStandardCaps(D3DCAPS9 *c) {
    std::memset(c, 0, sizeof(*c));
    c->DeviceType = D3DDEVTYPE_HAL;
    c->AdapterOrdinal = 0;
    c->Caps = D3DCAPS_READ_SCANLINE;
    c->Caps2 = D3DCAPS2_DYNAMICTEXTURES | D3DCAPS2_CANAUTOGENMIPMAP;
    c->DevCaps = D3DDEVCAPS_HWTRANSFORMANDLIGHT | D3DDEVCAPS_DRAWPRIMTLVERTEX |
                 D3DDEVCAPS_DRAWPRIMITIVES2 | D3DDEVCAPS_DRAWPRIMITIVES2EX |
                 D3DDEVCAPS_PUREDEVICE | D3DDEVCAPS_TEXTUREVIDEOMEMORY;
    c->PrimitiveMiscCaps = D3DPMISCCAPS_CULLNONE | D3DPMISCCAPS_CULLCW | D3DPMISCCAPS_CULLCCW |
                           D3DPMISCCAPS_COLORWRITEENABLE | D3DPMISCCAPS_BLENDOP;
    c->RasterCaps = D3DPRASTERCAPS_ZTEST | D3DPRASTERCAPS_FOGVERTEX | D3DPRASTERCAPS_MIPMAPLODBIAS;
    c->ZCmpCaps = 0xFF;
    c->SrcBlendCaps = 0x1FFF;
    c->DestBlendCaps = 0x1FFF;
    c->AlphaCmpCaps = 0xFF;
    c->ShadeCaps = D3DPSHADECAPS_COLORGOURAUDRGB | D3DPSHADECAPS_SPECULARGOURAUDRGB | D3DPSHADECAPS_ALPHAGOURAUDBLEND;
    c->TextureCaps = D3DPTEXTURECAPS_ALPHA | D3DPTEXTURECAPS_PERSPECTIVE | D3DPTEXTURECAPS_MIPMAP;
    c->TextureFilterCaps = 0x03030700;
    c->TextureAddressCaps = D3DPTADDRESSCAPS_WRAP | D3DPTADDRESSCAPS_MIRROR | D3DPTADDRESSCAPS_CLAMP | D3DPTADDRESSCAPS_BORDER | D3DPTADDRESSCAPS_INDEPENDENTUV;
    c->MaxTextureWidth = 8192;
    c->MaxTextureHeight = 8192;
    c->MaxTextureRepeat = 8192;
    c->MaxTextureAspectRatio = 8192;
    c->MaxAnisotropy = 16;
    c->StencilCaps = 0x1FF;
    c->TextureOpCaps = 0x03FFFFFF;
    c->MaxTextureBlendStages = 8;
    c->MaxSimultaneousTextures = 8;
    c->VertexProcessingCaps = D3DVTXPCAPS_TEXGEN | D3DVTXPCAPS_MATERIALSOURCE7 | D3DVTXPCAPS_DIRECTIONALLIGHTS | D3DVTXPCAPS_LOCALVIEWER;
    c->MaxActiveLights = 8;
    c->MaxUserClipPlanes = 6;
    c->MaxVertexBlendMatrices = 4;
    c->MaxPrimitiveCount = 0x00FFFFFF;
    c->MaxVertexIndex = 0x00FFFFFF;
    c->MaxStreams = 16;
    c->MaxStreamStride = 256;
    c->VertexShaderVersion = D3DVS_VERSION(3, 0);
    c->MaxVertexShaderConst = 256;
    c->PixelShaderVersion = D3DPS_VERSION(3, 0);
    c->PixelShader1xMaxValue = 65504.0f;
    c->MaxVShaderInstructionsExecuted = 65535;
    c->MaxPShaderInstructionsExecuted = 65535;
    c->NumSimultaneousRTs = 4;
}

class ProxyD3D9 final : public IDirect3D9 {
public:
    ULONG refs = 1;
    UINT sdkVersion;
    explicit ProxyD3D9(UINT sdk) : sdkVersion(sdk) { initDefaultRendererMode(); }

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID, void **ppv) override {
        if (!ppv) return E_POINTER; *ppv = this; AddRef(); return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override { ULONG r = --refs; if (!r) delete this; return r; }
    HRESULT STDMETHODCALLTYPE RegisterSoftwareDevice(void *) override { return D3D_OK; }
    UINT    STDMETHODCALLTYPE GetAdapterCount() override { return 1; }
    HRESULT STDMETHODCALLTYPE GetAdapterIdentifier(UINT, DWORD, D3DADAPTER_IDENTIFIER9 *id) override {
        if (!id) return D3DERR_INVALIDCALL;
        std::memset(id, 0, sizeof(*id));
        std::snprintf(id->Driver, sizeof(id->Driver), "mmd_vulkan");
        std::snprintf(id->Description, sizeof(id->Description), "MMD Native Vulkan / DXVK");
        return D3D_OK;
    }
    UINT    STDMETHODCALLTYPE GetAdapterModeCount(UINT, D3DFORMAT) override { return 1; }
    HRESULT STDMETHODCALLTYPE EnumAdapterModes(UINT, D3DFORMAT fmt, UINT idx, D3DDISPLAYMODE *m) override {
        if (idx != 0 || !m) return D3DERR_INVALIDCALL;
        queryDisplaySize(m->Width, m->Height);
        m->RefreshRate = 60; m->Format = fmt;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE GetAdapterDisplayMode(UINT, D3DDISPLAYMODE *m) override {
        if (!m) return D3DERR_INVALIDCALL;
        queryDisplaySize(m->Width, m->Height);
        m->RefreshRate = 60; m->Format = D3DFMT_X8R8G8B8;
        return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE CheckDeviceType(UINT, D3DDEVTYPE, D3DFORMAT, D3DFORMAT, WINBOOL) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE CheckDeviceFormat(UINT, D3DDEVTYPE, D3DFORMAT, DWORD, D3DRESOURCETYPE, D3DFORMAT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE CheckDeviceMultiSampleType(UINT, D3DDEVTYPE, D3DFORMAT, WINBOOL, D3DMULTISAMPLE_TYPE ms, DWORD *q) override {
        if (q) *q = 1;
        return (ms == D3DMULTISAMPLE_NONE) ? D3D_OK : D3DERR_NOTAVAILABLE;
    }
    HRESULT STDMETHODCALLTYPE CheckDepthStencilMatch(UINT, D3DDEVTYPE, D3DFORMAT, D3DFORMAT, D3DFORMAT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE CheckDeviceFormatConversion(UINT, D3DDEVTYPE, D3DFORMAT, D3DFORMAT) override { return D3D_OK; }
    HRESULT STDMETHODCALLTYPE GetDeviceCaps(UINT, D3DDEVTYPE, D3DCAPS9 *c) override {
        if (!c) return D3DERR_INVALIDCALL;
        fillStandardCaps(c);
        return D3D_OK;
    }
    HMONITOR STDMETHODCALLTYPE GetAdapterMonitor(UINT) override { return nullptr; }
    HRESULT STDMETHODCALLTYPE CreateDevice(UINT adapter, D3DDEVTYPE type, HWND win, DWORD flags,
                                           D3DPRESENT_PARAMETERS *pp, IDirect3DDevice9 **outDev) override {
        if (!pp || !outDev) return D3DERR_INVALIDCALL;
        auto *dev = new ProxyDevice(this, adapter, type, reinterpret_cast<void *>(win), flags, *pp);
        if (!dev->initActiveBackend()) {
            dev->Release();
            return D3DERR_NOTAVAILABLE;
        }
        *outDev = dev;
        return D3D_OK;
    }
};

HRESULT ProxyVB::GetDevice(IDirect3DDevice9 **pp) { if (!pp) return D3DERR_INVALIDCALL; dev->AddRef(); *pp = dev; return D3D_OK; }
HRESULT ProxyIB::GetDevice(IDirect3DDevice9 **pp) { if (!pp) return D3DERR_INVALIDCALL; dev->AddRef(); *pp = dev; return D3D_OK; }
HRESULT ProxySurface::GetDevice(IDirect3DDevice9 **pp) { if (!pp) return D3DERR_INVALIDCALL; dev->AddRef(); *pp = dev; return D3D_OK; }
HRESULT ProxyTexture::GetDevice(IDirect3DDevice9 **pp) { if (!pp) return D3DERR_INVALIDCALL; dev->AddRef(); *pp = dev; return D3D_OK; }
HRESULT ProxyVS::GetDevice(IDirect3DDevice9 **pp) { if (!pp) return D3DERR_INVALIDCALL; dev->AddRef(); *pp = dev; return D3D_OK; }
HRESULT ProxyPS::GetDevice(IDirect3DDevice9 **pp) { if (!pp) return D3DERR_INVALIDCALL; dev->AddRef(); *pp = dev; return D3D_OK; }
HRESULT ProxyStateBlock::GetDevice(IDirect3DDevice9 **pp) { if (!pp) return D3DERR_INVALIDCALL; dev->AddRef(); *pp = dev; return D3D_OK; }
HRESULT ProxyDevice::GetDirect3D(IDirect3D9 **ppOut) { if (!ppOut) return D3DERR_INVALIDCALL; d3d9->AddRef(); *ppOut = d3d9; return D3D_OK; }
HRESULT ProxyDevice::GetDeviceCaps(D3DCAPS9 *c) { if (!c) return D3DERR_INVALIDCALL; fillStandardCaps(c); return D3D_OK; }

ProxyVB::~ProxyVB() {
    if (dev && !dev->destroying) dev->liveVBs.erase(this);
    if (vkBuf) dev->vk.destroyBuffer(vkBuf);
    if (dxvk) dxvk->Release();
}

VkBufHandle *ProxyVB::ensureVk(uint32_t activeFvf, uint32_t stride) {
    if (!dev->vk.isReady() || stride == 0 || length == 0) return nullptr;
    uint32_t useFvf = activeFvf ? activeFvf : fvf;
    if (!vkBuf || vkVer != cpuVer || vkFvf != useFvf || vkStride != stride) {
        vkBuf = dev->vk.uploadVertexBuffer(vkBuf, useFvf, cpu.data(), length, stride);
        if (vkBuf) {
            vkVer = cpuVer;
            vkFvf = useFvf;
            vkStride = stride;
        }
    }
    return vkBuf;
}

IDirect3DVertexBuffer9 *ProxyVB::ensureDxvk() {
    if (!dev->dxvkDev) return nullptr;
    if (!dxvk) {
        D3DPOOL dp = (usage & D3DUSAGE_DYNAMIC) ? D3DPOOL_DEFAULT : D3DPOOL_MANAGED;
        if (FAILED(dev->dxvkDev->CreateVertexBuffer(length, usage, fvf, dp, &dxvk, nullptr)))
            return nullptr;
        dxvkVer = 0;
    }
    if (dxvkVer != cpuVer) {
        void *p = nullptr;
        if (SUCCEEDED(dxvk->Lock(0, length, &p, 0))) {
            std::memcpy(p, cpu.data(), length);
            dxvk->Unlock();
            dxvkVer = cpuVer;
        }
    }
    return dxvk;
}

ProxyIB::~ProxyIB() {
    if (dev && !dev->destroying) dev->liveIBs.erase(this);
    if (vkBuf) dev->vk.destroyBuffer(vkBuf);
    if (dxvk) dxvk->Release();
}

VkBufHandle *ProxyIB::ensureVk() {
    if (!dev->vk.isReady() || length == 0) return nullptr;
    if (!vkBuf || vkVer != cpuVer) {
        vkBuf = dev->vk.uploadIndexBuffer(vkBuf, cpu.data(), length);
        if (vkBuf) vkVer = cpuVer;
    }
    return vkBuf;
}

IDirect3DIndexBuffer9 *ProxyIB::ensureDxvk() {
    if (!dev->dxvkDev) return nullptr;
    if (!dxvk) {
        D3DPOOL dp = (usage & D3DUSAGE_DYNAMIC) ? D3DPOOL_DEFAULT : D3DPOOL_MANAGED;
        if (FAILED(dev->dxvkDev->CreateIndexBuffer(length, usage, format, dp, &dxvk, nullptr)))
            return nullptr;
        dxvkVer = 0;
    }
    if (dxvkVer != cpuVer) {
        void *p = nullptr;
        if (SUCCEEDED(dxvk->Lock(0, length, &p, 0))) {
            std::memcpy(p, cpu.data(), length);
            dxvk->Unlock();
            dxvkVer = cpuVer;
        }
    }
    return dxvk;
}

IDirect3DVertexShader9 *ProxyVS::ensureDxvk() {
    if (!dev->dxvkDev || code.empty()) return nullptr;
    if (!dxvk) dev->dxvkDev->CreateVertexShader(code.data(), &dxvk);
    return dxvk;
}

IDirect3DPixelShader9 *ProxyPS::ensureDxvk() {
    if (!dev->dxvkDev || code.empty()) return nullptr;
    if (!dxvk) dev->dxvkDev->CreatePixelShader(code.data(), &dxvk);
    return dxvk;
}

ProxySurface::~ProxySurface() {
    if (dev && !dev->destroying) dev->liveSurfs.erase(this);
    if (vkSurf && kind != SurfKind::BackBuffer && kind != SurfKind::DefaultDS && kind != SurfKind::TextureLevel0) {
        dev->vk.destroySurface(vkSurf);
    }
    if (dxvkSurf) dxvkSurf->Release();
}

VkSurfHandle *ProxySurface::ensureVk() {
    if (!dev->vk.isReady()) return nullptr;
    if (kind == SurfKind::BackBuffer) return dev->vk.backBuffer();
    if (kind == SurfKind::DefaultDS)  return dev->vk.defaultDepthStencil();
    if (kind == SurfKind::TextureLevel0 && ownerTex) {
        return dev->vk.textureSurface(ownerTex->ensureVk());
    }
    if (!vkSurf) {
        if (kind == SurfKind::DepthStencil)
            vkSurf = dev->vk.createDepthStencil(width, height, format);
        else if (kind == SurfKind::RenderTarget)
            vkSurf = dev->vk.createRenderTarget(width, height, format);
    }
    return vkSurf;
}

IDirect3DSurface9 *ProxySurface::ensureDxvk() {
    if (!dev->dxvkDev) return nullptr;
    if (kind == SurfKind::BackBuffer) {
        if (!dxvkSurf) dev->dxvkDev->GetBackBuffer(0, 0, D3DBACKBUFFER_TYPE_MONO, &dxvkSurf);
        return dxvkSurf;
    }
    if (kind == SurfKind::DefaultDS) {
        if (!dxvkSurf) dev->dxvkDev->GetDepthStencilSurface(&dxvkSurf);
        return dxvkSurf;
    }
    if (kind == SurfKind::TextureLevel0 && ownerTex) {
        if (!dxvkSurf) {
            IDirect3DTexture9 *t = ownerTex->ensureDxvk();
            if (t) t->GetSurfaceLevel(0, &dxvkSurf);
        }
        return dxvkSurf;
    }
    if (!dxvkSurf) {
        if (kind == SurfKind::RenderTarget)
            dev->dxvkDev->CreateRenderTarget(width, height, format, D3DMULTISAMPLE_NONE, 0, FALSE, &dxvkSurf, nullptr);
        else if (kind == SurfKind::DepthStencil)
            dev->dxvkDev->CreateDepthStencilSurface(width, height, format, D3DMULTISAMPLE_NONE, 0, TRUE, &dxvkSurf, nullptr);
        else if (kind == SurfKind::OffscreenPlain)
            dev->dxvkDev->CreateOffscreenPlainSurface(width, height, format, pool, &dxvkSurf, nullptr);
    }
    return dxvkSurf;
}

HRESULT ProxySurface::LockRect(D3DLOCKED_RECT *lr, const RECT *rect, DWORD flags) {
    if (kind == SurfKind::TextureLevel0 && ownerTex) {
        return ownerTex->LockRect(0, lr, rect, flags);
    }
    if (!lr) return D3DERR_INVALIDCALL;
    uint32_t bpp = bytesPerPixel(format);
    if (cpu.empty()) cpu.resize((size_t)width * height * bpp, 0);
    uint32_t pitch = width * bpp;
    uint32_t ox = rect ? (uint32_t)std::max<LONG>(rect->left, 0) : 0;
    uint32_t oy = rect ? (uint32_t)std::max<LONG>(rect->top,  0) : 0;
    lr->Pitch = (INT)pitch;
    lr->pBits = cpu.data() + (size_t)oy * pitch + (size_t)ox * bpp;
    return D3D_OK;
}

HRESULT ProxySurface::UnlockRect() {
    if (kind == SurfKind::TextureLevel0 && ownerTex) {
        return ownerTex->UnlockRect(0);
    }
    return D3D_OK;
}

HRESULT ProxySurface::GetDC(HDC *phdc) {
    if (!phdc) return D3DERR_INVALIDCALL;
    D3DLOCKED_RECT lr;
    HRESULT hr = LockRect(&lr, nullptr, 0);
    if (FAILED(hr)) return hr;
    void *dc = mmd_gdi_from_pixels(static_cast<unsigned char *>(lr.pBits), (int)width, (int)height, lr.Pitch);
    if (!dc) { UnlockRect(); return E_OUTOFMEMORY; }
    *phdc = reinterpret_cast<HDC>(dc);
    return D3D_OK;
}

HRESULT ProxySurface::ReleaseDC(HDC hdc) {
    if (!hdc) return D3DERR_INVALIDCALL;
    mmd_gdi_flush(reinterpret_cast<void *>(hdc));
    return UnlockRect();
}

ProxyTexture::~ProxyTexture() {
    if (dev && !dev->destroying) dev->liveTexs.erase(this);
    if (surf0) { surf0->ownerTex = nullptr; surf0->Release(); }
    if (vkTex) dev->vk.destroyTexture(vkTex);
    if (dxvkTex) dxvkTex->Release();
}

VkTexHandle *ProxyTexture::ensureVk() {
    if (!dev->vk.isReady()) return nullptr;
    if (!vkTex) {
        vkTex = dev->vk.createTexture(width, height, 1, usage, format);
        vkVer = 0;
    }
    if (vkTex && !(usage & D3DUSAGE_RENDERTARGET) && !cpu.empty() && vkVer != cpuVer) {
        uint32_t bpp = bytesPerPixel(format);
        if (bpp == 4) {
            dev->vk.uploadTexture(vkTex, cpu.data(), width * 4);
        } else {

            std::vector<uint8_t> tmp((size_t)width * height * 4, 255);
            for (size_t i = 0; i < (size_t)width * height; i++) {
                uint8_t v = cpu[i * bpp];
                if (format == D3DFMT_A8) {
                    tmp[i * 4 + 0] = 255; tmp[i * 4 + 1] = 255; tmp[i * 4 + 2] = 255; tmp[i * 4 + 3] = v;
                } else {
                    tmp[i * 4 + 0] = v; tmp[i * 4 + 1] = v; tmp[i * 4 + 2] = v; tmp[i * 4 + 3] = 255;
                }
            }
            dev->vk.uploadTexture(vkTex, tmp.data(), width * 4);
        }
        vkVer = cpuVer;
    }
    return vkTex;
}

IDirect3DTexture9 *ProxyTexture::ensureDxvk() {
    if (!dev->dxvkDev) return nullptr;
    if (!dxvkTex) {
        D3DPOOL dp = (usage & D3DUSAGE_RENDERTARGET) ? D3DPOOL_DEFAULT : D3DPOOL_MANAGED;
        if (FAILED(dev->dxvkDev->CreateTexture(width, height, 1, usage, format, dp, &dxvkTex, nullptr)))
            return nullptr;
        dxvkVer = 0;
    }
    if (dxvkTex && !(usage & D3DUSAGE_RENDERTARGET) && !cpu.empty() && dxvkVer != cpuVer) {
        D3DLOCKED_RECT lr;
        if (SUCCEEDED(dxvkTex->LockRect(0, &lr, nullptr, 0))) {
            uint32_t bpp = bytesPerPixel(format);
            for (uint32_t y = 0; y < height; y++) {
                std::memcpy(static_cast<uint8_t *>(lr.pBits) + (size_t)y * lr.Pitch,
                            cpu.data() + (size_t)y * width * bpp,
                            (size_t)width * bpp);
            }
            dxvkTex->UnlockRect(0);
            dxvkVer = cpuVer;
        }
    }
    return dxvkTex;
}

HRESULT ProxyStateBlock::Capture() {
    std::memcpy(rs,   dev->state.rs,   sizeof(rs));
    std::memcpy(tss,  dev->state.tss,  sizeof(tss));
    std::memcpy(samp, dev->state.samp, sizeof(samp));
    std::memcpy(vsConst, dev->vsConst, sizeof(vsConst));
    std::memcpy(psConst, dev->psConst, sizeof(psConst));
    fvf = dev->state.fvf;
    if (savedVS) savedVS->Release();
    savedVS = dev->curVS;
    if (savedVS) savedVS->AddRef();
    if (savedPS) savedPS->Release();
    savedPS = dev->curPS;
    if (savedPS) savedPS->AddRef();
    return D3D_OK;
}

HRESULT ProxyStateBlock::Apply() {
    static const D3DRENDERSTATETYPE kRS[] = {
        D3DRS_ZENABLE, D3DRS_ZWRITEENABLE, D3DRS_ZFUNC,
        D3DRS_ALPHATESTENABLE, D3DRS_ALPHAREF, D3DRS_ALPHAFUNC,
        D3DRS_ALPHABLENDENABLE, D3DRS_SRCBLEND, D3DRS_DESTBLEND, D3DRS_BLENDOP,
        D3DRS_CULLMODE, D3DRS_LIGHTING, D3DRS_COLORVERTEX, D3DRS_AMBIENT,
        D3DRS_SPECULARENABLE, D3DRS_NORMALIZENORMALS,
        D3DRS_STENCILENABLE, D3DRS_STENCILFAIL, D3DRS_STENCILZFAIL,
        D3DRS_STENCILPASS, D3DRS_STENCILFUNC, D3DRS_STENCILREF,
        D3DRS_STENCILMASK, D3DRS_STENCILWRITEMASK,
        D3DRS_TEXTUREFACTOR, D3DRS_COLORWRITEENABLE, D3DRS_SCISSORTESTENABLE,
    };
    for (D3DRENDERSTATETYPE r : kRS) dev->SetRenderState(r, rs[r]);
    for (int s = 0; s < 3; s++) {
        static const D3DTEXTURESTAGESTATETYPE kTSS[] = {
            D3DTSS_COLOROP, D3DTSS_COLORARG1, D3DTSS_COLORARG2,
            D3DTSS_ALPHAOP, D3DTSS_ALPHAARG1, D3DTSS_ALPHAARG2,
            D3DTSS_TEXCOORDINDEX, D3DTSS_TEXTURETRANSFORMFLAGS,
        };
        for (D3DTEXTURESTAGESTATETYPE t : kTSS) dev->SetTextureStageState(s, t, tss[s][t]);
    }
    for (int s = 0; s < 4; s++) {
        static const D3DSAMPLERSTATETYPE kSAMP[] = {
            D3DSAMP_ADDRESSU, D3DSAMP_ADDRESSV, D3DSAMP_ADDRESSW,
            D3DSAMP_MINFILTER, D3DSAMP_MAGFILTER, D3DSAMP_MIPFILTER,
        };
        for (D3DSAMPLERSTATETYPE sm : kSAMP) dev->SetSamplerState(s, sm, samp[s][sm]);
    }
    dev->SetVertexShader(savedVS);
    dev->SetPixelShader(savedPS);
    if (fvf) dev->SetFVF(fvf);
    return D3D_OK;
}

}

IDirect3D9 *mmd_create_proxy_d3d9(UINT sdkVersion) {
    if (std::getenv("MMD_D3DTRACE")) {
        std::fprintf(stderr, "MMD: Direct3DCreate9(sdk=%u) mode=%s\n",
                     sdkVersion, mmd_renderer_mode_name(mmd_renderer_get_mode()));
    }
    return new ProxyD3D9(sdkVersion);
}

HRESULT mmd_proxy_create_device(IDirect3D9 *d3d9, UINT adapter, D3DDEVTYPE type,
                                void *mmdWindow, DWORD flags,
                                D3DPRESENT_PARAMETERS *pp, IDirect3DDevice9 **outDev) {
    if (!d3d9 || !pp || !outDev) return D3DERR_INVALIDCALL;
    return d3d9->CreateDevice(adapter, type, reinterpret_cast<HWND>(mmdWindow), flags, pp, outDev);
}

HRESULT mmd_proxy_present(IDirect3DDevice9 *dev, const RECT *src, const RECT *dst,
                          void *mmdWindow, const RGNDATA *dirty) {
    if (!dev) return D3DERR_INVALIDCALL;
    return dev->Present(src, dst, reinterpret_cast<HWND>(mmdWindow), dirty);
}

HRESULT mmd_proxy_reset(IDirect3DDevice9 *dev, D3DPRESENT_PARAMETERS *pp) {
    if (!dev || !pp) return D3DERR_INVALIDCALL;
    return dev->Reset(pp);
}

extern "C" {

int mmd_renderer_get_mode(void) {
    initDefaultRendererMode();
    return g_renderer_mode.load();
}

void mmd_renderer_request_mode(int mode) {
    if (mode != MMD_RENDERER_VULKAN && mode != MMD_RENDERER_DXVK) return;
    g_requested_mode.store(mode);
}

const char *mmd_renderer_mode_name(int mode) {
#ifdef _WIN32
    return (mode == MMD_RENDERER_DXVK) ? "DirectX 9 (Native)" : "Vulkan (Native)";
#else
    return (mode == MMD_RENDERER_DXVK) ? "DirectX 9 (DXVK)" : "Vulkan (Native)";
#endif
}

void mmd_d3d9_set_effect_uniforms(void *device, const MmdEffectUniforms *u) {
    if (!device) return;
    auto *pd = static_cast<ProxyDevice *>(device);
    if (u) pd->state.effect = *u;
    else   pd->state.effect.active = 0;
}

}
