#include "mmd_unit.h"

uint64_t mmd_model_026(uint64_t *ctx, uint32_t arg, uint32_t n, int flags)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  uint32_t *ptr;
  int64_t off;
  bool flag;
  UINT UVar4;
  HWND hWnd;
  LRESULT LVar5;
  int64_t addr;
  int64_t v;
  uint64_t v0;
  uint32_t u;
  uint32_t len;
  int64_t v1;
  uint64_t v2;
  uint64_t v3;
  int val;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x40)))

  v1 = (int64_t)(int)arg;
  s_val0 = n;
  s_val1 = flags;
  hWnd = GetDlgItem((HWND)*ctx, 0x212);
  LVar5 = SendMessageA(hWnd, 0xf0, 0, 0);
  off = ctx[0x4f2];
  s_val2 = (uint32_t)(LVar5 == 1);
  addr = v1 * 0x3c;
  u = *(uint32_t *)(addr + off);
  len = arg;
  v3 = (uint64_t)arg;
  while (u < n) {
    len = *(uint32_t *)(addr + 8 + off);
    if (len == 0) {
      u = *(uint32_t *)(ctx + 0x622);
      v2 = (uint64_t)(int)u;
      addr = v2 * 0x3c;
      val = *(int *)(addr + off);
      goto joined_r0x0001400c84c1;
    }
    addr = (int64_t)(int)len * 0x3c;
    v3 = (int64_t)(int)len;
    u = *(uint32_t *)(addr + ctx[0x4f2]);
  }
  addr = (int64_t)(int)len * 0x3c;
  if (n != *(uint32_t *)(addr + off)) {
    u = *(uint32_t *)(ctx + 0x622);
    v3 = (uint64_t)(int)u;
    v = v3 * 0x3c;
    val = *(int *)(v + off);
    while( true ) {
      if (val == 0) {
        mmd_model_027((int64_t)ctx, *(int *)(addr + 4 + off));
        mmd_model_027((int64_t)ctx, len);
        mmd_model_027((int64_t)ctx, u);
        v1 = v1 * 0x270;
        v = (int64_t)(int)u * 0x3c;
        *(uint32_t *)((int64_t)*(int *)(addr + 4 + ctx[0x4f2]) * 0x3c + 8 + ctx[0x4f2]) =
             u;
        *(uint32_t *)(ctx[0x4f2] + 4 + v) = *(uint32_t *)(addr + 4 + ctx[0x4f2]);
        *(uint32_t *)(ctx[0x4f2] + 4 + addr) = u;
        *(uint32_t *)(ctx[0x4f2] + 8 + v) = len;
        *(uint32_t *)(ctx[0x4f2] + v) = n;
        off = ctx[0x4e9];
        v3 = 0;
        flag = 1 < s_val1;
        addr = ctx[0x4f2];
        if ((*(byte *)(v1 + 500 + off) &
            (*(char *)(v1 + 0x1f5 + off) == '\0' && flag || s_val1 == 1)) == 0) {
          *(uint32_t *)(addr + 0x28 + v) = *(uint32_t *)(v1 + 0x154 + off);
          *(uint32_t *)(addr + 0x2c + v) = *(uint32_t *)(v1 + 0x158 + off);
          *(uint32_t *)(addr + 0x30 + v) = *(uint32_t *)(v1 + 0x15c + off);
          *(uint32_t *)(addr + 0x34 + v) = *(uint32_t *)(v1 + 0x160 + off);
          off = ctx[0x4e9];
          addr = ctx[0x4f2];
          *(uint32_t *)(addr + 0x1c + v) = *(uint32_t *)(v1 + 0x148 + off);
          *(uint32_t *)(addr + 0x20 + v) = *(uint32_t *)(v1 + 0x14c + off);
          *(uint32_t *)(addr + 0x24 + v) = *(uint32_t *)(v1 + 0x150 + off);
        } else {
          *(uint32_t *)(addr + 0x28 + v) = *(uint32_t *)(v1 + 0x19c + off);
          *(uint32_t *)(addr + 0x2c + v) = *(uint32_t *)(v1 + 0x1a0 + off);
          *(uint32_t *)(addr + 0x30 + v) = *(uint32_t *)(v1 + 0x1a4 + off);
          *(uint32_t *)(addr + 0x34 + v) = *(uint32_t *)(v1 + 0x1a8 + off);
          off = ctx[0x4e9];
          addr = ctx[0x4f2];
          *(uint32_t *)(addr + 0x1c + v) = *(uint32_t *)(v1 + 400 + off);
          *(uint32_t *)(addr + 0x20 + v) = *(uint32_t *)(v1 + 0x194 + off);
          *(uint32_t *)(addr + 0x24 + v) = *(uint32_t *)(v1 + 0x198 + off);
          off = ctx[0x4e9];
          *(uint32_t *)(v1 + 0x154 + off) = *(uint32_t *)(v1 + 0x19c + off);
          *(uint32_t *)(v1 + 0x158 + off) = *(uint32_t *)(v1 + 0x1a0 + off);
          *(uint32_t *)(v1 + 0x15c + off) = *(uint32_t *)(v1 + 0x1a4 + off);
          *(uint32_t *)(v1 + 0x160 + off) = *(uint32_t *)(v1 + 0x1a8 + off);
          off = ctx[0x4e9];
          *(uint32_t *)(v1 + 0x148 + off) = *(uint32_t *)(v1 + 400 + off);
          *(uint32_t *)(v1 + 0x14c + off) = *(uint32_t *)(v1 + 0x194 + off);
          *(uint32_t *)(v1 + 0x150 + off) = *(uint32_t *)(v1 + 0x198 + off);
        }
        if (*(char *)(v1 + 500 + ctx[0x4e9]) != '\0') {
          UVar4 = IsDlgButtonChecked((HWND)*ctx, 499);
          if (UVar4 == 1) {
            *(uint8_t *)(ctx[0x4f2] + 0x39 + v) = 0;
            if (((*(byte *)(v1 + 0x1f5 + ctx[0x4e9]) & flag) != 0) &&
               (v2 = v3, v0 = v3, 0 < *(int *)(ctx + 0x6af))) {
              do {
                off = ctx[0x6ad];
                if ((*(char *)(off + 0x5e + v2) == '\0') &&
                   (*(uint32_t *)(off + 0x28 + v2) == arg)) {
                  ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + v2) + 0xe0);
                  *ptr = *ptr & 0xfffffffd;
                  *(char *)(ctx[0x6ad] + 0x5c + v2) =
                       (*(char *)(ctx[0x6ad] + 0x5d + v2) != '\0') + '\x01';
                }
                len = (int)v0 + 1;
                v2 += 0xc0;
                v0 = (uint64_t)len;
              } while ((int)len < *(int *)(ctx + 0x6af));
            }
            *(uint8_t *)(v1 + 0x1f5 + ctx[0x4e9]) = 0;
          } else {
            *(uint8_t *)(ctx[0x4f2] + 0x39 + v) = 1;
            if ((flag && *(char *)(v1 + 0x1f5 + ctx[0x4e9]) == '\0') &&
               (v2 = v3, v0 = v3, 0 < *(int *)(ctx + 0x6af))) {
              do {
                off = ctx[0x6ad];
                if ((*(char *)(off + 0x5e + v2) == '\0') &&
                   (*(uint32_t *)(off + 0x28 + v2) == arg)) {
                  ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + v2) + 0xe0);
                  *ptr = *ptr | 2;
                  *(uint8_t *)(ctx[0x6ad] + 0x5c + v2) = 0;
                }
                len = (int)v0 + 1;
                v2 += 0xc0;
                v0 = (uint64_t)len;
              } while ((int)len < *(int *)(ctx + 0x6af));
            }
            *(uint8_t *)(v1 + 0x1f5 + ctx[0x4e9]) = 1;
          }
        }
        if ((char)s_val2 == '\0') {
          *(uint8_t *)(ctx[0x4f2] + 0xc + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x10 + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x14 + v) = 0x6b;
          *(uint8_t *)(ctx[0x4f2] + 0x18 + v) = 0x6b;
          *(uint8_t *)(ctx[0x4f2] + 0xd + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x11 + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x15 + v) = 0x6b;
          *(uint8_t *)(ctx[0x4f2] + 0x19 + v) = 0x6b;
          *(uint8_t *)(ctx[0x4f2] + 0xe + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x12 + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x16 + v) = 0x6b;
          *(uint8_t *)(ctx[0x4f2] + 0x1a + v) = 0x6b;
          *(uint8_t *)(ctx[0x4f2] + 0xf + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x13 + v) = 0x14;
          *(uint8_t *)(ctx[0x4f2] + 0x17 + v) = 0x6b;
          *(uint8_t *)(ctx[0x4f2] + 0x1b + v) = 0x6b;
        } else {
          do {
            mmd_model_028((int64_t)ctx, u, (int)v3);
            len = (int)v3 + 1;
            v3 = (uint64_t)len;
          } while ((int)len < 4);
        }
        *(uint8_t *)(ctx[0x4f2] + 0x38 + v) = 1;
        u = *(uint32_t *)((int64_t)ctx + 0x354c);
        if (*(uint32_t *)((int64_t)ctx + 0x354c) < s_val0) {
          u = s_val0;
        }
        *(uint32_t *)((int64_t)ctx + 0x354c) = u;
        return;
      }
      v += 0x3c;
      u = (int)v3 + 1;
      v3 = (uint64_t)u;
      if (35999999 < v) break;
      val = *(int *)(v + ctx[0x4f2]);
    }
L1:
    if (*(char *)(ctx + 0x6ac) == '\0') {
      sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
      MessageBoxA((HWND)*ctx, s_buf0, &DAT_14012fb60, 0);
      return;
    }
    sprintf_s(s_buf0, 0x100,
              "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
    MessageBoxA((HWND)*ctx, s_buf0, "register frame", 0);
    return;
  }
  mmd_model_027((int64_t)ctx, len);
  off = ctx[0x4e9];
  v3 = 0;
  v1 = v1 * 0x270;
  flag = 1 < flags;
  v = ctx[0x4f2];
  if ((*(byte *)(v1 + 500 + off) &
      (*(char *)(v1 + 0x1f5 + off) == '\0' && flag || flags == 1)) == 0) {
    *(uint32_t *)(v + 0x28 + addr) = *(uint32_t *)(v1 + 0x154 + off);
    *(uint32_t *)(v + 0x2c + addr) = *(uint32_t *)(v1 + 0x158 + off);
    *(uint32_t *)(v + 0x30 + addr) = *(uint32_t *)(v1 + 0x15c + off);
    *(uint32_t *)(v + 0x34 + addr) = *(uint32_t *)(v1 + 0x160 + off);
    off = ctx[0x4e9];
    v = ctx[0x4f2];
    *(uint32_t *)(v + 0x1c + addr) = *(uint32_t *)(v1 + 0x148 + off);
    *(uint32_t *)(v + 0x20 + addr) = *(uint32_t *)(v1 + 0x14c + off);
    *(uint32_t *)(v + 0x24 + addr) = *(uint32_t *)(v1 + 0x150 + off);
  } else {
    *(uint32_t *)(v + 0x28 + addr) = *(uint32_t *)(v1 + 0x19c + off);
    *(uint32_t *)(v + 0x2c + addr) = *(uint32_t *)(v1 + 0x1a0 + off);
    *(uint32_t *)(v + 0x30 + addr) = *(uint32_t *)(v1 + 0x1a4 + off);
    *(uint32_t *)(v + 0x34 + addr) = *(uint32_t *)(v1 + 0x1a8 + off);
    off = ctx[0x4e9];
    v = ctx[0x4f2];
    *(uint32_t *)(v + 0x1c + addr) = *(uint32_t *)(v1 + 400 + off);
    *(uint32_t *)(v + 0x20 + addr) = *(uint32_t *)(v1 + 0x194 + off);
    *(uint32_t *)(v + 0x24 + addr) = *(uint32_t *)(v1 + 0x198 + off);
    off = ctx[0x4e9];
    *(uint32_t *)(v1 + 0x154 + off) = *(uint32_t *)(v1 + 0x19c + off);
    *(uint32_t *)(v1 + 0x158 + off) = *(uint32_t *)(v1 + 0x1a0 + off);
    *(uint32_t *)(v1 + 0x15c + off) = *(uint32_t *)(v1 + 0x1a4 + off);
    *(uint32_t *)(v1 + 0x160 + off) = *(uint32_t *)(v1 + 0x1a8 + off);
    off = ctx[0x4e9];
    *(uint32_t *)(v1 + 0x148 + off) = *(uint32_t *)(v1 + 400 + off);
    *(uint32_t *)(v1 + 0x14c + off) = *(uint32_t *)(v1 + 0x194 + off);
    *(uint32_t *)(v1 + 0x150 + off) = *(uint32_t *)(v1 + 0x198 + off);
  }
  if (*(char *)(v1 + 500 + ctx[0x4e9]) != '\0') {
    UVar4 = IsDlgButtonChecked((HWND)*ctx, 499);
    if (UVar4 == 1) {
      *(uint8_t *)(ctx[0x4f2] + 0x39 + addr) = 0;
      if (((*(byte *)(v1 + 0x1f5 + ctx[0x4e9]) & flag) != 0) &&
         (v2 = v3, v0 = v3, 0 < *(int *)(ctx + 0x6af))) {
        do {
          off = ctx[0x6ad];
          if ((*(char *)(off + 0x5e + v2) == '\0') &&
             (*(uint32_t *)(off + 0x28 + v2) == arg)) {
            ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + v2) + 0xe0);
            *ptr = *ptr & 0xfffffffd;
            *(char *)(ctx[0x6ad] + 0x5c + v2) =
                 (*(char *)(ctx[0x6ad] + 0x5d + v2) != '\0') + '\x01';
          }
          u = (int)v0 + 1;
          v2 += 0xc0;
          v0 = (uint64_t)u;
        } while ((int)u < *(int *)(ctx + 0x6af));
      }
      *(uint8_t *)(v1 + 0x1f5 + ctx[0x4e9]) = 0;
    } else {
      *(uint8_t *)(ctx[0x4f2] + 0x39 + addr) = 1;
      if ((flag && *(char *)(v1 + 0x1f5 + ctx[0x4e9]) == '\0') &&
         (v2 = v3, v0 = v3, 0 < *(int *)(ctx + 0x6af))) {
        do {
          off = ctx[0x6ad];
          if ((*(char *)(off + 0x5e + v2) == '\0') &&
             (*(uint32_t *)(off + 0x28 + v2) == arg)) {
            ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + v2) + 0xe0);
            *ptr = *ptr | 2;
            *(uint8_t *)(ctx[0x6ad] + 0x5c + v2) = 0;
          }
          u = (int)v0 + 1;
          v2 += 0xc0;
          v0 = (uint64_t)u;
        } while ((int)u < *(int *)(ctx + 0x6af));
      }
      *(uint8_t *)(v1 + 0x1f5 + ctx[0x4e9]) = 1;
    }
  }
  if ((char)s_val2 != '\0') {
    do {
      mmd_model_028((int64_t)ctx, len, (int)v3);
      u = (int)v3 + 1;
      v3 = (uint64_t)u;
    } while ((int)u < 4);
  }
  *(uint8_t *)(ctx[0x4f2] + 0x38 + addr) = 1;
L2:
  if (*(uint32_t *)((int64_t)ctx + 0x354c) < s_val0) {
    *(uint32_t *)((int64_t)ctx + 0x354c) = s_val0;
  }
  return;
joined_r0x0001400c84c1:
  if (val == 0) goto L3;
  addr += 0x3c;
  u = (int)v2 + 1;
  v2 = (uint64_t)u;
  if (35999999 < addr) goto L1;
  val = *(int *)(addr + ctx[0x4f2]);
  goto joined_r0x0001400c84c1;
L3:
  val = (int)v3;
  mmd_model_027((int64_t)ctx, val);
  mmd_model_027((int64_t)ctx, u);
  v1 = v1 * 0x270;
  v = (int64_t)(int)u * 0x3c;
  *(uint32_t *)((int64_t)val * 0x3c + 8 + ctx[0x4f2]) = u;
  *(int *)(ctx[0x4f2] + 4 + v) = val;
  *(uint32_t *)(ctx[0x4f2] + v) = n;
  off = ctx[0x4e9];
  v3 = 0;
  flag = 1 < s_val1;
  addr = ctx[0x4f2];
  if ((*(byte *)(v1 + 500 + off) &
      (*(char *)(v1 + 0x1f5 + off) == '\0' && flag || s_val1 == 1)) == 0) {
    *(uint32_t *)(addr + 0x28 + v) = *(uint32_t *)(v1 + 0x154 + off);
    *(uint32_t *)(addr + 0x2c + v) = *(uint32_t *)(v1 + 0x158 + off);
    *(uint32_t *)(addr + 0x30 + v) = *(uint32_t *)(v1 + 0x15c + off);
    *(uint32_t *)(addr + 0x34 + v) = *(uint32_t *)(v1 + 0x160 + off);
    off = ctx[0x4e9];
    addr = ctx[0x4f2];
    *(uint32_t *)(addr + 0x1c + v) = *(uint32_t *)(v1 + 0x148 + off);
    *(uint32_t *)(addr + 0x20 + v) = *(uint32_t *)(v1 + 0x14c + off);
    *(uint32_t *)(addr + 0x24 + v) = *(uint32_t *)(v1 + 0x150 + off);
  } else {
    *(uint32_t *)(addr + 0x28 + v) = *(uint32_t *)(v1 + 0x19c + off);
    *(uint32_t *)(addr + 0x2c + v) = *(uint32_t *)(v1 + 0x1a0 + off);
    *(uint32_t *)(addr + 0x30 + v) = *(uint32_t *)(v1 + 0x1a4 + off);
    *(uint32_t *)(addr + 0x34 + v) = *(uint32_t *)(v1 + 0x1a8 + off);
    off = ctx[0x4e9];
    addr = ctx[0x4f2];
    *(uint32_t *)(addr + 0x1c + v) = *(uint32_t *)(v1 + 400 + off);
    *(uint32_t *)(addr + 0x20 + v) = *(uint32_t *)(v1 + 0x194 + off);
    *(uint32_t *)(addr + 0x24 + v) = *(uint32_t *)(v1 + 0x198 + off);
    off = ctx[0x4e9];
    *(uint32_t *)(v1 + 0x154 + off) = *(uint32_t *)(v1 + 0x19c + off);
    *(uint32_t *)(v1 + 0x158 + off) = *(uint32_t *)(v1 + 0x1a0 + off);
    *(uint32_t *)(v1 + 0x15c + off) = *(uint32_t *)(v1 + 0x1a4 + off);
    *(uint32_t *)(v1 + 0x160 + off) = *(uint32_t *)(v1 + 0x1a8 + off);
    off = ctx[0x4e9];
    *(uint32_t *)(v1 + 0x148 + off) = *(uint32_t *)(v1 + 400 + off);
    *(uint32_t *)(v1 + 0x14c + off) = *(uint32_t *)(v1 + 0x194 + off);
    *(uint32_t *)(v1 + 0x150 + off) = *(uint32_t *)(v1 + 0x198 + off);
  }
  if (*(char *)(v1 + 500 + ctx[0x4e9]) != '\0') {
    UVar4 = IsDlgButtonChecked((HWND)*ctx, 499);
    if (UVar4 == 1) {
      *(uint8_t *)(ctx[0x4f2] + 0x39 + v) = 0;
      if (((*(byte *)(v1 + 0x1f5 + ctx[0x4e9]) & flag) != 0) &&
         (v2 = v3, v0 = v3, 0 < *(int *)(ctx + 0x6af))) {
        do {
          off = ctx[0x6ad];
          if ((*(char *)(off + 0x5e + v2) == '\0') &&
             (*(uint32_t *)(off + 0x28 + v2) == arg)) {
            ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + v2) + 0xe0);
            *ptr = *ptr & 0xfffffffd;
            *(char *)(ctx[0x6ad] + 0x5c + v2) =
                 (*(char *)(ctx[0x6ad] + 0x5d + v2) != '\0') + '\x01';
          }
          len = (int)v0 + 1;
          v2 += 0xc0;
          v0 = (uint64_t)len;
        } while ((int)len < *(int *)(ctx + 0x6af));
      }
      *(uint8_t *)(v1 + 0x1f5 + ctx[0x4e9]) = 0;
    } else {
      *(uint8_t *)(ctx[0x4f2] + 0x39 + v) = 1;
      if ((flag && *(char *)(v1 + 0x1f5 + ctx[0x4e9]) == '\0') &&
         (v2 = v3, v0 = v3, 0 < *(int *)(ctx + 0x6af))) {
        do {
          off = ctx[0x6ad];
          if ((*(char *)(off + 0x5e + v2) == '\0') &&
             (*(uint32_t *)(off + 0x28 + v2) == arg)) {
            ptr = (uint32_t *)(*(int64_t *)(off + 0x78 + v2) + 0xe0);
            *ptr = *ptr | 2;
            *(uint8_t *)(ctx[0x6ad] + 0x5c + v2) = 0;
          }
          len = (int)v0 + 1;
          v2 += 0xc0;
          v0 = (uint64_t)len;
        } while ((int)len < *(int *)(ctx + 0x6af));
      }
      *(uint8_t *)(v1 + 0x1f5 + ctx[0x4e9]) = 1;
    }
  }
  if (LVar5 == 1) {
    do {
      mmd_model_028((int64_t)ctx, u, (int)v3);
      len = (int)v3 + 1;
      v3 = (uint64_t)len;
    } while ((int)len < 4);
  } else {
    *(uint8_t *)(ctx[0x4f2] + 0xc + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x10 + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x14 + v) = 0x6b;
    *(uint8_t *)(ctx[0x4f2] + 0x18 + v) = 0x6b;
    *(uint8_t *)(ctx[0x4f2] + 0xd + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x11 + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x15 + v) = 0x6b;
    *(uint8_t *)(ctx[0x4f2] + 0x19 + v) = 0x6b;
    *(uint8_t *)(ctx[0x4f2] + 0xe + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x12 + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x16 + v) = 0x6b;
    *(uint8_t *)(ctx[0x4f2] + 0x1a + v) = 0x6b;
    *(uint8_t *)(ctx[0x4f2] + 0xf + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x13 + v) = 0x14;
    *(uint8_t *)(ctx[0x4f2] + 0x17 + v) = 0x6b;
    *(uint8_t *)(ctx[0x4f2] + 0x1b + v) = 0x6b;
  }
  *(uint8_t *)(ctx[0x4f2] + 0x38 + v) = 1;
  goto L2;
}
