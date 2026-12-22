#include "mmd_unit.h"

uint64_t mmd_project_021(int64_t app, HWND wnd, int arg)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  int64_t addr;
  int val;
  HWND pHVar5;
  LRESULT LVar6;
  LRESULT LVar7;
  uint64_t i;
  int64_t *ptr;
  uint32_t u;
  byte j;
  uint64_t k;
  WPARAM wParam;
  int64_t v;
  char *str;
  uint32_t idx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((LRESULT *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((CHAR (*)[19])(mmd_stack_frame + 0x40)))
#define s_val1 (*((uint8_t *)(mmd_stack_frame + 0x53)))
#define s_val2 (*((uint8_t *)(mmd_stack_frame + 0x71)))

  if (arg == 0) {
    GetWindowTextA(wnd, s_buf0, 0x100);
    i = 0xffffffffffffffff;
    str = s_buf0;
    do {
      if (i == 0) break;
      i--;
      flag = *str;
      str++;
    } while (flag != '\0');
    if (0x13 < ~i - 1) {
      s_val1 = 0;
    }
    strcpy_s((char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x22f2), 0x32, s_buf0);
    if (*(char *)(app + 0xa1b90) != '\0') {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
      LVar6 = SendMessageA(pHVar5, 0x147, 0, 0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
      LVar7 = SendMessageA(pHVar5, 0x147, 0, 0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c1);
      s_val0 = SendMessageA(pHVar5, 0x147, 0, 0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
      SendMessageA(pHVar5, 0x14b, 0, 0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
      SendMessageA(pHVar5, 0x14b, 0, 0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c1);
      SendMessageA(pHVar5, 0x14b, 0, 0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
      SendMessageA(pHVar5, 0x143, 0, 0x1012b6b8);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
      SendMessageA(pHVar5, 0x143, 0, 0x1012b768);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c1);
      SendMessageA(pHVar5, 0x143, 0, 0x10131074);
      idx = 1;
      do {
        ptr = (int64_t *)(app + 0xbe8);
        i = 0;
        k = 0;
        do {
          v = *ptr;
          if ((v != 0) && (*(byte *)(v + 0x3108) == idx)) {
            pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
            SendMessageA(pHVar5, 0x143, 0, v + 0x22f2);
            v = *(int64_t *)(app + 0xbe8 + k * 8);
            pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
            SendMessageA(pHVar5, 0x143, 0, v + 0x22f2);
            v = *(int64_t *)(app + 0xbe8 + k * 8);
            pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c1);
            SendMessageA(pHVar5, 0x143, 0, v + 0x22f2);
            break;
          }
          u = (int)i + 1;
          i = (uint64_t)u;
          k++;
          ptr++;
        } while ((int)u < 0xff);
        idx++;
      } while ((int)idx < 0xff);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
      SendMessageA(pHVar5, 0x14e, (int64_t)(int)LVar6, 0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
      SendMessageA(pHVar5, 0x14e, (int64_t)(int)LVar7, 0);
      wParam = (WPARAM)(int)s_val0;
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c1);
      SendMessageA(pHVar5, 0x14e, wParam, 0);
    }
  } else if (arg == 1) {
    GetWindowTextA(wnd, s_buf0, 0x100);
    i = 0xffffffffffffffff;
    idx = 0;
    str = s_buf0;
    do {
      if (i == 0) break;
      i--;
      flag = *str;
      str++;
    } while (flag != '\0');
    if (0x13 < ~i - 1) {
      s_val1 = 0;
    }
    strcpy_s((char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2748) + 0x14 + (int64_t)*(int *)(app + 0xa1ba8) * 0x270), 0x14,
             s_buf0);
    if (*(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                0x3144) != 0) {
      v = 0;
      do {
        off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        addr = *(int64_t *)(off + 0x2780);
        strcpy_s((char *)((uint64_t)idx * 0x2e + 0x14 + addr), 0x14,
                 (char *)((uint64_t)*(uint16_t *)(v + 0x2a + addr) * 0x270 + 0x14 +
                         *(int64_t *)(off + 0x2748)));
        idx++;
        v += 0x2e;
      } while (idx < *(uint32_t *)(*(int64_t *)
                                   (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                 0x3144));
    }
  } else if (arg == 2) {
    if (*(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x3140) != '\0') {
      GetWindowTextA(wnd, s_buf0, 0x100);
      i = 0xffffffffffffffff;
      str = s_buf0;
      do {
        if (i == 0) break;
        i--;
        flag = *str;
        str++;
      } while (flag != '\0');
      if (0x13 < ~i - 1) {
        s_val1 = 0;
      }
      strcpy_s((char *)(*(int64_t *)
                         (*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2758)
                        + 0x14 + (int64_t)(*(int *)(app + 0xa1bac) + 1) * 0xc0), 0x14, s_buf0)
      ;
      mmd_motion_016(app);
      j = 0;
      if (*(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3140) != '\0') {
        do {
          v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          off = *(int64_t *)(v + 0x2788);
          strcpy_s((char *)((uint64_t)j * 0x2e + 0x14 + off), 0x14,
                   (char *)((uint64_t)*(uint16_t *)((uint64_t)j * 0x2e + 0x2a + off) * 0xc0 +
                            0x14 + *(int64_t *)(v + 0x2758)));
          j++;
        } while (j < *(byte *)(*(int64_t *)
                                     (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                   + 0x3140));
      }
      mmd_model_024(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8));
    }
  } else if (arg == 3) {
    GetWindowTextA(wnd, s_buf0, 0x100);
    i = 0xffffffffffffffff;
    str = s_buf0;
    do {
      if (i == 0) break;
      i--;
      flag = *str;
      str++;
    } while (flag != '\0');
    if (0x31 < ~i - 1) {
      s_val2 = 0;
    }
    v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (*(char *)(v + 0x3140) == '\0') {
      val = *(int *)(app + 0xa1bb0) + 2;
    } else {
      val = *(int *)(app + 0xa1bb0) + 3;
    }
    strcpy_s((char *)((int64_t)val * 0x65 + 0x32 + *(int64_t *)(v + 0x2770)), 0x32, s_buf0
            );
  }
  return;
}
