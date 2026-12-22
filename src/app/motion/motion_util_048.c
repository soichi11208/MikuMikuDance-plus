#include "mmd_unit.h"

uint64_t mmd_motion_048(uint64_t *ctx, uint32_t *ptr)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  int64_t off;
  int val;
  int64_t addr;
  HWND pHVar4;
  int64_t v;
  uint32_t u;
  uint64_t v0;
  uint64_t v1;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  *(int *)(ctx + 0x6aa) = *(int *)(ctx + 0x6aa) + 1;
  v0 = 0;
  val = *(int *)(ctx + 0x6aa);
  if (0x1d < *(int *)(ctx + 0x6aa)) {
    val = 0;
  }
  *(int *)(ctx + 0x6aa) = val;
  addr = (int64_t)val;
  val = *(int *)(ctx + addr * 5 + 0x58b);
  if (val == 0) {
    pHVar4 = GetDlgItem((HWND)*ctx, 0x191);
    EnableWindow(pHVar4, 0);
    *(uint8_t *)((int64_t)ctx + 0x3559) = 0;
  } else {
    if (val == 1) {
      v1 = v0;
      if (0 < *(int *)((int64_t)ctx + addr * 0x28 + 0x2c5c)) {
        do {
          u = (int)v0 + 1;
          v0 = (uint64_t)u;
          v1 += 0x24;
          addr = ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d];
          off = ctx[0x4e9];
          v = (int64_t)*(int *)(addr + -0x24 + v1) * 0x270;
          *(uint32_t *)(v + 0x148 + off) = *(uint32_t *)(addr + -0x20 + v1);
          *(uint32_t *)(v + 0x14c + off) = *(uint32_t *)(addr + -0x1c + v1);
          *(uint32_t *)(v + 0x150 + off) = *(uint32_t *)(addr + -0x18 + v1);
          *(uint32_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0x24 + v1) *
            0x270 + 0x154 + ctx[0x4e9]) =
               *(uint32_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0x14 + v1);
          *(uint32_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0x24 + v1) *
            0x270 + 0x158 + ctx[0x4e9]) =
               *(uint32_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0x10 + v1);
          *(uint32_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0x24 + v1) *
            0x270 + 0x15c + ctx[0x4e9]) =
               *(uint32_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0xc + v1);
          *(uint32_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0x24 + v1) *
            0x270 + 0x160 + ctx[0x4e9]) =
               *(uint32_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -8 + v1);
          *(uint8_t *)
           ((int64_t)
            *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -0x24 + v1) +
           ctx[0x625]) =
               *(uint8_t *)
                (ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58d] + -4 + v1);
        } while ((int)u <
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c));
      }
    } else if (val == 4 || val == 2) {
      v1 = v0;
      if (0 < *(int *)((int64_t)ctx + addr * 0x28 + 0x2c5c)) {
        do {
          memcpy((void *)((int64_t)
                          *(int *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f8] + v1)
                          * 0x3c + ctx[0x4f2]),
                 (void *)(ctx[(int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x58e] + 4 + v1), 0x3c
                );
          u = (int)v0 + 1;
          v0 = (uint64_t)u;
          v1 += 0x40;
        } while ((int)u <
                 *(int *)((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x2c5c));
      }
      *ptr = *(uint32_t *)
                  ((int64_t)ctx + (int64_t)*(int *)(ctx + 0x6aa) * 0x28 + 0x27b4);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1a1);
      val = GetWindowTextLengthA(pHVar4);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1a1);
      SendMessageA(pHVar4, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 0x100, "%d");
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1a1);
      SendMessageA(pHVar4, 0xc2, 0, (LPARAM)s_buf0);
    }
    if (*(int *)(ctx + (int64_t)*(int *)(ctx + 0x6aa) * 5 + 0x4f5) == 4) {
      mmd_motion_048(ctx, ptr);
    }
  }
  return;
}
