#include "mmd_unit.h"

uint64_t mmd_gravity_keyframe_eval(int64_t ctx)
{
  unsigned char mmd_stack_frame[0x88] __attribute__((aligned(16)));
  uint32_t u;
  uint32_t *ptr;
  float fx;
  int64_t off;
  HWND pHVar5;
  int64_t addr;
  BOOL bEnable;
  int val;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[56])(mmd_stack_frame + 0x30)))

  ptr = *(uint32_t **)(ctx + 1000);
  u = *(uint32_t *)(ctx + 0x1450);
  off = 0;
  val = 0;
  addr = off;
  if (*ptr < u) {
    do {
      val = *(int *)((int64_t)ptr + off + 8);
      if (val == 0) {
        off = (int64_t)(int)addr;
        *(char *)(ctx + 0xa1d68) = (char)ptr[off * 9 + 8];
        *(uint32_t *)(ctx + 0x9fcd4) = ptr[off * 9 + 7];
        *(uint32_t *)(ctx + 0x9fcd0) = ptr[off * 9 + 3];
        *(uint32_t *)(ctx + 0x9fcc4) = ptr[off * 9 + 4];
        *(uint32_t *)(ctx + 0x9fcc8) = ptr[off * 9 + 5];
        *(uint32_t *)(ctx + 0x9fccc) = ptr[off * 9 + 6];
        if (*(int64_t *)(ctx + 0xa1d58) == 0) {
          return;
        }
        goto L1;
      }
      off = (int64_t)val * 0x24;
      addr = (int64_t)val;
    } while (*(uint32_t *)(off + *(int64_t *)(ctx + 1000)) < *(uint32_t *)(ctx + 0x1450));
  }
  off = (int64_t)val;
  if (ptr[off * 9] == u) {
    *(char *)(ctx + 0xa1d68) = (char)ptr[off * 9 + 8];
    *(uint32_t *)(ctx + 0x9fcd4) = ptr[off * 9 + 7];
    *(uint32_t *)(ctx + 0x9fcd0) = ptr[off * 9 + 3];
    *(uint32_t *)(ctx + 0x9fcc4) = ptr[off * 9 + 4];
    *(uint32_t *)(ctx + 0x9fcc8) = ptr[off * 9 + 5];
    *(uint32_t *)(ctx + 0x9fccc) = ptr[off * 9 + 6];
    if (*(int64_t *)(ctx + 0xa1d58) == 0) {
      return;
    }
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c5);
    SetWindowTextA(pHVar5, s_buf0);
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c6);
    SetWindowTextA(pHVar5, s_buf0);
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c7);
    SetWindowTextA(pHVar5, s_buf0);
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c8);
    SetWindowTextA(pHVar5, s_buf0);
    fx = 100.0f;
    fy = *(float *)(ctx + 0x9fcc4) * 100.0f;
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x27d);
    SendMessageA(pHVar5, 0x405, 1, (int64_t)(int)fy);
    fy = *(float *)(ctx + 0x9fcc8);
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x27e);
    SendMessageA(pHVar5, 0x405, 1, (int64_t)(int)(fy * fx));
    fy = *(float *)(ctx + 0x9fccc);
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x27f);
    SendMessageA(pHVar5, 0x405, 1, (int64_t)(int)(fy * fx));
    sprintf_s(s_buf0, 0x32, "%d");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c9);
    SetWindowTextA(pHVar5, s_buf0);
    pHVar5 = *(HWND *)(ctx + 0xa1d58);
    if (*(char *)(ctx + 0xa1d68) != '\0') {
      pHVar5 = GetDlgItem(pHVar5, 0x2db);
      SendMessageA(pHVar5, 0xf1, 1, 0);
      pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c9);
      bEnable = 1;
      goto L2;
    }
  } else {
    addr = (int64_t)(int)ptr[off * 9 + 1];
    *(char *)(ctx + 0xa1d68) = (char)ptr[addr * 9 + 8];
    fy = (float)(u - ptr[addr * 9]) / (float)(ptr[off * 9] - ptr[addr * 9]);
    *(uint32_t *)(ctx + 0x9fcd4) =
         (int)((float)(int)(ptr[off * 9 + 7] - ptr[addr * 9 + 7]) * fy) +
         ptr[addr * 9 + 7];
    *(float *)(ctx + 0x9fcd0) =
         (mmd_float_from_bits(ptr[off * 9 + 3]) - mmd_float_from_bits(ptr[addr * 9 + 3])) * fy +
         mmd_float_from_bits(ptr[addr * 9 + 3]);
    *(float *)(ctx + 0x9fcc4) =
         (mmd_float_from_bits(ptr[off * 9 + 4]) - mmd_float_from_bits(ptr[addr * 9 + 4])) * fy +
         mmd_float_from_bits(ptr[addr * 9 + 4]);
    *(float *)(ctx + 0x9fcc8) =
         (mmd_float_from_bits(ptr[off * 9 + 5]) - mmd_float_from_bits(ptr[addr * 9 + 5])) * fy +
         mmd_float_from_bits(ptr[addr * 9 + 5]);
    *(float *)(ctx + 0x9fccc) =
         (mmd_float_from_bits(ptr[off * 9 + 6]) - mmd_float_from_bits(ptr[addr * 9 + 6])) * fy +
         mmd_float_from_bits(ptr[addr * 9 + 6]);
    if (*(int64_t *)(ctx + 0xa1d58) == 0) {
      return;
    }
L1:
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c5);
    SetWindowTextA(pHVar5, s_buf0);
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c6);
    SetWindowTextA(pHVar5, s_buf0);
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c7);
    SetWindowTextA(pHVar5, s_buf0);
    sprintf_s(s_buf0, 0x32, "%3.2f");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c8);
    SetWindowTextA(pHVar5, s_buf0);
    fx = 100.0f;
    fy = *(float *)(ctx + 0x9fcc4) * 100.0f;
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x27d);
    SendMessageA(pHVar5, 0x405, 1, (int64_t)(int)fy);
    fy = *(float *)(ctx + 0x9fcc8);
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x27e);
    SendMessageA(pHVar5, 0x405, 1, (int64_t)(int)(fy * fx));
    fy = *(float *)(ctx + 0x9fccc);
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x27f);
    SendMessageA(pHVar5, 0x405, 1, (int64_t)(int)(fy * fx));
    sprintf_s(s_buf0, 0x32, "%d");
    pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c9);
    SetWindowTextA(pHVar5, s_buf0);
    pHVar5 = *(HWND *)(ctx + 0xa1d58);
    if (*(char *)(ctx + 0xa1d68) != '\0') {
      pHVar5 = GetDlgItem(pHVar5, 0x2db);
      SendMessageA(pHVar5, 0xf1, 1, 0);
      pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c9);
      bEnable = 1;
      goto L2;
    }
  }
  pHVar5 = GetDlgItem(pHVar5, 0x2db);
  SendMessageA(pHVar5, 0xf1, 0, 0);
  pHVar5 = GetDlgItem(*(HWND *)(ctx + 0xa1d58), 0x2c9);
  bEnable = 0;
L2:
  EnableWindow(pHVar5, bEnable);
  return;
}
