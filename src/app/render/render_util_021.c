#include "mmd_unit.h"

uint64_t mmd_render_021(uint16_t arg)
{
  unsigned char mmd_stack_frame[0x1c8] __attribute__((aligned(16)));
  uint64_t *ptr;
  int64_t app;
  UINT UVar3;
  int val;
  WPARAM wParam;
  int64_t i;
  HMENU pHVar6;
  HWND pHVar7;
  LRESULT LVar8;
  int64_t *node;
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x30)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x70)))
#define s_buf2 (*((char (*)[256])(mmd_stack_frame + 0xb0)))

  app = g_mmd_app_ctx;
  switch (arg) {
  case 0x218:
    pHVar7 = *(HWND *)(g_mmd_app_ctx + 0xa16c8);
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      pHVar7 = GetDlgItem(pHVar7, 0x1b4);
      wParam = 0;
    } else {
      wParam = (WPARAM)*(int *)(g_mmd_app_ctx + 0xa1400);
      if (*(int *)(g_mmd_app_ctx + 0xa1400) == 0) {
        SendMessageA(pHVar7, 0x111, 0x1b3, 0);
        break;
      }
      pHVar7 = GetDlgItem(pHVar7, 0x1b4);
    }
    SendMessageA(pHVar7, 0x14e, wParam, 0);
    mmd_motion_026(app);
    break;
  case 0x219:
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      val = *(int *)(*(int64_t *)
                        (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) +
                      0x311c);
      i = (int64_t)val;
      if (val < 0) goto L4;
      mmd_ui_015(g_mmd_app_ctx);
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) + 0x148
       + i * 0x270) = 0;
L1:
      *(uint8_t *)
       (i + *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3128))
           = 1;
      mmd_ui_006(app);
    } else {
      *(uint32_t *)(g_mmd_app_ctx + 0x36c) = 0;
      if (*(char *)(app + 0xa1378) != '\0') goto L4;
      *(uint32_t *)(app + 0xa1378) = 1;
      node = (int64_t *)(app + 0x9e840);
      i = 0xff;
      do {
        if (*node != 0) {
          *(uint8_t *)(*node + 0x4bc) = 0;
        }
        node++;
        i--;
      } while (i != 0);
      mmd_motion_016(app);
      mmd_ui_006(app);
    }
    break;
  case 0x21a:
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      val = *(int *)(*(int64_t *)
                        (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) +
                      0x311c);
      i = (int64_t)val;
      if (val > -1) {
        mmd_ui_015(g_mmd_app_ctx);
        *(uint32_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
          0x14c + i * 0x270) = 0;
        goto L1;
      }
    } else {
      *(uint32_t *)(g_mmd_app_ctx + 0x370) = 0;
      if (*(char *)(app + 0xa1378) == '\0') {
        *(uint32_t *)(app + 0xa1378) = 1;
        node = (int64_t *)(app + 0x9e840);
        i = 0xff;
        do {
          if (*node != 0) {
            *(uint8_t *)(*node + 0x4bc) = 0;
          }
          node++;
          i--;
        } while (i != 0);
        mmd_motion_016(app);
        mmd_ui_006(app);
        break;
      }
    }
    goto L4;
  case 0x21b:
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      val = *(int *)(*(int64_t *)
                        (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) +
                      0x311c);
      i = (int64_t)val;
      if (val > -1) {
        mmd_ui_015(g_mmd_app_ctx);
        *(uint32_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
          0x150 + i * 0x270) = 0;
        goto L1;
      }
    } else {
      *(uint32_t *)(g_mmd_app_ctx + 0x374) = 0;
      if (*(char *)(app + 0xa1378) == '\0') {
        *(uint32_t *)(app + 0xa1378) = 1;
        node = (int64_t *)(app + 0x9e840);
        i = 0xff;
        do {
          if (*node != 0) {
            *(uint8_t *)(*node + 0x4bc) = 0;
          }
          node++;
          i--;
        } while (i != 0);
        mmd_motion_016(app);
        mmd_ui_006(app);
        break;
      }
    }
    goto L4;
  case 0x21c:
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      val = *(int *)(*(int64_t *)
                        (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) +
                      0x311c);
      if (val > -1) {
        mmd_ui_015(g_mmd_app_ctx);
        *(uint32_t *)(app + 0xa1498) = 0;
        fx = (*(float *)(app + 0xa14a0) * (-3.141592f)) / 180.0f;
        *(float *)(app + 0xa14a0) = fx;
L2:
        *(float *)(app + 0xa149c) = (*(float *)(app + 0xa149c) * (-3.141592f)) / 180.0f;
L3:
        mmd_D3DXMatrixRotationZ(s_buf0, fx);
        mmd_D3DXMatrixRotationX(s_buf1, *(float *)(app + 0xa1498));
        mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
        mmd_D3DXMatrixRotationY(s_buf1, *(float *)(app + 0xa149c));
        mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        mmd_D3DXQuaternionRotationMatrix
                  ((int64_t)*(int *)(i + 0x311c) * 0x270 + 0x154 +
                   *(int64_t *)(i + 0x2748),s_buf0);
        *(uint8_t *)
         ((int64_t)val +
         *(int64_t *)
          (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3128)) = 1;
      }
    } else {
      *(uint32_t *)(g_mmd_app_ctx + 0x348) = 0;
      if (*(char *)(app + 0xa1378) == '\0') {
        *(uint32_t *)(app + 0xa1378) = 1;
        node = (int64_t *)(app + 0x9e840);
        i = 0xff;
        do {
          if (*node != 0) {
            *(uint8_t *)(*node + 0x4bc) = 0;
          }
          node++;
          i--;
        } while (i != 0);
        mmd_motion_016(app);
        mmd_ui_006(app);
        break;
      }
    }
    goto L4;
  case 0x21d:
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      val = *(int *)(*(int64_t *)
                        (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) +
                      0x311c);
      if (val > -1) {
        mmd_ui_015(g_mmd_app_ctx);
        *(uint32_t *)(app + 0xa149c) = 0;
        fx = (*(float *)(app + 0xa14a0) * (-3.141592f)) / 180.0f;
        *(float *)(app + 0xa1498) = (*(float *)(app + 0xa1498) * 3.141595f) / 180.0f
        ;
        *(float *)(app + 0xa14a0) = fx;
        goto L3;
      }
    } else {
      *(uint32_t *)(g_mmd_app_ctx + 0x34c) = 0;
      if (*(char *)(app + 0xa1378) == '\0') {
        *(uint32_t *)(app + 0xa1378) = 1;
        node = (int64_t *)(app + 0x9e840);
        i = 0xff;
        do {
          if (*node != 0) {
            *(uint8_t *)(*node + 0x4bc) = 0;
          }
          node++;
          i--;
        } while (i != 0);
        mmd_motion_016(app);
        mmd_ui_006(app);
        break;
      }
    }
    goto L4;
  case 0x21e:
    if (*(char *)(g_mmd_app_ctx + 0x328) == '\0') {
      val = *(int *)(*(int64_t *)
                        (g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8) +
                      0x311c);
      if (val > -1) {
        mmd_ui_015(g_mmd_app_ctx);
        fx = 0.0;
        *(uint32_t *)(app + 0xa14a0) = 0;
        *(float *)(app + 0xa1498) = (*(float *)(app + 0xa1498) * 3.141595f) / 180.0f
        ;
        goto L2;
      }
    } else {
      *(uint32_t *)(g_mmd_app_ctx + 0x350) = 0;
      if (*(char *)(app + 0xa1378) == '\0') {
        *(uint32_t *)(app + 0xa1378) = 1;
        node = (int64_t *)(app + 0x9e840);
        i = 0xff;
        do {
          if (*node != 0) {
            *(uint8_t *)(*node + 0x4bc) = 0;
          }
          node++;
          i--;
        } while (i != 0);
        mmd_motion_016(app);
        mmd_ui_006(app);
        break;
      }
    }
L4:
    mmd_ui_006(app);
    break;
  case 0x21f:
    if (*(char *)(g_mmd_app_ctx + 0x328) != '\0') {
      *(uint32_t *)(g_mmd_app_ctx + 0xa1900) = 0;
    }
    mmd_ui_006(app);
    break;
  case 0x220:
  case 0x221:
  case 0x222:
  case 0x223:
  case 0x224:
  case 0x225:
  case 0x226:
  case 0x22a:
    break;
  case 0x227:
    pHVar7 = *(HWND *)(g_mmd_app_ctx + 0xa16c8);
    if (*(char *)(g_mmd_app_ctx + 0x356) == '\0') {
      *(uint8_t *)(g_mmd_app_ctx + 0x356) = 1;
      *(uint64_t *)(app + 0x358) = 0;
      pHVar6 = GetMenu(pHVar7);
      CheckMenuItem(pHVar6, 0xd3, 8);
    } else {
      *(uint8_t *)(g_mmd_app_ctx + 0x356) = 0;
      pHVar6 = GetMenu(pHVar7);
      CheckMenuItem(pHVar6, 0xd3, 0);
    }
    break;
  case 0x228:
    pHVar6 = GetMenu(*(HWND *)(g_mmd_app_ctx + 0xa16c8));
    UVar3 = GetMenuState(pHVar6, 299, 0);
    if ((UVar3 & 8) == 0) {
      pHVar6 = GetMenu(*(HWND *)(app + 0xa16c8));
      CheckMenuItem(pHVar6, 299, 8);
      *(uint8_t *)(app + 0xa54cc) = 1;
    } else {
      pHVar6 = GetMenu(*(HWND *)(app + 0xa16c8));
      CheckMenuItem(pHVar6, 299, 0);
      *(uint8_t *)(app + 0xa54cc) = 0;
    }
    break;
  case 0x229:
    pHVar7 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1de0), 0x22a);
    GetWindowTextA(pHVar7, s_buf2, 10);
    val = atoi(s_buf2);
    if (val < 0) {
      val = 0;
    }
    *(int *)(app + 0x1450) = val;
    mmd_motion_025(app);
    mmd_ui_006(app);
    sprintf_s(s_buf2, 0x100, "%d");
    pHVar7 = *(HWND *)(app + 0xa16c8);
    val = 0x1a1;
    goto L5;
  case 0x22b:
    sprintf_s(s_buf2, 0x100, "%d");
    pHVar7 = *(HWND *)(app + 0xa1de0);
    val = 0x22a;
L5:
    pHVar7 = GetDlgItem(pHVar7, val);
    SetWindowTextA(pHVar7, s_buf2);
    break;
  case 0x22c:
    pHVar7 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa1de0), 0x22c);
    LVar8 = SendMessageA(pHVar7, 0xf0, 0, 0);
    if (LVar8 == 1) {
      *(uint32_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa68) = 0x1000;
      *(uint32_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa6c) = 0x1000;
    } else {
      *(uint32_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa68) = 0x800;
      *(uint32_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa6c) = 0x800;
    }
    if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa48) != 0) {
      (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa48) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa48));
      *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa48) = 0;
    }
    if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa60) != 0) {
      (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa60) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa60));
      *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa60) = 0;
    }
    if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa58) != 0) {
      (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa58) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa58));
      *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa58) = 0;
    }
    break;
  case 0x22d:
    ptr = (uint64_t *)(g_mmd_app_ctx + 0xa16c8);
    if (*(char *)(g_mmd_app_ctx + 0x355) == '\0') {
      *(uint8_t *)(g_mmd_app_ctx + 0x355) = 1;
      pHVar6 = GetMenu((HWND)*ptr);
      CheckMenuItem(pHVar6, 0xd7, 8);
    } else {
      *(uint8_t *)(g_mmd_app_ctx + 0x355) = 0;
      pHVar6 = GetMenu((HWND)*ptr);
      CheckMenuItem(pHVar6, 0xd7, 0);
    }
    break;
  default:
    goto switchD_1400a554a_default;
  }
switchD_1400a554a_default:
  return;
}
