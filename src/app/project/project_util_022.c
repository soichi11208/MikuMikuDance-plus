#include "mmd_unit.h"

uint64_t mmd_project_022(HWND wnd)
{
  unsigned char mmd_stack_frame[0x258] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  int64_t app;
  HWND pHVar4;
  char *str;
  char *ptr;
  uint64_t addr;
  uint32_t u;
  int i;
  uint64_t j;
  char *cur;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[512])(mmd_stack_frame + 0x30)))

  app = g_mmd_app_ctx;
  strcpy_s(s_buf0, 0x200,
           (char *)(*(int64_t *)
                     (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) +
                   0x22f2));
  pHVar4 = GetDlgItem(wnd, 0x29b);
  SendMessageA(pHVar4, 0xc2, 0, (LPARAM)s_buf0);
  s_buf0[0] = '\0';
  ptr = (char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2424
                   );
  flag = *ptr;
  cur = s_buf0;
  while (flag != '\0') {
    if (flag == '\r') {
      cur[0] = '\r';
      cur[1] = '\n';
      str = cur + 2;
      ptr += 2;
    } else {
      if (flag == '\n') {
        *cur = '\r';
        str = cur + 2;
        cur[1] = *ptr;
      } else {
        *cur = flag;
        str = cur + 1;
      }
      ptr++;
    }
    cur = str;
    flag = *ptr;
  }
  *cur = *ptr;
  pHVar4 = GetDlgItem(wnd, 0x29c);
  SendMessageA(pHVar4, 0xc2, 0, (LPARAM)s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x29d);
  SendMessageA(pHVar4, 0x14b, 0, 0);
  addr = 0;
  j = addr;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110)
     ) {
    do {
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
      pHVar4 = GetDlgItem(wnd, 0x29d);
      SendMessageA(pHVar4, 0x143, 0, off + 0x14 + (int64_t)(int)j * 0x270);
      u = (int)j + 1;
      j = (uint64_t)u;
    } while ((int)u <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3110));
  }
  pHVar4 = GetDlgItem(wnd, 0x29d);
  SendMessageA(pHVar4, 0x14e, 0, 0);
  strcpy_s(s_buf0, 0x200,
           (char *)(*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2748) + 0x14));
  pHVar4 = GetDlgItem(wnd, 0x2a0);
  SendMessageA(pHVar4, 0xc2, 0, (LPARAM)s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x2a1);
  SendMessageA(pHVar4, 0x14b, 0, 0);
  i = 1;
  if (1 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x310c)
     ) {
    do {
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2758);
      pHVar4 = GetDlgItem(wnd, 0x2a1);
      SendMessageA(pHVar4, 0x143, 0, off + 0x14 + (int64_t)i * 0xc0);
      i++;
    } while (i < *(int *)(*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x310c))
    ;
  }
  pHVar4 = GetDlgItem(wnd, 0x2a1);
  SendMessageA(pHVar4, 0x14e, 0, 0);
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if (*(char *)(off + 0x3140) != '\0') {
    strcpy_s(s_buf0, 0x200, (char *)(*(int64_t *)(off + 0x2758) + 0xd4));
    pHVar4 = GetDlgItem(wnd, 0x2a4);
    SendMessageA(pHVar4, 0xc2, 0, (LPARAM)s_buf0);
  }
  pHVar4 = GetDlgItem(wnd, 0x2a5);
  SendMessageA(pHVar4, 0x14b, 0, 0);
  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if (*(char *)(off + 0x3140) == '\0') {
    i = 2;
    if (2 < *(byte *)(off + 0x2778)) {
      do {
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2770);
        pHVar4 = GetDlgItem(wnd, 0x2a5);
        SendMessageA(pHVar4, 0x143, 0, off + 0x32 + (int64_t)i * 0x65);
        i++;
      } while (i < (int)(uint32_t)*(byte *)(*(int64_t *)
                                             (app + 0xbe8 +
                                             (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2778));
    }
    cur = (char *)(*(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x2770) + 0xfc);
  } else {
    i = 3;
    if (3 < *(byte *)(off + 0x2778)) {
      do {
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2770);
        pHVar4 = GetDlgItem(wnd, 0x2a5);
        SendMessageA(pHVar4, 0x143, 0, off + 0x32 + (int64_t)i * 0x65);
        i++;
      } while (i < (int)(uint32_t)*(byte *)(*(int64_t *)
                                             (app + 0xbe8 +
                                             (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2778));
    }
    cur = (char *)(*(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x2770) + 0x161);
  }
  strcpy_s(s_buf0, 0x200, cur);
  pHVar4 = GetDlgItem(wnd, 0x2a8);
  SendMessageA(pHVar4, 0xc2, 0, (LPARAM)s_buf0);
  pHVar4 = GetDlgItem(wnd, 0x2a5);
  SendMessageA(pHVar4, 0x14e, 0, 0);
  pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
  EnableWindow(pHVar4, 0);
  pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1eb);
  SendMessageA(pHVar4, 0xf1, 0, 0);
  pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ec);
  SendMessageA(pHVar4, 0xf1, 0, 0);
  pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ed);
  SendMessageA(pHVar4, 0xf1, 0, 0);
  pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1ea);
  SendMessageA(pHVar4, 0xf1, 1, 0);
  *(uint32_t *)(app + 0x13e4) = 0;
  j = addr;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110)
     ) {
    do {
      u = (int)addr + 1;
      addr = (uint64_t)u;
      *(uint8_t *)
       (j + *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3120)
       ) = 0;
      j++;
    } while ((int)u <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3110));
  }
  **(uint8_t **)
    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3120) = 1;
  *(uint32_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x311c)
       = 0;
  mmd_motion_016(app);
  *(uint64_t *)(app + 0xa1ba8) = 0;
  *(uint32_t *)(app + 0xa1bb0) = 0;
  return;
}
