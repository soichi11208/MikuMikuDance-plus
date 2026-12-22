#include "mmd_unit.h"

uint64_t mmd_project_020(HWND wnd)
{
  unsigned char mmd_stack_frame[0x348] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  int64_t addr;
  char *str;
  int64_t app;
  int val;
  HWND pHVar7;
  uint64_t i;
  char *ptr;
  byte j;
  uint32_t u;
  uint64_t v;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((CHAR (*)[49])(mmd_stack_frame + 0x30)))
#define s_val0 (*((uint8_t *)(mmd_stack_frame + 0x61)))
#define s_buf1 (*((char (*)[255])(mmd_stack_frame + 0x130)))
#define s_val1 (*((uint8_t *)(mmd_stack_frame + 0x22f)))
#define s_buf2 (*((char (*)[256])(mmd_stack_frame + 0x230)))

  app = g_mmd_app_ctx;
  pHVar7 = GetDlgItem(wnd, 0x29c);
  GetWindowTextA(pHVar7, s_buf1, 0x100);
  i = 0xffffffffffffffff;
  v = 0;
  ptr = s_buf1;
  do {
    if (i == 0) break;
    i--;
    flag = *ptr;
    ptr++;
  } while (flag != '\0');
  s_buf2[0] = '\0';
  ptr = s_buf1;
  if (0xff < ~i - 1) {
    s_val1 = 0;
  }
  str = s_buf2;
  while (s_buf1[0] != '\0') {
    if (*ptr == '\r') {
      ptr++;
    }
    flag = *ptr;
    ptr++;
    *str = flag;
    str++;
    s_buf1[0] = *ptr;
  }
  *str = *ptr;
  strcpy_s((char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2424
                   ), 0x100, s_buf2);
  pHVar7 = GetDlgItem(wnd, 0x29b);
  mmd_project_021(app, pHVar7, 0);
  pHVar7 = GetDlgItem(wnd, 0x2a0);
  mmd_project_021(app, pHVar7, 1);
  pHVar7 = GetDlgItem(wnd, 0x2a4);
  mmd_project_021(app, pHVar7, 2);
  pHVar7 = GetDlgItem(wnd, 0x2a8);
  GetWindowTextA(pHVar7, s_buf0, 0x100);
  i = 0xffffffffffffffff;
  ptr = s_buf0;
  do {
    if (i == 0) break;
    i--;
    flag = *ptr;
    ptr++;
  } while (flag != '\0');
  if (0x31 < ~i - 1) {
    s_val0 = 0;
  }
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if (*(char *)(off + 0x3140) == '\0') {
    val = *(int *)(app + 0xa1bb0) + 2;
  } else {
    val = *(int *)(app + 0xa1bb0) + 3;
  }
  strcpy_s((char *)((int64_t)val * 0x65 + 0x32 + *(int64_t *)(off + 0x2770)), 0x32, s_buf0);
  j = 0;
  if (*(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3140) !=
      '\0') {
    do {
      off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      addr = *(int64_t *)(off + 0x2788);
      strcpy_s((char *)((uint64_t)j * 0x2e + 0x14 + addr), 0x14,
               (char *)((uint64_t)*(uint16_t *)((uint64_t)j * 0x2e + 0x2a + addr) * 0xc0 +
                        0x14 + *(int64_t *)(off + 0x2758)));
      j++;
    } while (j < *(byte *)(*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3140
                               ));
  }
  i = v;
  if (*(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3144) !=
      0) {
    do {
      off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      addr = *(int64_t *)(off + 0x2780);
      strcpy_s((char *)(v * 0x2e + 0x14 + addr), 0x14,
               (char *)((uint64_t)*(uint16_t *)(i + 0x2a + addr) * 0x270 + 0x14 +
                       *(int64_t *)(off + 0x2748)));
      u = (int)v + 1;
      v = (uint64_t)u;
      i += 0x2e;
    } while (u < *(uint32_t *)(*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3144
                               ));
  }
  mmd_motion_016(app);
  mmd_model_024(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8));
  mmd_ui_005(app);
  return;
}
