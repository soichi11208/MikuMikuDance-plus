#include "mmd_unit.h"

uint64_t mmd_motion_037(int64_t app, uint32_t arg)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  int64_t off;
  HWND pHVar2;
  uint16_t *wptr;
  uint32_t i;
  int j;
  uint64_t k;
  byte flag;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((tagRECT *)(mmd_stack_frame + 0x30)))

  j = -1;
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if ((int)arg > -1 && *(uint32_t *)(off + 0x3ca8) != arg) {
    k = 1;
    if (1 < *(byte *)(off + 0x2778)) {
      do {
        j++;
        if (*(char *)(k * 0x65 + 100 + *(int64_t *)(off + 0x2770)) != '\0') {
          flag = *(byte *)(off + 0x3140);
          if ((char)k == '\x02' && flag != 0) {
            if (flag != 0) {
              j = j + (uint32_t)flag;
            }
          } else {
            i = 0;
            if (*(uint32_t *)(off + 0x3144) != 0) {
              wptr = (uint16_t *)(*(int64_t *)(off + 0x2780) + 0x2a);
              do {
                if (((int)(char)wptr[-1] == (int)k) && (j = j + 1, *wptr == arg)
                   ) {
                  j = j - *(int *)(off + 0x3548);
                  if (j < 0) {
                    k = (uint64_t)(uint32_t)-j;
                    if (-j < 1) {
                      return;
                    }
                    do {
                      pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
                      SendMessageA(*(HWND *)(app + 0xa16c8), 0x115, 0, (LPARAM)pHVar2);
                      k--;
                    } while (k != 0);
                    return;
                  }
                  GetClientRect(*(HWND *)(app + 0xa16c8), &s_val0);
                  j = ((s_val0.bottom + -0x198) / 0xe - j) - 2;
                  if (j > -1) {
                    return;
                  }
                  i = -j;
                  if ((int)i < 1) {
                    return;
                  }
                  k = (uint64_t)i;
                  do {
                    pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ab);
                    SendMessageA(*(HWND *)(app + 0xa16c8), 0x115, 1, (LPARAM)pHVar2);
                    k--;
                  } while (k != 0);
                  return;
                }
                i++;
                wptr += 0x17;
              } while (i < *(uint32_t *)(off + 0x3144));
            }
          }
        }
        flag = (char)k + 1;
        k = (uint64_t)flag;
      } while (flag < *(byte *)(off + 0x2778));
    }
  }
  return;
}
