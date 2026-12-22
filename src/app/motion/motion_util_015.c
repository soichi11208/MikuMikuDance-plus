#include "mmd_unit.h"

uint64_t mmd_motion_015(int64_t app, uint64_t *ptr, char arg)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint32_t *node;
  int i;
  uint32_t *item;
  int64_t v2;
  uint64_t v3;
  uint32_t extraout_var;
  byte flag;
  uint32_t u;
  uint32_t j;
  char *lpCaption;
  int64_t v4;
  int64_t v5;
  uint32_t flags;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x70)))

  off = ptr[1];
  s_val0 = *ptr;
  addr = ptr[2];
  v = ptr[3];
  v0 = ptr[4];
  v1 = ptr[5];
  s_val6 = *(uint32_t *)(ptr + 6);
  if (arg == '\0') {
    flag = (byte)((uint64_t)s_val0 >> 0x20);
  } else {
    flag = *(byte *)(app + 0x9f03c);
  }
  v3 = (uint64_t)flag;
  if (*(int64_t *)(app + 0x9e840 + v3 * 8) == 0) {
    return CONCAT71((uint7)(uint3)((uint32_t)s_val6 >> 8), 1);
  }
  node = *(uint32_t **)(app + 0x3f0 + v3 * 8);
  u = (int)s_val0 + *(int *)(app + 0x1450);
  flags = 0;
  j = *node;
  (*(uint32_t*)((char*)&s_val2 + 0)) = (uint32_t)addr;
  (*(uint32_t*)((char*)&s_val2 + 4)) = (uint32_t)((uint64_t)addr >> 0x20);
  (*(uint32_t*)((char*)&s_val5 + 0)) = (uint32_t)v1;
  (*(uint32_t*)((char*)&s_val5 + 4)) = (uint32_t)((uint64_t)v1 >> 0x20);
  (*(uint8_t*)((char*)&s_val1 + 0)) = (uint8_t)off;
  (*(uint8_t*)((char*)&s_val1 + 1)) = (uint8_t)((uint64_t)off >> 8);
  (*(uint32_t*)((char*)&s_val1 + 4)) = (uint32_t)((uint64_t)off >> 0x20);
  (*(uint32_t*)((char*)&s_val3 + 0)) = (uint32_t)v;
  (*(uint32_t*)((char*)&s_val3 + 4)) = (uint32_t)((uint64_t)v >> 0x20);
  (*(uint32_t*)((char*)&s_val4 + 0)) = (uint32_t)v0;
  (*(uint32_t*)((char*)&s_val4 + 4)) = (uint32_t)((uint64_t)v0 >> 0x20);
  item = node;
  v4 = 0;
  while (j < u) {
    flags = item[2];
    if (flags == 0) {
      i = 1;
      if (node[0xf] == 0) goto L3;
      v2 = 0x3c;
      goto L2;
    }
    item = node + (int64_t)(int)flags * 0xf;
    v4 = (int64_t)(int)flags;
    j = *item;
  }
  v4 = (int64_t)(int)flags;
  v5 = v4 * 0x3c;
  if (u == node[v4 * 0xf]) {
    node[v4 * 0xf + 5] = (uint32_t)s_val2;
    *(uint8_t *)(v5 + 0xc + *(int64_t *)(app + 0x3f0 + v3 * 8)) =
         (uint8_t)s_val1;
    *(uint32_t *)(v5 + 0x10 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (*(uint32_t*)((char*)&s_val1 + 4));
    v4 = *(int64_t *)(app + 0x3f0 + v3 * 8);
    *(uint32_t *)(v5 + 0x1c + v4) = (*(uint32_t*)((char*)&s_val2 + 4));
    *(uint32_t *)(v5 + 0x20 + v4) = (uint32_t)s_val3;
    *(uint32_t *)(v5 + 0x24 + v4) = (*(uint32_t*)((char*)&s_val3 + 4));
    v4 = *(int64_t *)(app + 0x3f0 + v3 * 8);
    *(uint32_t *)(v5 + 0x28 + v4) = (uint32_t)s_val4;
    *(uint32_t *)(v5 + 0x2c + v4) = (*(uint32_t*)((char*)&s_val4 + 4));
    *(uint32_t *)(v5 + 0x30 + v4) = (uint32_t)s_val5;
    *(uint8_t *)(v5 + 0xd + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (*(uint8_t*)((char*)&s_val1 + 1));
    *(uint32_t *)(v5 + 0x34 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (*(uint32_t*)((char*)&s_val5 + 4));
    *(uint32_t *)(v5 + 0x38 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = s_val6;
    v3 = *(uint64_t *)(app + 0x3f0 + v3 * 8);
    *(uint8_t *)(v5 + 0x18 + v3) = 1;
    goto done;
  }
  j = 1;
  if (node[0xf] != 0) {
    v2 = 0x3c;
    do {
      v2 += 0x3c;
      j++;
      if (599999 < v2) {
L1:
        s_val1 = off;
        s_val2 = addr;
        s_val3 = v;
        s_val4 = v0;
        s_val5 = v1;
        if (*(char *)(app + 0xa1b90) == '\0') {
          sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
          lpCaption = &DAT_14012fb60;
        } else {
          sprintf_s(s_buf0, 0x100,
                    "You cannot regist over %dpoint.\nPlease execute \'delete unused frame\'");
          lpCaption = "register frame";
        }
        i = MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf0, lpCaption, 0);
        return CONCAT44(extraout_var, i) & 0xffffffffffffff00;
      }
    } while (*(int *)(v2 + (int64_t)node) != 0);
  }
  v2 = (int64_t)(int)j * 0x3c;
  node[(int64_t)(int)node[v4 * 0xf + 1] * 0xf + 2] = j;
  v4 = *(int64_t *)(app + 0x3f0 + v3 * 8);
  *(uint32_t *)(v2 + 4 + v4) = *(uint32_t *)(v5 + 4 + v4);
  *(uint32_t *)(v5 + 4 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = j;
  *(uint32_t *)(v2 + 8 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = flags;
  goto L4;
  while (*(int *)(v2 + (int64_t)node) != 0) {
L2:
    v2 += 0x3c;
    i++;
    if (599999 < v2) goto L1;
  }
L3:
  *(int *)((int64_t)(int)v4 * 0x3c + 8 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = i;
  v2 = (int64_t)i * 0x3c;
  *(int *)(v2 + 4 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (int)v4;
L4:
  *(uint32_t *)(v2 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = u;
  *(uint32_t *)(v2 + 0x14 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (uint32_t)s_val2;
  *(uint8_t *)(v2 + 0xc + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (uint8_t)s_val1
  ;
  *(uint32_t *)(v2 + 0x10 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (*(uint32_t*)((char*)&s_val1 + 4));
  v4 = *(int64_t *)(app + 0x3f0 + v3 * 8);
  *(uint32_t *)(v2 + 0x1c + v4) = (*(uint32_t*)((char*)&s_val2 + 4));
  *(uint32_t *)(v2 + 0x20 + v4) = (uint32_t)s_val3;
  *(uint32_t *)(v2 + 0x24 + v4) = (*(uint32_t*)((char*)&s_val3 + 4));
  v4 = *(int64_t *)(app + 0x3f0 + v3 * 8);
  *(uint32_t *)(v2 + 0x28 + v4) = (uint32_t)s_val4;
  *(uint32_t *)(v2 + 0x2c + v4) = (*(uint32_t*)((char*)&s_val4 + 4));
  *(uint32_t *)(v2 + 0x30 + v4) = (uint32_t)s_val5;
  *(uint8_t *)(v2 + 0xd + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (*(uint8_t*)((char*)&s_val1 + 1));
  *(uint32_t *)(v2 + 0x34 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = (*(uint32_t*)((char*)&s_val5 + 4));
  *(uint32_t *)(v2 + 0x38 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = s_val6;
  *(uint8_t *)(v2 + 0x18 + *(int64_t *)(app + 0x3f0 + v3 * 8)) = 1;
  j = *(uint32_t *)(app + 0x9f038);
  if (*(uint32_t *)(app + 0x9f038) < u) {
    j = u;
  }
  v3 = (uint64_t)j;
  *(uint32_t *)(app + 0x9f038) = j;
done:
  return CONCAT71((int7)(v3 >> 8), 1);
}
