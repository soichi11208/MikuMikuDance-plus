#include <SDL.h>
#include <d3d9.h>
#ifndef _WIN32
#include <wsi/native_d3d9.h>
#endif
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <algorithm>
#include <vector>
#include <png.h>
#include <jpeglib.h>
#include "gdi_cairo.h"
#ifdef MMD_VULKAN_BACKEND
#include "d3d9_switcher.h"
#endif
extern "C" void *mmd_native_window(void *);
extern "C" void mmd_repaint_controls(void);
extern "C" int mmd_w16_to_utf8(const unsigned short *w, char *out, int n);
extern "C" {

#define D3DXERR_INVALIDDATA 0x80070057L
HRESULT D3DXSaveSurfaceToFileW(const uint16_t *fileName, int fileFormat,
                               IDirect3DSurface9 *pSurface, const PALETTEENTRY *pPalette,
                               const RECT *pSrcRect)
{
  (void)pPalette;
  if (!fileName || !pSurface) return D3DXERR_INVALIDDATA;
#ifndef _WIN32
  char path[1024];
  if (mmd_w16_to_utf8(fileName, path, (int)sizeof path) < 0) return D3DXERR_INVALIDDATA;
  for (char *p = path; *p; p++) if (*p == '\\') *p = '/';
#endif
  auto openOut = [&]() -> FILE * {
#ifdef _WIN32
    return _wfopen(reinterpret_cast<const wchar_t *>(fileName), L"wb");
#else
    return std::fopen(path, "wb");
#endif
  };
  IDirect3DDevice9 *device = nullptr;
  if (FAILED(pSurface->GetDevice(&device)) || !device) return D3DXERR_INVALIDDATA;
  D3DSURFACE_DESC desc; pSurface->GetDesc(&desc);
  unsigned rx = 0, ry = 0, rw = desc.Width, rh = desc.Height;
  if (pSrcRect && pSrcRect->right > pSrcRect->left && pSrcRect->bottom > pSrcRect->top) {
    if (pSrcRect->left >= 0 && (unsigned)pSrcRect->left < desc.Width) rx = (unsigned)pSrcRect->left;
    if (pSrcRect->top >= 0 && (unsigned)pSrcRect->top < desc.Height) ry = (unsigned)pSrcRect->top;
    rw = std::min<unsigned>(desc.Width - rx, (unsigned)(pSrcRect->right - pSrcRect->left));
    rh = std::min<unsigned>(desc.Height - ry, (unsigned)(pSrcRect->bottom - pSrcRect->top));
  }
  IDirect3DSurface9 *copy = nullptr;
  HRESULT hr = device->CreateOffscreenPlainSurface(desc.Width, desc.Height, desc.Format,
                                                   D3DPOOL_SYSTEMMEM, &copy, nullptr);
  if (SUCCEEDED(hr)) hr = device->GetRenderTargetData(pSurface, copy);
  D3DLOCKED_RECT locked;
  if (SUCCEEDED(hr)) hr = copy->LockRect(&locked, nullptr, D3DLOCK_READONLY);
  bool ok = false;
  if (SUCCEEDED(hr)) {
    if (fileFormat == 3 ) {
      std::vector<unsigned char> pixels(size_t(rw) * rh * 4);
      for (unsigned y = 0; y < rh; y++)
        for (unsigned x = 0; x < rw; x++) {
          auto src = static_cast<unsigned char *>(locked.pBits) + (ry + y) * locked.Pitch + (rx + x) * 4;
          auto dst = pixels.data() + 4 * (y * rw + x);
          std::memcpy(dst, src, 3); dst[3] = 255;
        }
      png_image image = {}; image.version = PNG_IMAGE_VERSION;
      image.width = rw; image.height = rh;
      image.format = PNG_FORMAT_BGRA;
      FILE *f = openOut();
      if (f) {
        ok = png_image_write_to_stdio(&image, f, 0, pixels.data(), 0, nullptr) != 0;
        if (std::fclose(f) != 0) ok = false;
      }
    } else if (fileFormat == 0  || fileFormat == 6 ) {
      FILE *f = openOut();
      if (f) {
        uint32_t w = rw, h = rh;
        uint32_t row = (w * 3 + 3) & ~3u;
        uint32_t imgSize = row * h;
        uint32_t fileSize = 54 + imgSize;
        unsigned char hdr[54] = {0};
        hdr[0] = 'B'; hdr[1] = 'M';
        std::memcpy(hdr + 2, &fileSize, 4);
        { uint32_t v = 54; std::memcpy(hdr + 10, &v, 4); }
        { uint32_t v = 40; std::memcpy(hdr + 14, &v, 4); }
        std::memcpy(hdr + 18, &w, 4);
        std::memcpy(hdr + 22, &h, 4);
        { uint16_t v = 1; std::memcpy(hdr + 26, &v, 2); }
        { uint16_t v = 24; std::memcpy(hdr + 28, &v, 2); }
        std::memcpy(hdr + 34, &imgSize, 4);
        std::fwrite(hdr, 1, 54, f);
        std::vector<unsigned char> line(row);
        for (uint32_t y = h; y-- > 0;) {
          std::memset(line.data(), 0, row);
          for (uint32_t x = 0; x < w; x++) {
            auto src = static_cast<unsigned char *>(locked.pBits) + (ry + y) * locked.Pitch + (rx + x) * 4;

            line[3 * x + 0] = src[0]; line[3 * x + 1] = src[1]; line[3 * x + 2] = src[2];
          }
          std::fwrite(line.data(), 1, row, f);
        }
        ok = std::fclose(f) == 0;
      }
    } else if (fileFormat == 1 ) {
      FILE *f = openOut();
      if (f) {
        std::vector<unsigned char> pixels(size_t(rw) * rh * 3);
        for (unsigned y = 0; y < rh; y++)
          for (unsigned x = 0; x < rw; x++) {
            auto src = static_cast<unsigned char *>(locked.pBits) + (ry + y) * locked.Pitch + (rx + x) * 4;
            auto dst = pixels.data() + 3 * (y * rw + x);
            dst[0] = src[2]; dst[1] = src[1]; dst[2] = src[0];
          }
        jpeg_compress_struct cinfo = {};
        jpeg_error_mgr jerr = {};
        cinfo.err = jpeg_std_error(&jerr);
        jpeg_create_compress(&cinfo);
        jpeg_stdio_dest(&cinfo, f);
        cinfo.image_width = rw;
        cinfo.image_height = rh;
        cinfo.input_components = 3;
        cinfo.in_color_space = JCS_RGB;
        jpeg_set_defaults(&cinfo);
        jpeg_set_quality(&cinfo, 85, TRUE);
        jpeg_start_compress(&cinfo, TRUE);
        std::vector<JSAMPROW> rows(rh);
        for (unsigned y = 0; y < rh; y++)
          rows[y] = pixels.data() + 3 * y * rw;
        while (cinfo.next_scanline < cinfo.image_height)
          jpeg_write_scanlines(&cinfo, rows.data() + cinfo.next_scanline,
                               cinfo.image_height - cinfo.next_scanline);
        jpeg_finish_compress(&cinfo);
        jpeg_destroy_compress(&cinfo);
        ok = std::fclose(f) == 0;
      }
    }
    copy->UnlockRect();
  }
  if (copy) copy->Release();
  if (device) device->Release();
  return ok ? D3D_OK : D3DXERR_INVALIDDATA;
}

void *mmd_d3d9_device_obj;
static unsigned long presented_frames;

static HRESULT native_window_blit(HWND window,const void *pixels,UINT width,
    UINT height,INT pitch,D3DFORMAT format,const RECT *src,const RECT *dst) {
  if (format!=D3DFMT_X8R8G8B8 && format!=D3DFMT_A8R8G8B8) return D3DERR_INVALIDCALL;
  static_assert(sizeof(RECT)==4*sizeof(int32_t),"native RECT width");
  return mmd_gdi_present_pixels(reinterpret_cast<void *>(window),
      static_cast<const unsigned char *>(pixels),width,height,pitch,
      reinterpret_cast<const int32_t *>(src),reinterpret_cast<const int32_t *>(dst))
      ? D3D_OK : D3DERR_INVALIDCALL;
}

static void capture_frame(IDirect3DDevice9 *device)
{
  static bool captured;
  const char *path=std::getenv("MMD_CAPTURE_FRAME");
  if (!path || captured) return;
  const char *after=std::getenv("MMD_CAPTURE_AFTER");
  if (after && presented_frames < std::strtoul(after,nullptr,10)) return;
  IDirect3DSurface9 *back=nullptr,*readback=nullptr,*resolved=nullptr;
  HRESULT hr=device->GetBackBuffer(0,0,D3DBACKBUFFER_TYPE_MONO,&back);
  if (FAILED(hr)) { std::fprintf(stderr,"MMD frame capture GetBackBuffer: %08x\n",unsigned(hr)); return; }
  D3DSURFACE_DESC desc; back->GetDesc(&desc);
  if (desc.MultiSampleType!=D3DMULTISAMPLE_NONE) {
    hr=device->CreateRenderTarget(desc.Width,desc.Height,desc.Format,D3DMULTISAMPLE_NONE,0,FALSE,&resolved,nullptr);
    if (SUCCEEDED(hr)) hr=device->StretchRect(back,nullptr,resolved,nullptr,D3DTEXF_NONE);
  }
  if (SUCCEEDED(hr)) hr=device->CreateOffscreenPlainSurface(desc.Width,desc.Height,desc.Format,D3DPOOL_SYSTEMMEM,&readback,nullptr);
  if (SUCCEEDED(hr)) hr=device->GetRenderTargetData(resolved?resolved:back,readback);
  D3DLOCKED_RECT locked;
  if (SUCCEEDED(hr)) hr=readback->LockRect(&locked,nullptr,D3DLOCK_READONLY);
  if (SUCCEEDED(hr)) {
    std::vector<unsigned char> pixels(size_t(desc.Width)*desc.Height*4);
    for (unsigned y=0;y<desc.Height;y++) for (unsigned x=0;x<desc.Width;x++) {
      auto src=static_cast<unsigned char *>(locked.pBits)+y*locked.Pitch+x*4;
      auto dst=pixels.data()+4*(y*desc.Width+x);
      std::memcpy(dst,src,3); dst[3]=255;
    }
    readback->UnlockRect();
    png_image image={}; image.version=PNG_IMAGE_VERSION; image.width=desc.Width;
    image.height=desc.Height; image.format=PNG_FORMAT_BGRA;
    captured=png_image_write_to_file(&image,path,0,pixels.data(),0,nullptr)!=0;
    if (captured) std::fprintf(stderr,"MMD GPU frame captured: %s (%ux%u)\n",path,desc.Width,desc.Height);
    else std::fprintf(stderr,"MMD frame capture failed: %s\n",image.message);
  }
  if (FAILED(hr)) std::fprintf(stderr,"MMD frame capture readback: %08x\n",unsigned(hr));
  if (readback) readback->Release(); if (resolved) resolved->Release(); back->Release();
}
#ifdef MMD_VULKAN_BACKEND
IDirect3D9 *Direct3DCreate9(UINT sdkVersion) {
  return mmd_create_proxy_d3d9(sdkVersion);
}
#endif

unsigned long mmd_native_presented_frames(void) { return presented_frames; }
int mmd_native_present(void *object,const void *source,const void *destination,
                       void *window,const void *dirty) {
  auto device=static_cast<IDirect3DDevice9 *>(object);
  capture_frame(device);
#ifdef MMD_VULKAN_BACKEND
  HRESULT hr=mmd_proxy_present(device, static_cast<const RECT *>(source),
      static_cast<const RECT *>(destination), window, static_cast<const RGNDATA *>(dirty));
#else
  HWND native=window?reinterpret_cast<HWND>(mmd_native_window(window)):nullptr;
  if (window && !native) return D3DERR_INVALIDCALL;
  HRESULT hr=device->Present(static_cast<const RECT *>(source),
      static_cast<const RECT *>(destination),native,static_cast<const RGNDATA *>(dirty));
#endif
  if (SUCCEEDED(hr)) presented_frames++;
  if (SUCCEEDED(hr)) mmd_repaint_controls();
  if (std::getenv("MMD_D3DTRACE"))
    std::fprintf(stderr,"MMD Present: hr=%08x frames=%lu\n",unsigned(hr),presented_frames);
  return hr;
}
int mmd_native_reset(void *object,void *parameters) {
  auto original=static_cast<D3DPRESENT_PARAMETERS *>(parameters);
#ifdef MMD_VULKAN_BACKEND
  return mmd_proxy_reset(static_cast<IDirect3DDevice9 *>(object), original);
#else
  D3DPRESENT_PARAMETERS native=*original;
  native.hDeviceWindow=reinterpret_cast<HWND>(mmd_native_window(original->hDeviceWindow));
  HRESULT hr=static_cast<IDirect3DDevice9 *>(object)->Reset(&native);
  HWND window=original->hDeviceWindow; *original=native; original->hDeviceWindow=window;
  return hr;
#endif
}
int mmd_native_create_texture(void *object,unsigned width,unsigned height,unsigned levels,
  unsigned usage,unsigned format,unsigned pool,void **out,void **shared) {
  return static_cast<IDirect3DDevice9 *>(object)->CreateTexture(width,height,levels,usage,
      D3DFORMAT(format),D3DPOOL(pool),reinterpret_cast<IDirect3DTexture9 **>(out),shared);
}
int mmd_native_surface_dc(void *object,void **out) {
  if (!object || !out) return D3DERR_INVALIDCALL;
  *out=nullptr;
  auto surface=static_cast<IDirect3DSurface9 *>(object);
  D3DSURFACE_DESC desc; D3DLOCKED_RECT locked;
  HRESULT hr=surface->GetDesc(&desc);
  if (FAILED(hr)) return hr;
  if (desc.Format!=D3DFMT_X8R8G8B8 && desc.Format!=D3DFMT_A8R8G8B8) return D3DERR_INVALIDCALL;
  hr=surface->LockRect(&locked,nullptr,0);
  if (FAILED(hr)) return hr;
  *out=mmd_gdi_from_pixels(static_cast<unsigned char *>(locked.pBits),desc.Width,desc.Height,locked.Pitch);
  if (!*out) { surface->UnlockRect(); return E_OUTOFMEMORY; }
  return D3D_OK;
}
int mmd_native_surface_release_dc(void *object,void *dc) {
  if (!object || !dc) return D3DERR_INVALIDCALL;
  mmd_gdi_flush(dc);
  return static_cast<IDirect3DSurface9 *>(object)->UnlockRect();
}
int mmd_native_vertex_buffer(void *device, unsigned size, unsigned usage,
                             unsigned fvf, unsigned pool, void **out, void **shared) {
  HRESULT hr = static_cast<IDirect3DDevice9 *>(device)->CreateVertexBuffer(
      size,usage,fvf,D3DPOOL(pool),reinterpret_cast<IDirect3DVertexBuffer9 **>(out),shared);
  if (std::getenv("MMD_D3DTRACE"))
    std::fprintf(stderr,"MMD CreateVertexBuffer size=%u hr=%08x out=%p\n",size,unsigned(hr),*out);
  return hr;
}
int mmd_native_index_buffer(void *device, unsigned size, unsigned usage,
                            unsigned format, unsigned pool, void **out, void **shared) {
  HRESULT hr = static_cast<IDirect3DDevice9 *>(device)->CreateIndexBuffer(
      size,usage,D3DFORMAT(format),D3DPOOL(pool),reinterpret_cast<IDirect3DIndexBuffer9 **>(out),shared);
  if (std::getenv("MMD_D3DTRACE"))
    std::fprintf(stderr,"MMD CreateIndexBuffer size=%u hr=%08x out=%p\n",size,unsigned(hr),*out);
  return hr;
}
int mmd_native_create_device(void *self, unsigned adapter, unsigned type,
                            void *window, unsigned flags, void *params, void **out) {
  if (!self || !params || !out) return D3DERR_INVALIDCALL;
  auto pp = static_cast<D3DPRESENT_PARAMETERS *>(params);
#ifdef MMD_VULKAN_BACKEND
  auto d3d = static_cast<IDirect3D9 *>(self);
  void *mmdWin = window ? window : reinterpret_cast<void *>(pp->hDeviceWindow);
  IDirect3DDevice9 *device = nullptr;
  HRESULT hr = mmd_proxy_create_device(d3d, adapter, D3DDEVTYPE(type), mmdWin, flags, pp, &device);
  *out = device;
  mmd_d3d9_device_obj = device;
  return hr;
#else
  D3DPRESENT_PARAMETERS native = *pp;
  HWND handle = window ? reinterpret_cast<HWND>(mmd_native_window(window)) : nullptr;
  HWND originalDeviceWindow = pp->hDeviceWindow;
  native.hDeviceWindow = originalDeviceWindow
      ? reinterpret_cast<HWND>(mmd_native_window(originalDeviceWindow)) : nullptr;
  if ((window && !handle) || (originalDeviceWindow && !native.hDeviceWindow))
    return D3DERR_INVALIDCALL;
  auto d3d = static_cast<IDirect3D9 *>(self);
  D3D9NativeSetWindowBlitCallback(native_window_blit);
  IDirect3DDevice9 *device = nullptr;
  HRESULT hr = d3d->CreateDevice(adapter, D3DDEVTYPE(type), handle, flags, &native, &device);

  *pp = native;
  pp->hDeviceWindow = originalDeviceWindow;
  *out = device;
  mmd_d3d9_device_obj = device;
  std::fprintf(stderr, "MMD DXVK CreateDevice: %08x device=%p size=%ux%u\n",
    unsigned(hr), static_cast<void *>(device), native.BackBufferWidth, native.BackBufferHeight);
  return hr;
#endif
}
}
