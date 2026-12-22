#include "mmd_unit.h"

uint64_t mmd_motion_013(int64_t app)
{
  unsigned char mmd_stack_frame[0x138] __attribute__((aligned(16)));
  byte flag;
  char ok;
  char ch;
  int val;
  HWND pHVar5;
  LRESULT LVar6;
  int64_t off;
  char *str;
  int64_t addr;
  uint32_t u;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  bool b0;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[112])(mmd_stack_frame + 0x30)))
#define s_buf1 (*((char (*)[112])(mmd_stack_frame + 0xa0)))

  if (*(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) != 0) {
    pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
    LVar6 = SendMessageA(pHVar5, 0x147, 0, 0);
    v1 = 0;
    val = *(int *)(*(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8)
                    + 0x240);
    off = (int64_t)val;
    if (val == -1) {
      if ((uint32_t)LVar6 != 0) {
        pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1db);
        SendMessageA(pHVar5, 0x14b, 0, 0);
        pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
        SendMessageA(pHVar5, 0x14e, 0, 0);
      }
    } else if ((uint32_t)LVar6 != (uint32_t)*(byte *)(*(int64_t *)(app + 0xbe8 + off * 8) + 0x3108)) {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1db);
      SendMessageA(pHVar5, 0x14b, 0, 0);
      addr = *(int64_t *)(app + 0xbe8 + off * 8);
      v = v1;
      v0 = v1;
      if (0 < *(int *)(addr + 0x3110)) {
        do {
          ok = *(char *)(*(int64_t *)(addr + 0x2748) + 0x1ec + v0);
          if (ok == '\b' || ok < '\a') {
            SendMessageA(pHVar5, 0x143, 0,
                         (int64_t)(int)v * 0x270 + *(int64_t *)(addr + 0x2748));
          }
          addr = *(int64_t *)(app + 0xbe8 + off * 8);
          u = (int)v + 1;
          v = (uint64_t)u;
          v0 += 0x270;
        } while ((int)u < *(int *)(addr + 0x3110));
      }
      flag = *(byte *)(addr + 0x3108);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1da);
      SendMessageA(pHVar5, 0x14e, (uint64_t)flag, 0);
    }
    if (-1 < *(int *)(*(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8)
                     + 0x240)) {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1db);
      LVar6 = SendMessageA(pHVar5, 0x147, 0, 0);
      SendMessageA(pHVar5, 0x148, (int64_t)(int)LVar6, (LPARAM)s_buf0);
      off = *(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8);
      str = (char *)((int64_t)*(int *)(off + 0x244) * 0x270 +
                       *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(off + 0x240) * 8) +
                        0x2748));
      off = -(int64_t)str;
      do {
        ok = *str;
        ch = str[(int64_t)(s_buf0 + off)];
        if (ok != ch) break;
        str++;
      } while (ch != '\0');
      if (ok != ch) {
        LVar6 = SendMessageA(pHVar5, 0x146, 0, 0);
        if ((int)LVar6 > 0) {
          do {
            val = (int)v1;
            SendMessageA(pHVar5, 0x148, (int64_t)val, (LPARAM)s_buf1);
            off = *(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8);
            str = (char *)((int64_t)*(int *)(off + 0x244) * 0x270 +
                             *(int64_t *)
                              (*(int64_t *)
                                (app + 0xbe8 + (int64_t)*(int *)(off + 0x240) * 8) + 0x2748))
            ;
            off = -(int64_t)str;
            do {
              ok = *str;
              ch = str[(int64_t)(s_buf1 + off)];
              if (ok != ch) break;
              str++;
            } while (ch != '\0');
            if (ok == ch) {
              SendMessageA(pHVar5, 0x14e, (int64_t)val, 0);
              break;
            }
            v1 = (uint64_t)(val + 1U);
          } while ((int)(val + 1U) < (int)LVar6);
        }
      }
    }
    b0 = *(char *)(*(int64_t *)
                        (app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) + 0x220)
             == '\0';
    if (b0) {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1dc);
    } else {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1dc);
    }
    SendMessageA(pHVar5, 0xf1, (uint64_t)!b0, 0);
    b0 = *(char *)(*(int64_t *)
                        (app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) + 0x4ae)
             == '\0';
    if (b0) {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1dd);
    } else {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1dd);
    }
    SendMessageA(pHVar5, 0xf1, (uint64_t)!b0, 0);
    b0 = *(char *)(*(int64_t *)
                        (app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8) + 0x4ac)
             == '\0';
    if (b0) {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e6);
    } else {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e6);
    }
    SendMessageA(pHVar5, 0xf1, (uint64_t)!b0, 0);
    {
      int64_t acc_ptr = *(int64_t *)(app + 0x9e840 + (uint64_t)*(byte *)(app + 0x9f03c) * 8);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1de);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.4f", (double)*(float *)(acc_ptr + 0x224));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1df);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.4f", (double)*(float *)(acc_ptr + 0x228));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e0);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.4f", (double)*(float *)(acc_ptr + 0x22c));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e1);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.4f", (double)*(float *)(acc_ptr + 0x230));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e2);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.4f", (double)*(float *)(acc_ptr + 0x234));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e3);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.4f", (double)*(float *)(acc_ptr + 0x238));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e4);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.4f", (double)*(float *)(acc_ptr + 0x23c));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1e5);
      val = GetWindowTextLengthA(pHVar5);
      SendMessageA(pHVar5, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 100, "%3.2f", (double)*(float *)(acc_ptr + 0x4b0));
      SendMessageA(pHVar5, 0xc2, 0, (LPARAM)s_buf0);
    }
  }
  return;
}
