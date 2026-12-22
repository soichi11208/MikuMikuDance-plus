#include "mmd_unit.h"

uint64_t mmd_motion_027(int64_t app)
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  int *ptr;
  int64_t off;
  mm8 xmm0;
  HWND pHVar4;
  HWND hWnd;
  HMENU hMenu;
  __uint64 _Var5;
  void *mem;
  char *str;
  uint64_t addr;
  int i;
  int64_t *node;
  uint64_t j;
  int64_t k;
  uint64_t v;
  UINT uEnable;
  uint32_t u;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  bool flag;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((RECT *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((char (*)[56])(mmd_stack_frame + 0x40)))

  i = 400;
  do {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
    EnableWindow(pHVar4, 1);
    i++;
  } while (i < 0x192);
  i = 0x199;
  do {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
    EnableWindow(pHVar4, 1);
    i++;
  } while (i < 0x19b);
  i = 0x19f;
  do {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
    EnableWindow(pHVar4, 1);
    i++;
  } while (i < 0x1d5);
  i = 0x1d7;
  do {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
    EnableWindow(pHVar4, 1);
    i++;
  } while (i < 0x1e8);
  i = 0x1ea;
  do {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
    EnableWindow(pHVar4, 1);
    i++;
  } while (i < 0x1f6);
  i = 0x1f8;
  do {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), i);
    EnableWindow(pHVar4, 1);
    i++;
  } while (i < 0x210);
  pHVar4 = *(HWND *)(app + 0xa1de0);
  if (pHVar4 == NULL) {
    pHVar4 = *(HWND *)(app + 0xa16c8);
  }
  i = 0x218;
  do {
    hWnd = GetDlgItem(pHVar4, i);
    EnableWindow(hWnd, 1);
    i++;
  } while (i < 0x227);
  flag = *(char *)(app + 0x9fa6b) == '\0';
  if (flag) {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f1);
  } else {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f1);
  }
  EnableWindow(pHVar4, (uint32_t)!flag);
  flag = *(char *)(app + 0x9fa6c) == '\0';
  if (flag) {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f2);
  } else {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f2);
  }
  EnableWindow(pHVar4, (uint32_t)!flag);
  flag = *(char *)(app + 0x9fa6f) == '\0';
  if (flag) {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1af);
  } else {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1af);
  }
  EnableWindow(pHVar4, (uint32_t)!flag);
  flag = *(char *)(app + 0x9fa6d) == '\0';
  if (flag) {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a5);
  } else {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a5);
  }
  EnableWindow(pHVar4, (uint32_t)!flag);
  flag = *(char *)(app + 0x9fa6e) == '\0';
  if (flag) {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a6);
  } else {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a6);
  }
  EnableWindow(pHVar4, (uint32_t)!flag);
  flag = *(char *)(app + 0x9fa70) == '\0';
  if (flag) {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
  } else {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
  }
  EnableWindow(pHVar4, (uint32_t)!flag);
  flag = *(char *)(app + 0x9fa71) == '\0';
  if (flag) {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
  } else {
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
  }
  EnableWindow(pHVar4, (uint32_t)!flag);
  v = 0;
  if (*(byte *)(app + 0x328) == 0 && *(int *)(app + 0x9e4f8) != 0) {
    hMenu = GetMenu(*(HWND *)(app + 0xa16c8));
    uEnable = 0;
  } else if ((*(byte *)(app + 0x328) & *(int *)(app + 0x9e514) != 0) == 0) {
    hMenu = GetMenu(*(HWND *)(app + 0xa16c8));
    uEnable = 1;
  } else {
    hMenu = GetMenu(*(HWND *)(app + 0xa16c8));
    uEnable = 0;
  }
  EnableMenuItem(hMenu, 0xfa, uEnable);
  mmd_render_025(app);
  *(uint32_t *)(app + 0xa1d4c) = *(uint32_t *)(app + 0xa167c);
  if (*(char *)(app + 0x37a) != '\0') {
    if (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) != 0) {
      k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (0 < *(int *)(k + 0x3110)) {
        str = *(char **)(k + 0x3128);
        addr = v;
        do {
          if (*str != '\0') {
            pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
            EnableWindow(pHVar4, 1);
            pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
            EnableWindow(pHVar4, 0);
            *(uint8_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558)
                 = 1;
            *(uint8_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559)
                 = 0;
            ptr = (int *)(*(int64_t *)
                              (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                            0x3550);
            *ptr = *ptr + 1;
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            if (0x1d < *(int *)(k + 0x3550)) {
              *(uint32_t *)(k + 0x3550) = 0;
            }
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)(k + 0x3554) = *(uint32_t *)(k + 0x3550);
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)(k + 0x27a8 + (int64_t)*(int *)(k + 0x3550) * 0x28) = 3;
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)(k + 0x27ac + (int64_t)*(int *)(k + 0x3550) * 0x28) =
                 *(uint32_t *)(k + 0x3110);
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)(k + 0x27b4 + (int64_t)*(int *)(k + 0x3550) * 0x28) =
                 *(uint32_t *)(app + 0x1450);
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            if (*(int64_t *)(k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28) != 0) {
              operator_delete__(*(void **)(k + 0x27b8 +
                                          (int64_t)*(int *)(k + 0x3550) * 0x28));
              k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              *(uint64_t *)(k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28) = 0;
            }
            (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
            (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)
                           *(int *)(*(int64_t *)
                                     (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                   + 0x3110);
            _Var5 = SUB168(ZEXT816(0x24) * xmm0, 0);
            if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
              _Var5 = 0xffffffffffffffff;
            }
            mem = operator_new(_Var5);
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(void **)(k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28) = mem;
            k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            memset(*(void **)(k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28), 0,
                   (int64_t)*(int *)(k + 0x3110) * 0x24);
            addr = v;
            j = v;
            v0 = v;
            v2 = v;
            if (0 < *(int *)(*(int64_t *)
                              (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                            0x3110)) {
              do {
                v2 += 0x270;
                k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                ;
                v1 = v0 + 0x24;
                *(int *)(v0 + *(int64_t *)
                                   (k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28)) =
                     (int)addr;
                u = (int)addr + 1;
                k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                ;
                off = *(int64_t *)(k + 0x2748);
                k = *(int64_t *)(k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28)
                ;
                *(uint32_t *)(k + -0x20 + v1) = *(uint32_t *)(off + -0x128 + v2);
                *(uint32_t *)(k + -0x1c + v1) = *(uint32_t *)(off + -0x124 + v2);
                *(uint32_t *)(k + -0x18 + v1) = *(uint32_t *)(off + -0x120 + v2);
                k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                ;
                off = *(int64_t *)(k + 0x2748);
                k = *(int64_t *)(k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28)
                ;
                *(uint32_t *)(k + -0x14 + v1) = *(uint32_t *)(off + -0x11c + v2);
                *(uint32_t *)(k + -0x10 + v1) = *(uint32_t *)(off + -0x118 + v2);
                *(uint32_t *)(k + -0xc + v1) = *(uint32_t *)(off + -0x114 + v2);
                *(uint32_t *)(k - 8 + v1) = *(uint32_t *)(off + -0x110 + v2);
                k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                ;
                *(uint8_t *)
                 (*(int64_t *)(k + 0x27b8 + (int64_t)*(int *)(k + 0x3550) * 0x28) - 4 +
                 v1) = *(uint8_t *)(*(int64_t *)(k + 0x3128) - 1 + j + 1);
                addr = (uint64_t)u;
                j++;
                v0 = v1;
              } while ((int)u <
                       *(int *)(*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                               0x3110));
            }
            break;
          }
          u = (int)addr + 1;
          addr = (uint64_t)u;
          str++;
        } while ((int)u <
                 *(int *)(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110))
        ;
      }
      addr = v;
      j = v;
      if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3110)) {
        do {
          u = (int)addr + 1;
          *(uint8_t *)
           (j + *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3128)) = 0;
          addr = (uint64_t)u;
          j++;
        } while ((int)u <
                 *(int *)(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110))
        ;
      }
    }
    u = (uint32_t)(int64_t)(*(float *)(app + 0x9f540) * 30.0f);
    *(uint32_t *)(app + 0x1450) = u;
    if (u < 7) {
      *(uint32_t *)(app + 0x144c) = 0;
    } else {
      *(uint32_t *)(app + 0x144c) = u - 6;
    }
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
    i = GetWindowTextLengthA(pHVar4);
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
    SendMessageA(pHVar4, 0xb1, 0, (int64_t)i);
    sprintf_s(s_buf0, 0x32, "%d", *(uint32_t *)(app + 0x1450));
    pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
    SendMessageA(pHVar4, 0xc2, 0, (LPARAM)s_buf0);
    mmd_motion_017(app);
    if (*(char *)(app + 0xa16ec) != '\0') {
      mmd_wav_draw_waveform(*(int64_t **)(app + 0xd0), *(int *)(app + 0x144c),
                    *(int *)(app + 0xa16e8));
      s_val0.right = *(int *)(app + 0xa16e8) - 3;
      s_val0.left = 6;
      s_val0.top = 0x5f;
      s_val0.bottom = 0x92;
      InvalidateRect(*(HWND *)(app + 0xa16c8), &s_val0, 0);
    }
  }
  node = (int64_t *)(app + 0xbe8);
  k = 0xff;
  do {
    if (*node != 0) {
      mmd_keyframe_eval_int(*node, *(uint32_t *)(app + 0x1450), *(int *)(app + 0xa1d4c));
    }
    node++;
    k--;
  } while (k != 0);
  if (*(char *)(app + 0x328) == '\0') {
    mmd_motion_044(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8));
  }
  *(uint32_t *)(app + 0xa1404) = 0xffffffff;
  pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1c2);
  SendMessageA(pHVar4, 0x14b, 0, 0);
  if (*(char *)(app + 0x328) == '\0') {
    if (*(char *)(app + 0x9fca0) != '\0') {
      if (-1 < *(int *)(app + 0xa1404)) {
        mmd_morph_apply(*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(app + 0xa1404) * 8));
        mmd_bone_pose_update(*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(app + 0xa1404) * 8),
                      '\0', app + 0xbe8, *(int *)(app + 0xa1d4c));
      }
      *(uint64_t *)(app + 0x340) = 0;
      mmd_camera_bezier_helper(app);
      mmd_light_keyframe_eval(app);
      mmd_shadow_keyframe_eval(app);
      mmd_gravity_keyframe_eval(app);
      *(uint8_t *)(app + 0xa144c) = 0;
      mmd_project_002(app);
      *(uint8_t *)(app + 0xa148c) = 1;
    }
  } else {
    *(uint64_t *)(app + 0x340) = 0;
    mmd_camera_bezier_helper(app);
    mmd_light_keyframe_eval(app);
    mmd_shadow_keyframe_eval(app);
    mmd_gravity_keyframe_eval(app);
  }
  node = (int64_t *)(app + 0x9e840);
  do {
    if (*node != 0) {
      mmd_accessory_keyframe_eval(app, (int)v);
    }
    u = (int)v + 1;
    v = (uint64_t)u;
    node++;
  } while ((int)u < 0xff);
  mmd_motion_013(app);
  if (*(int *)(app + 0x13ec) == 1) {
    mmd_avi_draw_frame(app);
  }
  *(uint8_t *)(app + 0x9fcc1) = 1;
  mmd_ui_006(app);
  mmd_ui_005(app);
  return;
}
