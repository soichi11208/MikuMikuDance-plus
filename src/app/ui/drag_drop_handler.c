#include "mmd_unit.h"

uint64_t mmd_drag_drop_files(HDROP arg)
{
  unsigned char mmd_stack_frame[0x368] __attribute__((aligned(16)));
  short val;
  HWND hWnd;
  int64_t off;
  uint64_t *app;
  UINT UVar4;
  int count;
  UINT UVar6;
  wchar_t *wptr;
  wchar_t *wcur;
  wchar_t *wp;
  HMENU pHVar10;
  short *wp0;
  uint64_t i;
  char *lpText;
  char *lpCaption;
  UINT iFile;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((WCHAR (*)[256])(mmd_stack_frame + 0x30)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0x230)))

  app = g_mmd_app_ctx;
  UVar4 = DragQueryFileA(arg, 0xffffffff, NULL, 0);
  iFile = 0;
  if ((int)UVar4 < 1) {
L1:
    DragFinish(arg);
    return;
  }
L2:
  DragQueryFileW(arg, iFile, s_buf0, 0x200);
  wptr = wcsstr(s_buf0, L".pmm");
  wcur = wcsstr(s_buf0, L".PMM");
  wp = wcsstr(s_buf0, L".Pmm");
  if ((wp != NULL || wcur != NULL) || wptr != NULL) {
    if (*(char *)((int64_t)app + 0xa1b31) != '\0') {
      if (*(char *)(app + 0x14372) == '\0') {
        lpCaption = &DAT_14012f068;
        lpText = &DAT_14012f080;
      } else {
        lpCaption = "open file data";
        lpText = "There is a change point not preserved.\n\nAre you OK?";
      }
      count = MessageBoxA((HWND)app[0x142d9], lpText, lpCaption, 1);
      if (count != 1) {
        return;
      }
    }
    pHVar10 = GetMenu((HWND)app[0x142d9]);
    UVar6 = GetMenuState(pHVar10, 0x12d, 0);
    if ((UVar6 & 8) != 0) {
      wcscpy_s((wchar_t *)(app + 0x140d4), 1000, s_buf0);
      if (*(short *)(app + 0x140d4) != 0) {
        i = 0xffffffffffffffff;
        wp0 = (short *)(app + 0x140d4);
        do {
          if (i == 0) break;
          i--;
          val = *wp0;
          wp0++;
        } while (val != 0);
        wp0 = (short *)((int64_t)app + ~i * 2 + 0xa069c);
        if (*wp0 != 0x5c) {
          i = (int64_t)wp0 + (-0xa06a0 - (int64_t)app);
          do {
            i -= 2;
            wp0--;
            if ((int64_t)(i & 0xfffffffffffffffe) < 1) {
              *(uint16_t *)(app + 0x140d4) = 0;
              goto L3;
            }
          } while (*wp0 != 0x5c);
        }
        *wp0 = 0;
      }
L3:
      wcscpy_s((wchar_t *)((int64_t)app + 0xa25ec), 1000, (wchar_t *)(app + 0x140d4));
    }
    wcscpy_s((wchar_t *)((int64_t)app + 0xa1924), 0x100, s_buf0);
    mmd_pmm_load_v1(app);
    goto L8;
  }
  wptr = wcsstr(s_buf0, L".pmd");
  wcur = wcsstr(s_buf0, L".PMD");
  wp = wcsstr(s_buf0, L".Pmd");
  if ((wp != NULL || wcur != NULL) || wptr != NULL) {
    pHVar10 = GetMenu((HWND)app[0x142d9]);
    UVar6 = GetMenuState(pHVar10, 0x12d, 0);
    if ((UVar6 & 8) == 0) goto L7;
    wcscpy_s((wchar_t *)(app + 0x140d4), 1000, s_buf0);
    if (*(short *)(app + 0x140d4) != 0) {
      i = 0xffffffffffffffff;
      wp0 = (short *)(app + 0x140d4);
      do {
        if (i == 0) break;
        i--;
        val = *wp0;
        wp0++;
      } while (val != 0);
      wp0 = (short *)((int64_t)app + ~i * 2 + 0xa069c);
      if (*wp0 != 0x5c) {
        i = (int64_t)wp0 + (-0xa06a0 - (int64_t)app);
        do {
          i -= 2;
          wp0--;
          if ((int64_t)(i & 0xfffffffffffffffe) < 1) goto L5;
        } while (*wp0 != 0x5c);
      }
L4:
      *wp0 = 0;
    }
    goto L6;
  }
  wptr = wcsstr(s_buf0, L".pmx");
  wcur = wcsstr(s_buf0, L".PMX");
  wp = wcsstr(s_buf0, L".Pmx");
  if ((wp != NULL || wcur != NULL) || wptr != NULL) {
    pHVar10 = GetMenu((HWND)app[0x142d9]);
    UVar6 = GetMenuState(pHVar10, 0x12d, 0);
    if ((UVar6 & 8) != 0) {
      wcscpy_s((wchar_t *)(app + 0x140d4), 1000, s_buf0);
      if (*(short *)(app + 0x140d4) != 0) {
        i = 0xffffffffffffffff;
        wp0 = (short *)(app + 0x140d4);
        do {
          if (i == 0) break;
          i--;
          val = *wp0;
          wp0++;
        } while (val != 0);
        wp0 = (short *)((int64_t)app + ~i * 2 + 0xa069c);
        if (*wp0 != 0x5c) {
          i = (int64_t)wp0 + (-0xa06a0 - (int64_t)app);
          do {
            i -= 2;
            wp0--;
            if ((int64_t)(i & 0xfffffffffffffffe) < 1) goto L5;
          } while (*wp0 != 0x5c);
        }
        goto L4;
      }
      goto L6;
    }
    goto L7;
  }
  wptr = wcsstr(s_buf0, L".vpd");
  wcur = wcsstr(s_buf0, L".VPD");
  wp = wcsstr(s_buf0, L".Vpd");
  if ((wp == NULL && wcur == NULL) && wptr == NULL) {
    wptr = wcsstr(s_buf0, L".vmd");
    wcur = wcsstr(s_buf0, L".VMD");
    wp = wcsstr(s_buf0, L".Vmd");
    if ((wp == NULL && wcur == NULL) && wptr == NULL) {
      wptr = wcsstr(s_buf0, L".x");
      wcur = wcsstr(s_buf0, L".X");
      if (wcur == NULL && wptr == NULL) {
        wptr = wcsstr(s_buf0, L".vac");
        wcur = wcsstr(s_buf0, L".VAC");
        wp = wcsstr(s_buf0, L"Vac");
        if ((wp == NULL && wcur == NULL) && wptr == NULL) {
          wptr = wcsstr(s_buf0, L".avi");
          wcur = wcsstr(s_buf0, L".AVI");
          wp = wcsstr(s_buf0, L".Avi");
          if ((wp == NULL && wcur == NULL) && wptr == NULL) {
            wptr = wcsstr(s_buf0, L".bmp");
            wcur = wcsstr(s_buf0, L".BMP");
            wp = wcsstr(s_buf0, L".Bmp");
            if ((wp == NULL && wcur == NULL) && wptr == NULL)
            {
              wptr = wcsstr(s_buf0, L".jpg");
              wcur = wcsstr(s_buf0, L".JPG");
              wp = wcsstr(s_buf0, L".Jpg");
              if ((wp == NULL && wcur == NULL) && wptr == NULL
                 ) {
                wptr = wcsstr(s_buf0, L".wav");
                wcur = wcsstr(s_buf0, L".WAV");
                wp = wcsstr(s_buf0, L".Wav");
                if ((wp == NULL && wcur == NULL) &&
                    wptr == NULL) {
                  wptr = wcsstr(s_buf0, L".vsq");
                  wcur = wcsstr(s_buf0, L".VSQ");
                  wp = wcsstr(s_buf0, L".Vsq");
                  if ((wp == NULL && wcur == NULL) &&
                      wptr == NULL) {
                    wptr = wcsstr(s_buf0, L".oni");
                    wcur = wcsstr(s_buf0, L".ONI");
                    wp = wcsstr(s_buf0, L".Oni");
                    if ((wp != NULL || wcur != NULL) ||
                        wptr != NULL) {
                      if (*(char *)(app + 0x65) == '\0') {
                        if (*(char *)((int64_t)app + 0xa132c) != '\0') {
                          mmd_render_027((int64_t)app);
                        }
                        off = app[0x142dc];
                        strcpy_s(s_buf1, 0x100, "");
                        mmd_model_005(off, s_buf1, s_buf0, 0x100);
                        mmd_openni_load_plugin((int64_t)app, (int64_t)s_buf1);
                      } else if (*(char *)(app + 0x14372) == '\0') {
                        MessageBoxA((HWND)app[0x142d9], &DAT_14012f888, &DAT_14012f880, 0);
                      } else {
                        MessageBoxA((HWND)app[0x142d9], "Please select model!", "open oni data", 0);
                      }
                    }
                  } else if (*(char *)(app + 0x65) == '\0') {
                    mmd_vmd_load_dialog((int64_t)app, s_buf0);
                    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
                  } else if (*(char *)(app + 0x14372) == '\0') {
                    MessageBoxA((HWND)app[0x142d9], &DAT_1401316d8, &DAT_1401316d0, 0);
                  } else {
                    MessageBoxA((HWND)app[0x142d9], "Not selected model!", "open vsq data", 0);
                  }
                } else {
                  wcscpy_s((wchar_t *)(app + 0x1b), 0x100, s_buf0);
                  pHVar10 = GetMenu((HWND)app[0x142d9]);
                  UVar6 = GetMenuState(pHVar10, 0x12d, 0);
                  if ((UVar6 & 8) != 0) {
                    wptr = (wchar_t *)(app + 0x140d4);
                    wcscpy_s(wptr, 1000, s_buf0);
                    if (*wptr != L'\0') {
                      wptr = (wchar_t *)mmd_model_008((int64_t)(app + 0x14054));
                    }
                    wcscpy_s((wchar_t *)((int64_t)app + 0xa452c), 1000, wptr);
                  }
                  mmd_motion_028((int64_t)app);
                  *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
                }
                goto L8;
              }
            } else {
              pHVar10 = GetMenu((HWND)app[0x142d9]);
              UVar6 = GetMenuState(pHVar10, 0x12d, 0);
              if ((UVar6 & 8) != 0) {
                wptr = (wchar_t *)(app + 0x140d4);
                wcscpy_s(wptr, 1000, s_buf0);
                if (*wptr != L'\0') {
                  wptr = (wchar_t *)mmd_model_008((int64_t)(app + 0x14054));
                }
                wcscpy_s((wchar_t *)((int64_t)app + 0xa4cfc), 1000, wptr);
              }
            }
            wcscpy_s((wchar_t *)((int64_t)app + 0x9f33c), 0x100, s_buf0);
            mmd_bg_image_load((int64_t)app);
            *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
          } else {
            pHVar10 = GetMenu((HWND)app[0x142d9]);
            UVar6 = GetMenuState(pHVar10, 0x12d, 0);
            if ((UVar6 & 8) != 0) {
              wptr = (wchar_t *)(app + 0x140d4);
              wcscpy_s(wptr, 1000, s_buf0);
              if (*wptr != L'\0') {
                wptr = (wchar_t *)mmd_model_008((int64_t)(app + 0x14054));
              }
              wcscpy_s((wchar_t *)((int64_t)app + 0xa4cfc), 1000, wptr);
            }
            wcscpy_s((wchar_t *)(app + 0x13e17), 0x100, s_buf0);
            mmd_avi_open((int64_t)app);
            *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
          }
          goto L8;
        }
      }
      pHVar10 = GetMenu((HWND)app[0x142d9]);
      UVar6 = GetMenuState(pHVar10, 0x12d, 0);
      if ((UVar6 & 8) != 0) {
        wptr = (wchar_t *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_buf0);
        if (*wptr != L'\0') {
          wptr = (wchar_t *)mmd_model_008((int64_t)(app + 0x14054));
        }
        wcscpy_s((wchar_t *)((int64_t)app + 0xa2dbc), 1000, wptr);
      }
      mmd_accessory_add_limit_check((int64_t)app, s_buf0);
    } else {
      pHVar10 = GetMenu((HWND)app[0x142d9]);
      UVar6 = GetMenuState(pHVar10, 0x12d, 0);
      if ((UVar6 & 8) != 0) {
        wptr = (wchar_t *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_buf0);
        if (*wptr != L'\0') {
          wptr = (wchar_t *)mmd_model_008((int64_t)(app + 0x14054));
        }
        wcscpy_s((wchar_t *)((int64_t)app + 0xa358c), 1000, wptr);
      }
      mmd_vmd_load((int64_t)app, s_buf0);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    }
  } else {
    hWnd = (HWND)app[0x142d9];
    if (*(char *)(app + 0x65) == '\0') {
      pHVar10 = GetMenu(hWnd);
      UVar6 = GetMenuState(pHVar10, 0x12d, 0);
      if ((UVar6 & 8) != 0) {
        wptr = (wchar_t *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_buf0);
        if (*wptr != L'\0') {
          wptr = (wchar_t *)mmd_model_008((int64_t)(app + 0x14054));
        }
        wcscpy_s((wchar_t *)((int64_t)app + 0xa3d5c), 1000, wptr);
      }
      mmd_vpd_load((int64_t)app, s_buf0);
    } else if (*(char *)(app + 0x14372) == '\0') {
      MessageBoxA(hWnd, &DAT_140131578, &DAT_140131568, 0);
    } else {
      MessageBoxA(hWnd, "Not selected model!", "open pose data", 0);
    }
  }
  goto L8;
L5:
  *(uint16_t *)(app + 0x140d4) = 0;
L6:
  wcscpy_s((wchar_t *)((int64_t)app + 0xa1e1c), 1000, (wchar_t *)(app + 0x140d4));
L7:
  mmd_project_044((int64_t)app, s_buf0);
L8:
  iFile++;
  if ((int)UVar4 <= (int)iFile) goto L1;
  goto L2;
}
