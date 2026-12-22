#include "mmd_unit.h"

#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012b180 (*(char *)0x1012b180ULL)
#define UNK_14012b384 (*(char *)0x1012b384ULL)
#define UNK_14012b890 (*(char *)0x1012b890ULL)
#define UNK_14012b894 (*(char *)0x1012b894ULL)
typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef void mmd_call_v_(void);

uint64_t mmd_project_reset(int64_t a0)
{
  unsigned char mmd_stack_frame[0x1d8] __attribute__((aligned(16)));
  float fx;
  int64_t *ptr;
  uint32_t i;
  uint32_t u;
  void *mem;
  uint64_t *node;
  int64_t *item;
  int64_t j;
  int64_t k;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_buf0 (*((uint8_t (*)[256])(mmd_stack_frame + 0x90)))

  *(uint8_t *)(a0 + 0xa1b31) = 0;
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0x10d, 8);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0x109, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0x10e, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0x110, 0);
  *(uint32_t *)(a0 + 0xa1d4c) = 2;
  *(uint8_t *)(a0 + 0xa1d68) = 0;
  *(uint32_t *)(a0 + 0x9fcd0) = 0x411ccccd;
  s_val1 = 0xc2c40000;
  s_val3 = 0;
  s_val0 = 0;
  s_val2 = 0;
  *(uint64_t *)(a0 + 0x9fcd4) = 10;
  *(uint8_t *)(a0 + 0xa1d50) = 0;
  *(uint32_t *)(a0 + 0x9fcc4) = 0;
  *(uint32_t *)(a0 + 0x9fcc8) = 0xbf800000;
  *(uint32_t *)(a0 + 0x9fccc) = 0;

  (*(void (**)(void *, void *))(**(int64_t **)(*(int64_t *)(a0 + 0x9fcb8) + 0x80) + 0x68))
      (*(void **)(*(int64_t *)(a0 + 0x9fcb8) + 0x80), &s_val0);
  *(uint32_t *)(a0 + 0xa1378) = 1;
  *(uint32_t *)(a0 + 0xa1404) = 0xffffffff;
  *(uint32_t *)(a0 + 0xa1408) = 0;
  *(uint64_t *)(a0 + 0xa1440) = 0;
  *(uint64_t *)(a0 + 0xa1438) = 0;
  *(uint64_t *)(a0 + 0xa142c) = 0;
  *(uint64_t *)(a0 + 0xa1424) = 0;
  *(uint64_t *)(a0 + 0xa1418) = 0;
  *(uint64_t *)(a0 + 0xa1410) = 0;
  *(uint32_t *)(a0 + 0xa1448) = 0x3f800000;
  *(uint32_t *)(a0 + 0xa1434) = 0x3f800000;
  *(uint32_t *)(a0 + 0xa1420) = 0x3f800000;
  *(uint32_t *)(a0 + 0xa140c) = 0x3f800000;
  memset((void *)(a0 + 0xa1500), 0, 200);
  if (*(void **)(a0 + 0xa1d58) != NULL) {
    DestroyWindow(*(void **)(a0 + 0xa1d58));
  }
  *(uint64_t *)(a0 + 0xa1d58) = 0;
  if (*(void **)(a0 + 0xa1bc8) != NULL) {
    DestroyWindow(*(void **)(a0 + 0xa1bc8));
  }
  *(uint64_t *)(a0 + 0xa1bc8) = 0;
  if (*(void **)(a0 + 0xa1b98) != NULL) {
    DestroyWindow(*(void **)(a0 + 0xa1b98));
  }
  *(uint64_t *)(a0 + 0xa1b98) = 0;
  if (*(void **)(a0 + 0xa1b80) != NULL) {
    DestroyWindow(*(void **)(a0 + 0xa1b80));
  }
  mem = *(void **)(a0 + 0xa1de0);
  *(uint64_t *)(a0 + 0xa1b80) = 0;
  *(uint8_t *)(a0 + 0xa1bb4) = 0;
  *(uint32_t *)(a0 + 0xa1400) = 0;
  if (mem == NULL) {
    mem = *(void **)(a0 + 0xa16c8);
  }
  mem = GetDlgItem(mem, 0x22a);
  SetWindowTextA(mem, &UNK_14012b384);
  *(uint32_t *)(a0 + 0xa1dd0) = 1;
  *(uint32_t *)(a0 + 0xa1dcc) = 0x3c3851ec;
  *(uint64_t *)(a0 + 0xa1108) = 0;
  *(uint32_t *)(a0 + 0xa1110) = 0;
  if (*(void **)(a0 + 0x9f2e8) != NULL) {
    AVIStreamGetFrameClose(*(void **)(a0 + 0x9f2e8));
    *(uint64_t *)(a0 + 0x9f2e8) = 0;
  }
  if (*(void **)(a0 + 0x9f2e0) != NULL) {
    AVIStreamRelease(*(void **)(a0 + 0x9f2e0));
    *(uint64_t *)(a0 + 0x9f2e0) = 0;
  }
  if (*(void **)(a0 + 0x9f2d8) != NULL) {
    AVIFileRelease(*(void **)(a0 + 0x9f2d8));
    *(uint64_t *)(a0 + 0x9f2d8) = 0;
  }
  *(uint32_t *)(a0 + 0x13ec) = 0;
  mmd_swprintf_utf16_strings((void *)(a0 + 0x9f0b8), 0x100, &UNK_14012a3bc);
  if (*(int64_t **)(a0 + 0x9f2c0) != NULL) {

    (*(uint32_t (**)(void *))(**(int64_t **)(a0 + 0x9f2c0) + 0x10))(*(void **)(a0 + 0x9f2c0));
    *(uint64_t *)(a0 + 0x9f2c0) = 0;
  }
  if (*(char *)(a0 + 0x328) == '\0') {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bb);
    SendMessageA(mem, 0x14b, 0, 0);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageA(mem, 0x14b, 0, 0);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b7);
    SendMessageA(mem, 0xf1, 0, 0);
    mmd_motion_003(a0);
    *(uint8_t *)(a0 + 0x328) = 1;
    mmd_ui_switch_edit_mode(a0);
    mmd_ui_mode_refresh(a0);
    InvalidateRect(*(void **)(a0 + 0xa16c8), NULL, 0);
  }
  k = 0xff;
  *(uint64_t *)(a0 + 0x340) = 0;
  *(uint32_t *)(a0 + 0xa1900) = 0xc2340000;
  *(uint64_t *)(a0 + 0x348) = 0;
  *(uint32_t *)(a0 + 0x350) = 0;
  *(uint32_t *)(a0 + 0xa1b50) = 1;
  j = 0xff;
  *(uint32_t *)(a0 + 0x13fc) = 0;
  *(uint64_t *)(a0 + 0x380) = 0;
  *(uint32_t *)(a0 + 0x1410) = 0;
  *(uint64_t *)(a0 + 0x144c) = 0;
  *(uint32_t *)(a0 + 0x9f038) = 0;
  *(uint64_t *)(a0 + 0x9e4f4) = 0;
  *(uint32_t *)(a0 + 0x9fa80) = 0;
  *(uint8_t *)(a0 + 0x9fca2) = 1;
  node = (uint64_t *)(a0 + 0xbe8);
  do {
    mem = (void *)*node;
    if (mem != NULL) {
      mmd_model_018((uint64_t)mem);
      operator_delete(mem);
      *node = 0;
    }
    node++;
    j--;
  } while (j != 0);
  if (*(void **)(a0 + 0x3d0) != NULL) {
    operator_delete(*(void **)(a0 + 0x3d0));
    *(uint64_t *)(a0 + 0x3d0) = 0;
  }
  if (*(void **)(a0 + 0x3d8) != NULL) {
    operator_delete(*(void **)(a0 + 0x3d8));
    *(uint64_t *)(a0 + 0x3d8) = 0;
  }
  if (*(void **)(a0 + 0x3e0) != NULL) {
    operator_delete(*(void **)(a0 + 0x3e0));
    *(uint64_t *)(a0 + 0x3e0) = 0;
  }
  if (*(void **)(a0 + 1000) != NULL) {
    operator_delete(*(void **)(a0 + 1000));
    *(uint64_t *)(a0 + 1000) = 0;
  }
  j = 0xff;
  item = (int64_t *)(a0 + 0x3f0);
  do {
    ptr = (int64_t *)item[0x13c8a];
    if (ptr != NULL) {
      if ((int64_t *)*ptr != NULL) {

        (*(uint32_t (**)(void *))(*(int64_t *)*ptr + 0x10))((void *)*ptr);
        *ptr = 0;
      }
      if ((void *)ptr[1] != NULL) {
        operator_delete((void *)ptr[1]);
        ptr[1] = 0;
      }
      if ((void *)ptr[3] != NULL) {
        operator_delete((void *)ptr[3]);
        ptr[3] = 0;
      }
      if ((void *)ptr[2] != NULL) {
        operator_delete((void *)ptr[2]);
        ptr[2] = 0;
      }
      operator_delete(ptr);
      item[0x13c8a] = 0;
    }
    if ((void *)*item != NULL) {
      operator_delete((void *)*item);
      *item = 0;
    }
    item++;
    j--;
  } while (j != 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bb);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
  SendMessageA(mem, 0x14b, 0, 0);
  if (*(char *)(a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageW(mem, 0x143, 0, 0x1012b5f0);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageW(mem, 0x143, 0, 0x1012b5f8);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageW(mem, 0x143, 0, 0x1012bae8);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageW(mem, 0x143, 0, 0x1012badc);
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageA(mem, 0x143, 0, 0x1012b5dc);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageA(mem, 0x143, 0, 0x1012b5e4);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageA(mem, 0x143, 0, 0x1012bad0);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
    SendMessageA(mem, 0x143, 0, 0x1012bac8);
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b2);
  SendMessageA(mem, 0x14e, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
  SendMessageA(mem, 0x14b, 0, 0);
  if (*(char *)(a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
    SendMessageW(mem, 0x143, 0, 0x1012b6d0);
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
    SendMessageA(mem, 0x143, 0, 0x1012b6b8);
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b4);
  SendMessageA(mem, 0x14e, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1da);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
  SendMessageA(mem, 0x14b, 0, 0);
  if (*(char *)(a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1da);
    SendMessageW(mem, 0x143, 0, 0x1012b770);
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1da);
    SendMessageA(mem, 0x143, 0, 0x1012b768);
  }
  if (*(char *)(a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
    SendMessageW(mem, 0x143, 0, 0x1012b740);
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
    SendMessageA(mem, 0x143, 0, 0x1012b73c);
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1db);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d7);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f8);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1fd);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x202);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x207);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
  SendMessageA(mem, 0x14b, 0, 0);
  if (*(char *)(a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageW(mem, 0x143, 0, 0x1012b680);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageW(mem, 0x143, 0, 0x1012b688);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageW(mem, 0x143, 0, 0x1012b690);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageW(mem, 0x143, 0, 0x1012b698);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageW(mem, 0x143, 0, 0x1012b6a0);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageW(mem, 0x143, 0, 0x1012b6a8);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageW(mem, 0x143, 0, 0x1012b6b0);
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageA(mem, 0x143, 0, 0x1012b620);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageA(mem, 0x143, 0, 0x1012b630);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageA(mem, 0x143, 0, 0x1012b640);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageA(mem, 0x143, 0, 0x1012b650);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageA(mem, 0x143, 0, 0x1012b660);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageA(mem, 0x143, 0, 0x1012b670);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
    SendMessageA(mem, 0x143, 0, 0x1012b67c);
  }
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b1);
  SendMessageA(mem, 0x14e, 3, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b8);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1b9);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1dd);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a1);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a1);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a1);
  SendMessageA(mem, 0xc2, 0, 0x1012b384);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ae);
  EnableWindow(mem, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 400);
  EnableWindow(mem, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x191);
  EnableWindow(mem, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f1);
  EnableWindow(mem, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1f2);
  EnableWindow(mem, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a5);
  EnableWindow(mem, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a6);
  EnableWindow(mem, 0);
  sprintf_s(s_buf0, 0x100, &UNK_14012a2b0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a9);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a9);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a9);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1aa);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1aa);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1aa);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x199);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x199);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x199);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19a);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19a);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19a);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  i = 0x1de;
  do {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), i);
    u = GetWindowTextLengthA(mem);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), i);
    SendMessageA(mem, 0xb1, 0, (int64_t)(int)u);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), i);
    SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
    i++;
  } while ((int)i < 0x1e5);
  mmd_startup_005(a0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xd7, 8);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xdd, 8);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xec, 8);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xeb, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xea, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xf3, 8);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xf4, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xf5, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xf6, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xfe, 8);
  *(uint32_t *)(a0 + 0x13e4) = 2;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ea);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1eb);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ec);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ed);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xf9, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xfa, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0x120, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0x121, 1);
  *(uint8_t *)(a0 + 0xa16ec) = 0;
  if (*(void **)(a0 + 0x9f2e8) != NULL) {
    AVIStreamGetFrameClose(*(void **)(a0 + 0x9f2e8));
    *(uint64_t *)(a0 + 0x9f2e8) = 0;
  }
  if (*(void **)(a0 + 0x9f2e0) != NULL) {
    AVIStreamRelease(*(void **)(a0 + 0x9f2e0));
    *(uint64_t *)(a0 + 0x9f2e0) = 0;
  }
  if (*(void **)(a0 + 0x9f2d8) != NULL) {
    AVIFileRelease(*(void **)(a0 + 0x9f2d8));
    *(uint64_t *)(a0 + 0x9f2d8) = 0;
  }
  *(uint8_t *)(a0 + 0x356) = 0;
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xd3, 0);
  mem = *(void **)(a0 + 0xa1de0);
  if (mem == NULL) {
    mem = *(void **)(a0 + 0xa16c8);
  }
  mem = GetDlgItem(mem, 0x227);
  SendMessageA(mem, 0xf1, 0, 0);
  *(uint8_t *)(a0 + 0x355) = 1;
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xd7, 8);
  mem = *(void **)(a0 + 0xa1de0);
  if (mem == NULL) {
    mem = *(void **)(a0 + 0xa16c8);
  }
  mem = GetDlgItem(mem, 0x22d);
  SendMessageA(mem, 0xf1, 1, 0);
  *(uint8_t *)(a0 + 0x13e8) = 1;
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xdd, 8);
  mem = operator_new(840000);
  *(void **)(a0 + 0x3d0) = mem;
  memset(mem, 0, 840000);
  mem = operator_new(400000);
  *(void **)(a0 + 0x3d8) = mem;
  memset(mem, 0, 400000);
  mem = operator_new(240000);
  *(void **)(a0 + 0x3e0) = mem;
  memset(mem, 0, 240000);
  mem = operator_new(360000);
  *(void **)(a0 + 1000) = mem;
  memset(mem, 0, 360000);
  item = (int64_t *)(a0 + 0x3f0);
  do {
    mem = operator_new(600000);
    *item = (int64_t)mem;
    memset(mem, 0, 600000);
    *(uint8_t *)((int64_t)mem + 0xc) = 1;
    *(uint32_t *)(*item + 0x10) = 0xffffffff;
    k--;
    *(uint32_t *)(*item + 0x34) = 0x3f800000;
    *(uint32_t *)(*item + 0x38) = 0x3f800000;
    item[0x13c8a] = 0;
    item++;
  } while (k != 0);
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0xc) = 0xc2340000;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x14) = 0x41200000;
  *(uint8_t *)(*(int64_t *)(a0 + 0x3d0) + 0x40) = 0;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x44) = 0x1e;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x4c) = 0xffffffff;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x50) = 0;
  j = 0;
  do {
    k = j + 0x54;
    *(uint32_t *)(j + 0x4c + *(int64_t *)(a0 + 0x3d0)) = 0xffffffff;
    *(uint8_t *)(j + 0x28 + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x2e + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x34 + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x3a + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x29 + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x2f + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x35 + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x3b + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x2a + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x30 + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x36 + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x3c + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x2b + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x31 + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x37 + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x3d + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x2c + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x32 + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x38 + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x3e + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x2d + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x33 + *(int64_t *)(a0 + 0x3d0)) = 0x14;
    *(uint8_t *)(j + 0x39 + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    *(uint8_t *)(j + 0x3f + *(int64_t *)(a0 + 0x3d0)) = 0x6b;
    j = k;
  } while (k < 840000);
  *(uint32_t *)(a0 + 0x9f0b4) = 0x41f00000;
  *(uint32_t *)(a0 + 0x9f040) = 0xbf000000;
  *(uint32_t *)(a0 + 0x9f044) = 0xbf800000;
  *(uint32_t *)(a0 + 0x9f048) = 0x3f000000;
  memset((void *)(a0 + 0x9f04c), 0, 0x68);
  *(uint32_t *)(a0 + 0x9f08c) = *(uint32_t *)(a0 + 0x9f040);
  *(uint64_t *)(a0 + 0x9f04c) = 3;
  *(uint32_t *)(a0 + 0x9f090) = *(uint32_t *)(a0 + 0x9f044);
  *(uint64_t *)(a0 + 0x9f054) = 0;
  *(uint32_t *)(a0 + 0x9f094) = *(uint32_t *)(a0 + 0x9f048);
  *(uint32_t *)(a0 + 0x9f070) = 0x3f1a1cac;
  *(uint32_t *)(a0 + 0x9f074) = 0x3f1a1cac;
  *(uint32_t *)(a0 + 0x9f078) = 0x3f1a1cac;
  *(uint32_t *)(a0 + 0x9f060) = 0x3f1a1cac;
  *(uint32_t *)(a0 + 0x9f064) = 0x3f1a1cac;
  *(uint32_t *)(a0 + 0x9f068) = 0x3f1a1cac;
  item = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*item + 0x198))(item, 0, (void *)(a0 + 0x9f04c));
  item = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*item + 0x1a8))(item, 0, 1);
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d8) + 0x18) = 0x3f1a1cac;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d8) + 0x1c) = 0x3f1a1cac;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d8) + 0x20) = 0x3f1a1cac;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d8) + 0xc) = 0xbf000000;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d8) + 0x10) = 0xbf800000;
  *(uint32_t *)(*(int64_t *)(a0 + 0x3d8) + 0x14) = 0x3f000000;
  if (*(char *)(*(int64_t *)(a0 + 0xa16e0) + 0x3aa44) == '\0') {
    *(uint8_t *)(*(int64_t *)(a0 + 0x3e0) + 0xc) = 0;
  } else {
    *(uint8_t *)(*(int64_t *)(a0 + 0x3e0) + 0xc) = 1;
  }
  *(uint32_t *)(*(int64_t *)(a0 + 0x3e0) + 0x10) = 0x3c3851ec;
  *(uint8_t *)(*(int64_t *)(a0 + 1000) + 0x20) = 0;
  *(uint32_t *)(*(int64_t *)(a0 + 1000) + 0x1c) = 10;
  *(uint32_t *)(*(int64_t *)(a0 + 1000) + 0xc) = 0x411ccccd;
  *(uint32_t *)(*(int64_t *)(a0 + 1000) + 0x14) = 0xbf800000;
  DrawMenuBar(*(void **)(a0 + 0xa16c8));
  *(uint32_t *)(a0 + 0x13ec) = 0;
  *(uint8_t *)(a0 + 0x9f310) = 0;
  *(uint8_t *)(a0 + 0x9fa72) = 0;
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xd6, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xd8, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  CheckMenuItem(mem, 0xe9, 0);
  sprintf_s(s_buf0, 0x100, &UNK_14012b180);
  SetWindowTextA(*(void **)(a0 + 0xa16c8), s_buf0);
  *(uint16_t *)(a0 + 0xa1924) = 0;
  *(uint32_t *)(a0 + 0x329) = 0x1010101;
  *(uint16_t *)(a0 + 0x32d) = 0x101;
  *(uint8_t *)(a0 + 0x354) = 0;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1be);
  SendMessageA(mem, 0xf1, 1, 0);
  *(uint32_t *)(a0 + 0x364) = 0;
  *(uint32_t *)(a0 + 0x36c) = 0;
  *(uint64_t *)(a0 + 0x370) = 0x41200000;
  *(uint8_t *)(a0 + 0x378) = 0;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19c);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x213);
  SendMessageA(mem, 0xf1, 0, 0);
  *(uint8_t *)(a0 + 0x379) = 0;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19b);
  SendMessageA(mem, 0xf1, 0, 0);
  *(uint8_t *)(a0 + 0x37a) = 0;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x19d);
  SendMessageA(mem, 0xf1, 0, 0);
  *(uint32_t *)(a0 + 0x37c) = 0;
  *(uint32_t *)(a0 + 0x9f0b4) = 0x42340000;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e6);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1dc);
  SendMessageA(mem, 0xf1, 0, 0);
  *(uint32_t *)(a0 + 0xa1904) = 0x42700000;
  sprintf_s(s_buf0, 0x100, &UNK_14012b890, (int)(*(float *)(a0 + 0x9f070) * 0x1.0p8f));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cd);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  sprintf_s(s_buf0, 0x100, &UNK_14012b890, (int)(*(float *)(a0 + 0x9f074) * 0x1.0p8f));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ce);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  sprintf_s(s_buf0, 0x100, &UNK_14012b890, (int)(*(float *)(a0 + 0x9f078) * 0x1.0p8f));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cf);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  sprintf_s(s_buf0, 0x100, &UNK_14012b894, (double)*(float *)(a0 + 0x9f040));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d0);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  sprintf_s(s_buf0, 0x100, &UNK_14012b894, (double)*(float *)(a0 + 0x9f044));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d1);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  sprintf_s(s_buf0, 0x100, &UNK_14012b894, (double)*(float *)(a0 + 0x9f048));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d2);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  sprintf_s(s_buf0, 0x100, &UNK_14012b890, (int)*(float *)(a0 + 0x9f0b4));
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf0);
  fx = *(float *)(a0 + 0x9f0b4);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bf);
  SendMessageA(mem, 0x405, 1, (int64_t)fx);
  fx = *(float *)(a0 + 0x9f070);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c7);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.0p8f));
  fx = *(float *)(a0 + 0x9f074);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c8);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.0p8f));
  fx = *(float *)(a0 + 0x9f078);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c9);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.0p8f));
  fx = *(float *)(a0 + 0x9f040);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ca);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.9p6f));
  fx = *(float *)(a0 + 0x9f044);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cb);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.9p6f));
  fx = *(float *)(a0 + 0x9f048);
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cc);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.9p6f));
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xed, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xee, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xef, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xf0, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xf1, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xf2, 0);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xfd, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xd9, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xdc, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xda, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xca, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xcb, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xdb, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xde, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xfb, 1);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  EnableMenuItem(mem, 0xfc, 1);
  i = 0xe0;
  do {
    mem = GetMenu(*(void **)(a0 + 0xa16c8));
    EnableMenuItem(mem, i, 1);
    i++;
  } while ((int)i < 0xe8);
  i = 0x111;
  do {
    mem = GetMenu(*(void **)(a0 + 0xa16c8));
    EnableMenuItem(mem, i, 1);
    i++;
  } while ((int)i < 0x114);
  mem = GetMenu(*(void **)(a0 + 0xa16c8));
  mem = GetSubMenu(mem, 7);
  s_val4 = 0x50;
  s_val5 = 1;
  s_val6 = 3;
  SetMenuItemInfoA(mem, 2, 0x400, &s_val4);
  DrawMenuBar(*(void **)(a0 + 0xa16c8));
  mmd_motion_016(a0);
  mmd_motion_017(a0);
  mmd_motion_018(a0);
  mmd_camera_bezier_helper(a0);
  mmd_light_keyframe_eval(a0);
  mmd_shadow_keyframe_eval(a0);
  mmd_gravity_keyframe_eval(a0);
  mmd_ui_switch_edit_mode(a0);
  mmd_ui_006(a0);
  InvalidateRect(*(void **)(a0 + 0xa16c8), NULL, 0);
  return;
}
