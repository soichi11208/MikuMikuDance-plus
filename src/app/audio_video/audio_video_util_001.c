#include "mmd_unit.h"

typedef struct MmdD3dxImageInfo {
  int32_t  width;
  int32_t  height;
  uint32_t depth;
  uint32_t mip_levels;
  uint32_t format;
  uint32_t resource_type;
  uint32_t image_file_format;
} MmdD3dxImageInfo;

uint64_t mmd_bg_image_load(int64_t app)
{
  int fd[2] = { 0, 0 };
  MmdD3dxImageInfo img_info = { 0 };
  wchar_t path_buf[256];

  mmd_pmm_path_search((short *)(app + 0xa02a0), (wchar_t *)(app + 0x9f33c));
  wcscpy_s(path_buf, 0x100, (wchar_t *)(app + 0xa0e70));

  if (_wsopen_s(fd, path_buf, 0x8000, 0x40, 0x80) != 0) {
    goto fail;
  }

  wcscpy_s((wchar_t *)(app + 0x9f33c), 0x100, path_buf);
  mmd_com_safe_release((void **)(app + 0x9f318));

  int64_t engine = *(int64_t *)(app + MMD_OFF_ENGINE_CTX);
  uint64_t device = *(uint64_t *)(engine + 0x3a9c0);
  int hr = D3DXCreateTextureFromFileExW(
      device, app + 0x9f33c, 0x400, 0x400, 0, 0, 0, 1,
      0xffffffffu, 0xffffffffu, 0, &img_info, NULL, (void *)(app + 0x9f318));
  if (hr != 0) {
    hr = D3DXCreateTextureFromFileExW(
        device, app + 0x9f33c, 0x200, 0x200, 0, 0, 0, 1,
        0xffffffffu, 0xffffffffu, 0, &img_info, NULL, (void *)(app + 0x9f318));
  }
  if (hr != 0) {
    goto fail;
  }

  *(int *)(app + 0x9f334) = img_info.width;
  *(int *)(app + 0x9f338) = img_info.height;

  float view_scale = *(float *)(engine + 0x3a9d4);
  float bg_scale = (((float)(*(int *)(app + 0xa1df4) - *(int *)(app + 0xa1dec)) / view_scale) * 1.2f) /
                   (float)img_info.width;
  *(uint32_t *)(app + 0x9f328) = 0;
  *(float *)(app + 0x9f330) = bg_scale;
  *(uint8_t *)(app + 0x9f310) = 1;
  *(int *)(app + 0x9f32c) =
      (int)((float)((*(int *)(app + 0xa1df8) - *(int *)(app + 0xa1df0)) / 2) -
            (((float)img_info.height * bg_scale * view_scale) / 1.2f) * 0.5f);

  HMENU menu = GetMenu(*(HWND *)(app + MMD_OFF_MAIN_HWND));
  CheckMenuItem(menu, 0xe9, MF_CHECKED);
  mmd_av_002(app);
  return 0;

fail:
  {
    const char *caption = (*(char *)(app + MMD_OFF_ENGLISH_UI) == '\0')
                              ? &DAT_14012fd90
                              : "open BMP file";
    const char *text    = (*(char *)(app + MMD_OFF_ENGLISH_UI) == '\0')
                              ? &DAT_14012fda0
                              : "Cannot open BMP file";
    MessageBoxA(*(HWND *)(app + MMD_OFF_MAIN_HWND), text, caption, 0);
    mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f33c), 0x100, L"");
  }
  return 0;
}
