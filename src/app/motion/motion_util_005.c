#include "mmd_unit.h"

uint64_t mmd_motion_005(int64_t app, uint32_t arg)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  uint32_t *ptr;
  uint32_t u;
  HWND hWnd;
  LRESULT LVar3;
  int64_t off;
  int64_t addr;
  int64_t v;
  char *lpCaption;
  uint32_t i;
  int val;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  hWnd = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x212);
  LVar3 = SendMessageA(hWnd, 0xf0, 0, 0);
  ptr = *(uint32_t **)(app + 0x3d0);
  i = 1;
  off = 0;
  val = 0;
  u = *ptr;
  v = off;
  while( true ) {
    if (arg <= u) goto L3;
    val = *(int *)(off + 8 + (int64_t)ptr);
    if (val == 0) break;
    off = (int64_t)val * 0x54;
    u = *(uint32_t *)(off + *(int64_t *)(app + 0x3d0));
    v = (int64_t)val;
  }
  if (ptr[0x15] == 0) goto L1;
  off = 0x54;
  while( true ) {
    off += 0x54;
    i++;
    if (839999 < off) break;
    if (*(int *)(off + *(int64_t *)(app + 0x3d0)) == 0) {
L1:
      ptr[(int64_t)(int)v * 0x15 + 2] = i;
      off = (int64_t)(int)i * 0x54;
      *(int *)(off + 4 + *(int64_t *)(app + 0x3d0)) = (int)v;
      *(uint32_t *)(off + *(int64_t *)(app + 0x3d0)) = arg;
      v = *(int64_t *)(app + 0x3d0);
      *(uint32_t *)(off + 0x10 + v) = *(uint32_t *)(app + 0x36c);
      *(uint32_t *)(off + 0x14 + v) = *(uint32_t *)(app + 0x370);
      *(uint32_t *)(off + 0x18 + v) = *(uint32_t *)(app + 0x374);
      *(uint32_t *)(off + 0x1c + *(int64_t *)(app + 0x3d0)) =
           *(uint32_t *)(app + 0x348);
      *(uint32_t *)(off + 0x20 + *(int64_t *)(app + 0x3d0)) =
           *(uint32_t *)(app + 0x34c);
      *(uint32_t *)(off + 0x24 + *(int64_t *)(app + 0x3d0)) =
           *(uint32_t *)(app + 0x350);
      *(uint32_t *)(off + 0xc + *(int64_t *)(app + 0x3d0)) =
           *(uint32_t *)(app + 0xa1900);
      *(uint8_t *)(off + 0x28 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x2e + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x34 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3a + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x29 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x2f + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x35 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3b + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2a + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x30 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x36 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3c + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2b + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x31 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x37 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3d + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2c + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x32 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x38 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3e + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2d + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x33 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x39 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3f + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(int *)(off + 0x44 + *(int64_t *)(app + 0x3d0)) = (int)*(float *)(app + 0x9f0b4);
      *(uint8_t *)(off + 0x40 + *(int64_t *)(app + 0x3d0)) =
           *(uint8_t *)(app + 0x354);
      *(uint8_t *)(off + 0x48 + *(int64_t *)(app + 0x3d0)) = 1;
      *(uint32_t *)(off + 0x4c + *(int64_t *)(app + 0x3d0)) =
           *(uint32_t *)(app + 0xa1404);
      *(uint32_t *)(off + 0x50 + *(int64_t *)(app + 0x3d0)) =
           *(uint32_t *)(app + 0xa1408);
      if (arg <= *(uint32_t *)(app + 0x9f038)) {
        return;
      }
      *(uint32_t *)(app + 0x9f038) = arg;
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
  v = (int64_t)val;
  off = v * 0x54;
  if (arg == ptr[v * 0x15]) {
    ptr[v * 0x15 + 4] = *(uint32_t *)(app + 0x36c);
    ptr[v * 0x15 + 5] = *(uint32_t *)(app + 0x370);
    ptr[v * 0x15 + 6] = *(uint32_t *)(app + 0x374);
    *(uint32_t *)(off + 0x1c + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0x348);
    *(uint32_t *)(off + 0x20 + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0x34c);
    *(uint32_t *)(off + 0x24 + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0x350);
    *(uint32_t *)(off + 0xc + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0xa1900);
    if (LVar3 == 1) {
      *(uint8_t *)(off + 0x28 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x2e + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x34 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3a + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x29 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x2f + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x35 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3b + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2a + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x30 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x36 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3c + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2b + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x31 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x37 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3d + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2c + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x32 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x38 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3e + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x2d + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x33 + *(int64_t *)(app + 0x3d0)) = 0x14;
      *(uint8_t *)(off + 0x39 + *(int64_t *)(app + 0x3d0)) = 0x6b;
      *(uint8_t *)(off + 0x3f + *(int64_t *)(app + 0x3d0)) = 0x6b;
    }
    *(int *)(off + 0x44 + *(int64_t *)(app + 0x3d0)) = (int)*(float *)(app + 0x9f0b4);
    *(uint8_t *)(off + 0x40 + *(int64_t *)(app + 0x3d0)) =
         *(uint8_t *)(app + 0x354);
    *(uint8_t *)(off + 0x48 + *(int64_t *)(app + 0x3d0)) = 1;
    *(uint32_t *)(off + 0x4c + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0xa1404);
    *(uint32_t *)(off + 0x50 + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0xa1408);
  } else {
    if (ptr[0x15] != 0) {
      addr = 0x54;
      do {
        addr += 0x54;
        i++;
        if (839999 < addr) goto L2;
      } while (*(int *)(addr + *(int64_t *)(app + 0x3d0)) != 0);
    }
    ptr[(int64_t)(int)ptr[v * 0x15 + 1] * 0x15 + 2] = i;
    addr = (int64_t)(int)i * 0x54;
    *(uint32_t *)(addr + 4 + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(off + 4 + *(int64_t *)(app + 0x3d0));
    *(uint32_t *)(off + 4 + *(int64_t *)(app + 0x3d0)) = i;
    *(int *)(addr + 8 + *(int64_t *)(app + 0x3d0)) = val;
    *(uint32_t *)(addr + *(int64_t *)(app + 0x3d0)) = arg;
    v = *(int64_t *)(app + 0x3d0);
    *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(app + 0x36c);
    *(uint32_t *)(addr + 0x14 + v) = *(uint32_t *)(app + 0x370);
    *(uint32_t *)(addr + 0x18 + v) = *(uint32_t *)(app + 0x374);
    *(uint32_t *)(addr + 0x1c + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0x348);
    *(uint32_t *)(addr + 0x20 + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0x34c);
    *(uint32_t *)(addr + 0x24 + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0x350);
    *(uint32_t *)(addr + 0xc + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0xa1900);
    *(uint8_t *)(addr + 0x28 + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x2e + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x34 + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x3a + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x29 + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x2f + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x35 + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x3b + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x2a + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x30 + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x36 + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x3c + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x2b + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x31 + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x37 + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x3d + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x2c + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x32 + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x38 + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x3e + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x2d + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x33 + *(int64_t *)(app + 0x3d0)) = 0x14;
    *(uint8_t *)(addr + 0x39 + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(uint8_t *)(addr + 0x3f + *(int64_t *)(app + 0x3d0)) = 0x6b;
    *(int *)(addr + 0x44 + *(int64_t *)(app + 0x3d0)) = (int)*(float *)(app + 0x9f0b4);
    *(uint8_t *)(addr + 0x40 + *(int64_t *)(app + 0x3d0)) =
         *(uint8_t *)(app + 0x354);
    *(uint8_t *)(addr + 0x48 + *(int64_t *)(app + 0x3d0)) = 1;
    *(uint32_t *)(addr + 0x4c + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0xa1404);
    *(uint32_t *)(addr + 0x50 + *(int64_t *)(app + 0x3d0)) =
         *(uint32_t *)(app + 0xa1408);
    u = *(uint32_t *)(app + 0x9f038);
    if (*(uint32_t *)(app + 0x9f038) < arg) {
      u = arg;
    }
    *(uint32_t *)(app + 0x9f038) = u;
  }
  return;
}
