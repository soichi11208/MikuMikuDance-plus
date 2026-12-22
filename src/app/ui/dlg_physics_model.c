#include "mmd_unit.h"

uint64_t mmd_dlg_physics_model(HWND wnd, int arg, uint64_t n, HWND hwnd0)
{
  int *ptr;
  char flag;
  int64_t off;
  UINT UVar4;
  HWND pHVar5;
  LRESULT LVar6;
  int64_t app;
  LONG_PTR LVar8;
  int64_t addr;
  int64_t v;
  char *lpText;
  int i;
  WPARAM wParam;
  uint64_t v0;
  int64_t v1;
  uint32_t u;
  uint64_t v2;
  short val;
  char *lpCaption;

  app = g_mmd_app_ctx;
  if (arg == WM_INITDIALOG) {
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    pHVar5 = GetDlgItem(wnd, 0x2c1);
    LVar8 = GetWindowLongPtrA(pHVar5, -4);
    *(LONG_PTR *)(g_mmd_app_ctx + 0xa1bd0) = LVar8;
    pHVar5 = GetDlgItem(wnd, 0x2c1);
    SetWindowLongPtrA(pHVar5, -4, 0x1008e950);
    i = 0x2c5;
    do {
      pHVar5 = GetDlgItem(wnd, i);
      SetWindowLongPtrA(pHVar5, -4, 0x1008e950);
      i++;
    } while (i < 0x2d4);
    i = 0x2e8;
    do {
      pHVar5 = GetDlgItem(wnd, i);
      SetWindowLongPtrA(pHVar5, -4, 0x1008e950);
      i++;
    } while (i < 0x300);
    pHVar5 = GetDlgItem(wnd, 0x2e4);
    SetWindowLongPtrA(pHVar5, -4, 0x1008e950);
    mmd_project_032(wnd);
    return 0;
  }
  if (arg == WM_COMMAND) {
    *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
    val = (short)n;
    if (val == 0x2ad) {
      mmd_project_026();
      mmd_project_030(wnd);
    } else if (val == 0x2df) {
      mmd_project_027();
      mmd_project_031(wnd);
    } else if (val == 0x2c2) {
      pHVar5 = GetDlgItem(wnd, 0x2c0);
      LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
      wParam = (WPARAM)(int)LVar6;
      pHVar5 = GetDlgItem(wnd, 0x2c0);
      SendMessageA(pHVar5, 0x144, wParam, 0);
      pHVar5 = GetDlgItem(wnd, 0x2e5);
      SendMessageA(pHVar5, 0x144, wParam, 0);
      pHVar5 = GetDlgItem(wnd, 0x2e6);
      SendMessageA(pHVar5, 0x144, wParam, 0);
      addr = 0;
      v1 = addr;
      app = g_mmd_app_ctx;
      do {
        v = *(int64_t *)(app + 0xa1ca8);
        i = *(int *)(v + 0x90 + v1);
        if ((i > -1) &&
           (*(int *)(v + 0x2c + v1) == *(int *)(app + 0xa1ca0) ||
            *(int *)(v + 0x28 + v1) == *(int *)(app + 0xa1ca0))) {
          pHVar5 = GetDlgItem(wnd, 0x2e0);
          SendMessageA(pHVar5, 0x144, (int64_t)i, 0);
          app = g_mmd_app_ctx;
          v = addr;
          do {
            off = *(int64_t *)(app + 0xa1ca8);
            if (*(int *)(off + 0x90 + v1) < *(int *)(v + 0x90 + off)) {
              ptr = (int *)(v + 0x90 + off);
              *ptr = *ptr - 1;
            }
            v += 0x98;
          } while (v < 15200000);
          *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x90 + v1) = 0xffffffff;
        }
        v1 += 0x98;
      } while (v1 < 15200000);
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x60 + *(int64_t *)(app + 0xa1bd8)) =
           0xffffffff;
      do {
        if ((int)LVar6 < *(int *)(addr + 0x60 + *(int64_t *)(app + 0xa1bd8))) {
          ptr = (int *)(addr + 0x60 + *(int64_t *)(app + 0xa1bd8));
          *ptr = *ptr - 1;
        }
        addr += 0xc0;
      } while (addr < 19200000);
      pHVar5 = GetDlgItem(wnd, 0x2c0);
      LVar6 = SendMessageA(pHVar5, CB_GETCOUNT, 0, 0);
      if ((int)LVar6 == 0) {
        *(uint32_t *)(g_mmd_app_ctx + 0xa1ca0) = 0xffffffff;
      } else if (*(int *)(*(int64_t *)(g_mmd_app_ctx + 0xa1bd8) + 0x60) == 0) {
        *(uint32_t *)(g_mmd_app_ctx + 0xa1ca0) = 0;
      }
      pHVar5 = GetDlgItem(wnd, 0x2c0);
      SendMessageA(pHVar5, CB_SETCURSEL, 0, 0);
      mmd_project_033(g_mmd_app_ctx, wnd, *(int *)(g_mmd_app_ctx + 0xa1ca0));
      pHVar5 = GetDlgItem(wnd, 0x2e0);
      LVar6 = SendMessageA(pHVar5, CB_GETCOUNT, 0, 0);
      if ((int)LVar6 == 0) {
        *(uint32_t *)(g_mmd_app_ctx + 0xa1d48) = 0xffffffff;
      } else if (*(int *)(*(int64_t *)(g_mmd_app_ctx + 0xa1ca8) + 0x90) == 0) {
        *(uint32_t *)(g_mmd_app_ctx + 0xa1d48) = 0;
      }
      pHVar5 = GetDlgItem(wnd, 0x2e0);
      SendMessageA(pHVar5, CB_SETCURSEL, 0, 0);
      mmd_project_034(g_mmd_app_ctx, wnd, *(int *)(g_mmd_app_ctx + 0xa1d48));
    } else if (val == 0x2e1) {
      pHVar5 = GetDlgItem(wnd, 0x2e0);
      LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
      pHVar5 = GetDlgItem(wnd, 0x2e0);
      SendMessageA(pHVar5, 0x144, (int64_t)(int)LVar6, 0);
      app = g_mmd_app_ctx;
      v1 = 0;
      *(uint32_t *)
       ((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 + 0x90 +
       *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)) = 0xffffffff;
      do {
        if ((int)LVar6 < *(int *)(v1 + 0x90 + *(int64_t *)(app + 0xa1ca8))) {
          ptr = (int *)(v1 + 0x90 + *(int64_t *)(app + 0xa1ca8));
          *ptr = *ptr - 1;
        }
        v1 += 0x98;
      } while (v1 < 15200000);
      pHVar5 = GetDlgItem(wnd, 0x2e0);
      LVar6 = SendMessageA(pHVar5, CB_GETCOUNT, 0, 0);
      if ((int)LVar6 == 0) {
        *(uint32_t *)(g_mmd_app_ctx + 0xa1d48) = 0xffffffff;
      } else if (*(int *)(*(int64_t *)(g_mmd_app_ctx + 0xa1ca8) + 0x90) == 0) {
        *(uint32_t *)(g_mmd_app_ctx + 0xa1d48) = 0;
      }
      pHVar5 = GetDlgItem(wnd, 0x2e0);
      SendMessageA(pHVar5, CB_SETCURSEL, 0, 0);
      mmd_project_034(g_mmd_app_ctx, wnd, *(int *)(g_mmd_app_ctx + 0xa1d48));
    } else if (val == 800) {
      mmd_project_027();
      mmd_project_035(wnd, '\x01');
    } else if (val == 0x321) {
      mmd_project_026();
      mmd_project_035(wnd, '\0');
    } else if (val == 0x2d4) {
      mmd_project_026();
      memcpy((void *)(g_mmd_app_ctx + 0xa1be0),
             (void *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 +
                     *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)),0xc0);
    } else if (val == 0x2d5) {
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x28 + *(int64_t *)(app + 0xa1bd8)) =
           *(uint32_t *)(app + 0xa1c08);
      *(uint8_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x5c + *(int64_t *)(app + 0xa1bd8)) =
           *(uint8_t *)(app + 0xa1c3c);
      *(uint8_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x5d + *(int64_t *)(app + 0xa1bd8)) =
           *(uint8_t *)(app + 0xa1c3d);
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x58 + *(int64_t *)(app + 0xa1bd8)) =
           *(uint32_t *)(app + 0xa1c38);
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 100 + *(int64_t *)(app + 0xa1bd8)) =
           *(uint32_t *)(app + 0xa1c44);
      v1 = *(int64_t *)(app + 0xa1bd8);
      addr = (int64_t)*(int *)(app + 0xa1ca0) * 0xc0;
      *(uint32_t *)(addr + 0x40 + v1) = *(uint32_t *)(app + 0xa1c20);
      *(uint32_t *)(addr + 0x44 + v1) = *(uint32_t *)(app + 0xa1c24);
      *(uint32_t *)(addr + 0x48 + v1) = *(uint32_t *)(app + 0xa1c28);
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x68 + *(int64_t *)(app + 0xa1bd8)) =
           *(uint32_t *)(app + 0xa1c48);
      v1 = *(int64_t *)(app + 0xa1bd8);
      addr = (int64_t)*(int *)(app + 0xa1ca0) * 0xc0;
      *(uint32_t *)(addr + 0x4c + v1) = *(uint32_t *)(app + 0xa1c2c);
      *(uint32_t *)(addr + 0x50 + v1) = *(uint32_t *)(app + 0xa1c30);
      *(uint32_t *)(addr + 0x54 + v1) = *(uint32_t *)(app + 0xa1c34);
      *(uint8_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x30 + *(int64_t *)(app + 0xa1bd8)) =
           *(uint8_t *)(app + 0xa1c10);
      v1 = *(int64_t *)(app + 0xa1bd8);
      addr = (int64_t)*(int *)(app + 0xa1ca0) * 0xc0;
      *(uint32_t *)(addr + 0x34 + v1) = *(uint32_t *)(app + 0xa1c14);
      *(uint32_t *)(addr + 0x38 + v1) = *(uint32_t *)(app + 0xa1c18);
      *(uint32_t *)(addr + 0x3c + v1) = *(uint32_t *)(app + 0xa1c1c);
      mmd_project_033(app, wnd, *(int *)(app + 0xa1ca0));
    } else if (val == 0x2e2) {
      mmd_project_027();
      memcpy((void *)(g_mmd_app_ctx + 0xa1cb0),
             (void *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1d48) * 0x98 +
                     *(int64_t *)(g_mmd_app_ctx + 0xa1ca8)),0x98);
    } else if (val == 0x2e3) {
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x28 + *(int64_t *)(app + 0xa1ca8)) =
           *(uint32_t *)(app + 0xa1cd8);
      *(uint32_t *)
       ((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x2c + *(int64_t *)(app + 0xa1ca8)) =
           *(uint32_t *)(app + 0xa1cdc);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x54 + v1) = *(uint32_t *)(app + 0xa1d04);
      *(uint32_t *)(addr + 0x58 + v1) = *(uint32_t *)(app + 0xa1d08);
      *(uint32_t *)(addr + 0x5c + v1) = *(uint32_t *)(app + 0xa1d0c);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x30 + v1) = *(uint32_t *)(app + 0xa1ce0);
      *(uint32_t *)(addr + 0x34 + v1) = *(uint32_t *)(app + 0xa1ce4);
      *(uint32_t *)(addr + 0x38 + v1) = *(uint32_t *)(app + 0xa1ce8);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x78 + v1) = *(uint32_t *)(app + 0xa1d28);
      *(uint32_t *)(addr + 0x7c + v1) = *(uint32_t *)(app + 0xa1d2c);
      *(uint32_t *)(addr + 0x80 + v1) = *(uint32_t *)(app + 0xa1d30);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x48 + v1) = *(uint32_t *)(app + 0xa1cf8);
      *(uint32_t *)(addr + 0x4c + v1) = *(uint32_t *)(app + 0xa1cfc);
      *(uint32_t *)(addr + 0x50 + v1) = *(uint32_t *)(app + 0xa1d00);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x6c + v1) = *(uint32_t *)(app + 0xa1d1c);
      *(uint32_t *)(addr + 0x70 + v1) = *(uint32_t *)(app + 0xa1d20);
      *(uint32_t *)(addr + 0x74 + v1) = *(uint32_t *)(app + 0xa1d24);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x3c + v1) = *(uint32_t *)(app + 0xa1cec);
      *(uint32_t *)(addr + 0x40 + v1) = *(uint32_t *)(app + 0xa1cf0);
      *(uint32_t *)(addr + 0x44 + v1) = *(uint32_t *)(app + 0xa1cf4);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x84 + v1) = *(uint32_t *)(app + 0xa1d34);
      *(uint32_t *)(addr + 0x88 + v1) = *(uint32_t *)(app + 0xa1d38);
      *(uint32_t *)(addr + 0x8c + v1) = *(uint32_t *)(app + 0xa1d3c);
      v1 = *(int64_t *)(app + 0xa1ca8);
      addr = (int64_t)*(int *)(app + 0xa1d48) * 0x98;
      *(uint32_t *)(addr + 0x60 + v1) = *(uint32_t *)(app + 0xa1d10);
      *(uint32_t *)(addr + 100 + v1) = *(uint32_t *)(app + 0xa1d14);
      *(uint32_t *)(addr + 0x68 + v1) = *(uint32_t *)(app + 0xa1d18);
      mmd_project_034(app, wnd, *(int *)(app + 0xa1d48));
    } else if (val == 0x2d6) {
      *(uint8_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x30 + *(int64_t *)(app + 0xa1bd8)) = 0;
      mmd_project_036(app, wnd, '\0', *(int *)(app + 0xa1ca0));
    } else if (val == 0x2d7) {
      *(uint8_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x30 + *(int64_t *)(app + 0xa1bd8)) = 1;
      mmd_project_036(app, wnd, '\x01', *(int *)(app + 0xa1ca0));
    } else if (val == 0x2d8) {
      *(uint8_t *)
       ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x30 + *(int64_t *)(app + 0xa1bd8)) = 2;
      mmd_project_036(app, wnd, '\x02', *(int *)(app + 0xa1ca0));
    } else {
      if (val == 0x2d9) {
        pHVar5 = GetDlgItem(wnd, 0x2db);
        EnableWindow(pHVar5, 1);
        UVar4 = IsDlgButtonChecked(wnd, 0x2db);
        app = g_mmd_app_ctx;
        if (UVar4 != 1) {
          *(uint8_t *)
           ((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x5c +
           *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = 1;
          *(uint8_t *)
           ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x5d + *(int64_t *)(app + 0xa1bd8)) = 0;
          return 0;
        }
        *(uint8_t *)
         ((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x5c +
         *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = 2;
        i = *(int *)(app + 0xa1ca0);
        app = *(int64_t *)(app + 0xa1bd8);
      } else {
        if (val == 0x2da) {
          pHVar5 = GetDlgItem(wnd, 0x2db);
          EnableWindow(pHVar5, 0);
          app = g_mmd_app_ctx;
          *(uint8_t *)
           ((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x5c +
           *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = 0;
          *(uint8_t *)
           ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x5d + *(int64_t *)(app + 0xa1bd8)) = 0;
          return 0;
        }
        if (val != 0x2db) {
          if ((short)((uint64_t)n >> 0x10) != 1) {
            if (val == 1) {
              mmd_project_037(app);
              mmd_project_026();
              mmd_project_027();
              mmd_project_038();
              app = g_mmd_app_ctx;
              if (*(void **)(g_mmd_app_ctx + 0xa1bd8) != NULL) {
                operator_delete__(*(void **)(g_mmd_app_ctx + 0xa1bd8));
                app = g_mmd_app_ctx;
                *(uint64_t *)(g_mmd_app_ctx + 0xa1bd8) = 0;
              }
              if (*(void **)(app + 0xa1ca8) != NULL) {
                operator_delete__(*(void **)(app + 0xa1ca8));
                *(uint64_t *)(g_mmd_app_ctx + 0xa1ca8) = 0;
              }
              DestroyWindow(wnd);
              app = g_mmd_app_ctx;
              *(uint64_t *)(g_mmd_app_ctx + 0xa1bc8) = 0;
              pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
              EnableWindow(pHVar5, 1);
              pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x198);
              EnableWindow(pHVar5, 1);
              if (*(char *)(g_mmd_app_ctx + 0xa1b90) == '\0') {
                lpCaption = &DAT_14012f290;
                lpText = &DAT_14012f2a0;
              } else {
                lpCaption = "enhance model";
                lpText =
                "Please preserve the edit result as a new model by \'save enhanced model\'.";
              }
              MessageBoxA(*(HWND *)(g_mmd_app_ctx + 0xa16c8), lpText, lpCaption, 0);
              *(uint8_t *)(g_mmd_app_ctx + 0xa1bb4) = 1;
              return 1;
            }
            if (val != 2) {
              return 0;
            }
            mmd_project_037(app);
            if (*(void **)(app + 0xa1bd8) != NULL) {
              operator_delete__(*(void **)(app + 0xa1bd8));
              app = g_mmd_app_ctx;
              *(uint64_t *)(g_mmd_app_ctx + 0xa1bd8) = 0;
            }
            if (*(void **)(app + 0xa1ca8) != NULL) {
              operator_delete__(*(void **)(app + 0xa1ca8));
              *(uint64_t *)(g_mmd_app_ctx + 0xa1ca8) = 0;
            }
            DestroyWindow(wnd);
            app = g_mmd_app_ctx;
            *(uint64_t *)(g_mmd_app_ctx + 0xa1bc8) = 0;
            pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
            EnableWindow(pHVar5, 1);
            pHVar5 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 0x198);
            EnableWindow(pHVar5, 1);
            return 0;
          }
          pHVar5 = GetDlgItem(wnd, 0x2c0);
          if (hwnd0 == pHVar5) {
            mmd_project_026();
            pHVar5 = GetDlgItem(wnd, 0x2c0);
            LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
            v0 = 0;
            app = g_mmd_app_ctx;
            v2 = v0;
            do {
              i = (int)v2;
              if (*(int *)(*(int64_t *)(app + 0xa1bd8) + 0x60 + v0) == (int)LVar6) {
                mmd_project_033(app, wnd, i);
                app = g_mmd_app_ctx;
                *(int *)(g_mmd_app_ctx + 0xa1ca0) = i;
              }
              v2 = (uint64_t)(i + 1U);
              v0 += 0xc0;
            } while ((int)(i + 1U) < 100000);
            return 0;
          }
          pHVar5 = GetDlgItem(wnd, 0x2e0);
          if (hwnd0 == pHVar5) {
            mmd_project_027();
            pHVar5 = GetDlgItem(wnd, 0x2e0);
            LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
            v0 = 0;
            app = g_mmd_app_ctx;
            v2 = v0;
            do {
              i = (int)v2;
              if (*(int *)(*(int64_t *)(app + 0xa1ca8) + 0x90 + v0) == (int)LVar6) {
                mmd_project_034(app, wnd, i);
                app = g_mmd_app_ctx;
                *(int *)(g_mmd_app_ctx + 0xa1d48) = i;
              }
              v2 = (uint64_t)(i + 1U);
              v0 += 0x98;
            } while ((int)(i + 1U) < 100000);
            return 0;
          }
          pHVar5 = GetDlgItem(wnd, 0x2e5);
          if (hwnd0 == pHVar5) {
            pHVar5 = GetDlgItem(wnd, 0x2e5);
            LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
            app = g_mmd_app_ctx;
            v0 = 0;
            v2 = v0;
            do {
              if (*(int *)(*(int64_t *)(app + 0xa1bd8) + 0x60 + v0) == (int)LVar6) {
                *(int *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x28 +
                        *(int64_t *)(app + 0xa1ca8)) = (int)v2;
              }
              u = (int)v2 + 1;
              v2 = (uint64_t)u;
              v0 += 0xc0;
            } while ((int)u < 100000);
            return 0;
          }
          pHVar5 = GetDlgItem(wnd, 0x2e6);
          if (hwnd0 == pHVar5) {
            pHVar5 = GetDlgItem(wnd, 0x2e6);
            LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
            app = g_mmd_app_ctx;
            v0 = 0;
            v2 = v0;
            do {
              if (*(int *)(*(int64_t *)(app + 0xa1bd8) + 0x60 + v0) == (int)LVar6) {
                *(int *)((int64_t)*(int *)(app + 0xa1d48) * 0x98 + 0x2c +
                        *(int64_t *)(app + 0xa1ca8)) = (int)v2;
              }
              u = (int)v2 + 1;
              v2 = (uint64_t)u;
              v0 += 0xc0;
            } while ((int)u < 100000);
            return 0;
          }
          pHVar5 = GetDlgItem(wnd, 0x2c3);
          if (hwnd0 == pHVar5) {
            pHVar5 = GetDlgItem(wnd, 0x2c3);
            LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
            *(uint32_t *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x28 +
                     *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (uint16_t)LVar6 - 1;
            return 0;
          }
          pHVar5 = GetDlgItem(wnd, 0x2c4);
          if (hwnd0 == pHVar5) {
            pHVar5 = GetDlgItem(wnd, 0x2c4);
            LVar6 = SendMessageA(pHVar5, CB_GETCURSEL, 0, 0);
            *(char *)((int64_t)*(int *)(g_mmd_app_ctx + 0xa1ca0) * 0xc0 + 0x2c +
                     *(int64_t *)(g_mmd_app_ctx + 0xa1bd8)) = (char)LVar6;
            return 0;
          }
          pHVar5 = GetDlgItem(wnd, 0x2e7);
          if (hwnd0 != pHVar5) {
            return 0;
          }
          mmd_project_028(wnd);
          return 0;
        }
        v1 = *(int64_t *)(app + 0xa1bd8);
        addr = (int64_t)*(int *)(app + 0xa1ca0) * 0xc0;
        flag = *(char *)(addr + 0x5c + v1);
        if (flag == '\x02') {
          *(uint8_t *)(addr + 0x5c + v1) = 1;
          *(uint8_t *)
           ((int64_t)*(int *)(app + 0xa1ca0) * 0xc0 + 0x5d + *(int64_t *)(app + 0xa1bd8)) = 0;
          return 0;
        }
        if (flag != '\x01') {
          return 0;
        }
        *(uint8_t *)(addr + 0x5c + v1) = 2;
        i = *(int *)(app + 0xa1ca0);
        app = *(int64_t *)(app + 0xa1bd8);
      }
      *(uint8_t *)((int64_t)i * 0xc0 + 0x5d + app) = 1;
    }
  }
  return 0;
}
