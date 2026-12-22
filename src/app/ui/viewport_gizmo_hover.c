#include "mmd_unit.h"

uint64_t mmd_viewport_gizmo_hover(uint32_t arg, uint32_t n)
{
  int64_t app;
  uint32_t u;
  uint32_t flags;
  HCURSOR hCursor;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;
  uint32_t u1;

  app = g_mmd_app_ctx;
  if (*(char *)(g_mmd_app_ctx + 0xa16c1) != '\0') {
    if (*(int *)(g_mmd_app_ctx + 0xa1df4) -
        (int)(*(float *)(*(int64_t *)(g_mmd_app_ctx + 0xa16e0) + 0x3a9d4) * 200.0f) <
        (int)(arg & 0xffff)) {
      return;
    }
    *(uint8_t *)(g_mmd_app_ctx + 0xa16c1) = 0;
  }
  if (*(char *)(app + 0xa16c0) != '\0') {
    if (*(int *)(app + 0xa1df8) < (int)(n & 0xffff)) {
      return;
    }
    *(uint8_t *)(app + 0xa16c0) = 0;
  }
  u0 = arg & 0xffff;
  u1 = n & 0xffff;
  if (*(uint32_t *)(app + 8) != u0 || *(uint32_t *)(app + 0xc) != u1) {
    *(uint32_t *)(app + 8) = u0;
    *(uint32_t *)(app + 0xc) = u1;
    if (*(char *)(app + 0xa0088) != '\0') {
      u = *(int *)(app + 0x10) - u0;
      len = (int)u >> 0x1f;
      flags = *(int *)(app + 0x14) - u1;
      cnt = (int)flags >> 0x1f;
      if (0x32 < (int)((u ^ len) - len) || 0x32 < (int)((flags ^ cnt) - cnt)) {
        *(uint8_t *)(app + 0xa15db) = 1;
      }
      *(uint32_t *)(app + 0x10) = u0;
      *(uint32_t *)(app + 0x14) = u1;
      *(uint8_t *)(app + 0xa0088) = 0;
    }
    if (*(int *)(app + 0x37c) == 1) {
      hCursor = LoadCursorA(NULL, (LPCSTR)0x7f89);
      SetCursor(hCursor);
    }
  }
  return;
}
