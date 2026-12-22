#include "mmd_unit.h"

uint64_t mmd_model_032(uint64_t *ctx, char *str, int arg)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  char flag;
  char ok;
  int val;
  int64_t off;
  int count;
  char *ptr;
  uint32_t extraout_var;
  int64_t addr;
  int64_t v;
  uint64_t v0;
  uint32_t u;
  uint32_t flags;
  uint64_t v1;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  ptr = (char *)(uint64_t)*(uint32_t *)(str + 0x20);
  v1 = 0;
  u = arg + *(uint32_t *)(str + 0x20);
  if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    do {
      count = (int)v1;
      ptr = str;
      do {
        flag = *ptr;
        ok = ptr[((int64_t)count * 0xc0 + ctx[0x4eb]) - (int64_t)str];
        if (flag != ok) break;
        ptr++;
      } while (ok != '\0');
      if (flag == ok) {
        if (count != -1) {
          off = ctx[0x4f3];
          addr = (int64_t)count * 0x14;
          flags = *(uint32_t *)(addr + off);
          goto joined_r0x0001400cad9c;
        }
        break;
      }
      v1 = (uint64_t)(count + 1U);
    } while ((int)(count + 1U) < *(int *)((int64_t)ctx + 0x310c));
  }
  goto done;
joined_r0x0001400cad9c:
  if (u <= flags) goto L1;
  count = *(int *)(addr + 8 + off);
  if (count == 0) {
    flags = *(uint32_t *)(ctx + 0x457);
    v0 = (uint64_t)(int)flags;
    addr = v0 * 0x14;
    count = *(int *)(addr + off);
    goto joined_r0x0001400cadfc;
  }
  addr = (int64_t)count * 0x14;
  flags = *(uint32_t *)(addr + off);
  v1 = (int64_t)count;
  goto joined_r0x0001400cad9c;
L1:
  addr = (int64_t)count;
  if (u == *(uint32_t *)(off + addr * 0x14)) {
    *(uint32_t *)(off + 0xc + addr * 0x14) = *(uint32_t *)(str + 0x24);
    ptr = (char *)ctx[0x4f3];
    ptr[addr * 0x14 + 0x10] = '\x01';
    goto done;
  }
  flags = *(uint32_t *)(ctx + 0x457);
  v1 = (uint64_t)(int)flags;
  v = v1 * 0x14;
  val = *(int *)(v + off);
  while (val != 0) {
    *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
    v += 0x14;
    flags = (int)v1 + 1;
    v1 = (uint64_t)flags;
    if (399999 < v) goto L2;
    val = *(int *)(v + off);
  }
  v = (int64_t)(int)flags;
  *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 4 + addr * 0x14) * 0x14) = flags;
  *(uint32_t *)(ctx[0x4f3] + 4 + v * 0x14) =
       *(uint32_t *)(ctx[0x4f3] + 4 + addr * 0x14);
  *(uint32_t *)(ctx[0x4f3] + 4 + addr * 0x14) = flags;
  *(int *)(ctx[0x4f3] + 8 + v * 0x14) = count;
  goto L4;
joined_r0x0001400cadfc:
  if (count == 0) goto L3;
  *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
  addr += 0x14;
  flags = (int)v0 + 1;
  v0 = (uint64_t)flags;
  if (399999 < addr) {
L2:
    if (*(char *)(ctx + 0x6ac) == '\0') {
      sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
      ptr = &DAT_14012fb60;
    } else {
      sprintf_s(s_buf0, 0x100,
                "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
      ptr = "register frame";
    }
    count = MessageBoxA((HWND)*ctx, s_buf0, ptr, 0);
    return CONCAT44(extraout_var, count) & 0xffffffffffffff00;
  }
  count = *(int *)(addr + off);
  goto joined_r0x0001400cadfc;
L3:
  v = (int64_t)(int)flags;
  *(uint32_t *)(off + 8 + (int64_t)(int)v1 * 0x14) = flags;
  *(int *)(ctx[0x4f3] + 4 + v * 0x14) = (int)v1;
L4:
  *(uint32_t *)(ctx[0x4f3] + v * 0x14) = u;
  *(uint32_t *)(ctx[0x4f3] + 0xc + v * 0x14) = *(uint32_t *)(str + 0x24);
  *(uint8_t *)(ctx[0x4f3] + 0x10 + v * 0x14) = 1;
  flags = *(uint32_t *)((int64_t)ctx + 0x354c);
  if (*(uint32_t *)((int64_t)ctx + 0x354c) < u) {
    flags = u;
  }
  ptr = (char *)(uint64_t)flags;
  *(uint32_t *)((int64_t)ctx + 0x354c) = flags;
done:
  return CONCAT71((int7)((uint64_t)ptr >> 8), 1);
}
