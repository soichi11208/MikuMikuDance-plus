#include "mmd_unit.h"

typedef struct MmdRect32 {
  int32_t left;
  int32_t top;
  int32_t right;
  int32_t bottom;
} MmdRect32;

static uint32_t detect_image_format(const wchar_t *path, uint32_t fallback)
{
  if (wcsstr(path, L".bmp") != NULL) return 0;
  if (wcsstr(path, L".jpg") != NULL) return 1;
  if (wcsstr(path, L".png") != NULL) return 3;
  if (wcsstr(path, L".dds") != NULL) return 4;
  if (wcsstr(path, L".dib") != NULL) return 6;
  if (wcsstr(path, L".pfm") != NULL) return 8;
  if (wcsstr(path, L".hdr") != NULL) return 7;
  return fallback;
}

uint64_t mmd_export_still_image(int64_t app)
{
  int64_t engine = *(int64_t *)(app + MMD_OFF_ENGINE_CTX);
  int64_t *device = *(int64_t **)(engine + 0x3a9c0);
  uint32_t width  = *(uint32_t *)(app + MMD_OFF_SCREEN_WIDTH);
  uint32_t height = *(uint32_t *)(app + MMD_OFF_SCREEN_HEIGHT);
  uint32_t format = *(uint32_t *)(engine + 0x3aa40);
  void *surface = NULL;

  int hr = (**(code **)(*device + 0xe0))(
      device, width, height, format, 0, 0, 0, &surface, NULL);
  if (hr != 0) {
    DestroyWindow(*(HWND *)(app + MMD_OFF_EXPORT_ACTIVE));
    *(uint64_t *)(app + MMD_OFF_EXPORT_ACTIVE) = 0;
    mmd_ui_007(app);
    return 0;
  }

  void **backbuf_slot = (void **)(engine + 0x3aa30);
  if (*backbuf_slot == NULL) {
    (**(code **)(*device + 0x90))(device, 0, 0, 0, backbuf_slot);
  }

  MmdRect32 rect = { 0, 0, (int32_t)width, (int32_t)height };
  hr = (**(code **)(*device + 0x110))(device, *backbuf_slot, &rect, surface, &rect, 2);
  if (hr != 0) {
    hr = (**(code **)(*device + 0x110))(device, *backbuf_slot, &rect, surface, &rect, 0);
    if (hr != 0) {
      DestroyWindow(*(HWND *)(app + MMD_OFF_EXPORT_ACTIVE));
      *(uint64_t *)(app + MMD_OFF_EXPORT_ACTIVE) = 0;
      mmd_ui_007(app);
      mmd_com_safe_release(&surface);
      return 0;
    }
  }

  const wchar_t *out_path = (const wchar_t *)(app + 0xa0098);
  uint32_t iff = detect_image_format(out_path, (uint32_t)(uintptr_t)surface);
  D3DXSaveSurfaceToFileW((int64_t)out_path, iff, surface, 0, &rect);
  mmd_com_safe_release(&surface);

  if (*backbuf_slot == NULL) {
    (**(code **)(*device + 0x90))(device, 0, 0, 0, backbuf_slot);
  }
  if (*(char *)(engine + 0x3a9e0) == '\0') {
    (**(code **)(*device + 0x128))(device, 0, *backbuf_slot);
  }

  DestroyWindow(*(HWND *)(app + MMD_OFF_EXPORT_ACTIVE));
  *(uint64_t *)(app + MMD_OFF_EXPORT_ACTIVE) = 0;

  int win_w = *(int *)(app + 0xa1220);
  int win_h = *(int *)(app + 0xa1224);
  if (win_w < *(int *)(engine + 0x3a9c8) || win_h < *(int *)(engine + 0x3a9cc)) {
    *(int *)(engine + 0x3a9e8) = win_w;
    *(int *)(engine + 0x3a9ec) = win_h;
    *(int *)(engine + 0x3a9c8) = win_w;
    *(int *)(engine + 0x3a9cc) = win_h;
    mmd_render_023(app);
  }

  mmd_ui_007(app);
  return 0;
}
