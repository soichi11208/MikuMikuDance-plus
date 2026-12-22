#include "mmd_unit.h"

uint64_t mmd_shadow_keyframe_eval(int64_t app)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  float fx;
  uint32_t *ptr;
  int64_t off;
  int64_t addr;
  int64_t v;
  HWND pHVar6;
  int i;
  WPARAM WVar8;
  uint32_t u;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[56])(mmd_stack_frame + 0x30)))

  fy = 10000.0f;
  ptr = *(uint32_t **)(app + 0x3e0);
  v = 0;
  i = 0;
  u = *ptr;
  off = v;
  while (u < *(uint32_t *)(app + 0x1450)) {
    i = *(int *)((int64_t)ptr + v + 8);
    addr = (int64_t)i;
    if (i == 0) {
      u = (uint32_t)off;
      goto L1;
    }
    v = addr * 0x18;
    off = addr;
    u = ptr[addr * 6];
  }
  v = (int64_t)i;
  if (ptr[v * 6] != *(uint32_t *)(app + 0x1450)) {
    u = ptr[v * 6 + 1];
L1:
    v = (int64_t)(int)u;
  }
  *(int *)(app + 0xa1dd0) = (int)(char)ptr[v * 6 + 3];
  fx = mmd_float_from_bits(ptr[v * 6 + 4]);
  *(float *)(app + 0xa1dcc) = fx;
  fy = fy - fx * 100000.0f;
  i = (int)fy;
  if (0.5f <= fy - (float)i) {
    i++;
  }
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x230);
  SendMessageA(pHVar6, 0x405, 1, (int64_t)i);
  sprintf_s(s_buf0, 0x32, "%d", i);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x231);
  SetWindowTextA(pHVar6, s_buf0);
  pHVar6 = *(HWND *)(app + 0xa16c8);
  if (*(int *)(app + 0xa1dd0) == 0) {
    pHVar6 = GetDlgItem(pHVar6, 0x232);
    SendMessageA(pHVar6, 0xf1, 1, 0);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x233);
    WVar8 = 0;
  } else {
    if (*(int *)(app + 0xa1dd0) != 1) {
      pHVar6 = GetDlgItem(pHVar6, 0x232);
      SendMessageA(pHVar6, 0xf1, 0, 0);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x233);
      SendMessageA(pHVar6, 0xf1, 0, 0);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x234);
      WVar8 = 1;
      goto L2;
    }
    pHVar6 = GetDlgItem(pHVar6, 0x232);
    SendMessageA(pHVar6, 0xf1, 0, 0);
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x233);
    WVar8 = 1;
  }
  SendMessageA(pHVar6, 0xf1, WVar8, 0);
  pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x234);
  WVar8 = 0;
L2:
  SendMessageA(pHVar6, 0xf1, WVar8, 0);
  return;
}
