#include "mmd_unit.h"

uint64_t mmd_motion_014(int64_t app, uint32_t arg, int n)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  uint32_t *ptr;
  uint32_t u;
  uint32_t *node;
  int64_t off;
  int i;
  char *lpCaption;
  int64_t addr;
  int64_t v;
  uint32_t flags;
  int64_t v0;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  v = (int64_t)n;
  if (*(int64_t *)(app + 0x9e840 + v * 8) == 0) {
    return;
  }
  ptr = *(uint32_t **)(app + 0x3f0 + v * 8);
  flags = 0;
  u = *ptr;
  node = ptr;
  v0 = 0;
  while( true ) {
    if (arg <= u) goto L3;
    flags = node[2];
    if (flags == 0) break;
    node = ptr + (int64_t)(int)flags * 0xf;
    u = *node;
    v0 = (int64_t)(int)flags;
  }
  i = 1;
  if (ptr[0xf] == 0) goto L1;
  off = 0x3c;
  while( true ) {
    off += 0x3c;
    i++;
    if (599999 < off) break;
    if (*(int *)((int64_t)ptr + off) == 0) {
L1:
      addr = (int64_t)i * 0x3c;
      *(int *)((int64_t)(int)v0 * 0x3c + 8 + *(int64_t *)(app + 0x3f0 + v * 8)) = i
      ;
      *(int *)(addr + 4 + *(int64_t *)(app + 0x3f0 + v * 8)) = (int)v0;
      *(uint32_t *)(addr + *(int64_t *)(app + 0x3f0 + v * 8)) = arg;
      *(uint32_t *)(addr + 0x14 + *(int64_t *)(app + 0x3f0 + v * 8)) =
           *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x244);
      *(uint8_t *)(addr + 0xc + *(int64_t *)(app + 0x3f0 + v * 8)) =
           *(uint8_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x220);
      *(uint8_t *)(addr + 0xd + *(int64_t *)(app + 0x3f0 + v * 8)) =
           *(uint8_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x4ac);
      *(uint32_t *)(addr + 0x10 + *(int64_t *)(app + 0x3f0 + v * 8)) =
           *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x240);
      v0 = *(int64_t *)(app + 0x9e840 + v * 8);
      off = *(int64_t *)(app + 0x3f0 + v * 8);
      *(uint32_t *)(addr + 0x1c + off) = *(uint32_t *)(v0 + 0x224);
      *(uint32_t *)(addr + 0x20 + off) = *(uint32_t *)(v0 + 0x228);
      *(uint32_t *)(addr + 0x24 + off) = *(uint32_t *)(v0 + 0x22c);
      v0 = *(int64_t *)(app + 0x9e840 + v * 8);
      off = *(int64_t *)(app + 0x3f0 + v * 8);
      *(uint32_t *)(addr + 0x28 + off) = *(uint32_t *)(v0 + 0x230);
      *(uint32_t *)(addr + 0x2c + off) = *(uint32_t *)(v0 + 0x234);
      *(uint32_t *)(addr + 0x30 + off) = *(uint32_t *)(v0 + 0x238);
      *(uint32_t *)(addr + 0x34 + *(int64_t *)(app + 0x3f0 + v * 8)) =
           *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x23c);
      *(uint32_t *)(addr + 0x38 + *(int64_t *)(app + 0x3f0 + v * 8)) =
           *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x4b0);
      *(uint8_t *)(addr + 0x18 + *(int64_t *)(app + 0x3f0 + v * 8)) = 1;
      if (*(uint32_t *)(app + 0x9f038) < arg) {
        *(uint32_t *)(app + 0x9f038) = arg;
        return;
      }
      return;
    }
  }
L2:
  if (*(char *)(app + 0xa1b90) == '\0') {
    sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
    lpCaption = &DAT_14012fb60;
  } else {
    sprintf_s(s_buf0, 0x100,
              "You cannot regist over %dpoint.\nPlease execute \'delete unused frame\'");
    lpCaption = "register frame";
  }
  MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf0, lpCaption, 0);
  return;
L3:
  v0 = (int64_t)(int)flags * 0x3c;
  if (arg == ptr[(int64_t)(int)flags * 0xf]) {
    *(uint32_t *)(v0 + 0x14 + *(int64_t *)(app + 0x3f0 + v * 8)) =
         *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x244);
    *(uint8_t *)(v0 + 0xc + *(int64_t *)(app + 0x3f0 + v * 8)) =
         *(uint8_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x220);
    *(uint8_t *)(v0 + 0xd + *(int64_t *)(app + 0x3f0 + v * 8)) =
         *(uint8_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x4ac);
    *(uint32_t *)(v0 + 0x10 + *(int64_t *)(app + 0x3f0 + v * 8)) =
         *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x240);
    off = *(int64_t *)(app + 0x9e840 + v * 8);
    addr = *(int64_t *)(app + 0x3f0 + v * 8);
    *(uint32_t *)(v0 + 0x1c + addr) = *(uint32_t *)(off + 0x224);
    *(uint32_t *)(v0 + 0x20 + addr) = *(uint32_t *)(off + 0x228);
    *(uint32_t *)(v0 + 0x24 + addr) = *(uint32_t *)(off + 0x22c);
    off = *(int64_t *)(app + 0x9e840 + v * 8);
    addr = *(int64_t *)(app + 0x3f0 + v * 8);
    *(uint32_t *)(v0 + 0x28 + addr) = *(uint32_t *)(off + 0x230);
    *(uint32_t *)(v0 + 0x2c + addr) = *(uint32_t *)(off + 0x234);
    *(uint32_t *)(v0 + 0x30 + addr) = *(uint32_t *)(off + 0x238);
    *(uint32_t *)(v0 + 0x34 + *(int64_t *)(app + 0x3f0 + v * 8)) =
         *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x23c);
    *(uint32_t *)(v0 + 0x38 + *(int64_t *)(app + 0x3f0 + v * 8)) =
         *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x4b0);
    *(uint8_t *)(v0 + 0x18 + *(int64_t *)(app + 0x3f0 + v * 8)) = 1;
    return;
  }
  i = 1;
  if (ptr[0xf] != 0) {
    off = 0x3c;
    do {
      off += 0x3c;
      i++;
      if (599999 < off) goto L2;
    } while (*(int *)((int64_t)ptr + off) != 0);
  }
  off = *(int64_t *)(app + 0x3f0 + v * 8);
  addr = (int64_t)i * 0x3c;
  *(int *)((int64_t)*(int *)(v0 + 4 + off) * 0x3c + 8 + off) = i;
  off = *(int64_t *)(app + 0x3f0 + v * 8);
  *(uint32_t *)(addr + 4 + off) = *(uint32_t *)(v0 + 4 + off);
  *(int *)(v0 + 4 + *(int64_t *)(app + 0x3f0 + v * 8)) = i;
  *(uint32_t *)(addr + 8 + *(int64_t *)(app + 0x3f0 + v * 8)) = flags;
  *(uint32_t *)(addr + *(int64_t *)(app + 0x3f0 + v * 8)) = arg;
  *(uint32_t *)(addr + 0x14 + *(int64_t *)(app + 0x3f0 + v * 8)) =
       *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x244);
  *(uint8_t *)(addr + 0xc + *(int64_t *)(app + 0x3f0 + v * 8)) =
       *(uint8_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x220);
  *(uint8_t *)(addr + 0xd + *(int64_t *)(app + 0x3f0 + v * 8)) =
       *(uint8_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x4ac);
  *(uint32_t *)(addr + 0x10 + *(int64_t *)(app + 0x3f0 + v * 8)) =
       *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x240);
  v0 = *(int64_t *)(app + 0x9e840 + v * 8);
  off = *(int64_t *)(app + 0x3f0 + v * 8);
  *(uint32_t *)(addr + 0x1c + off) = *(uint32_t *)(v0 + 0x224);
  *(uint32_t *)(addr + 0x20 + off) = *(uint32_t *)(v0 + 0x228);
  *(uint32_t *)(addr + 0x24 + off) = *(uint32_t *)(v0 + 0x22c);
  v0 = *(int64_t *)(app + 0x9e840 + v * 8);
  off = *(int64_t *)(app + 0x3f0 + v * 8);
  *(uint32_t *)(addr + 0x28 + off) = *(uint32_t *)(v0 + 0x230);
  *(uint32_t *)(addr + 0x2c + off) = *(uint32_t *)(v0 + 0x234);
  *(uint32_t *)(addr + 0x30 + off) = *(uint32_t *)(v0 + 0x238);
  *(uint32_t *)(addr + 0x34 + *(int64_t *)(app + 0x3f0 + v * 8)) =
       *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x23c);
  *(uint32_t *)(addr + 0x38 + *(int64_t *)(app + 0x3f0 + v * 8)) =
       *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v * 8) + 0x4b0);
  *(uint8_t *)(addr + 0x18 + *(int64_t *)(app + 0x3f0 + v * 8)) = 1;
  u = *(uint32_t *)(app + 0x9f038);
  if (*(uint32_t *)(app + 0x9f038) < arg) {
    u = arg;
  }
  *(uint32_t *)(app + 0x9f038) = u;
  return;
}
