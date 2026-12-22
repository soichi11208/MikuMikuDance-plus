#include "mmd_unit.h"

uint64_t mmd_motion_054(uint64_t *ctx, uint64_t arg, int n, int flags, uint32_t mode)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  uint32_t u;
  int val;
  uint64_t off;
  uint32_t extraout_var;
  uint32_t extraout_var_00;
  int64_t addr;
  int64_t i;
  int64_t v;
  int64_t v0;
  uint64_t v1;
  uint32_t j;
  int64_t v2;
  char *str;
  uint32_t len;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x40)))

  i = ctx[0x4f2];
  v1 = arg & 0xffffffff;
  addr = (arg & 0xffffffff) * 0x3c;
  j = *(uint32_t *)(i + addr);
  while (((j < mode && (j = *(uint32_t *)(addr + 8 + i), j != 0)) &&
         (*(uint32_t *)((int64_t)(int)j * 0x3c + i) < mode))) {
    v1 = (uint64_t)j;
    addr = (uint64_t)j * 0x3c;
    j = *(uint32_t *)(addr + ctx[0x4f2]);
  }
  j = *(uint32_t *)(ctx + 0x622);
  len = *(uint32_t *)(v1 * 0x3c + 8 + i);
  off = (uint64_t)j * 0x3c;
  if (*(int *)(off + i) != 0) {
    i = (int64_t)(int)j * 0x3c;
    do {
      j++;
      i += 0x3c;
      if (599999 < j) {
        if (*(char *)(ctx + 0x6ac) == '\0') {
          sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
          str = &DAT_14012fb60;
        } else {
          sprintf_s(s_buf0, 0x100,
                    "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
          str = "register frame";
        }
        val = MessageBoxA((HWND)*ctx, s_buf0, str, 0);
        return CONCAT44(extraout_var, val) & 0xffffffffffffff00;
      }
      off = ctx[0x4f2];
    } while (*(int *)(i + off) != 0);
  }
  s_val0 = 0;
  i = (int64_t)(int)j;
  if (*(int *)(ctx + 0x794) != 0) {
    addr = (int64_t)n * 4 + 8;
    do {
      val = (int)v1;
      mmd_model_027((int64_t)ctx, val);
      mmd_model_027((int64_t)ctx, len);
      mmd_model_027((int64_t)ctx, j);
      v = ctx[0x4f2];
      v2 = v1 * 0x3c;
      if (*(uint32_t *)(v2 + v) == mode) {
        *(uint32_t *)(v2 + 8 + v) = 0;
        if (flags == 0) {
          *(uint32_t *)(v2 + 0x1c + ctx[0x4f2]) =
               *(uint32_t *)(addr - 8 + ctx[0x43d]);
          *(uint32_t *)(v2 + 0x20 + ctx[0x4f2]) =
               *(uint32_t *)(addr - 4 + ctx[0x43d]);
          *(uint32_t *)(v2 + 0x24 + ctx[0x4f2]) = *(uint32_t *)(addr + ctx[0x43d]);
          *(uint32_t *)(v2 + 0x34 + ctx[0x4f2]) = 0x3f800000;
          *(uint32_t *)(v2 + 0x28 + ctx[0x4f2]) = 0;
          *(uint32_t *)(v2 + 0x2c + ctx[0x4f2]) = 0;
          *(uint32_t *)(v2 + 0x30 + ctx[0x4f2]) = 0;
        } else {
          if (flags == 1) {
            *(uint32_t *)(v2 + 0x1c + ctx[0x4f2]) = 0;
            *(uint32_t *)(v2 + 0x20 + ctx[0x4f2]) = 0;
            *(uint32_t *)(v2 + 0x24 + ctx[0x4f2]) = 0;
            *(uint32_t *)(v2 + 0x34 + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 8 + ctx[0x43d]);
            *(uint32_t *)(v2 + 0x28 + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 4 + ctx[0x43d]);
            *(uint32_t *)(v2 + 0x2c + ctx[0x4f2]) =
                 *(uint32_t *)(addr + ctx[0x43d]);
            u = *(uint32_t *)(addr + 4 + ctx[0x43d]);
          } else {
            if (flags != 2) goto L5;
            *(uint32_t *)(v2 + 0x1c + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 8 + ctx[0x43d]);
            *(uint32_t *)(v2 + 0x20 + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 4 + ctx[0x43d]);
            *(uint32_t *)(v2 + 0x24 + ctx[0x4f2]) =
                 *(uint32_t *)(addr + ctx[0x43d]);
            *(uint32_t *)(v2 + 0x34 + ctx[0x4f2]) =
                 *(uint32_t *)(addr + 4 + ctx[0x43d]);
            *(uint32_t *)(v2 + 0x28 + ctx[0x4f2]) =
                 *(uint32_t *)(addr + 8 + ctx[0x43d]);
            *(uint32_t *)(v2 + 0x2c + ctx[0x4f2]) =
                 *(uint32_t *)(addr + 0xc + ctx[0x43d]);
            u = *(uint32_t *)(addr + 0x10 + ctx[0x43d]);
          }
          *(uint32_t *)(v2 + 0x30 + ctx[0x4f2]) = u;
        }
        v = (int64_t)val * 0x3c;
        *(uint8_t *)(v + 0xc + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x10 + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x14 + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v + 0x18 + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v + 0xd + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x11 + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x15 + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v + 0x19 + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v + 0xe + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x12 + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x16 + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v + 0x1a + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v + 0xf + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x13 + ctx[0x4f2]) = 0x14;
        *(uint8_t *)(v + 0x17 + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v + 0x1b + ctx[0x4f2]) = 0x6b;
        *(uint8_t *)(v2 + 0x38 + ctx[0x4f2]) = 1;
      } else {
        v0 = (uint64_t)len * 0x3c;
        if (*(uint32_t *)(v + v0) == mode) {
          *(uint32_t *)(v2 + 8 + v) = len;
          *(int *)(v0 + 4 + ctx[0x4f2]) = val;
          if (flags == 0) {
            *(uint32_t *)(v0 + 0x1c + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 8 + ctx[0x43d]);
            *(uint32_t *)(v0 + 0x20 + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 4 + ctx[0x43d]);
            *(uint32_t *)(v0 + 0x24 + ctx[0x4f2]) = *(uint32_t *)(addr + ctx[0x43d])
            ;
            *(uint32_t *)(v0 + 0x34 + ctx[0x4f2]) = 0x3f800000;
            *(uint32_t *)(v0 + 0x28 + ctx[0x4f2]) = 0;
            *(uint32_t *)(v0 + 0x2c + ctx[0x4f2]) = 0;
            *(uint32_t *)(v0 + 0x30 + ctx[0x4f2]) = 0;
L1:
            v = (int64_t)(int)len * 0x3c;
            *(uint8_t *)(v + 0xc + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x10 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x14 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x18 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0xd + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x11 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x15 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x19 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0xe + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x12 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x16 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x1a + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0xf + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x13 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x17 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x1b + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v0 + 0x38 + ctx[0x4f2]) = 1;
          } else {
            if (flags == 1) {
              *(uint32_t *)(v0 + 0x1c + ctx[0x4f2]) = 0;
              *(uint32_t *)(v0 + 0x20 + ctx[0x4f2]) = 0;
              *(uint32_t *)(v0 + 0x24 + ctx[0x4f2]) = 0;
              *(uint32_t *)(v0 + 0x34 + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 8 + ctx[0x43d]);
              *(uint32_t *)(v0 + 0x28 + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 4 + ctx[0x43d]);
              *(uint32_t *)(v0 + 0x2c + ctx[0x4f2]) =
                   *(uint32_t *)(addr + ctx[0x43d]);
              u = *(uint32_t *)(addr + 4 + ctx[0x43d]);
L2:
              *(uint32_t *)(v0 + 0x30 + ctx[0x4f2]) = u;
              goto L1;
            }
            if (flags == 2) {
              *(uint32_t *)(v0 + 0x1c + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 8 + ctx[0x43d]);
              *(uint32_t *)(v0 + 0x20 + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 4 + ctx[0x43d]);
              *(uint32_t *)(v0 + 0x24 + ctx[0x4f2]) =
                   *(uint32_t *)(addr + ctx[0x43d]);
              *(uint32_t *)(v0 + 0x34 + ctx[0x4f2]) =
                   *(uint32_t *)(addr + 4 + ctx[0x43d]);
              *(uint32_t *)(v0 + 0x28 + ctx[0x4f2]) =
                   *(uint32_t *)(addr + 8 + ctx[0x43d]);
              *(uint32_t *)(v0 + 0x2c + ctx[0x4f2]) =
                   *(uint32_t *)(addr + 0xc + ctx[0x43d]);
              u = *(uint32_t *)(addr + 0x10 + ctx[0x43d]);
              goto L2;
            }
          }
          v1 = (uint64_t)len;
          len = *(uint32_t *)(v0 + 8 + ctx[0x4f2]);
        } else {
          *(uint32_t *)(v2 + 8 + v) = j;
          v = i * 0x3c;
          *(int *)(v + 4 + ctx[0x4f2]) = val;
          *(uint32_t *)(v + ctx[0x4f2]) = mode;
          *(uint32_t *)(v + 8 + ctx[0x4f2]) = 0;
          if (flags == 0) {
            *(uint32_t *)(v + 0x1c + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 8 + ctx[0x43d]);
            *(uint32_t *)(v + 0x20 + ctx[0x4f2]) =
                 *(uint32_t *)(addr - 4 + ctx[0x43d]);
            *(uint32_t *)(v + 0x24 + ctx[0x4f2]) = *(uint32_t *)(addr + ctx[0x43d])
            ;
            *(uint32_t *)(v + 0x34 + ctx[0x4f2]) = 0x3f800000;
            *(uint32_t *)(v + 0x28 + ctx[0x4f2]) = 0;
            *(uint32_t *)(v + 0x2c + ctx[0x4f2]) = 0;
            *(uint32_t *)(v + 0x30 + ctx[0x4f2]) = 0;
L3:
            *(uint8_t *)(v + 0xc + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x10 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x14 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x18 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0xd + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x11 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x15 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x19 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0xe + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x12 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x16 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x1a + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0xf + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x13 + ctx[0x4f2]) = 0x14;
            *(uint8_t *)(v + 0x17 + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x1b + ctx[0x4f2]) = 0x6b;
            *(uint8_t *)(v + 0x38 + ctx[0x4f2]) = 1;
          } else {
            if (flags == 1) {
              *(uint32_t *)(v + 0x1c + ctx[0x4f2]) = 0;
              *(uint32_t *)(v + 0x20 + ctx[0x4f2]) = 0;
              *(uint32_t *)(v + 0x24 + ctx[0x4f2]) = 0;
              *(uint32_t *)(v + 0x34 + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 8 + ctx[0x43d]);
              *(uint32_t *)(v + 0x28 + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 4 + ctx[0x43d]);
              *(uint32_t *)(v + 0x2c + ctx[0x4f2]) =
                   *(uint32_t *)(addr + ctx[0x43d]);
              u = *(uint32_t *)(addr + 4 + ctx[0x43d]);
L4:
              *(uint32_t *)(v + 0x30 + ctx[0x4f2]) = u;
              goto L3;
            }
            if (flags == 2) {
              *(uint32_t *)(v + 0x1c + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 8 + ctx[0x43d]);
              *(uint32_t *)(v + 0x20 + ctx[0x4f2]) =
                   *(uint32_t *)(addr - 4 + ctx[0x43d]);
              *(uint32_t *)(v + 0x24 + ctx[0x4f2]) =
                   *(uint32_t *)(addr + ctx[0x43d]);
              *(uint32_t *)(v + 0x34 + ctx[0x4f2]) =
                   *(uint32_t *)(addr + 4 + ctx[0x43d]);
              *(uint32_t *)(v + 0x28 + ctx[0x4f2]) =
                   *(uint32_t *)(addr + 8 + ctx[0x43d]);
              *(uint32_t *)(v + 0x2c + ctx[0x4f2]) =
                   *(uint32_t *)(addr + 0xc + ctx[0x43d]);
              u = *(uint32_t *)(addr + 0x10 + ctx[0x43d]);
              goto L4;
            }
          }
          i++;
          v1 = (uint64_t)j;
          j++;
          v = i * 0x3c;
          val = *(int *)(v + ctx[0x4f2]);
          while (val != 0) {
            j++;
            i++;
            v += 0x3c;
            if (599999 < j) {
              if (*(char *)(ctx + 0x6ac) == '\0') {
                sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
                str = &DAT_14012fb60;
              } else {
                sprintf_s(s_buf0, 0x100,
                          "You cannot regist over %d point\nPlease execute \'delete unused frame\'")
                ;
                str = "register frame";
              }
              val = MessageBoxA((HWND)*ctx, s_buf0, str, 0);
              return CONCAT44(extraout_var_00, val) & 0xffffffffffffff00;
            }
            val = *(int *)(v + ctx[0x4f2]);
          }
        }
      }
L5:
      if (*(uint32_t *)((int64_t)ctx + 0x354c) < mode) {
        *(uint32_t *)((int64_t)ctx + 0x354c) = mode;
      }
      if (len != 0) {
        *(uint32_t *)(v1 * 0x3c + 8 + ctx[0x4f2]) = len;
        *(int *)((uint64_t)len * 0x3c + 4 + ctx[0x4f2]) = (int)v1;
      }
      mode++;
      addr += 0x134;
      s_val0++;
      off = (uint64_t)s_val0;
    } while (s_val0 < *(uint32_t *)(ctx + 0x794));
  }
  return CONCAT71((int7)(off >> 8), 1);
}
