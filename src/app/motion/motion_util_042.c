#include "mmd_unit.h"

uint64_t mmd_motion_042(uint64_t *ctx, int *ptr, int arg)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  char flag;
  char ok;
  uint32_t u;
  uint32_t *node;
  int64_t off;
  char *str;
  uint32_t extraout_var;
  int64_t i;
  uint32_t flags;
  uint64_t addr;
  int j;
  int64_t v;
  int k;
  int64_t idx;
  int64_t step;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((int * *)(mmd_stack_frame + 0x30)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x40)))

  j = 0;
  s_val0 = arg + *ptr;
  node = (uint32_t *)ctx[0x4f4];
  if (*node < s_val0) {
    i = 0;
    off = 0;
    do {
      j = *(int *)(i + 8 + (int64_t)node);
      if (j == 0) {
        flags = *(uint32_t *)(ctx + 0x457);
        addr = (uint64_t)(int)flags;
        i = addr * 0x28;
        u = node[addr * 10];
        goto joined_r0x0001400cb502;
      }
      i = (int64_t)j * 0x28;
      off = (int64_t)j;
    } while (*(uint32_t *)(i + ctx[0x4f4]) < s_val0);
  }
  off = (int64_t)j;
  if (s_val0 == node[off * 10]) {
    j = 0;
    i = 0;
    *(char *)(node + off * 10 + 3) = (char)ptr[1];
    if (0 < *(int *)((int64_t)ctx + 0x3114)) {
      step = 0;
      do {
        k = 0;
        idx = 0;
        if (ptr[2] > 0) {
          do {
            str = (char *)((int64_t)k * 0x15 + *(int64_t *)(ptr + 4));
            v = ((uint64_t)*(uint32_t *)(ctx[0x4ea] + step) * 0x270 + ctx[0x4e9]) -
                     (int64_t)str;
            do {
              flag = *str;
              ok = str[v];
              if (flag != ok) break;
              str++;
            } while (ok != '\0');
            if (flag == ok) {
              *(uint8_t *)(*(int64_t *)(ctx[0x4f4] + 0x10 + off * 0x28) + i) =
                   *(uint8_t *)(idx * 0x15 + 0x14 + *(int64_t *)(ptr + 4));
              break;
            }
            k++;
            idx++;
          } while (k < ptr[2]);
        }
        j++;
        i++;
        step += 0x20;
      } while (j < *(int *)((int64_t)ctx + 0x3114));
    }
    j = 0;
    if (0 < *(int *)(ctx + 0x12c8f)) {
      i = 0;
      step = 0;
      do {
        k = 0;
        idx = 0;
        if (ptr[6] > 0) {
          do {
            str = (char *)((int64_t)k * 0x1c + *(int64_t *)(ptr + 8));
            v = ((int64_t)*(int *)(ctx[0x12c8e] + step) * 0x270 + ctx[0x4e9]) -
                     (int64_t)str;
            do {
              flag = *str;
              ok = str[v];
              if (flag != ok) break;
              str++;
            } while (ok != '\0');
            if (flag == ok) {
              *(uint32_t *)(i + *(int64_t *)(ctx[0x4f4] + 0x20 + off * 0x28)) =
                   *(uint32_t *)(*(int64_t *)(ptr + 8) + 0x14 + idx * 0x1c);
              *(uint32_t *)(*(int64_t *)(ctx[0x4f4] + 0x20 + off * 0x28) + 4 + i) =
                   *(uint32_t *)(*(int64_t *)(ptr + 8) + 0x18 + idx * 0x1c);
              break;
            }
            k++;
            idx++;
          } while (k < ptr[6]);
        }
        j++;
        step += 0x14;
        i += 8;
      } while (j < *(int *)(ctx + 0x12c8f));
    }
    addr = ctx[0x4f4];
    *(uint8_t *)(addr + 0x18 + off * 0x28) = 1;
    goto done;
  }
  flags = *(uint32_t *)(ctx + 0x457);
  addr = (uint64_t)(int)flags;
  i = addr * 0x28;
  u = node[addr * 10];
  while (u != 0) {
    *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
    i += 0x28;
    flags = (int)addr + 1;
    addr = (uint64_t)flags;
    if (39999 < i) {
L1:
      s_ptr0 = ptr;
      if (*(char *)(ctx + 0x6ac) == '\0') {
        sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
        str = &DAT_14012fb60;
      } else {
        sprintf_s(s_buf0, 0x100,
                  "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
        str = "register frame";
      }
      j = MessageBoxA((HWND)*ctx, s_buf0, str, 0);
      return CONCAT44(extraout_var, j) & 0xffffffffffffff00;
    }
    u = *(uint32_t *)(i + ctx[0x4f4]);
  }
  k = 0;
  step = 0;
  i = (int64_t)(int)flags;
  node[(int64_t)(int)node[off * 10 + 1] * 10 + 2] = flags;
  *(uint32_t *)(ctx[0x4f4] + 4 + i * 0x28) =
       *(uint32_t *)(ctx[0x4f4] + 4 + off * 0x28);
  *(uint32_t *)(ctx[0x4f4] + 4 + off * 0x28) = flags;
  *(int *)(ctx[0x4f4] + 8 + i * 0x28) = j;
  *(uint32_t *)(ctx[0x4f4] + i * 0x28) = s_val0;
  *(char *)(ctx[0x4f4] + 0xc + i * 0x28) = (char)ptr[1];
  if (0 < *(int *)((int64_t)ctx + 0x3114)) {
    off = 0;
    do {
      j = 0;
      idx = 0;
      if (ptr[2] > 0) {
        do {
          str = (char *)((int64_t)j * 0x15 + *(int64_t *)(ptr + 4));
          v = ((uint64_t)*(uint32_t *)(ctx[0x4ea] + off) * 0x270 + ctx[0x4e9]) -
                   (int64_t)str;
          do {
            flag = *str;
            ok = str[v];
            if (flag != ok) break;
            str++;
          } while (ok != '\0');
          if (flag == ok) {
            *(uint8_t *)(step + *(int64_t *)(ctx[0x4f4] + 0x10 + i * 0x28)) =
                 *(uint8_t *)(idx * 0x15 + 0x14 + *(int64_t *)(ptr + 4));
            break;
          }
          j++;
          idx++;
        } while (j < ptr[2]);
      }
      k++;
      step++;
      off += 0x20;
    } while (k < *(int *)((int64_t)ctx + 0x3114));
  }
  j = 0;
  if (0 < *(int *)(ctx + 0x12c8f)) {
    step = 0;
    off = 0;
    do {
      k = 0;
      idx = 0;
      if (ptr[6] > 0) {
        do {
          str = (char *)((int64_t)k * 0x1c + *(int64_t *)(ptr + 8));
          v = ((int64_t)*(int *)(ctx[0x12c8e] + off) * 0x270 + ctx[0x4e9]) -
                   (int64_t)str;
          do {
            flag = *str;
            ok = str[v];
            if (flag != ok) break;
            str++;
          } while (ok != '\0');
          if (flag == ok) {
            *(uint32_t *)(step + *(int64_t *)(ctx[0x4f4] + 0x20 + i * 0x28)) =
                 *(uint32_t *)(*(int64_t *)(ptr + 8) + 0x14 + idx * 0x1c);
            *(uint32_t *)(*(int64_t *)(ctx[0x4f4] + 0x20 + i * 0x28) + 4 + step) =
                 *(uint32_t *)(*(int64_t *)(ptr + 8) + 0x18 + idx * 0x1c);
            break;
          }
          k++;
          idx++;
        } while (k < ptr[6]);
      }
      j++;
      off += 0x14;
      step += 8;
    } while (j < *(int *)(ctx + 0x12c8f));
  }
  *(uint8_t *)(ctx[0x4f4] + 0x18 + i * 0x28) = 1;
  addr = (uint64_t)*(uint32_t *)((int64_t)ctx + 0x354c);
  if (*(uint32_t *)((int64_t)ctx + 0x354c) < s_val0) {
    addr = (uint64_t)s_val0;
  }
L2:
  *(int *)((int64_t)ctx + 0x354c) = (int)addr;
done:
  return CONCAT71((int7)(addr >> 8), 1);
joined_r0x0001400cb502:
  if (u == 0) goto L3;
  *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
  i += 0x28;
  flags = (int)addr + 1;
  addr = (uint64_t)flags;
  if (39999 < i) goto L1;
  u = *(uint32_t *)(i + ctx[0x4f4]);
  goto joined_r0x0001400cb502;
L3:
  j = 0;
  step = 0;
  i = (int64_t)(int)flags;
  node[(int64_t)(int)off * 10 + 2] = flags;
  *(int *)(ctx[0x4f4] + 4 + i * 0x28) = (int)off;
  *(uint32_t *)(ctx[0x4f4] + i * 0x28) = s_val0;
  *(char *)(ctx[0x4f4] + 0xc + i * 0x28) = (char)ptr[1];
  if (0 < *(int *)((int64_t)ctx + 0x3114)) {
    off = 0;
    do {
      k = 0;
      idx = 0;
      if (ptr[2] > 0) {
        do {
          str = (char *)((int64_t)k * 0x15 + *(int64_t *)(ptr + 4));
          v = ((uint64_t)*(uint32_t *)(ctx[0x4ea] + off) * 0x270 + ctx[0x4e9]) -
                   (int64_t)str;
          do {
            flag = *str;
            ok = str[v];
            if (flag != ok) break;
            str++;
          } while (ok != '\0');
          if (flag == ok) {
            *(uint8_t *)(step + *(int64_t *)(ctx[0x4f4] + 0x10 + i * 0x28)) =
                 *(uint8_t *)(idx * 0x15 + 0x14 + *(int64_t *)(ptr + 4));
            break;
          }
          k++;
          idx++;
        } while (k < ptr[2]);
      }
      j++;
      step++;
      off += 0x20;
    } while (j < *(int *)((int64_t)ctx + 0x3114));
  }
  j = 0;
  if (0 < *(int *)(ctx + 0x12c8f)) {
    step = 0;
    off = 0;
    do {
      k = 0;
      idx = 0;
      if (ptr[6] > 0) {
        do {
          str = (char *)((int64_t)k * 0x1c + *(int64_t *)(ptr + 8));
          v = ((int64_t)*(int *)(ctx[0x12c8e] + off) * 0x270 + ctx[0x4e9]) -
                   (int64_t)str;
          do {
            flag = *str;
            ok = str[v];
            if (flag != ok) break;
            str++;
          } while (ok != '\0');
          if (flag == ok) {
            *(uint32_t *)(step + *(int64_t *)(ctx[0x4f4] + 0x20 + i * 0x28)) =
                 *(uint32_t *)(idx * 0x1c + 0x14 + *(int64_t *)(ptr + 8));
            *(uint32_t *)(*(int64_t *)(ctx[0x4f4] + 0x20 + i * 0x28) + 4 + step) =
                 *(uint32_t *)(idx * 0x1c + 0x18 + *(int64_t *)(ptr + 8));
            break;
          }
          k++;
          idx++;
        } while (k < ptr[6]);
      }
      j++;
      off += 0x14;
      step += 8;
    } while (j < *(int *)(ctx + 0x12c8f));
  }
  *(uint8_t *)(ctx[0x4f4] + 0x18 + i * 0x28) = 1;
  flags = *(uint32_t *)((int64_t)ctx + 0x354c);
  if (*(uint32_t *)((int64_t)ctx + 0x354c) < s_val0) {
    flags = s_val0;
  }
  addr = (uint64_t)flags;
  goto L2;
}
