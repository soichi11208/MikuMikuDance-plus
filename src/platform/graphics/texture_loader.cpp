#include <d3d9.h>
#include <png.h>
#include <jpeglib.h>
#include <csetjmp>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <vector>
#include <string>
#include <SDL.h>
#include <cstdint>

extern "C" int mmd_w16_to_utf8(const unsigned short *,char *,int);
#ifdef _WIN32
extern "C" FILE *mmd_host_fopen_path(const char *, const char *);
#endif

namespace {
struct JpegErrMgr { jpeg_error_mgr pub; jmp_buf jb; };
void jpegErrExit(j_common_ptr cinfo) {
  auto *e = reinterpret_cast<JpegErrMgr *>(cinfo->err);
  longjmp(e->jb, 1);
}

bool decodeJpegBGRA(const unsigned char *data, UINT size, unsigned &w, unsigned &h,
                    std::vector<unsigned char> &pixels) {
  if (size < 3 || data[0] != 0xff || data[1] != 0xd8) return false;
  jpeg_decompress_struct cinfo = {};
  JpegErrMgr jerr = {};
  cinfo.err = jpeg_std_error(&jerr.pub);
  jerr.pub.error_exit = jpegErrExit;
  if (setjmp(jerr.jb)) { jpeg_destroy_decompress(&cinfo); return false; }
  jpeg_create_decompress(&cinfo);
  jpeg_mem_src(&cinfo, data, size);
  if (jpeg_read_header(&cinfo, TRUE) != JPEG_HEADER_OK) {
    jpeg_destroy_decompress(&cinfo); return false;
  }
  cinfo.out_color_space = JCS_RGB;
  jpeg_start_decompress(&cinfo);
  w = cinfo.output_width; h = cinfo.output_height;
  if (!w || !h || w > 16384 || h > 16384) { jpeg_destroy_decompress(&cinfo); return false; }
  pixels.resize(size_t(w) * h * 4);
  std::vector<unsigned char> row(size_t(w) * 3);
  while (cinfo.output_scanline < h) {
    unsigned y = cinfo.output_scanline;
    JSAMPROW ptr = row.data();
    jpeg_read_scanlines(&cinfo, &ptr, 1);
    unsigned char *dst = pixels.data() + size_t(y) * w * 4;
    for (unsigned x = 0; x < w; x++) {
      dst[4*x+0] = row[3*x+2];
      dst[4*x+1] = row[3*x+1];
      dst[4*x+2] = row[3*x+0];
      dst[4*x+3] = 255;
    }
  }
  jpeg_finish_decompress(&cinfo);
  jpeg_destroy_decompress(&cinfo);
  return true;
}

bool decodeTgaBGRA(const unsigned char *data, UINT size, unsigned &w, unsigned &h,
                   std::vector<unsigned char> &pixels) {
  if (size < 18) return false;
  unsigned idLen = data[0];
  unsigned colorMapType = data[1];
  unsigned imageType = data[2];
  unsigned cmLen = data[5] | (unsigned(data[6]) << 8);
  unsigned cmDepth = data[7];
  w = data[12] | (unsigned(data[13]) << 8);
  h = data[14] | (unsigned(data[15]) << 8);
  unsigned bpp = data[16];
  unsigned desc = data[17];
  if (!w || !h || w > 16384 || h > 16384) return false;
  if (colorMapType > 1) return false;
  bool rle = (imageType == 9 || imageType == 10 || imageType == 11);
  unsigned baseType = rle ? (imageType - 8) : imageType;
  if (baseType != 1 && baseType != 2 && baseType != 3) return false;
  if (bpp != 8 && bpp != 16 && bpp != 24 && bpp != 32) return false;
  size_t cmBytes = colorMapType ? size_t(cmLen) * ((cmDepth + 7) / 8) : 0;
  size_t off = 18 + idLen;
  if (off + cmBytes > size) return false;
  const unsigned char *cm = data + off;
  off += cmBytes;
  unsigned bytesPerPix = bpp / 8;
  size_t total = size_t(w) * h;
  std::vector<unsigned char> raw(total * 4);
  auto readPixel = [&](const unsigned char *p, unsigned char out[4]) {
    if (baseType == 3) {
      out[0] = out[1] = out[2] = p[0];
      out[3] = (bpp == 16) ? p[1] : 255;
    } else if (baseType == 1 && colorMapType && p[0] < cmLen) {
      unsigned cb = (cmDepth + 7) / 8;
      const unsigned char *e = cm + size_t(p[0]) * cb;
      if (cb >= 3) { out[0]=e[0]; out[1]=e[1]; out[2]=e[2]; out[3]=(cb>=4)?e[3]:255; }
      else if (cb == 2) {
        unsigned v = e[0] | (unsigned(e[1]) << 8);
        out[0] = ((v & 0x1f) * 255) / 31;
        out[1] = (((v >> 5) & 0x1f) * 255) / 31;
        out[2] = (((v >> 10) & 0x1f) * 255) / 31;
        out[3] = 255;
      } else { out[0]=out[1]=out[2]=e[0]; out[3]=255; }
    } else if (bpp == 32) {
      out[0]=p[0]; out[1]=p[1]; out[2]=p[2]; out[3]=p[3];
    } else if (bpp == 24) {
      out[0]=p[0]; out[1]=p[1]; out[2]=p[2]; out[3]=255;
    } else if (bpp == 16) {
      unsigned v = p[0] | (unsigned(p[1]) << 8);
      out[0] = ((v & 0x1f) * 255) / 31;
      out[1] = (((v >> 5) & 0x1f) * 255) / 31;
      out[2] = (((v >> 10) & 0x1f) * 255) / 31;
      out[3] = (v & 0x8000) ? 255 : 255;
    } else {
      out[0]=out[1]=out[2]=p[0]; out[3]=255;
    }
  };
  if (!rle) {
    if (off + total * bytesPerPix > size) return false;
    for (size_t i = 0; i < total; i++)
      readPixel(data + off + i * bytesPerPix, &raw[i * 4]);
  } else {
    size_t i = 0;
    while (i < total && off < size) {
      unsigned hdr = data[off++];
      unsigned cnt = (hdr & 0x7f) + 1;
      if (hdr & 0x80) {
        if (off + bytesPerPix > size) return false;
        unsigned char px[4]; readPixel(data + off, px); off += bytesPerPix;
        for (unsigned k = 0; k < cnt && i < total; k++, i++)
          std::memcpy(&raw[i * 4], px, 4);
      } else {
        if (off + size_t(cnt) * bytesPerPix > size) return false;
        for (unsigned k = 0; k < cnt && i < total; k++, i++, off += bytesPerPix)
          readPixel(data + off, &raw[i * 4]);
      }
    }
    if (i < total) return false;
  }
  pixels.resize(total * 4);
  bool topOrigin = (desc & 0x20) != 0;
  bool rightOrigin = (desc & 0x10) != 0;
  for (unsigned y = 0; y < h; y++) {
    unsigned sy = topOrigin ? y : (h - 1 - y);
    for (unsigned x = 0; x < w; x++) {
      unsigned sx = rightOrigin ? (w - 1 - x) : x;
      std::memcpy(&pixels[(size_t(y) * w + x) * 4], &raw[(size_t(sy) * w + sx) * 4], 4);
    }
  }
  return true;
}
}

extern "C" {
HRESULT D3DXCreateTexture(IDirect3DDevice9 *device, UINT width, UINT height,
                         UINT levels, DWORD usage, D3DFORMAT format,
                         D3DPOOL pool, IDirect3DTexture9 **out) {
  if (!out) return D3DERR_INVALIDCALL;
  *out = nullptr;
  return device->CreateTexture(width,height,levels,usage,format,pool,out,nullptr);
}
HRESULT D3DXCreateTextureFromFileInMemoryEx(IDirect3DDevice9 *device,
  const void *data, UINT size, UINT width, UINT height, UINT levels, DWORD usage,
  D3DFORMAT format, D3DPOOL pool, DWORD filter, DWORD mipFilter, DWORD colorKey,
  void *imageInfo, void *palette, IDirect3DTexture9 **out) {
  (void)filter; (void)mipFilter; (void)palette;
  if (!out) return D3DERR_INVALIDCALL;
  *out = nullptr;
  if (!data || !size) return D3DERR_INVALIDCALL;
  png_image image = {};
  image.version = PNG_IMAGE_VERSION;
  std::vector<unsigned char> pixels;
  unsigned fileFormat=3;
  if (png_image_begin_read_from_memory(&image,data,size)) {
    image.format = PNG_FORMAT_BGRA;
    pixels.resize(PNG_IMAGE_SIZE(image));
    if (!png_image_finish_read(&image,nullptr,pixels.data(),0,nullptr)) {
      png_image_free(&image); return E_FAIL;
    }
  } else {
    png_image_free(&image);

    SDL_Surface *bmp=SDL_LoadBMP_RW(SDL_RWFromConstMem(data,size),1);
    if (bmp) {
      SDL_Surface *converted=SDL_ConvertSurfaceFormat(bmp,SDL_PIXELFORMAT_ARGB8888,0);
      SDL_FreeSurface(bmp);
      if (!converted) return E_FAIL;
      image.width=converted->w; image.height=converted->h; fileFormat=0;
      pixels.resize(size_t(image.width)*image.height*4);
      for (unsigned y=0;y<image.height;y++)
        std::memcpy(pixels.data()+y*image.width*4,static_cast<unsigned char *>(converted->pixels)+y*converted->pitch,image.width*4);
      SDL_FreeSurface(converted);
    } else if (decodeJpegBGRA(static_cast<const unsigned char *>(data),size,image.width,image.height,pixels)) {
      fileFormat=1;
    } else if (decodeTgaBGRA(static_cast<const unsigned char *>(data),size,image.width,image.height,pixels)) {
      fileFormat=2;
    } else {
      return E_FAIL;
    }
  }
  if (!width || width >= 0xfffffffdu) width = image.width;
  if (!height || height >= 0xfffffffdu) height = image.height;
  if (format == D3DFMT_UNKNOWN) format = D3DFMT_A8R8G8B8;
  if ((format != D3DFMT_A8R8G8B8 && format != D3DFMT_X8R8G8B8) || usage) { png_image_free(&image); return E_NOTIMPL; }
  if (imageInfo) {
    unsigned info[] = {image.width,image.height,1,1,unsigned(format),D3DRTYPE_TEXTURE,fileFormat};
    std::memcpy(imageInfo,info,sizeof(info));
  }
  IDirect3DTexture9 *texture = nullptr;
  HRESULT hr = device->CreateTexture(width,height,levels,usage,format,pool,&texture,nullptr);
  if (SUCCEEDED(hr)) {
    D3DLOCKED_RECT rect;
    hr = texture->LockRect(0,&rect,nullptr,0);
    if (SUCCEEDED(hr)) {
      for (unsigned y=0;y<height;y++) for (unsigned x=0;x<width;x++) {
        auto src = pixels.data()+4*((y*image.height/height)*image.width+x*image.width/width);
        auto dst = static_cast<unsigned char *>(rect.pBits)+y*rect.Pitch+4*x;
        std::memcpy(dst,src,4);
        if (colorKey && ((unsigned(src[2])<<16)|(unsigned(src[1])<<8)|src[0])==(colorKey&0xffffff)) dst[3]=0;
      }
      hr = texture->UnlockRect(0);
    }
    if (SUCCEEDED(hr)) *out = texture; else texture->Release();
  }
  png_image_free(&image);
  return hr;
}
HRESULT D3DXCreateTextureFromFileExA(IDirect3DDevice9 *device, const char *path,
  UINT width, UINT height, UINT levels, DWORD usage, D3DFORMAT format, D3DPOOL pool,
  DWORD filter, DWORD mipFilter, DWORD colorKey, void *imageInfo, void *palette,
  IDirect3DTexture9 **out) {
  if (!out || !path) return D3DERR_INVALIDCALL;
  *out=nullptr;
#ifdef _WIN32
  FILE *file=mmd_host_fopen_path(path,"rb");
#else
  std::string normalized(path);
  std::replace(normalized.begin(),normalized.end(),'\\','/');
  FILE *file=std::fopen(normalized.c_str(),"rb");
#endif
  if (!file) return (HRESULT)0x80070002;
  std::fseek(file,0,SEEK_END); long size=std::ftell(file); std::rewind(file);
  if (size<=0 || size>0x7fffffff) { std::fclose(file); return E_FAIL; }
  std::vector<unsigned char> data(size);
  size_t read=std::fread(data.data(),1,size,file); std::fclose(file);
  if (read!=size_t(size)) return E_FAIL;
  return D3DXCreateTextureFromFileInMemoryEx(device,data.data(),size,width,height,
    levels,usage,format,pool,filter,mipFilter,colorKey,imageInfo,palette,out);
}
HRESULT mmd_D3DXCreateTextureFromFileExW(IDirect3DDevice9 *device, const uint16_t *path,
  UINT width, UINT height, UINT levels, DWORD usage, D3DFORMAT format, D3DPOOL pool,
  DWORD filter, DWORD mipFilter, DWORD colorKey, void *imageInfo, void *palette,
  IDirect3DTexture9 **out) {
  if (!out) return D3DERR_INVALIDCALL;
  *out=nullptr;
  if (!path) return D3DERR_INVALIDCALL;
#ifdef _WIN32
  FILE *file=_wfopen(reinterpret_cast<const wchar_t *>(path),L"rb");
  if (!file) return (HRESULT)0x80070002;
  std::fseek(file,0,SEEK_END); long size=std::ftell(file); std::rewind(file);
  if (size<=0 || size>0x7fffffff) { std::fclose(file); return E_FAIL; }
  std::vector<unsigned char> data(size);
  size_t read=std::fread(data.data(),1,size,file); std::fclose(file);
  if (read!=size_t(size)) return E_FAIL;
  return D3DXCreateTextureFromFileInMemoryEx(device,data.data(),size,width,height,
    levels,usage,format,pool,filter,mipFilter,colorKey,imageInfo,palette,out);
#else
  size_t units=0;
  while (path[units]) {
    if (++units>32767) return D3DERR_INVALIDCALL;
  }
  std::vector<char> utf8(units*3+1);
  if (mmd_w16_to_utf8(path,utf8.data(),int(utf8.size()))<0) return D3DERR_INVALIDCALL;
  return D3DXCreateTextureFromFileExA(device,utf8.data(),width,height,levels,usage,
    format,pool,filter,mipFilter,colorKey,imageInfo,palette,out);
#endif
}

HRESULT D3DXCreateTextureFromFileExW(IDirect3DDevice9 *device, const uint16_t *path,
  UINT width, UINT height, UINT levels, DWORD usage, D3DFORMAT format, D3DPOOL pool,
  DWORD filter, DWORD mipFilter, DWORD colorKey, void *imageInfo, void *palette,
  IDirect3DTexture9 **out) {
  return mmd_D3DXCreateTextureFromFileExW(device, path, width, height, levels, usage,
    format, pool, filter, mipFilter, colorKey, imageInfo, palette, out);
}

}
