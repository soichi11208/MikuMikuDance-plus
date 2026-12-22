#include "mmd_unit.h"

#define UNK_140131360 (*(char *)0x10131360ULL)
#define UNK_140131380 (*(char *)0x10131380ULL)
#define UNK_140131390 (*(char *)0x10131390ULL)
#define UNK_1401313b8 (*(char *)0x101313b8ULL)

void mmd_project_044(int64_t a0, wchar_t *mmd_abi_arg_1)
{
  unsigned char mmd_stack_frame[0x198] __attribute__((aligned(16)));
  void *a1 = (void *)mmd_abi_arg_1;

  byte flag;
  int64_t off;
  uint8_t ok;
  void *mem;
  uint64_t addr;
  uint32_t i;
  int j;
  uint8_t *a2;
  int64_t v;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_buf (*((uint8_t (*)[256])(mmd_stack_frame + 0x60)))

  j = 0;
  while (*(int64_t *)(a0 + 0xbe8 + (int64_t)j * 8) != 0) {
    j++;
    if (0xfe < j) {
      *(uint32_t *)(a0 + 0xc0) = 1;
      if (*(char *)(a0 + 0xa1b90) == '\0') {
        sprintf_s(s_buf, 0x100, &UNK_140131390, 0xff);
        a2 = &UNK_1401313b8;
      } else {
        sprintf_s(s_buf, 0x100, &UNK_140131360, 0xff);
        a2 = &UNK_140131380;
      }
      MessageBoxA(*(void **)(a0 + 0xa16c8), s_buf, a2, 0);
      return;
    }
  }
  mem = operator_new(0x96488);
  v = (int64_t)j;
  *(void **)(a0 + 0xbe8 + v * 8) = mem;
  memset(mem, 0, 0x96488);
  mmd_model_release(*(uint64_t *)(a0 + 0xbe8 + v * 8));
  ok = mmd_pmd_load(*(void **)(a0 + 0xbe8 + v * 8), *(uint64_t *)(a0 + 0xa16c8), a1,
                        *(uint64_t *)(a0 + 0xa16e0),'\x01',*(uint8_t *)(a0 + 0xa1b90),
                        *(uint64_t *)(a0 + 0x9fcb8),(void *)(a0 + 0xa02a0));
  if (ok == '\0') {
    mem = *(void **)(a0 + 0xbe8 + v * 8);
    if (mem == NULL) {
      return;
    }
    mmd_model_018((uint64_t)mem);
    operator_delete(mem);
    *(uint64_t *)(a0 + 0xbe8 + v * 8) = 0;
    return;
  }
  *(uint8_t *)(a0 + 0xa1b31) = 1;
  off = *(int64_t *)(a0 + 0xbe8 + v * 8);
  if (*(char *)(a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
    addr = SendMessageA(mem, 0x143, 0, off + 0x22c0);
    *(char *)(off + 0x3108) = (char)addr;
    off = *(int64_t *)(a0 + 0xbe8 + v * 8);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1da);
    SendMessageA(mem, 0x143, 0, off + 0x22c0);
    off = *(int64_t *)(a0 + 0xbe8 + v * 8);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
    addr = off + 0x22c0;
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
    addr = SendMessageA(mem, 0x143, 0, off + 0x22f2);
    *(char *)(off + 0x3108) = (char)addr;
    off = *(int64_t *)(a0 + 0xbe8 + v * 8);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1da);
    SendMessageA(mem, 0x143, 0, off + 0x22f2);
    off = *(int64_t *)(a0 + 0xbe8 + v * 8);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
    addr = off + 0x22f2;
  }
  SendMessageA(mem, 0x143, 0, addr);
  off = *(int64_t *)(a0 + 0xbe8 + v * 8);
  *(uint8_t *)(off + 0x3109) = *(uint8_t *)(off + 0x3108);
  flag = *(byte *)(*(int64_t *)(a0 + 0xbe8 + v * 8) + 0x3108);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
  SendMessageA(mem, 0x14e, (uint64_t)flag, 0);
  flag = *(byte *)(*(int64_t *)(a0 + 0xbe8 + v * 8) + 0x3108);
  *(char *)(a0 + 0x13e0) = (char)j;
  *(uint32_t *)(a0 + 0xa1400) = (uint32_t)flag;
  *(uint8_t *)(*(int64_t *)(a0 + 0xbe8 + v * 8) + 0x3118) = *(uint8_t *)(a0 + 0x9fa72);
  if (*(char *)(a0 + 0x328) == '\0') {
    mmd_motion_016(a0);
  } else {
    mmd_motion_002(a0);
    *(uint8_t *)(a0 + 0x328) = 0;
    mmd_motion_016(a0);
    mmd_ui_switch_edit_mode(a0);
    mmd_ui_mode_refresh(a0);
    InvalidateRect(*(void **)(a0 + 0xa16c8), NULL, 0);
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1eb);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ec);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ed);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ea);
  SendMessageA(mem, 0xf1, 1, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b8);
  SendMessageA(mem, 0xf1, 1, 0);
  *(uint32_t *)(a0 + 0x13e4) = 0;
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xfd, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xd9, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xdc, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xda, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xca, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xcb, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xdb, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xde, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xfb, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xfc, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0x120, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0x121, 0);
  i = 0xe0;
  do {
    mem = GetMenu(*(void **)(a0 + 0xa16c8));
    EnableMenuItem(mem, i, 0);
    i++;
  } while ((int)i < 0xe8);
  i = 0x111;
  do {
    mem = GetMenu(*(void **)(a0 + 0xa16c8));
    EnableMenuItem(mem, i, 0);
    i++;
  } while ((int)i < 0x114);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xed, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xee, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xef, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xf0, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xf1, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xf2, 1);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a8);
  EnableWindow(mem, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  mem = GetSubMenu(mem, 7);
  s_val0 = 0x50;
  s_val1 = 1;
  s_val2 = 3;
  if (*(char *)(*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x3ca6) !=
      '\x02') {
    s_val2 = 0;
  }
  SetMenuItemInfoA(mem, 2, 0x400, &s_val0);
  DrawMenuBar(*(void **)(a0 + 0xa16c8));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a5);
  EnableWindow(mem, 0);
  mem = *(void **)(a0 + 0xa16c8);
  if (*(int *)(a0 + 0x9e500) == 0 && *(int *)(a0 + 0x9e4fc) == 0) {
    if (*(int *)(a0 + 0x9e4f8) != 0) {
      mem = GetDlgItem(mem, 0x1a5);
      EnableWindow(mem, 1);
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a6);
      i = 1;
      goto L1;
    }
  } else {
    mem = GetDlgItem(mem, 0x1a5);
    EnableWindow(mem, 1);
    mem = *(void **)(a0 + 0xa16c8);
    if (*(int *)(a0 + 0x9e4f8) != 0) {
      mem = GetDlgItem(mem, 0x1a6);
      i = 1;
      goto L1;
    }
  }
  mem = GetDlgItem(mem, 0x1a6);
  i = 0;
L1:
  EnableWindow(mem, i);
  mmd_ui_005(a0);
}
