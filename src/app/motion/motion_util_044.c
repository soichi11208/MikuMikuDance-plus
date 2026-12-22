#include "mmd_unit.h"

uint64_t mmd_motion_044(uint64_t *ctx)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  float fx;
  HWND pHVar2;
  LRESULT LVar3;
  int nIDCheckButton;
  bool flag;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  flag = *(char *)((int64_t)ctx + 0x3119) == '\0';
  if (flag) {
    pHVar2 = GetDlgItem((HWND)*ctx, 0x1b7);
  } else {
    pHVar2 = GetDlgItem((HWND)*ctx, 0x1b7);
  }
  SendMessageA(pHVar2, 0xf1, (uint64_t)!flag, 0);
  if (ctx[0x4ea] != 0) {
    pHVar2 = GetDlgItem((HWND)*ctx, 0x1bb);
    LVar3 = SendMessageA(pHVar2, 0x147, 0, 0);
    if (*(char *)((int64_t)(int)LVar3 * 0x20 + 0x1a + ctx[0x4ea]) == '\0') {
      nIDCheckButton = 0x1bd;
    } else {
      nIDCheckButton = 0x1bc;
    }
    CheckRadioButton((HWND)*ctx, 0x1bc, 0x1bd, nIDCheckButton);
  }
  fx = 100.0f;
  if (ctx[0x4eb] != 0) {
    if (-1 < *(int *)(ctx + 0x626)) {
      float w0 = *(float *)((int64_t)*(int *)(ctx + 0x626) * 0xc0 + 0x38 + ctx[0x4eb]);
      fy = w0 * 100.0f;
      pHVar2 = GetDlgItem((HWND)*ctx, 0x1f9);
      SendMessageA(pHVar2, 0x405, 1, (int64_t)(int)fy);
      sprintf_s(s_buf0, 0x100, "%5.4f", (double)w0);
      pHVar2 = GetDlgItem((HWND)*ctx, 0x1fa);
      SetWindowTextA(pHVar2, s_buf0);
    }
    if (-1 < *(int *)((int64_t)ctx + 0x3134)) {
      fy = *(float *)((int64_t)*(int *)((int64_t)ctx + 0x3134) * 0xc0 + 0x38 +
                        ctx[0x4eb]);
      pHVar2 = GetDlgItem((HWND)*ctx, 0x1fe);
      SendMessageA(pHVar2, 0x405, 1, (int64_t)(int)(fy * fx));
      sprintf_s(s_buf0, 0x100, "%5.4f", (double)fy);
      pHVar2 = GetDlgItem((HWND)*ctx, 0x1ff);
      SetWindowTextA(pHVar2, s_buf0);
    }
    if (-1 < *(int *)(ctx + 0x627)) {
      fy = *(float *)((int64_t)*(int *)(ctx + 0x627) * 0xc0 + 0x38 + ctx[0x4eb]);
      pHVar2 = GetDlgItem((HWND)*ctx, 0x203);
      SendMessageA(pHVar2, 0x405, 1, (int64_t)(int)(fy * fx));
      sprintf_s(s_buf0, 0x100, "%5.4f", (double)fy);
      pHVar2 = GetDlgItem((HWND)*ctx, 0x204);
      SetWindowTextA(pHVar2, s_buf0);
    }
    if (-1 < *(int *)((int64_t)ctx + 0x313c)) {
      fy = *(float *)((int64_t)*(int *)((int64_t)ctx + 0x313c) * 0xc0 + 0x38 +
                        ctx[0x4eb]);
      pHVar2 = GetDlgItem((HWND)*ctx, 0x208);
      SendMessageA(pHVar2, 0x405, 1, (int64_t)(int)(fy * fx));
      sprintf_s(s_buf0, 0x100, "%5.4f", (double)fy);
      pHVar2 = GetDlgItem((HWND)*ctx, 0x209);
      SetWindowTextA(pHVar2, s_buf0);
    }
  }
  return;
}
