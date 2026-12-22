#include "mmd_unit.h"

uint64_t mmd_model_031(uint64_t *ctx, int64_t arg, uint32_t n)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  int val;
  int64_t off;
  int64_t addr;
  int64_t v;
  int count;
  int64_t v0;
  uint32_t u;
  uint64_t v1;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x130)))

  count = (int)arg;
  if ((count > -1) &&
     (((s_val0 = g_stack_cookie ^ (uint64_t)s_buf,
       *(char *)((int64_t)ctx + 0x3ca6) == '\x02' || (count != 0)) && (ctx[0x4eb] != 0))))
  {
    off = ctx[0x4f3];
    v0 = (int64_t)count;
    addr = v0 * 0x14;
    u = *(uint32_t *)(addr + off);
    while (u < n) {
      count = *(int *)(addr + 8 + off);
      if (count == 0) {
        u = *(uint32_t *)((int64_t)ctx + 0x310c);
        v1 = (uint64_t)(int)u;
        addr = v1 * 0x14;
        count = *(int *)(addr + off);
        while( true ) {
          if (count == 0) {
            addr = (int64_t)(int)u;
            *(uint32_t *)(off + 8 + (int64_t)(int)arg * 0x14) = u;
            *(int *)(ctx[0x4f3] + 4 + addr * 0x14) = (int)arg;
            *(uint32_t *)(ctx[0x4f3] + addr * 0x14) = n;
            *(uint32_t *)(ctx[0x4f3] + 0xc + addr * 0x14) =
                 *(uint32_t *)(v0 * 0xc0 + 0x38 + ctx[0x4eb]);
            *(uint8_t *)(ctx[0x4f3] + 0x10 + addr * 0x14) = 1;
            if (n <= *(uint32_t *)((int64_t)ctx + 0x354c)) {
              return;
            }
            *(uint32_t *)((int64_t)ctx + 0x354c) = n;
            return;
          }
          addr += 0x14;
          u = (int)v1 + 1;
          v1 = (uint64_t)u;
          if (399999 < addr) break;
          count = *(int *)(addr + off);
        }
        if (*(char *)(ctx + 0x6ac) != '\0') {
          sprintf_s(s_buf0, 0x100,
                    "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
          MessageBoxA((HWND)*ctx, s_buf0, "register frame", 0);
          return;
        }
        sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
        MessageBoxA((HWND)*ctx, s_buf0, &DAT_14012fb60, 0);
        return;
      }
      addr = (int64_t)count * 0x14;
      arg = (int64_t)count;
      u = *(uint32_t *)(addr + off);
    }
    addr = (int64_t)count;
    if (n == *(uint32_t *)(off + addr * 0x14)) {
      *(uint32_t *)(off + 0xc + addr * 0x14) =
           *(uint32_t *)(v0 * 0xc0 + 0x38 + ctx[0x4eb]);
      *(uint8_t *)(ctx[0x4f3] + 0x10 + addr * 0x14) = 1;
    } else {
      u = *(uint32_t *)((int64_t)ctx + 0x310c);
      v1 = (uint64_t)(int)u;
      v = v1 * 0x14;
      val = *(int *)(v + off);
      while (val != 0) {
        v += 0x14;
        u = (int)v1 + 1;
        v1 = (uint64_t)u;
        if (399999 < v) {
          if (*(char *)(ctx + 0x6ac) != '\0') {
            sprintf_s(s_buf0, 0x100,
                      "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
            MessageBoxA((HWND)*ctx, s_buf0, "register frame", 0);
            return;
          }
          sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
          MessageBoxA((HWND)*ctx, s_buf0, &DAT_14012fb60, 0);
          return;
        }
        val = *(int *)(v + off);
      }
      v = (int64_t)(int)u;
      *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 4 + addr * 0x14) * 0x14) = u;
      *(uint32_t *)(ctx[0x4f3] + 4 + v * 0x14) =
           *(uint32_t *)(ctx[0x4f3] + 4 + addr * 0x14);
      *(uint32_t *)(ctx[0x4f3] + 4 + addr * 0x14) = u;
      *(int *)(ctx[0x4f3] + 8 + v * 0x14) = count;
      *(uint32_t *)(ctx[0x4f3] + v * 0x14) = n;
      *(uint32_t *)(ctx[0x4f3] + 0xc + v * 0x14) =
           *(uint32_t *)(v0 * 0xc0 + 0x38 + ctx[0x4eb]);
      *(uint8_t *)(ctx[0x4f3] + 0x10 + v * 0x14) = 1;
      u = *(uint32_t *)((int64_t)ctx + 0x354c);
      if (*(uint32_t *)((int64_t)ctx + 0x354c) < n) {
        u = n;
      }
      *(uint32_t *)((int64_t)ctx + 0x354c) = u;
    }
  }
  return;
}
