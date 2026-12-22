#include "mmd_unit.h"

void mmd_ui_mode_refresh(int64_t a0)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  int val;
  int count;
  uint32_t u;
  void *mem;
  uint32_t i;
  uint32_t j;
#define s_val0 (*((mm12 *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val4 (*((int *)(mmd_stack_frame + 0x20)))
#define s_val5 (*((int *)(mmd_stack_frame + 0x24)))
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x28)))
#define s_val6 (*((int *)(mmd_stack_frame + 0x30)))

  GetWindowRect(*(void **)(a0 + 0xa16c8), &s_val2);
  if (0xa00 < (int)(s_val4 - s_val2)) {
    SetWindowPos(*(void **)(a0 + 0xa16c8), NULL, s_val2, s_val3, 0xa00,
                 s_val5 - s_val3, 0x40);
  }
  GetWindowRect(*(void **)(a0 + 0xa16c8), &s_val2);
  if (0x780 < (int)(s_val5 - s_val3)) {
    SetWindowPos(*(void **)(a0 + 0xa16c8), NULL, s_val2, s_val3, s_val4 - s_val2,
                 0x780, 0x40);
  }
  GetClientRect(*(void **)(a0 + 0xa16c8), s_buf);
  if (*(int64_t *)(a0 + 0xa1de0) == 0) {
    val = (int)((float)s_val6 * *(float *)(a0 + 0xa54d4));
    if (val < 0xfa) {
      val = 0xfa;
    }
    count = *(int *)(a0 + 0xa16e8);
    *(int *)(a0 + 0xa16e8) = val;
    if (count < val) {
      mmd_motion_017(a0);
    }
  } else {
    *(int *)(a0 + 0xa16e8) = s_val6 - 3;
    mmd_motion_016(a0);
  }
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 400);
  MoveWindow(mem, val / 2 - 0x50, 0x15, 0x46, 0x18, 1);
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x191);
  MoveWindow(mem, val / 2 + 10, 0x15, 0x46, 0x18, 1);
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a2);
  MoveWindow(mem, val / 2 - 0x31, 0x43, 0x14, 0x18, 1);
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a3);
  MoveWindow(mem, val / 2 + 0x1d, 0x43, 0x14, 0x18, 1);
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x215);
  MoveWindow(mem, val / 2 - 0x4f, 0x45, 0x14, 0x16, 1);
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x214);
  MoveWindow(mem, val / 2 + 0x3b, 0x45, 0x14, 0x16, 1);
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a1);
  MoveWindow(mem, val / 2 - 0x1b, 0x42, 0x36, 0x18, 1);
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x22f);
  MoveWindow(mem, val - 0x1e, 0x45, 0x14, 0x16, 1);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x22e);
  MoveWindow(mem, 0xf, 0x45, 0x14, 0x16, 1);
  GetClientRect(*(void **)(a0 + 0xa16c8), &s_val0);
  val = *(int *)(a0 + 0xa16e8);
  i = s_val1 - 0x19a;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ab);
  MoveWindow(mem, val - 0x13, 0xa2, 0x10, i, 1);
  count = s_val1;
  val = *(int *)(a0 + 0xa16e8);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ac);
  MoveWindow(mem, 0x61, count - 0xf7, val - 0x74, 0x10, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ad);
  MoveWindow(mem, 8, val - 0xf7, 0x50, 0x12, 1);
  val = s_val1;
  count = *(int *)(a0 + 0xa16e8) / 2;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a0);
  MoveWindow(mem, count + 0xf, val - 0xe0, 0x32, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a7);
  MoveWindow(mem, count + 0x46, val - 0xe0, 0x32, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a4);
  MoveWindow(mem, count - 0x77, val - 0xe0, 0x28, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a5);
  MoveWindow(mem, count - 0x4c, val - 0xe0, 0x28, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a6);
  MoveWindow(mem, count - 0x21, val - 0xe0, 0x28, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a9);
  MoveWindow(mem, count - 3, val - 0xc9, 0x32, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1aa);
  MoveWindow(mem, count + 0x45, val - 0xc9, 0x32, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
  MoveWindow(mem, count - 0x76, val - 0xc1, 100, 400, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19f);
  MoveWindow(mem, count - 4, val - 0xb5, 0x3c, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a8);
  MoveWindow(mem, count + 0x3c, val - 0xb5, 0x3c, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b0);
  MoveWindow(mem, 0x90, val - 0x1a, 0x3f, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1af);
  MoveWindow(mem, 0x90, val - 0x34, 0x3f, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ae);
  MoveWindow(mem, 0x90, val - 0x4e, 0x3f, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
  MoveWindow(mem, 0x90, val - 0x87, 0x3f, 0x78, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x212);
  MoveWindow(mem, 0x90, val - 0x69, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
  MoveWindow(mem, 0xe1, val - 0x8a, 0x7d, 200, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b3);
  MoveWindow(mem, 0xe0, val - 0x70, 0x3c, 0x15, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b5);
  MoveWindow(mem, 0x123, val - 0x70, 0x3c, 0x15, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b6);
  MoveWindow(mem, 0x123, val - 0x23, 0x3c, 0x1c, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b7);
  MoveWindow(mem, 0xe1, val - 0x54, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b8);
  MoveWindow(mem, 0x10b, val - 0x56, 0x28, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b9);
  MoveWindow(mem, 0x136, val - 0x56, 0x29, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ba);
  MoveWindow(mem, 0x148, val - 0x3e, 0x16, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bb);
  MoveWindow(mem, 0xe1, val - 0x3d, 100, 100, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bc);
  MoveWindow(mem, 0xe3, val - 0x24, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bd);
  MoveWindow(mem, 0xe3, val - 0x13, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c3);
  MoveWindow(mem, 0x170, val - 0x8b, 0x46, 0x17, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1be);
  MoveWindow(mem, 0x1bb, val - 0x8b, 0x41, 0x17, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
  MoveWindow(mem, 0x1dd, val - 0x6f, 0x1e, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bf);
  MoveWindow(mem, 0x16b, val - 0x5f, 0x97, 0x14, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c4);
  MoveWindow(mem, 0x1cf, val - 0x28, 0x2d, 0x21, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
  MoveWindow(mem, 0x170, val - 0x35, 0x5a, 100, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
  MoveWindow(mem, 0x170, val - 0x1c, 0x5a, 300, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c6);
  MoveWindow(mem, 0x16b, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c5);
  MoveWindow(mem, 0x16b, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  count = -0x12;
  if ((*(byte *)(a0 + 0x328) & *(char *)(a0 + 0x329) == '\0') != 0) {
    count = 0x75;
  }
  i = 0x202 - count;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c7);
  MoveWindow(mem, i, val - 0x8c, 0x88, 0x12, 1);
  val = s_val1;
  j = 0x28a - count;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cd);
  MoveWindow(mem, j, val - 0x8c, 0x17, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c8);
  MoveWindow(mem, i, val - 0x7a, 0x88, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ce);
  MoveWindow(mem, j, val - 0x7a, 0x17, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c9);
  MoveWindow(mem, i, val - 0x68, 0x88, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cf);
  MoveWindow(mem, j, val - 0x68, 0x17, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ca);
  MoveWindow(mem, i, val - 0x54, 0x84, 0x14, 1);
  val = s_val1;
  j = 0x286 - count;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d0);
  MoveWindow(mem, j, val - 0x54, 0x1b, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cb);
  MoveWindow(mem, i, val - 0x42, 0x84, 0x14, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d1);
  MoveWindow(mem, j, val - 0x42, 0x1b, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cc);
  MoveWindow(mem, i, val - 0x30, 0x84, 0x14, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d2);
  MoveWindow(mem, j, val - 0x30, 0x1b, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d4);
  MoveWindow(mem, 0x24e - count, val - 0x1a, 0x4b, 0x14, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d3);
  MoveWindow(mem, 0x20c - count, val - 0x1a, 0x32, 0x14, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d6);
  MoveWindow(mem, 0x1f5U - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d5);
  MoveWindow(mem, 0x1f5U - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  if ((*(byte *)(a0 + 0x328) & *(char *)(a0 + 0x32a) == '\0') != 0) {
    count += 0xa2;
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x237);
  MoveWindow(mem, 0x2acU - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x236);
  MoveWindow(mem, 0x2acU - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x232);
  MoveWindow(mem, 0x2b0 - count, val - 0x87, 0x36, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x233);
  MoveWindow(mem, 0x2e9U - count, val - 0x87, 0x36, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x234);
  MoveWindow(mem, 0x322 - count, val - 0x87, 0x36, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x230);
  MoveWindow(mem, 0x2ab - count, val - 0x50, 0xb0, 0x19, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x231);
  MoveWindow(mem, 0x334 - count, val - 100, 0x1e, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x235);
  MoveWindow(mem, 0x2e9U - count, val - 0x24, 0x36, 0x1e, 1);
  val = s_val1;
  if ((*(byte *)(a0 + 0x328) & *(char *)(a0 + 0x32e) == '\0') != 0) {
    count += 0xa0;
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e9);
  MoveWindow(mem, 0x360U - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e8);
  MoveWindow(mem, 0x360U - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d7);
  MoveWindow(mem, 0x364U - count, val - 0x8c, 0x7d, 0x96, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d8);
  MoveWindow(mem, 0x363 - count, val - 0x74, 0x3c, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d9);
  MoveWindow(mem, 0x3a6 - count, val - 0x74, 0x3c, 0x12, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1dc);
  MoveWindow(mem, 1000U - count, val - 0x8e, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e6);
  MoveWindow(mem, 1000U - count, val - 0x7f, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1dd);
  MoveWindow(mem, 999 - count, val - 0x71, 0x35, 0x11, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1da);
  MoveWindow(mem, 0x364U - count, val - 0x5f, 0x5a, 100, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1db);
  MoveWindow(mem, 0x3c2 - count, val - 0x5f, 0x5a, 300, 1);
  val = s_val1;
  j = 0x36d - count;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1de);
  MoveWindow(mem, j, val - 0x46, 0x30, 0xe, 1);
  val = s_val1;
  i = 0x3ac - count;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1df);
  MoveWindow(mem, i, val - 0x46, 0x30, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e0);
  MoveWindow(mem, 0x3ebU - count, val - 0x46, 0x30, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e1);
  MoveWindow(mem, j, val - 0x32, 0x30, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e2);
  MoveWindow(mem, i, val - 0x32, 0x30, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e3);
  MoveWindow(mem, 0x3ebU - count, val - 0x32, 0x30, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e4);
  MoveWindow(mem, j, val - 0x1e, 0x30, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e5);
  MoveWindow(mem, i, val - 0x1e, 0x30, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e7);
  MoveWindow(mem, 0x3e3 - count, val - 0x20, 0x3a, 0x1a, 1);
  val = s_val1;
  if ((*(byte *)(a0 + 0x328) & *(char *)(a0 + 0x32b) == '\0') != 0) {
    count += 0xb2;
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f7);
  MoveWindow(mem, 0x16b, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f6);
  MoveWindow(mem, 0x16b, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ea);
  MoveWindow(mem, 0x16e, val - 0x8c, 0x3c, 0x1c, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ed);
  MoveWindow(mem, 0x1ae, val - 0x8c, 0x3c, 0x1c, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ec);
  MoveWindow(mem, 0x1ee, val - 0x8c, 0x3c, 0x1c, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1eb);
  MoveWindow(mem, 0x16e, val - 0x69, 0x3c, 0x18, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ee);
  MoveWindow(mem, 0x1ae, val - 0x69, 0x3c, 0x18, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f5);
  MoveWindow(mem, 0x1ee, val - 0x69, 0x3c, 0x18, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f0);
  MoveWindow(mem, 0x16e, val - 0x46, 0x3c, 0x18, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f1);
  MoveWindow(mem, 0x1ae, val - 0x46, 0x3c, 0x18, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f2);
  MoveWindow(mem, 0x1ee, val - 0x46, 0x3c, 0x18, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 499);
  MoveWindow(mem, 500, val - 0x24, 0x30, 0x1c, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ef);
  MoveWindow(mem, 0x1ae, val - 0x20, 0x3c, 0x18, 1);
  i = s_val1 - 0x24;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 500);
  MoveWindow(mem, 0x16e, i, 0x3c, 0x1c, 1);
  val = s_val1;
  if (*(char *)(a0 + 0x328) == '\0' && *(char *)(a0 + 0x32c) == '\0') {
    count += 0xb3;
  }
  if (*(char *)(a0 + 0x328) == '\0') {
    count += 0x35;
  } else {
    count = count + -0xb4;
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x211);
  MoveWindow(mem, 0x256U - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x210);
  MoveWindow(mem, 0x256U - count, val - 0x9b, 0xe, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1fd);
  MoveWindow(mem, 0x26aU - count, val - 0x78, 0x5c, 500, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x200);
  MoveWindow(mem, 0x25aU - count, val - 0x79, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x201);
  MoveWindow(mem, 0x2c6U - count, val - 0x79, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1fe);
  MoveWindow(mem, 0x255U - count, val - 100, 0x87, 0x19, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ff);
  MoveWindow(mem, 0x282U - count, val - 0x8a, 0x1c, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f8);
  MoveWindow(mem, 0x26aU - count, val - 0x32, 0x5c, 500, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1fb);
  MoveWindow(mem, 0x25aU - count, val - 0x33, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1fc);
  MoveWindow(mem, 0x2c6U - count, val - 0x33, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f9);
  MoveWindow(mem, 0x255U - count, val - 0x1e, 0x87, 0x19, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1fa);
  MoveWindow(mem, 0x282U - count, val - 0x44, 0x1c, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x202);
  MoveWindow(mem, 0x2edU - count, val - 0x78, 0x5c, 500, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x205);
  MoveWindow(mem, 0x2ddU - count, val - 0x79, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x206);
  MoveWindow(mem, 0x349U - count, val - 0x79, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x203);
  MoveWindow(mem, 0x2d9U - count, val - 100, 0x87, 0x19, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x204);
  MoveWindow(mem, 0x305U - count, val - 0x8a, 0x1c, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x207);
  MoveWindow(mem, 0x2edU - count, val - 0x32, 0x5c, 500, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x20a);
  MoveWindow(mem, 0x2ddU - count, val - 0x33, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x20b);
  MoveWindow(mem, 0x349U - count, val - 0x33, 0x10, 0x16, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x208);
  MoveWindow(mem, 0x2d9U - count, val - 0x1e, 0x87, 0x19, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x209);
  MoveWindow(mem, 0x305U - count, val - 0x44, 0x1c, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x20c);
  MoveWindow(mem, 0x2a3U - count, val - 0x8d, 0x32, 0x13, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x20d);
  MoveWindow(mem, 0x2a3U - count, val - 0x47, 0x32, 0x13, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x20e);
  MoveWindow(mem, 0x327U - count, val - 0x47, 0x32, 0x13, 1);
  i = s_val1 - 0x8d;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x20f);
  MoveWindow(mem, 0x327U - count, i, 0x32, 0x13, 1);
  val = s_val1;
  if (*(char *)(a0 + 0x328) == '\0' && *(char *)(a0 + 0x32d) == '\0') {
    count += 0xfb;
  }
  if (*(char *)(a0 + 0x328) == '\0') {
    count += 0xd;
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x192);
  MoveWindow(mem, 0x376U - count, val - 0x8d, 0x26, 0x11, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x193);
  MoveWindow(mem, 0x39dU - count, val - 0x8d, 0x25, 0x11, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x194);
  MoveWindow(mem, 0x3c3U - count, val - 0x8d, 0x25, 0x11, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x195);
  MoveWindow(mem, 0x376U - count, val - 0x79, 0x26, 0x11, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x196);
  MoveWindow(mem, 0x39dU - count, val - 0x79, 0x25, 0x11, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x197);
  MoveWindow(mem, 0x3c3U - count, val - 0x79, 0x25, 0x11, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x198);
  MoveWindow(mem, 0x377 - count, val - 0x3f, 0x32, 0x18, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x199);
  MoveWindow(mem, 0x378U - count, val - 0x24, 0x32, 0xe, 1);
  val = s_val1;
  i = 0x3b8 - count;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19a);
  MoveWindow(mem, i, val - 0x24, 0x32, 0xe, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19b);
  MoveWindow(mem, i, val - 0x3a, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19c);
  MoveWindow(mem, 0x386 - count, val - 99, 0xd, 0xd, 1);
  val = s_val1;
  j = 0x213;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x213);
  MoveWindow(mem, 0x3cb - count, val - 99, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19d);
  MoveWindow(mem, i, val - 0x13, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19e);
  MoveWindow(mem, 0x378U - count, val - 0x13, 0xd, 0xd, 1);
  val = s_val1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x216);
  MoveWindow(mem, 0x3f9 - count, val - 0x3f, 0x16, 0x39, 1);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x217);
  MoveWindow(mem, 0x3ea - count, s_val1 - 0x8d, 0x23, 0x25, 1);
  i = 0x1c7;
  do {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), i);
    u = IsWindowVisible(mem);
    if (u != 0) {
      ShowWindow(mem, 0);
      ShowWindow(mem, 5);
    }
    i++;
  } while ((int)i < 0x1d6);
  i = 0x1d7;
  do {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), i);
    u = IsWindowVisible(mem);
    if (u != 0) {
      ShowWindow(mem, 0);
      ShowWindow(mem, 5);
    }
    i++;
  } while ((int)i < 0x1e9);
  i = 0x1f8;
  do {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), i);
    u = IsWindowVisible(mem);
    if (u != 0) {
      ShowWindow(mem, 0);
      ShowWindow(mem, 5);
    }
    i++;
  } while ((int)i < 0x211);
  i = 0x192;
  do {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), i);
    u = IsWindowVisible(mem);
    if (u != 0) {
      ShowWindow(mem, 0);
      ShowWindow(mem, 5);
    }
    i++;
  } while ((int)i < 0x19f);
  do {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), j);
    i = IsWindowVisible(mem);
    if (i != 0) {
      ShowWindow(mem, 0);
      ShowWindow(mem, 5);
    }
    j++;
  } while ((int)j < 0x218);
  mmd_ui_007(a0);
  mmd_ui_003(a0);
}
