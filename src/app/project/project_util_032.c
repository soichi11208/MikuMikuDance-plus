#include "mmd_unit.h"

uint64_t mmd_project_032(HWND wnd)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  int64_t off;
  int64_t app;
  HWND pHVar3;
  void *mem;
  uint64_t addr;
  uint64_t v;
  int i;
  int64_t v0;
  uint32_t u;
  char *lParam;
  uint16_t j;
  uint64_t v1;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[8])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  pHVar3 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x198);
  EnableWindow(pHVar3, 0);
  mem = operator_new(19200000);
  *(void **)(app + 0xa1bd8) = mem;
  memset(mem, 0, 19200000);
  v = 0;
  addr = v;
  do {
    addr += 0x180;
    *(uint64_t *)(*(int64_t *)(app + 0xa1bd8) + -0x108 + addr) = 0;
    *(uint32_t *)(*(int64_t *)(app + 0xa1bd8) + -0x120 + addr) = 0xffffffff;
    *(uint64_t *)(*(int64_t *)(app + 0xa1bd8) + -0x48 + addr) = 0;
    *(uint32_t *)(*(int64_t *)(app + 0xa1bd8) + -0x60 + addr) = 0xffffffff;
  } while ((int64_t)addr < 19200000);
  mem = operator_new(15200000);
  *(void **)(app + 0xa1ca8) = mem;
  memset(mem, 0, 15200000);
  addr = v;
  do {
    addr += 0x130;
    *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + -0x108 + addr) = 0;
    *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + -0x104 + addr) = 0;
    *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + -0xa0 + addr) = 0xffffffff;
    *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + -0x70 + addr) = 0;
    *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + -0x6c + addr) = 0;
    *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) - 8 + addr) = 0xffffffff;
  } while ((int64_t)addr < 15200000);
  i = 0x2df;
  do {
    pHVar3 = GetDlgItem(wnd, i);
    ShowWindow(pHVar3, 0);
    i++;
  } while (i < 800);
  CheckRadioButton(wnd, 800, 0x321, 800);
  pHVar3 = GetDlgItem(wnd, 0x2c0);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  addr = v;
  v1 = v;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3578)
     ) {
    do {
      memcpy((void *)(*(int64_t *)(app + 0xa1bd8) + addr),
             (void *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x3568) + addr), 0xc0);
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568);
      v0 = *(int64_t *)(app + 0xa1bd8);
      if (*(char *)(off + 0x5e + addr) == '\0') {
        if (*(char *)(off + 0x5d + addr) == '\0') {
          *(uint8_t *)(v0 + 0x5c + addr) = 1;
        } else {
          *(uint8_t *)(v0 + 0x5c + addr) = 2;
        }
      } else {
        *(uint8_t *)(v0 + 0x5c + addr) = 0;
      }
      *(uint16_t *)(*(int64_t *)(app + 0xa1bd8) + 0x2e + addr) =
           ~*(uint16_t *)(*(int64_t *)(app + 0xa1bd8) + 0x2e + addr);
      i = (int)v1;
      off = *(int64_t *)(app + 0xa1bd8);
      v0 = (int64_t)i * 0xc0;
      pHVar3 = GetDlgItem(wnd, 0x2c0);
      SendMessageA(pHVar3, 0x143, 0, v0 + off);
      off = *(int64_t *)(app + 0xa1bd8);
      pHVar3 = GetDlgItem(wnd, 0x2e5);
      SendMessageA(pHVar3, 0x143, 0, v0 + off);
      off = *(int64_t *)(app + 0xa1bd8);
      pHVar3 = GetDlgItem(wnd, 0x2e6);
      SendMessageA(pHVar3, 0x143, 0, v0 + off);
      *(int *)(*(int64_t *)(app + 0xa1bd8) + -0x60 + addr + 0xc0) = i;
      addr += 0xc0;
      v1 = (uint64_t)(i + 1U);
    } while ((int)(i + 1U) <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3578));
  }
  addr = v;
  v1 = v;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x357c)
     ) {
    do {
      memcpy((void *)(addr + *(int64_t *)(app + 0xa1ca8)),
             (void *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x3570) + addr), 0x98);
      i = (int)v1;
      off = *(int64_t *)(app + 0xa1ca8);
      pHVar3 = GetDlgItem(wnd, 0x2e0);
      SendMessageA(pHVar3, 0x143, 0, (int64_t)i * 0x98 + off);
      *(int *)(addr + 0x90 + *(int64_t *)(app + 0xa1ca8)) = i;
      addr += 0x98;
      v1 = (uint64_t)(i + 1U);
    } while ((int)(i + 1U) <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x357c));
  }
  pHVar3 = GetDlgItem(wnd, 0x2c0);
  SendMessageA(pHVar3, 0x14e, 0, 0);
  pHVar3 = GetDlgItem(wnd, 0x2e0);
  SendMessageA(pHVar3, 0x14e, 0, 0);
  pHVar3 = GetDlgItem(wnd, 0x2e5);
  SendMessageA(pHVar3, 0x14e, 0, 0);
  pHVar3 = GetDlgItem(wnd, 0x2e6);
  SendMessageA(pHVar3, 0x14e, 0, 0);
  pHVar3 = GetDlgItem(wnd, 0x2c3);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  if (*(char *)(app + 0xa1b90) == '\0') {
    pHVar3 = GetDlgItem(wnd, 0x2c3);
    SendMessageW(pHVar3, 0x143, 0, 0x1012b740);
  } else {
    pHVar3 = GetDlgItem(wnd, 0x2c3);
    SendMessageA(pHVar3, 0x143, 0, 0x1013128c);
  }
  j = 0;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110)
     ) {
    do {
      v0 = (uint64_t)j * 0x270;
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
      if (*(char *)(app + 0xa1b90) == '\0') {
        pHVar3 = GetDlgItem(wnd, 0x2c3);
        SendMessageA(pHVar3, 0x143, 0, v0 + off);
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
      } else {
        pHVar3 = GetDlgItem(wnd, 0x2c3);
        SendMessageA(pHVar3, 0x143, 0, off + 0x14 + v0);
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748)
                + 0x14;
      }
      pHVar3 = GetDlgItem(wnd, 0x2e7);
      SendMessageA(pHVar3, 0x143, 0, off + v0);
      j++;
    } while ((int)(uint32_t)j <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3110));
  }
  pHVar3 = GetDlgItem(wnd, 0x2c4);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  i = 1;
  do {
    sprintf_s(s_buf0, 5, "%d");
    pHVar3 = GetDlgItem(wnd, 0x2c4);
    SendMessageA(pHVar3, 0x143, 0, (LPARAM)s_buf0);
    i++;
  } while (i < 0x10);
  if (*(char *)(app + 0xa1b90) == '\0') {
    pHVar3 = GetDlgItem(wnd, 0x2c4);
    lParam = &DAT_14013129c;
  } else {
    pHVar3 = GetDlgItem(wnd, 0x2c4);
    lParam = "16(F)";
  }
  SendMessageA(pHVar3, 0x143, 0, (LPARAM)lParam);
  *(uint8_t *)(app + 0x9fcc0) = 0;
  addr = v;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110)
     ) {
    do {
      u = (int)addr + 1;
      v += 0x270;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + -0x128
       + v) = 0;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + -0x124
       + v) = 0;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + -0x120
       + v) = 0;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + -0x11c
       + v) = 0;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + -0x118
       + v) = 0;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + -0x114
       + v) = 0;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + -0x110
       + v) = 0x3f800000;
      addr = (uint64_t)u;
    } while ((int)u <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3110));
  }
  if (*(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3578) ==
      0) {
    mmd_project_033(app, wnd, -1);
    *(uint32_t *)(app + 0xa1ca0) = 0xffffffff;
  } else {
    mmd_project_033(app, wnd, 0);
    *(uint32_t *)(app + 0xa1ca0) = 0;
  }
  if (*(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x357c) ==
      0) {
    mmd_project_034(app, wnd, -1);
    *(uint32_t *)(app + 0xa1d48) = 0xffffffff;
  } else {
    mmd_project_034(app, wnd, 0);
    *(uint32_t *)(app + 0xa1d48) = 0;
  }
  return;
}
