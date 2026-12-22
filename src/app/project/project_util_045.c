#include "mmd_unit.h"

uint64_t mmd_accessory_add_limit_check(int64_t app, wchar_t *wpath)
{
  char buf[256];
  byte flag;
  uint64_t *ptr;
  int64_t *node;
  int64_t off;
  int64_t addr;
  void *_Dst;
  uint64_t v;
  HWND pHVar7;
  LRESULT LVar8;
  HMENU hMenu;
  int i;
  char *str;
  char *lpCaption;
  int64_t v0;
  bool ok;

  i = 0;
  while (*(int64_t *)(app + 0x9e840 + (int64_t)i * 8) != 0) {
    i++;
    if (0xfe < i) {
      *(uint32_t *)(app + 0xc0) = 1;
      if (*(char *)(app + 0xa1b90) == '\0') {
        sprintf_s(buf, 0x100, &DAT_1401314a0);
        str = &DAT_1401314d0;
      } else {
        sprintf_s(buf, 0x100, "You cannot add accessory over %d");
        str = "load accessory";
      }
      MessageBoxA(*(HWND *)(app + 0xa16c8), buf, str, 0);
      return;
    }
  }
  _Dst = operator_new(0x4c0);
  v0 = (int64_t)i;
  *(void **)(app + 0x9e840 + v0 * 8) = _Dst;
  memset(_Dst, 0, 0x4c0);
  ptr = *(uint64_t **)(app + 0x9e840 + v0 * 8);
  *ptr = 0;
  *(uint8_t *)(ptr + 0x44) = 1;
  *(uint32_t *)((int64_t)ptr + 0x23c) = 0x3f800000;
  *(uint64_t *)((int64_t)ptr + 0x224) = 0;
  *(uint64_t *)((int64_t)ptr + 0x22c) = 0;
  *(uint64_t *)((int64_t)ptr + 0x234) = 0;
  *(uint32_t *)(ptr + 0x48) = 0xffffffff;
  *(uint32_t *)((int64_t)ptr + 0x244) = 0;
  *(uint16_t *)((int64_t)ptr + 0x4ac) = 0;
  *(uint8_t *)((int64_t)ptr + 0x4ae) = 0;
  ptr[2] = 0;
  ptr[3] = 0;
  ptr[1] = 0;
  ptr[0x96] = 0x3f800000;
  *(uint32_t *)(ptr + 0x97) = 0xffffffff;
  *(uint8_t *)((int64_t)ptr + 0x4bc) = 0;
  v = mmd_x_accessory_load(*(int64_t **)(app + 0x9e840 + v0 * 8), *(HWND *)(app + 0xa16c8),
                        *(int64_t *)(app + 0xa16e0),wpath,*(char *)(app + 0xa1b90),
                        (short *)(app + 0xa02a0));
  if ((char)v != '\0') {
    *(uint8_t *)(app + 0xa1b31) = 1;
    off = *(int64_t *)(app + 0x9e840 + v0 * 8);
    pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
    LVar8 = SendMessageA(pHVar7, 0x143, 0, off + 0x248);
    *(char *)(off + 0x4ad) = (char)LVar8;
    flag = *(byte *)(*(int64_t *)(app + 0x9e840 + v0 * 8) + 0x4ad);
    pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
    SendMessageA(pHVar7, 0x14e, (uint64_t)flag, 0);
    *(char *)(app + 0x9f03c) = (char)i;
    off = *(int64_t *)(app + 0x9e840 + v0 * 8);
    pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
    SendMessageA(pHVar7, 0x143, 0, off + 0x248);
    pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
    SendMessageA(pHVar7, 0x14e, 0, 0);
    pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1db);
    SendMessageA(pHVar7, 0x14b, 0, 0);
    pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1dc);
    SendMessageA(pHVar7, 0xf1, 1, 0);
    *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v0 * 8) + 0x240) = 0xffffffff;
    {
      int64_t acc_ptr = *(int64_t *)(app + 0x9e840 + v0 * 8);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1de);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.4f", (double)*(float *)(acc_ptr + 0x224));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1df);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.4f", (double)*(float *)(acc_ptr + 0x228));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e0);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.4f", (double)*(float *)(acc_ptr + 0x22c));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e1);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.4f", (double)*(float *)(acc_ptr + 0x230));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e2);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.4f", (double)*(float *)(acc_ptr + 0x234));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e3);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.4f", (double)*(float *)(acc_ptr + 0x238));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e4);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.4f", (double)*(float *)(acc_ptr + 0x23c));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e5);
      i = GetWindowTextLengthA(pHVar7);
      SendMessageA(pHVar7, 0xb1, 0, (int64_t)i);
      sprintf_s(buf, 0x100, "%3.2f", (double)*(float *)(acc_ptr + 0x4b0));
      SendMessageA(pHVar7, 0xc2, 0, (LPARAM)buf);
    }
    hMenu = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(hMenu, 0xf9, 0);
    pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1dd);
    SendMessageA(pHVar7, 0xf1, 0, 0);
    ok = *(char *)(*(int64_t *)(app + 0x9e840 + v0 * 8) + 0x4ac) == '\0';
    if (ok) {
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e6);
    } else {
      pHVar7 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e6);
    }
    SendMessageA(pHVar7, 0xf1, (uint64_t)!ok, 0);
    off = *(int64_t *)(app + 0x9e840 + v0 * 8);
    addr = *(int64_t *)(app + 0x3f0 + v0 * 8);
    *(uint32_t *)(addr + 0x1c) = *(uint32_t *)(off + 0x224);
    *(uint32_t *)(addr + 0x20) = *(uint32_t *)(off + 0x228);
    *(uint32_t *)(addr + 0x24) = *(uint32_t *)(off + 0x22c);
    off = *(int64_t *)(app + 0x9e840 + v0 * 8);
    addr = *(int64_t *)(app + 0x3f0 + v0 * 8);
    *(uint32_t *)(addr + 0x28) = *(uint32_t *)(off + 0x230);
    *(uint32_t *)(addr + 0x2c) = *(uint32_t *)(off + 0x234);
    *(uint32_t *)(addr + 0x30) = *(uint32_t *)(off + 0x238);
    *(uint32_t *)(*(int64_t *)(app + 0x3f0 + v0 * 8) + 0x34) =
         *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v0 * 8) + 0x23c);
    *(uint32_t *)(*(int64_t *)(app + 0x3f0 + v0 * 8) + 0x38) =
         *(uint32_t *)(*(int64_t *)(app + 0x9e840 + v0 * 8) + 0x4b0);
    *(uint8_t *)(*(int64_t *)(app + 0x3f0 + v0 * 8) + 0xd) =
         *(uint8_t *)(*(int64_t *)(app + 0x9e840 + v0 * 8) + 0x4ac);
    mmd_render_014(app, (uint32_t)*(byte *)(app + 0x9f03c));
    mmd_ui_005(app);
    return;
  }
  if (*(char *)(app + 0xa1b90) == '\0') {
    lpCaption = &DAT_140131448;
    str = &DAT_140131458;
  } else {
    lpCaption = "load accessory";
    str =
    "This is not x_file.\n\nIf Japanese font is included in the filename,please rewrite it in English font."
    ;
  }
  MessageBoxA(*(HWND *)(app + 0xa16c8), str, lpCaption, 0);
  node = *(int64_t **)(app + 0x9e840 + v0 * 8);
  if (node == NULL) {
    return;
  }
  mmd_startup_004(node);
  *(uint64_t *)(app + 0x9e840 + v0 * 8) = 0;
  return;
}
