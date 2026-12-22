#include "mmd_unit.h"

uint64_t mmd_motion_006(int64_t app, int *ptr)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  uint32_t *node;
  int val;
  uint32_t extraout_var;
  int64_t off;
  uint32_t u;
  uint32_t i;
  char *lpCaption;
  int64_t addr;
  int64_t v;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  off = 0;
  val = 0;
  u = *(int *)(app + 0x1450) + *ptr;
  node = *(uint32_t **)(app + 0x3d0);
  i = *node;
  addr = off;
  while (i < u) {
    val = *(int *)(off + 8 + (int64_t)node);
    if (val == 0) {
      i = 1;
      if (node[0x15] == 0) goto L3;
      off = 0x54;
      goto L2;
    }
    off = (int64_t)val * 0x54;
    addr = (int64_t)val;
    i = *(uint32_t *)(off + *(int64_t *)(app + 0x3d0));
  }
  addr = (int64_t)val;
  v = addr * 0x54;
  if (u == node[addr * 0x15]) {
    node[addr * 0x15 + 4] = ptr[1];
    node[addr * 0x15 + 5] = ptr[2];
    node[addr * 0x15 + 6] = ptr[3];
    addr = *(int64_t *)(app + 0x3d0);
    *(int *)(addr + 0x1c + v) = ptr[4];
    *(int *)(addr + 0x20 + v) = ptr[5];
    *(int *)(addr + 0x24 + v) = ptr[6];
    *(int *)(*(int64_t *)(app + 0x3d0) + 0xc + v) = ptr[0xf];
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x28 + v) =
         *(uint8_t *)((int64_t)ptr + 0x21);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2e + v) =
         *(uint8_t *)((int64_t)ptr + 0x27);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x34 + v) =
         *(uint8_t *)((int64_t)ptr + 0x2d);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3a + v) =
         *(uint8_t *)((int64_t)ptr + 0x33);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x29 + v) =
         *(uint8_t *)((int64_t)ptr + 0x22);
    *(char *)(*(int64_t *)(app + 0x3d0) + 0x2f + v) = (char)ptr[10];
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x35 + v) =
         *(uint8_t *)((int64_t)ptr + 0x2e);
    *(char *)(*(int64_t *)(app + 0x3d0) + 0x3b + v) = (char)ptr[0xd];
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2a + v) =
         *(uint8_t *)((int64_t)ptr + 0x23);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x30 + v) =
         *(uint8_t *)((int64_t)ptr + 0x29);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x36 + v) =
         *(uint8_t *)((int64_t)ptr + 0x2f);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3c + v) =
         *(uint8_t *)((int64_t)ptr + 0x35);
    *(char *)(*(int64_t *)(app + 0x3d0) + 0x2b + v) = (char)ptr[9];
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x31 + v) =
         *(uint8_t *)((int64_t)ptr + 0x2a);
    *(char *)(*(int64_t *)(app + 0x3d0) + 0x37 + v) = (char)ptr[0xc];
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3d + v) =
         *(uint8_t *)((int64_t)ptr + 0x36);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2c + v) =
         *(uint8_t *)((int64_t)ptr + 0x25);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x32 + v) =
         *(uint8_t *)((int64_t)ptr + 0x2b);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x38 + v) =
         *(uint8_t *)((int64_t)ptr + 0x31);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3e + v) =
         *(uint8_t *)((int64_t)ptr + 0x37);
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2d + v) =
         *(uint8_t *)((int64_t)ptr + 0x26);
    *(char *)(*(int64_t *)(app + 0x3d0) + 0x33 + v) = (char)ptr[0xb];
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x39 + v) =
         *(uint8_t *)((int64_t)ptr + 0x32);
    *(char *)(*(int64_t *)(app + 0x3d0) + 0x3f + v) = (char)ptr[0xe];
    *(char *)(*(int64_t *)(app + 0x3d0) + 0x40 + v) = (char)ptr[8];
    *(int *)(*(int64_t *)(app + 0x3d0) + 0x44 + v) = ptr[7];
    *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x48 + v) = 1;
    *(int *)(*(int64_t *)(app + 0x3d0) + 0x4c + v) = ptr[0x10];
    i = ptr[0x11];
    *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x50 + v) = i;
    goto done;
  }
  i = 1;
  if (node[0x15] != 0) {
    off = 0x54;
    do {
      off += 0x54;
      i++;
      if (839999 < off) {
L1:
        if (*(char *)(app + 0xa1b90) == '\0') {
          sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
          lpCaption = &DAT_14012fb60;
        } else {
          sprintf_s(s_buf0, 0x100,
                    "You cannot regist over %dpoint.\nPlease execute \'delete unused frame\'");
          lpCaption = "register frame";
        }
        val = MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf0, lpCaption, 0);
        return CONCAT44(extraout_var, val) & 0xffffffffffffff00;
      }
    } while (*(int *)(off + *(int64_t *)(app + 0x3d0)) != 0);
  }
  node[(int64_t)(int)node[addr * 0x15 + 1] * 0x15 + 2] = i;
  off = (int64_t)(int)i * 0x54;
  *(uint32_t *)(off + 4 + *(int64_t *)(app + 0x3d0)) =
       *(uint32_t *)(v + 4 + *(int64_t *)(app + 0x3d0));
  *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 4 + v) = i;
  *(int *)(*(int64_t *)(app + 0x3d0) + 8 + off) = val;
  goto L4;
  while (*(int *)(off + *(int64_t *)(app + 0x3d0)) != 0) {
L2:
    off += 0x54;
    i++;
    if (839999 < off) goto L1;
  }
L3:
  node[(int64_t)(int)addr * 0x15 + 2] = i;
  off = (int64_t)(int)i * 0x54;
  *(int *)(*(int64_t *)(app + 0x3d0) + 4 + off) = (int)addr;
L4:
  *(uint32_t *)(off + *(int64_t *)(app + 0x3d0)) = u;
  addr = *(int64_t *)(app + 0x3d0);
  *(int *)(addr + 0x10 + off) = ptr[1];
  *(int *)(addr + 0x14 + off) = ptr[2];
  *(int *)(addr + 0x18 + off) = ptr[3];
  addr = *(int64_t *)(app + 0x3d0);
  *(int *)(addr + 0x1c + off) = ptr[4];
  *(int *)(addr + 0x20 + off) = ptr[5];
  *(int *)(addr + 0x24 + off) = ptr[6];
  *(int *)(*(int64_t *)(app + 0x3d0) + 0xc + off) = ptr[0xf];
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x28 + off) =
       *(uint8_t *)((int64_t)ptr + 0x21);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2e + off) =
       *(uint8_t *)((int64_t)ptr + 0x27);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x34 + off) =
       *(uint8_t *)((int64_t)ptr + 0x2d);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3a + off) =
       *(uint8_t *)((int64_t)ptr + 0x33);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x29 + off) =
       *(uint8_t *)((int64_t)ptr + 0x22);
  *(char *)(*(int64_t *)(app + 0x3d0) + 0x2f + off) = (char)ptr[10];
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x35 + off) =
       *(uint8_t *)((int64_t)ptr + 0x2e);
  *(char *)(*(int64_t *)(app + 0x3d0) + 0x3b + off) = (char)ptr[0xd];
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2a + off) =
       *(uint8_t *)((int64_t)ptr + 0x23);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x30 + off) =
       *(uint8_t *)((int64_t)ptr + 0x29);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x36 + off) =
       *(uint8_t *)((int64_t)ptr + 0x2f);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3c + off) =
       *(uint8_t *)((int64_t)ptr + 0x35);
  *(char *)(*(int64_t *)(app + 0x3d0) + 0x2b + off) = (char)ptr[9];
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x31 + off) =
       *(uint8_t *)((int64_t)ptr + 0x2a);
  *(char *)(*(int64_t *)(app + 0x3d0) + 0x37 + off) = (char)ptr[0xc];
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3d + off) =
       *(uint8_t *)((int64_t)ptr + 0x36);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2c + off) =
       *(uint8_t *)((int64_t)ptr + 0x25);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x32 + off) =
       *(uint8_t *)((int64_t)ptr + 0x2b);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x38 + off) =
       *(uint8_t *)((int64_t)ptr + 0x31);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3e + off) =
       *(uint8_t *)((int64_t)ptr + 0x37);
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2d + off) =
       *(uint8_t *)((int64_t)ptr + 0x26);
  *(char *)(*(int64_t *)(app + 0x3d0) + 0x33 + off) = (char)ptr[0xb];
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x39 + off) =
       *(uint8_t *)((int64_t)ptr + 0x32);
  *(char *)(*(int64_t *)(app + 0x3d0) + 0x3f + off) = (char)ptr[0xe];
  *(char *)(*(int64_t *)(app + 0x3d0) + 0x40 + off) = (char)ptr[8];
  *(int *)(*(int64_t *)(app + 0x3d0) + 0x44 + off) = ptr[7];
  *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x48 + off) = 1;
  *(int *)(*(int64_t *)(app + 0x3d0) + 0x4c + off) = ptr[0x10];
  *(int *)(*(int64_t *)(app + 0x3d0) + 0x50 + off) = ptr[0x11];
  i = *(uint32_t *)(app + 0x9f038);
  if (*(uint32_t *)(app + 0x9f038) < u) {
    i = u;
  }
  *(uint32_t *)(app + 0x9f038) = i;
done:
  return CONCAT71((uint7)(uint3)(i >> 8), 1);
}
