#include "mmd_unit.h"

uint64_t mmd_model_033(uint64_t *ctx, uint32_t arg)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  uint32_t *ptr;
  uint64_t i;
  int64_t off;
  uint64_t addr;
  int64_t v;
  uint64_t j;
  int val;
  uint64_t v0;
  uint32_t k;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  ptr = (uint32_t *)ctx[0x4f4];
  v0 = 0;
  val = 0;
  k = *ptr;
  j = v0;
  addr = v0;
  while( true ) {
    if (arg <= k) goto L3;
    val = *(int *)(addr + 8 + (int64_t)ptr);
    i = (uint64_t)val;
    if (val == 0) break;
    addr = i * 0x28;
    k = ptr[i * 10];
    j = i;
  }
  k = 1;
  if (ptr[10] == 0) goto L1;
  off = 0x28;
  while( true ) {
    off += 0x28;
    k++;
    if (39999 < off) break;
    if (*(int *)(off + (int64_t)ptr) == 0) {
L1:
      off = (int64_t)(int)k;
      ptr[(int64_t)(int)j * 10 + 2] = k;
      *(int *)(ctx[0x4f4] + 4 + off * 0x28) = (int)j;
      *(uint32_t *)(ctx[0x4f4] + off * 0x28) = arg;
      *(uint8_t *)(ctx[0x4f4] + 0xc + off * 0x28) =
           *(uint8_t *)((int64_t)ctx + 0x3119);
      j = v0;
      addr = v0;
      i = v0;
      if (0 < *(int *)((int64_t)ctx + 0x3114)) {
        do {
          k = (int)i + 1;
          *(uint8_t *)(j + *(int64_t *)(ctx[0x4f4] + 0x10 + off * 0x28)) =
               *(uint8_t *)(addr + 0x1a + ctx[0x4ea]);
          j++;
          addr += 0x20;
          i = (uint64_t)k;
        } while ((int)k < *(int *)((int64_t)ctx + 0x3114));
      }
      j = v0;
      addr = v0;
      if (0 < *(int *)(ctx + 0x12c8f)) {
        do {
          k = (int)v0 + 1;
          v0 = (uint64_t)k;
          *(uint32_t *)(j + *(int64_t *)(ctx[0x4f4] + 0x20 + off * 0x28)) =
               *(uint32_t *)(addr + 0xc + ctx[0x12c8e]);
          *(uint32_t *)(*(int64_t *)(ctx[0x4f4] + 0x20 + off * 0x28) - 4 + j + 8) =
               *(uint32_t *)(addr + 0x10 + ctx[0x12c8e]);
          j += 8;
          addr += 0x14;
        } while ((int)k < *(int *)(ctx + 0x12c8f));
      }
      *(uint8_t *)(ctx[0x4f4] + 0x18 + off * 0x28) = 1;
      if (arg <= *(uint32_t *)((int64_t)ctx + 0x354c)) {
        return;
      }
      *(uint32_t *)((int64_t)ctx + 0x354c) = arg;
      return;
    }
  }
L2:
  if (*(char *)(ctx + 0x6ac) != '\0') {
    sprintf_s(s_buf0, 0x100,
              "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
    MessageBoxA((HWND)*ctx, s_buf0, "register frame", 0);
    return;
  }
  sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
  MessageBoxA((HWND)*ctx, s_buf0, &DAT_14012fb60, 0);
  return;
L3:
  off = (int64_t)val;
  if (arg == ptr[off * 10]) {
    *(uint8_t *)(ptr + off * 10 + 3) = *(uint8_t *)((int64_t)ctx + 0x3119);
    j = v0;
    addr = v0;
    i = v0;
    if (0 < *(int *)((int64_t)ctx + 0x3114)) {
      do {
        k = (int)i + 1;
        *(uint8_t *)(j + *(int64_t *)(ctx[0x4f4] + 0x10 + off * 0x28)) =
             *(uint8_t *)(addr + 0x1a + ctx[0x4ea]);
        j++;
        addr += 0x20;
        i = (uint64_t)k;
      } while ((int)k < *(int *)((int64_t)ctx + 0x3114));
    }
    j = v0;
    addr = v0;
    if (0 < *(int *)(ctx + 0x12c8f)) {
      do {
        k = (int)v0 + 1;
        v0 = (uint64_t)k;
        *(uint32_t *)(j + *(int64_t *)(ctx[0x4f4] + 0x20 + off * 0x28)) =
             *(uint32_t *)(ctx[0x12c8e] + 0xc + addr);
        *(uint32_t *)(*(int64_t *)(ctx[0x4f4] + 0x20 + off * 0x28) - 4 + j + 8) =
             *(uint32_t *)(ctx[0x12c8e] + 0x10 + addr);
        j += 8;
        addr += 0x14;
      } while ((int)k < *(int *)(ctx + 0x12c8f));
    }
    *(uint8_t *)(ctx[0x4f4] + 0x18 + off * 0x28) = 1;
  } else {
    k = 1;
    if (ptr[10] != 0) {
      v = 0x28;
      do {
        v += 0x28;
        k++;
        if (39999 < v) goto L2;
      } while (*(int *)(v + (int64_t)ptr) != 0);
    }
    v = (int64_t)(int)k;
    ptr[(int64_t)(int)ptr[off * 10 + 1] * 10 + 2] = k;
    *(uint32_t *)(ctx[0x4f4] + 4 + v * 0x28) =
         *(uint32_t *)(ctx[0x4f4] + 4 + off * 0x28);
    *(uint32_t *)(ctx[0x4f4] + 4 + off * 0x28) = k;
    *(int *)(ctx[0x4f4] + 8 + v * 0x28) = val;
    *(uint32_t *)(ctx[0x4f4] + v * 0x28) = arg;
    *(uint8_t *)(ctx[0x4f4] + 0xc + v * 0x28) =
         *(uint8_t *)((int64_t)ctx + 0x3119);
    j = v0;
    addr = v0;
    i = v0;
    if (0 < *(int *)((int64_t)ctx + 0x3114)) {
      do {
        k = (int)addr + 1;
        *(uint8_t *)(i + *(int64_t *)(ctx[0x4f4] + 0x10 + v * 0x28)) =
             *(uint8_t *)(ctx[0x4ea] + 0x1a + j);
        j += 0x20;
        addr = (uint64_t)k;
        i++;
      } while ((int)k < *(int *)((int64_t)ctx + 0x3114));
    }
    j = v0;
    addr = v0;
    if (0 < *(int *)(ctx + 0x12c8f)) {
      do {
        k = (int)v0 + 1;
        v0 = (uint64_t)k;
        *(uint32_t *)(j + *(int64_t *)(ctx[0x4f4] + 0x20 + v * 0x28)) =
             *(uint32_t *)(ctx[0x12c8e] + 0xc + addr);
        *(uint32_t *)(*(int64_t *)(ctx[0x4f4] + 0x20 + v * 0x28) - 4 + j + 8) =
             *(uint32_t *)(ctx[0x12c8e] + 0x10 + addr);
        j += 8;
        addr += 0x14;
      } while ((int)k < *(int *)(ctx + 0x12c8f));
    }
    *(uint8_t *)(ctx[0x4f4] + 0x18 + v * 0x28) = 1;
    k = *(uint32_t *)((int64_t)ctx + 0x354c);
    if (*(uint32_t *)((int64_t)ctx + 0x354c) < arg) {
      k = arg;
    }
    *(uint32_t *)((int64_t)ctx + 0x354c) = k;
  }
  return;
}
