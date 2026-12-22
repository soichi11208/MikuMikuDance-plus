#include "mmd_unit.h"

uint64_t mmd_light_keyframe_eval(int64_t app)
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  uint32_t *ptr;
  int64_t *node;
  uint32_t u;
  int val;
  int64_t off;
  HWND pHVar6;
  int64_t addr;
  float fx;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[56])(mmd_stack_frame + 0x30)))

  ptr = *(uint32_t **)(app + 0x3d8);
  u = *(uint32_t *)(app + 0x1450);
  off = 0;
  val = 0;
  addr = off;
  if (*ptr < u) {
    do {
      val = *(int *)((int64_t)ptr + off + 8);
      if (val == 0) {
        off = (int64_t)(int)addr;
        *(uint32_t *)(app + 0x9f040) = ptr[off * 10 + 3];
        *(uint32_t *)(app + 0x9f044) = ptr[off * 10 + 4];
        *(uint32_t *)(app + 0x9f048) = ptr[off * 10 + 5];
        *(uint32_t *)(app + 0x9f08c) = ptr[off * 10 + 3];
        *(uint32_t *)(app + 0x9f090) = ptr[off * 10 + 4];
        *(uint32_t *)(app + 0x9f094) = ptr[off * 10 + 5];
        *(uint32_t *)(app + 0x9f070) = ptr[off * 10 + 6];
        *(uint32_t *)(app + 0x9f074) = ptr[off * 10 + 7];
        u = ptr[off * 10 + 8];
        goto L1;
      }
      off = (int64_t)val * 0x28;
      addr = (int64_t)val;
    } while (*(uint32_t *)(off + *(int64_t *)(app + 0x3d8)) < *(uint32_t *)(app + 0x1450));
  }
  off = (int64_t)val;
  if (ptr[off * 10] == u) {
    *(uint32_t *)(app + 0x9f040) = ptr[off * 10 + 3];
    *(uint32_t *)(app + 0x9f044) = ptr[off * 10 + 4];
    *(uint32_t *)(app + 0x9f048) = ptr[off * 10 + 5];
    *(uint32_t *)(app + 0x9f08c) = ptr[off * 10 + 3];
    *(uint32_t *)(app + 0x9f090) = ptr[off * 10 + 4];
    *(uint32_t *)(app + 0x9f094) = ptr[off * 10 + 5];
    *(uint32_t *)(app + 0x9f070) = ptr[off * 10 + 6];
    *(uint32_t *)(app + 0x9f074) = ptr[off * 10 + 7];
    u = ptr[off * 10 + 8];
L1:
    *(uint32_t *)(app + 0x9f078) = u;
    *(uint32_t *)(app + 0x9f060) = *(uint32_t *)(app + 0x9f070);
    *(uint32_t *)(app + 0x9f064) = *(uint32_t *)(app + 0x9f074);
    *(uint32_t *)(app + 0x9f068) = *(uint32_t *)(app + 0x9f078);
    *(uint32_t *)(app + 0x9f06c) = *(uint32_t *)(app + 0x9f07c);
    node = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*node + 0x198))(node, 0, app + 0x9f04c);
    fy = 256.0f;
    fx = *(float *)(app + 0x9f070) * 256.0f;
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c7);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)fx);
    fx = *(float *)(app + 0x9f074);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c8);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)(fx * fy));
    fx = *(float *)(app + 0x9f078);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c9);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)(fx * fy));
    fy = 100.0f;
    fx = *(float *)(app + 0x9f040) * 100.0f;
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ca);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)fx);
    fx = *(float *)(app + 0x9f044);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cb);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)(fx * fy));
    fy = *(float *)(app + 0x9f048) * fy;
  } else {
    addr = (int64_t)(int)ptr[off * 10 + 1];
    fx = (float)(u - ptr[addr * 10]) / (float)(ptr[off * 10] - ptr[addr * 10]);
    *(float *)(app + 0x9f040) =
         (mmd_float_from_bits(ptr[off * 10 + 3]) - mmd_float_from_bits(ptr[addr * 10 + 3])) * fx +
         mmd_float_from_bits(ptr[addr * 10 + 3]);
    *(float *)(app + 0x9f044) =
         (mmd_float_from_bits(ptr[off * 10 + 4]) - mmd_float_from_bits(ptr[addr * 10 + 4])) * fx +
         mmd_float_from_bits(ptr[addr * 10 + 4]);
    *(float *)(app + 0x9f048) =
         (mmd_float_from_bits(ptr[off * 10 + 5]) - mmd_float_from_bits(ptr[addr * 10 + 5])) * fx +
         mmd_float_from_bits(ptr[addr * 10 + 5]);
    *(uint32_t *)(app + 0x9f08c) = *(uint32_t *)(app + 0x9f040);
    *(uint32_t *)(app + 0x9f090) = *(uint32_t *)(app + 0x9f044);
    *(uint32_t *)(app + 0x9f094) = *(uint32_t *)(app + 0x9f048);
    *(float *)(app + 0x9f070) =
         (mmd_float_from_bits(ptr[off * 10 + 6]) - mmd_float_from_bits(ptr[addr * 10 + 6])) * fx +
         mmd_float_from_bits(ptr[addr * 10 + 6]);
    *(float *)(app + 0x9f074) =
         (mmd_float_from_bits(ptr[off * 10 + 7]) - mmd_float_from_bits(ptr[addr * 10 + 7])) * fx +
         mmd_float_from_bits(ptr[addr * 10 + 7]);
    *(float *)(app + 0x9f078) =
         (mmd_float_from_bits(ptr[off * 10 + 8]) - mmd_float_from_bits(ptr[addr * 10 + 8])) * fx +
         mmd_float_from_bits(ptr[addr * 10 + 8]);
    *(uint32_t *)(app + 0x9f060) = *(uint32_t *)(app + 0x9f070);
    *(uint32_t *)(app + 0x9f064) = *(uint32_t *)(app + 0x9f074);
    *(uint32_t *)(app + 0x9f068) = *(uint32_t *)(app + 0x9f078);
    *(uint32_t *)(app + 0x9f06c) = *(uint32_t *)(app + 0x9f07c);
    node = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*node + 0x198))(node, 0, app + 0x9f04c);
    fy = 256.0f;
    fx = *(float *)(app + 0x9f070) * 256.0f;
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c7);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)fx);
    fx = *(float *)(app + 0x9f074);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c8);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)(fx * fy));
    fx = *(float *)(app + 0x9f078);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c9);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)(fx * fy));
    fy = 100.0f;
    fx = *(float *)(app + 0x9f040) * 100.0f;
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ca);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)fx);
    fx = *(float *)(app + 0x9f044);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cb);
    SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)(fx * fy));
    fy = *(float *)(app + 0x9f048) * fy;
  }
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cc);
  SendMessageA(pHVar6, 0x405, 1, (int64_t)(int)fy);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cd);
  val = GetWindowTextLengthA(pHVar6);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cd);
  SendMessageA(pHVar6, 0xb1, 0, (int64_t)val);
  sprintf_s(s_buf0, 0x32, "%3d", (int)(*(float *)(app + 0x9f070) * 256.0f));
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cd);
  SendMessageA(pHVar6, 0xc2, 0, (LPARAM)s_buf0);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ce);
  val = GetWindowTextLengthA(pHVar6);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ce);
  SendMessageA(pHVar6, 0xb1, 0, (int64_t)val);
  sprintf_s(s_buf0, 0x32, "%3d", (int)(*(float *)(app + 0x9f074) * 256.0f));
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ce);
  SendMessageA(pHVar6, 0xc2, 0, (LPARAM)s_buf0);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cf);
  val = GetWindowTextLengthA(pHVar6);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cf);
  SendMessageA(pHVar6, 0xb1, 0, (int64_t)val);
  sprintf_s(s_buf0, 0x32, "%3d", (int)(*(float *)(app + 0x9f078) * 256.0f));
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1cf);
  SendMessageA(pHVar6, 0xc2, 0, (LPARAM)s_buf0);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d0);
  val = GetWindowTextLengthA(pHVar6);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d0);
  SendMessageA(pHVar6, 0xb1, 0, (int64_t)val);
  sprintf_s(s_buf0, 0x32, "%+3.1f", (double)*(float *)(app + 0x9f040));
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d0);
  SendMessageA(pHVar6, 0xc2, 0, (LPARAM)s_buf0);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d1);
  val = GetWindowTextLengthA(pHVar6);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d1);
  SendMessageA(pHVar6, 0xb1, 0, (int64_t)val);
  sprintf_s(s_buf0, 0x32, "%+3.1f", (double)*(float *)(app + 0x9f044));
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d1);
  SendMessageA(pHVar6, 0xc2, 0, (LPARAM)s_buf0);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d2);
  val = GetWindowTextLengthA(pHVar6);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d2);
  SendMessageA(pHVar6, 0xb1, 0, (int64_t)val);
  sprintf_s(s_buf0, 0x32, "%+3.1f", (double)*(float *)(app + 0x9f048));
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d2);
  SendMessageA(pHVar6, 0xc2, 0, (LPARAM)s_buf0);
  return;
}
