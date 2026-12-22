#include "mmd_unit.h"

uint64_t mmd_motion_026(int64_t app)
{
  unsigned char mmd_stack_frame[0x208] __attribute__((aligned(16)));
  int64_t off;
  bool flag;
  bool ok;
  bool ch;
  bool b0;
  uint32_t extraout_EAX;
  uint32_t u;
  int val;
  HWND pHVar8;
  uint64_t i;
  HMENU pHVar11;
  uint32_t flags;
  uint32_t len;
  BOOL BVar14;
  int64_t *ptr;
  UINT UVar16;
  uint64_t wParam;
  uint32_t cnt;
  bool b1;
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((MENUITEMINFOA *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((uint8_t (*)[112])(mmd_stack_frame + 0x80)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0xf0)))
  LRESULT LVar9;

  pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
  LVar9 = SendMessageA(pHVar8, 0x147, 0, 0);
  extraout_EAX = (uint32_t)LVar9;
  wParam = 0;
  u = 0;
  if (extraout_EAX == 0) {
    if (*(char *)(app + 0x328) == '\0') {
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1bb);
      SendMessageA(pHVar8, 0x14b, 0, 0);
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
      SendMessageA(pHVar8, 0x14b, 0, 0);
      if (*(char *)(app + 0xa1b90) == '\0') {
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageW(pHVar8, 0x143, 0, 0x1012b5f0);
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageW(pHVar8, 0x143, 0, 0x1012b5f8);
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageW(pHVar8, 0x143, 0, 0x1012bae8);
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageW(pHVar8, 0x143, 0, 0x1012badc);
      } else {
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageA(pHVar8, 0x143, 0, 0x1012b5dc);
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageA(pHVar8, 0x143, 0, 0x1012b5e4);
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageA(pHVar8, 0x143, 0, 0x1012bad0);
        pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
        SendMessageA(pHVar8, 0x143, 0, 0x1012bac8);
      }
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
      i = SendMessageA(pHVar8, 0x146, 0, 0);
      if ((int)i > 0) {
        i = i & 0xffffffff;
        do {
          pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
          SendMessageA(pHVar8, 0x148, wParam, (LPARAM)s_buf0);
          pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
          SendMessageA(pHVar8, 0x143, 0, (LPARAM)s_buf0);
          wParam++;
          i--;
        } while (i != 0);
      }
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b2);
      SendMessageA(pHVar8, 0x14e, 0, 0);
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b7);
      SendMessageA(pHVar8, 0xf1, 0, 0);
      mmd_motion_003(app);
      *(uint8_t *)(app + 0x328) = 1;
      mmd_ui_switch_edit_mode(app);
      mmd_ui_mode_refresh(app);
      *(uint32_t *)(app + 0x13e4) = 2;
      InvalidateRect(*(HWND *)(app + 0xa16c8), (RECT *)0x0, 0);
    }
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xfd, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xd9, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xdc, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xda, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xca, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xcb, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xdb, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xde, 1);
    b1 = *(int *)(app + 0x9e514) == 0;
    if (b1) {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    } else {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    }
    EnableMenuItem(pHVar11, 0xfa, (uint32_t)b1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xfb, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xfc, 1);
    UVar16 = 0xe0;
    do {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
      EnableMenuItem(pHVar11, UVar16, 1);
      UVar16++;
    } while ((int)UVar16 < 0xe8);
    UVar16 = 0x111;
    do {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
      EnableMenuItem(pHVar11, UVar16, 1);
      UVar16++;
    } while ((int)UVar16 < 0x114);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xed, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xee, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xef, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xf0, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xf1, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xf2, 0);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a8);
    EnableWindow(pHVar8, 0);
    b1 = *(int *)(app + 0x9e510) == 0;
    flag = *(int *)(app + 0x9e504) == 0;
    ok = *(int *)(app + 0x9e50c) == 0;
    ch = *(int *)(app + 0x9e508) == 0;
    b0 = *(int *)(app + 0x9e514) == 0;
    if ((((b1 && flag) && ok) && ch) && b0) {
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a5);
    } else {
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a5);
    }
    EnableWindow(pHVar8, (uint32_t)((((!b1 || !flag) || !ok) || !ch) || !b0));
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a6);
    EnableWindow(pHVar8, 0);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b8);
    SendMessageA(pHVar8, 0xf1, 0, 0);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b9);
    SendMessageA(pHVar8, 0xf1, 0, 0);
    if (*(HWND *)(app + 0xa1b80) != NULL) {
      DestroyWindow(*(HWND *)(app + 0xa1b80));
      *(uint64_t *)(app + 0xa1b80) = 0;
    }
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    pHVar11 = GetSubMenu(pHVar11, 7);
    s_val0.fState = 3;
  } else {
    flags = *(uint32_t *)(app + 0x9fca4);
    if (*(uint32_t *)(app + 0x9fca4) == 2) {
      flags = u;
    }
    *(uint32_t *)(app + 0x9fca4) = flags;
    i = wParam;
    do {
      off = *(int64_t *)(app + 0xbe8 + (int64_t)(int)i * 8);
      if ((off != 0) && (extraout_EAX == *(byte *)(off + 0x3108))) {
        *(char *)(app + 0x13e0) = (char)i;
        mmd_model_024(*(uint64_t **)(app + 0xbe8 + (i & 0xff) * 8));
        *(uint32_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3c90) =
             0xbf800000;
        *(uint32_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3c94) =
             0x42b40000;
        *(uint32_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3c98) =
             0x41380000;
        *(uint32_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3c9c) =
             0x3f800000;
        break;
      }
      flags = (int)i + 1;
      i = (uint64_t)flags;
    } while ((int)flags < 0xff);
    if (*(char *)(app + 0x328) == '\0') {
      flags = *(uint32_t *)(app + 0xa1404);
      if ((*(byte *)(app + 0x9fca0) & (int)flags > -1) != 0) {
        cnt = u;
        if (*(uint32_t *)(app + 0xa1400) != 0) {
          ptr = (int64_t *)(app + 0xbe8);
          do {
            if ((*ptr != 0) &&
               (cnt = (uint32_t)wParam,
               *(uint32_t *)(app + 0xa1400) == (uint32_t)*(byte *)(*ptr + 0x3108))) break;
            len = (uint32_t)wParam + 1;
            wParam = (uint64_t)len;
            ptr++;
            cnt = u;
          } while ((int)len < 0xff);
        }
        if (*(byte *)(app + 0x13e0) == flags || cnt == flags) {
          *(uint8_t *)(app + 0xa144c) = 0;
          *(uint64_t *)(app + 0x340) = 0;
          mmd_camera_bezier_helper(app);
          mmd_project_002(app);
        }
      }
    } else {
      mmd_motion_002(app);
      *(uint8_t *)(app + 0x328) = 0;
      mmd_ui_switch_edit_mode(app);
      mmd_ui_mode_refresh(app);
      InvalidateRect(*(HWND *)(app + 0xa16c8), (RECT *)0x0, 0);
    }
    *(uint32_t *)(app + 0xa1400) = extraout_EAX;
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1eb);
    SendMessageA(pHVar8, 0xf1, 0, 0);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ec);
    SendMessageA(pHVar8, 0xf1, 0, 0);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ed);
    SendMessageA(pHVar8, 0xf1, 0, 0);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ea);
    SendMessageA(pHVar8, 0xf1, 1, 0);
    *(uint32_t *)(app + 0x13e4) = 0;
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xfd, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xd9, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xdc, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xda, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xca, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xcb, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xdb, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xde, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xfb, 0);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xfc, 0);
    b1 = *(int *)(app + 0x9e4f8) == 0;
    if (b1) {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    } else {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    }
    EnableMenuItem(pHVar11, 0xfa, (uint32_t)b1);
    UVar16 = 0xe0;
    do {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
      EnableMenuItem(pHVar11, UVar16, 0);
      UVar16++;
    } while ((int)UVar16 < 0xe8);
    UVar16 = 0x111;
    do {
      pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
      EnableMenuItem(pHVar11, UVar16, 0);
      UVar16++;
    } while ((int)UVar16 < 0x114);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xed, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xee, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xef, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xf0, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xf1, 1);
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    EnableMenuItem(pHVar11, 0xf2, 1);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a8);
    EnableWindow(pHVar8, 1);
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a5);
    EnableWindow(pHVar8, 0);
    pHVar8 = *(HWND *)(app + 0xa16c8);
    if (*(int *)(app + 0x9e500) == 0 && *(int *)(app + 0x9e4fc) == 0) {
      if (*(int *)(app + 0x9e4f8) == 0) goto L1;
      pHVar8 = GetDlgItem(pHVar8, 0x1a5);
      EnableWindow(pHVar8, 1);
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a6);
      BVar14 = 1;
    } else {
      pHVar8 = GetDlgItem(pHVar8, 0x1a5);
      EnableWindow(pHVar8, 1);
      pHVar8 = *(HWND *)(app + 0xa16c8);
      if (*(int *)(app + 0x9e4f8) == 0) {
L1:
        pHVar8 = GetDlgItem(pHVar8, 0x1a6);
        BVar14 = 0;
      } else {
        pHVar8 = GetDlgItem(pHVar8, 0x1a6);
        BVar14 = 1;
      }
    }
    EnableWindow(pHVar8, BVar14);
    if (*(int64_t *)(app + 0xa1b80) != 0) {
      sprintf_s(s_buf1, 0x100, "%3.2f");
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa1b80), 0x286);
      val = GetWindowTextLengthA(pHVar8);
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa1b80), 0x286);
      SendMessageA(pHVar8, 0xb1, 0, (int64_t)val);
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa1b80), 0x286);
      SendMessageA(pHVar8, 0xc2, 0, (LPARAM)s_buf1);
      fx = *(float *)(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x355c)
               * 100.0f;
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa1b80), 0x287);
      SendMessageA(pHVar8, 0x405, 1, (int64_t)(int)fx);
    }
    pHVar11 = GetMenu(*(HWND *)(app + 0xa16c8));
    pHVar11 = GetSubMenu(pHVar11, 7);
    s_val0.fState = 3;
    if (*(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x3ca6) != '\x02') {
      s_val0.fState = u;
    }
  }
  s_val0.fMask = 1;
  s_val0.cbSize = 0x50;
  SetMenuItemInfoA(pHVar11, 2, 0x400, &s_val0);
  DrawMenuBar(*(HWND *)(app + 0xa16c8));
  if (*(char *)(app + 0x328) == '\0') {
    b1 = *(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3558) == '\0';
    if (b1) {
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    } else {
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    }
    EnableWindow(pHVar8, (uint32_t)!b1);
    if (*(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x3559) != '\0') {
      pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
      BVar14 = 1;
      goto L2;
    }
  } else {
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    EnableWindow(pHVar8, 0);
  }
  pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
  BVar14 = 0;
L2:
  EnableWindow(pHVar8, BVar14);
  mmd_motion_016(app);
  mmd_ui_005(app);
  return;
}
