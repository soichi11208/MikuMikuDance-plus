#include "mmd_unit.h"

uint64_t mmd_ui_021(void)
{
  unsigned char mmd_stack_frame[0x208] __attribute__((aligned(16)));
  int *ptr;
  char flag;
  char ok;
  char ch;
  char b0;
  bool b1;
  bool b2;
  bool b3;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  mm8 xmm4;
  mm8 xmm5;
  mm8 xmm6;
  mm8 xmm7;
  mm8 xmm8;
  mm8 xmm9;
  int val;
  int64_t app;
  int count;
  HWND pHVar22;
  HWND hWnd;
  HWND hWnd_00;
  uint64_t i;
  char *str;
  int64_t *node;
  __uint64 _Var26;
  void *mem;
  byte j;
  uint32_t u;
  uint64_t off;
  uint64_t k;
  int ret;
  int64_t idx;
  int64_t addr;
  char *cur;
  uint64_t v;
  uint64_t step;
  char *p;
  uint64_t v0;
  int n;
  char *cp0;
  int n0;
  int64_t i0;
  int n1;
  double dx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((RECT *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((tagRECT *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((char (*)[112])(mmd_stack_frame + 0x50)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0xc0)))

  app = g_mmd_app_ctx;
  if (*(char *)(g_mmd_app_ctx + 0xa11e4) != '\0') {
    return;
  }
  GetClientRect(*(HWND *)(g_mmd_app_ctx + 0xa16c8), &s_val1);
  count = *(int *)(app + 0xa16e8);
  n1 = *(int *)(app + 8);
  n0 = *(int *)(app + 0xc);
  off = 0;
  if (count <= n1 &&
      ((n1 <= count + 6 && n0 <= s_val1.bottom + -0x9e) &&
      *(int64_t *)(app + 0xa1de0) == 0)) {
    *(uint8_t *)(app + 0xcc) = 1;
    *(uint8_t *)(app + 0xa54d8) = 0;
    return;
  }
  b1 = s_val1.bottom + -0xf8 <= n0;
  b3 = n0 < 0xa1;
  if ((!b3 && !b1) && (n1 < 0x14 && 4 < n1)) {
    if (*(char *)(app + 0x328) != '\0') {
      return;
    }
    i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    flag = *(char *)((int64_t)((n0 + -0xa0) / 0xe) + 0x315c + i0);
    if (flag < '\x01') {
      return;
    }
    i0 = *(int64_t *)(i0 + 0x2770);
    idx = (int64_t)flag * 0x65;
    *(bool *)(idx + 100 + i0) = *(char *)(idx + 100 + i0) == '\0';
    mmd_motion_016(app);
    return;
  }
  if ((!b3 && !b1) && (n1 < 0x60 && 0x14 < n1)) {
    if (*(char *)(app + 0x328) == '\0') {
      if (*(int *)(app + 0x28) != 3) {
        i = off;
        k = off;
        if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x3110)) {
          do {
            u = (int)i + 1;
            i = (uint64_t)u;
            *(uint8_t *)
             (k + *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x3120)) = 0;
            k++;
          } while ((int)u <
                   *(int *)(*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110))
          ;
        }
        j = 0;
        if (*(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3140) != '\0') {
          do {
            i = (uint64_t)j;
            j++;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2788)
              + 0x2c + i * 0x2e) = 0;
          } while (j < *(byte *)(*(int64_t *)
                                       (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                     + 0x3140));
        }
        *(uint8_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3ca4) = 0;
      }
      i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      count = *(int *)(i0 + 0x3224 + (int64_t)((*(int *)(app + 0xc) + -0xa0) / 0xe) * 4);
      idx = (int64_t)count;
      if (count < 0) {
        if (count != -999) {
          j = 0;
          if (*(char *)(i0 + 0x3140) != '\0') {
            i0 = *(int64_t *)(i0 + 0x2788);
L1:
            if ((uint32_t)*(uint16_t *)((uint64_t)j * 0x2e + 0x2a + i0) != -count - 1U)
            goto code_r0x000140039f82;
            idx = (uint64_t)j * 0x2e;
            if (*(char *)(idx + 0x2c + i0) == '\0') {
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2788
                 ) + 0x2c + idx) = 1;
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              flag = *(char *)((uint64_t)
                                *(uint16_t *)(*(int64_t *)(i0 + 0x2788) + 0x2a + idx) * 0xc0 +
                                0x60 + *(int64_t *)(i0 + 0x2758));
              i0 = (int64_t)flag;
              if (flag == '\x01') {
                pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f8);
                hWnd = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1f9);
                count = 0x1fa;
L2:
                hWnd_00 = GetDlgItem(*(HWND *)(app + 0xa16c8), count);
              } else {
                if (flag == '\x02') {
                  pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1fd);
                  hWnd = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1fe);
                  count = 0x1ff;
                  goto L2;
                }
                if (flag == '\x03') {
                  pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x202);
                  hWnd = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x203);
                  count = 0x204;
                  goto L2;
                }
                if (flag == '\x04') {
                  pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x207);
                  hWnd = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x208);
                  count = 0x209;
                  goto L2;
                }
                pHVar22 = (HWND)CONCAT44(s_val0.top, s_val0.left);
                hWnd = (HWND)CONCAT44(s_val0.top, s_val0.left);
                hWnd_00 = (HWND)CONCAT44(s_val0.top, s_val0.left);
              }
              addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              *(uint32_t *)(addr + 0x312c + i0 * 4) =
                   (uint32_t)*(uint16_t *)(*(int64_t *)(addr + 0x2788) + 0x2a + idx);
              i = SendMessageA(pHVar22, CB_GETCOUNT, 0, 0);
              if ((int)i > 0) {
                i = i & 0xffffffff;
                k = off;
                do {
                  SendMessageA(pHVar22, CB_GETLBTEXT, k, (LPARAM)s_buf0);
                  idx = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                  ;
                  str = s_buf0;
                  addr = ((int64_t)*(int *)(idx + 0x312c + i0 * 4) * 0xc0 +
                           *(int64_t *)(idx + 0x2758)) - (int64_t)str;
                  do {
                    flag = *str;
                    ok = str[addr];
                    if (flag != ok) break;
                    str++;
                  } while (ok != '\0');
                  str = s_buf0;
                  idx = ((int64_t)*(int *)(idx + 0x312c + i0 * 4) * 0xc0 + 0x14 +
                           *(int64_t *)(idx + 0x2758)) - (int64_t)str;
                  do {
                    ch = *str;
                    b0 = str[idx];
                    if (ch != b0) break;
                    str++;
                  } while (b0 != '\0');
                  if (flag == ok || ch == b0) {
                    SendMessageA(pHVar22, CB_SETCURSEL, k, 0);
                  }
                  k++;
                  i--;
                } while (i != 0);
              }
              idx = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              SendMessageA(hWnd, TBM_SETPOS, 1,
                           (int64_t)
                           (int)(*(float *)((int64_t)*(int *)(idx + 0x312c + i0 * 4) * 0xc0
                                            + 0x38 + *(int64_t *)(idx + 0x2758)) * 100.0f
                                ));
              sprintf_s(s_buf0, 100, "%5.4f");
              SetWindowTextA(hWnd_00, s_buf0);
            } else {
              *(uint8_t *)(idx + 0x2c + i0) = 0;
            }
            goto L3;
          }
        }
      } else {
        i0 = *(int64_t *)(i0 + 0x3120);
        if (*(char *)(i0 + idx) == '\0') {
          *(uint8_t *)(i0 + idx) = 1;
          *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                  0x311c) = count;
        } else {
          *(uint8_t *)(i0 + idx) = 0;
        }
L3:
        mmd_motion_016(app);
      }
L4:
      i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      flag = *(char *)((int64_t)((*(int *)(app + 0xc) + -0xa0) / 0xe) + 0x315c + i0);
      if (flag == '\x01') {
        *(bool *)(i0 + 0x3ca4) = *(char *)(i0 + 0x3ca4) == '\0';
        mmd_motion_016(app);
        mmd_ui_005(app);
        return;
      }
      if (flag == '\x02') {
        off = 0;
        if (*(char *)(i0 + 0x3140) != '\0') {
          do {
            idx = off * 0x2e;
            i0 = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2788);
            j = (char)off + 1;
            off = (uint64_t)j;
            *(bool *)(i0 + 0x2c + idx) = *(char *)(i0 + 0x2c + idx) == '\0';
          } while (j < *(byte *)(*(int64_t *)
                                       (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                     + 0x3140));
        }
        mmd_motion_016(app);
        mmd_ui_005(app);
        return;
      }
      if ('\0' < flag) {
        i = off;
        if (*(int *)(i0 + 0x3144) != 0) {
          do {
            if (*(char *)(*(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2780)
                          + 0x28 + i) == flag) {
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              k = (uint64_t)*(uint16_t *)(*(int64_t *)(i0 + 0x2780) + 0x2a + i);
              if (*(char *)((uint64_t)*(uint16_t *)(*(int64_t *)(i0 + 0x2780) + 0x2a + i) +
                           *(int64_t *)(i0 + 0x3120)) == '\0') {
                *(uint8_t *)(k + *(int64_t *)(i0 + 0x3120)) = 1;
              } else {
                *(uint8_t *)(k + *(int64_t *)(i0 + 0x3120)) = 0;
              }
            }
            u = (int)off + 1;
            off = (uint64_t)u;
            i += 0x2e;
          } while (u < *(uint32_t *)(*(int64_t *)
                                       (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                     + 0x3144));
        }
        mmd_motion_016(app);
        mmd_ui_005(app);
        return;
      }
    } else {
      if (*(int *)(app + 0x28) != 3) {
        node = (int64_t *)(app + 0x9e840);
        i0 = 0xff;
        do {
          if (*node != 0) {
            *(uint8_t *)(*node + 0x4bc) = 0;
          }
          node++;
          i0--;
        } while (i0 != 0);
        *(uint32_t *)(app + 0xa1378) = 0;
      }
      count = *(int *)(app + 0xc);
      if (0x9f < count && count < 0xae) {
        *(bool *)(app + 0xa1378) = *(char *)(app + 0xa1378) == '\0';
        mmd_motion_016(app);
        return;
      }
      if (0xad < count && count < 0xbc) {
        *(bool *)(app + 0xa1379) = *(char *)(app + 0xa1379) == '\0';
        mmd_motion_016(app);
        return;
      }
      if (0xbb < count && count < 0xca) {
        *(bool *)(app + 0xa137a) = *(char *)(app + 0xa137a) == '\0';
        mmd_motion_016(app);
        return;
      }
      if (0xc9 < count && count < 0xd8) {
        *(bool *)(app + 0xa137b) = *(char *)(app + 0xa137b) == '\0';
        mmd_motion_016(app);
        return;
      }
      count = *(int *)(app + 0x9e520 + (int64_t)((count + -0xd8) / 0xe) * 4);
      if (count > -1) {
        i0 = *(int64_t *)(app + 0x9e840 + (int64_t)count * 8);
        if (*(char *)(i0 + 0x4bc) != '\0') {
          *(uint8_t *)(i0 + 0x4bc) = 0;
          mmd_motion_016(app);
          mmd_ui_005(app);
          return;
        }
        *(uint8_t *)(i0 + 0x4bc) = 1;
        *(char *)(app + 0x9f03c) = (char)count;
        mmd_motion_016(app);
        j = *(byte *)(*(int64_t *)(app + 0x9e840 + (int64_t)count * 8) + 0x4ad);
        pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
        SendMessageA(pHVar22, CB_SETCURSEL, (uint64_t)j, 0);
        mmd_motion_013(app);
      }
    }
    mmd_ui_005(app);
    return;
  }
  b2 = count + -0x12 <= n1;
  if (b1 || ((n1 < 0x60 || b2) || b3)) {
    if (b2 || ((0x9f < n0 || n0 < 0x91) || n1 < 0x65)) {
      if ((*(byte *)(app + 0x9e4d4) &
          (((n1 < *(char *)(app + 0x9e4d5) + 0xd && *(char *)(app + 0x9e4d5) + 3 < n1)
           && *(char *)(app + 0x9e4d6) + -0x8c + s_val1.bottom < n0) &&
          n0 < *(char *)(app + 0x9e4d6) + -0x82 + s_val1.bottom)) != 0) {
        if (*(char *)(app + 0x368) != '\0') {
          return;
        }
        if (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) != 0) {
          mmd_motion_046(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        , *(uint32_t *)(app + 0x1450));
        }
        *(uint8_t *)(app + 0x9e4d9) = 1;
        return;
      }
      if ((*(byte *)(app + 0x9e4d4) &
          (((n1 < *(char *)(app + 0x9e4d7) + 0xd && *(char *)(app + 0x9e4d7) + 3 < n1)
           && *(char *)(app + 0x9e4d8) + -0x8c + s_val1.bottom < n0) &&
          n0 < *(char *)(app + 0x9e4d8) + -0x82 + s_val1.bottom)) == 0) {
        return;
      }
      if (*(char *)(app + 0x368) != '\0') {
        return;
      }
      if (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) != 0) {
        mmd_motion_046(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                      *(uint32_t *)(app + 0x1450));
      }
      *(uint8_t *)(app + 0x9e4d9) = 2;
      return;
    }
    if (*(char *)(app + 0x368) != '\0') {
      return;
    }
    *(uint8_t *)(app + 0xa144c) = 0;
    node = (int64_t *)(app + 0xbe8);
    i0 = 0xff;
    do {
      idx = *node;
      if ((idx != 0) && (i = off, k = off, 0 < *(int *)(idx + 0x3110))) {
        do {
          if (*(char *)(i + *(int64_t *)(idx + 0x3128)) != '\0') {
            mmd_motion_043(idx, *(uint32_t *)(app + 0x1450));
            idx = *node;
            i = off;
            k = off;
            if (0 < *(int *)(idx + 0x3110)) {
              do {
                u = (int)k + 1;
                k = (uint64_t)u;
                *(uint8_t *)(i + *(int64_t *)(idx + 0x3128)) = 0;
                idx = *node;
                i++;
              } while ((int)u < *(int *)(idx + 0x3110));
            }
            break;
          }
          u = (int)k + 1;
          k = (uint64_t)u;
          i++;
        } while ((int)u < *(int *)(idx + 0x3110));
      }
      node++;
      i0--;
      if (i0 == 0) {
        *(int *)(app + 0x1450) = (*(int *)(app + 8) - 100) / 0xd + *(int *)(app + 0x144c);
        pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
        count = GetWindowTextLengthA(pHVar22);
        pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
        SendMessageA(pHVar22, EM_SETSEL, 0, (int64_t)count);
        sprintf_s(s_buf1, 0x100, "%d");
        pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
        SendMessageA(pHVar22, EM_REPLACESEL, 0, (LPARAM)s_buf1);
        node = (int64_t *)(app + 0xbe8);
        i = off;
        do {
          if ((*node != 0) &&
             (mmd_keyframe_eval_int(*node, *(uint32_t *)(app + 0x1450), *(int *)(app + 0xa1d4c)),
             (uint32_t)i == (uint32_t)*(byte *)(app + 0x13e0))) {
            mmd_motion_044((uint64_t *)*node);
          }
          u = (uint32_t)i + 1;
          i = (uint64_t)u;
          node++;
        } while ((int)u < 0xff);
        if (*(char *)(app + 0x328) == '\0') {
          if (*(char *)(app + 0x9fca0) == '\0') {
            pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
            EnableWindow(pHVar22, 1);
            pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
            EnableWindow(pHVar22, 0);
          } else {
            *(uint64_t *)(app + 0x340) = 0;
            mmd_camera_bezier_helper(app);
            mmd_light_keyframe_eval(app);
            mmd_shadow_keyframe_eval(app);
            mmd_gravity_keyframe_eval(app);
            node = (int64_t *)(app + 0x9e840);
            do {
              if (*node != 0) {
                mmd_accessory_keyframe_eval(app, (int)off);
              }
              u = (int)off + 1;
              off = (uint64_t)u;
              node++;
            } while ((int)u < 0xff);
            mmd_motion_013(app);
            if (-1 < *(int *)(app + 0xa1404)) {
              mmd_morph_apply(*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(app + 0xa1404) * 8)
                           );
              mmd_bone_pose_update(*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(app + 0xa1404) * 8)
                            , '\0', app + 0xbe8, *(int *)(app + 0xa1d4c));
            }
            mmd_project_002(app);
          }
        } else {
          mmd_camera_bezier_helper(app);
          mmd_light_keyframe_eval(app);
          mmd_shadow_keyframe_eval(app);
          mmd_gravity_keyframe_eval(app);
          node = (int64_t *)(app + 0x9e840);
          do {
            if (*node != 0) {
              mmd_accessory_keyframe_eval(app, (int)off);
            }
            u = (int)off + 1;
            off = (uint64_t)u;
            node++;
          } while ((int)u < 0xff);
          mmd_motion_013(app);
        }
        u = (*(int *)(app + 0xa16e8) + -0x54) / 0x1a;
        if (u < *(uint32_t *)(app + 0x1450)) {
          *(uint32_t *)(app + 0x144c) = *(uint32_t *)(app + 0x1450) - u;
        } else {
          *(uint32_t *)(app + 0x144c) = 0;
        }
        mmd_motion_017(app);
        if (*(char *)(app + 0xa16ec) != '\0') {
          mmd_wav_draw_waveform(*(int64_t **)(app + 0xd0), *(int *)(app + 0x144c),
                        *(int *)(app + 0xa16e8));
          s_val0.right = *(int *)(app + 0xa16e8) - 3;
          s_val0.left = 6;
          s_val0.top = 0x5f;
          s_val0.bottom = 0x92;
          InvalidateRect(*(HWND *)(app + 0xa16c8), &s_val0, 0);
          if ((*(char *)(app + 0xa1106) != '\0') &&
             (*(uint8_t *)(app + 0xa122a) = 1, *(char *)(app + 0xa137d) == '\0')) {
            mmd_av_011(*(int64_t *)(app + 0xd0), *(int *)(app + 0xa54d0));
            dx = (double)((float)(*(int *)(app + 0x1450) - 1) / 30.0f);
            if (dx < 0.0) {
              dx = 0.0;
            }
            mmd_wav_start_timer(*(void **)(app + 0xd0), dx);
          }
        }
        if (*(int *)(app + 0x13ec) == 1) {
          mmd_avi_draw_frame(app);
        }
        *(uint8_t *)(app + 0x9fcc1) = 1;
        return;
      }
    } while( true );
  }
  if (*(char *)(app + 0x368) != '\0') {
    return;
  }
  count = -1;
  *(uint8_t *)(app + 0xa137f) = 0;
  if (*(char *)(app + 0x328) == '\0') {
    count = *(int *)(app + 0x4f654 +
                     ((int64_t)((n1 - 100) / 0xd) * 200 + (int64_t)((n0 + -0xa0) / 0xe))
                     * 4);
    i0 = (int64_t)count;
    if (count < 1) {
      if (count == -10) {
        i0 = *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                  0x27a0);
        if (*(char *)(i0 + 0x18) == '\0') {
          i = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              i += 0x168;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x130 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0xf4 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0xb8 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x7c + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x40 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) - 4 + i) = 0;
              k = off;
            } while ((int64_t)i < 36000000);
            do {
              k += 100;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x54 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x40 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x2c + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x18 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) - 4 + k) = 0;
              i = off;
            } while ((int64_t)k < 400000);
            do {
              i += 200;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0xb0 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x88 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x60 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x38 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x10 + i) = 0;
            } while ((int64_t)i < 40000);
          }
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
           0x18) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(i0 + 0x18) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      }
    } else {
      idx = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
      ;
      if (*(char *)(idx + 0x18 + i0 * 0x28) == '\0') {
        i = off;
        if (*(int *)(app + 0x28) != 3) {
          do {
            i += 0x168;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x130 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xf4 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xb8 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x7c + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x40 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -4 + i) = 0;
            k = off;
          } while ((int64_t)i < 36000000);
          do {
            k += 100;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x54 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x40 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x2c + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x18 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -4 + k) = 0;
            i = off;
          } while ((int64_t)k < 400000);
          do {
            i += 200;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0xb0 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x88 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x60 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x38 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x10 + i) = 0;
          } while ((int64_t)i < 40000);
        }
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
          0x18 + i0 * 0x28) = 1;
      } else if (*(int *)(app + 0x28) == 3) {
        *(uint8_t *)(idx + 0x18 + i0 * 0x28) = 0;
      } else {
        *(uint8_t *)(app + 0xa137f) = 1;
      }
    }
    n0 = (*(int *)(app + 8) - 100) / 0xd;
    n = (*(int *)(app + 0xc) + -0xa0) / 0xe;
    n1 = *(int *)(app + 0x28554 + ((int64_t)n0 * 200 + (int64_t)n) * 4);
    i0 = (int64_t)n1;
    if (n1 < 1) {
      if (n1 == -10) {
        i0 = *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                  0x2798);
        if (*(char *)(i0 + 0x10) == '\0') {
          i = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              i += 0x168;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x130 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0xf4 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0xb8 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x7c + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x40 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) - 4 + i) = 0;
              k = off;
            } while ((int64_t)i < 36000000);
            do {
              k += 100;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x54 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x40 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x2c + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x18 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) - 4 + k) = 0;
              i = off;
            } while ((int64_t)k < 400000);
            do {
              i += 200;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0xb0 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x88 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x60 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x38 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x10 + i) = 0;
            } while ((int64_t)i < 40000);
          }
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
           0x10) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(i0 + 0x10) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      } else if (n1 == -1) {
        if (*(int *)(app + 0x28) != 3) goto L5;
        *(int *)(app + 0xa15c8) = n0;
        *(int *)(app + 0xa15cc) = n;
        *(int *)(app + 0xa15d0) = n0 + 1;
        *(uint8_t *)(app + 0xa15d8) = 1;
        *(int *)(app + 0xa15d4) = n + 1;
      } else if (n1 == -2) {
        *(int *)(app + 0xa15c8) = n0;
        *(int *)(app + 0xa15d0) = n0 + 1;
        *(int *)(app + 0xa15cc) = n;
        *(int *)(app + 0xa15d4) = n + 1;
        i = off;
        if (*(int *)(app + 0x28) != 3) {
          do {
            i += 0x168;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x130 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xf4 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xb8 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x7c + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x40 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -4 + i) = 0;
            k = off;
          } while ((int64_t)i < 36000000);
          do {
            k += 100;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x54 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x40 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x2c + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x18 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -4 + k) = 0;
            i = off;
          } while ((int64_t)k < 400000);
          do {
            i += 200;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0xb0 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x88 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x60 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x38 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x10 + i) = 0;
          } while ((int64_t)i < 40000);
        }
      }
    } else {
      idx = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
      ;
      if (*(char *)(idx + 0x10 + i0 * 0x14) == '\0') {
        i = off;
        if (*(int *)(app + 0x28) != 3) {
          do {
            i += 0x168;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x130 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xf4 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xb8 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x7c + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x40 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -4 + i) = 0;
            k = off;
          } while ((int64_t)i < 36000000);
          do {
            k += 100;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x54 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x40 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x2c + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x18 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -4 + k) = 0;
            i = off;
          } while ((int64_t)k < 400000);
          do {
            i += 200;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0xb0 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x88 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x60 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x38 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x10 + i) = 0;
          } while ((int64_t)i < 40000);
        }
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          0x10 + i0 * 0x14) = 1;
      } else if (*(int *)(app + 0x28) == 3) {
        *(uint8_t *)(idx + 0x10 + i0 * 0x14) = 0;
      } else {
L5:
        *(uint8_t *)(app + 0xa137f) = 1;
      }
    }
    n = (*(int *)(app + 8) - 100) / 0xd;
    ret = (*(int *)(app + 0xc) + -0xa0) / 0xe;
    n0 = *(int *)(app + 0x1454 + ((int64_t)n * 200 + (int64_t)ret) * 4);
    if (n0 < 1) {
      if (n0 == -10) {
        i0 = *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                  0x2790);
        if (*(char *)(i0 + 0x38) == '\0') {
          i = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              i += 0x168;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x130 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0xf4 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0xb8 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x7c + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) + -0x40 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                 ) - 4 + i) = 0;
              k = off;
            } while ((int64_t)i < 36000000);
            do {
              k += 100;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x54 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x40 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x2c + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) + -0x18 + k) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                 ) - 4 + k) = 0;
              i = off;
            } while ((int64_t)k < 400000);
            do {
              i += 200;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0xb0 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x88 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x60 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x38 + i) = 0;
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                 ) + -0x10 + i) = 0;
            } while ((int64_t)i < 40000);
          }
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
           0x38) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(i0 + 0x38) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      } else if (n0 == -1) {
        if (*(int *)(app + 0x28) != 3) goto L6;
        *(int *)(app + 0xa15c8) = n;
        *(int *)(app + 0xa15cc) = ret;
        *(int *)(app + 0xa15d0) = n + 1;
        *(uint8_t *)(app + 0xa15d8) = 1;
        *(int *)(app + 0xa15d4) = ret + 1;
      } else if (n0 == -2) {
        *(int *)(app + 0xa15c8) = n;
        *(int *)(app + 0xa15d0) = n + 1;
        *(int *)(app + 0xa15cc) = ret;
        *(int *)(app + 0xa15d4) = ret + 1;
        i = off;
        if (*(int *)(app + 0x28) != 3) {
          do {
            i += 0x168;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x130 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xf4 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xb8 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x7c + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x40 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -4 + i) = 0;
            k = off;
          } while ((int64_t)i < 36000000);
          do {
            k += 100;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x54 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x40 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x2c + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x18 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -4 + k) = 0;
            i = off;
          } while ((int64_t)k < 400000);
          do {
            i += 200;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0xb0 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x88 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x60 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x38 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x10 + i) = 0;
          } while ((int64_t)i < 40000);
        }
      }
    } else {
      idx = (int64_t)n0 * 0x3c;
      i0 = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
      ;
      if (*(char *)(i0 + 0x38 + idx) == '\0') {
        i = off;
        if (*(int *)(app + 0x28) != 3) {
          do {
            i += 0x168;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x130 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xf4 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0xb8 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x7c + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -0x40 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
              + -4 + i) = 0;
            k = off;
          } while ((int64_t)i < 36000000);
          do {
            k += 100;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x54 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x40 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x2c + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -0x18 + k) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
              + -4 + k) = 0;
            i = off;
          } while ((int64_t)k < 400000);
          do {
            i += 200;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0xb0 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x88 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x60 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x38 + i) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
              + -0x10 + i) = 0;
          } while ((int64_t)i < 40000);
        }
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
          0x38 + idx) = 1;
      } else if (*(int *)(app + 0x28) == 3) {
        *(uint8_t *)(i0 + 0x38 + idx) = 0;
      } else {
L6:
        *(uint8_t *)(app + 0xa137f) = 1;
      }
    }
    if ((((count == 0) && (n1 == 0)) && (n0 == 0)) &&
       (i = off, *(int *)(app + 0x28) != 3)) {
      do {
        i += 0x168;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
          -0x130 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
          -0xf4 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
          -0xb8 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
          -0x7c + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
          -0x40 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) - 4
         + i) = 0;
        k = off;
      } while ((int64_t)i < 36000000);
      do {
        k += 100;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          -0x54 + k) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          -0x40 + k) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          -0x2c + k) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
          -0x18 + k) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) - 4
         + k) = 0;
        i = off;
      } while ((int64_t)k < 400000);
      do {
        i += 200;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
          -0xb0 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
          -0x88 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
          -0x60 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
          -0x38 + i) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
          -0x10 + i) = 0;
      } while ((int64_t)i < 40000);
    }
  } else {
    if (n0 < 0xa0 || 0xad < n0) {
      n1 = -1;
    } else {
      n1 = *(int *)(app + 0x76754 + (int64_t)((n1 - 100) / 0xd) * 4);
      if (n1 > -1) {
        i0 = (int64_t)n1 * 0x54;
        if (*(char *)(i0 + 0x48 + *(int64_t *)(app + 0x3d0)) == '\0') {
          i = off;
          k = off;
          step = off;
          v = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              v0 = i + 0x54;
              *(uint8_t *)(i + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
              *(uint8_t *)(v + 0x24 + *(int64_t *)(app + 0x3d8)) = 0;
              *(uint8_t *)(*(int64_t *)(app + 0x3e0) - 4 + step + 0x18) = 0;
              *(uint8_t *)(*(int64_t *)(app + 1000) - 3 + k + 0x24) = 0;
              i = v0;
              k += 0x24;
              step += 0x18;
              v += 0x28;
            } while ((int64_t)v0 < 840000);
            node = (int64_t *)(app + 0x3f0);
            idx = 0xff;
            i = off;
            do {
              do {
                k = i + 0x78;
                *(uint8_t *)(i + 0x18 + *node) = 0;
                *(uint8_t *)(i + 0x54 + *node) = 0;
                i = k;
              } while ((int64_t)k < 600000);
              node++;
              idx--;
              i = off;
            } while (idx != 0);
          }
          *(uint8_t *)(i0 + 0x48 + *(int64_t *)(app + 0x3d0)) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(i0 + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      }
    }
    if (0xad < *(int *)(app + 0xc) && *(int *)(app + 0xc) < 0xbc) {
      count = *(int *)(app + 0x76a74 + (int64_t)((*(int *)(app + 8) - 100) / 0xd) * 4);
      i0 = (int64_t)count;
      if (count > -1) {
        if (*(char *)(*(int64_t *)(app + 0x3d8) + 0x24 + i0 * 0x28) == '\0') {
          i = off;
          k = off;
          step = off;
          v = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              v0 = i + 0x54;
              *(uint8_t *)(i + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
              *(uint8_t *)(v + 0x24 + *(int64_t *)(app + 0x3d8)) = 0;
              *(uint8_t *)(*(int64_t *)(app + 0x3e0) - 4 + step + 0x18) = 0;
              *(uint8_t *)(k + 0x21 + *(int64_t *)(app + 1000)) = 0;
              i = v0;
              k += 0x24;
              step += 0x18;
              v += 0x28;
            } while ((int64_t)v0 < 840000);
            node = (int64_t *)(app + 0x3f0);
            idx = 0xff;
            i = off;
            do {
              do {
                k = i + 0x78;
                *(uint8_t *)(i + 0x18 + *node) = 0;
                *(uint8_t *)(i + 0x54 + *node) = 0;
                i = k;
              } while ((int64_t)k < 600000);
              node++;
              idx--;
              i = off;
            } while (idx != 0);
          }
          *(uint8_t *)(*(int64_t *)(app + 0x3d8) + 0x24 + i0 * 0x28) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(*(int64_t *)(app + 0x3d8) + 0x24 + i0 * 0x28) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      }
    }
    if (*(int *)(app + 0xc) < 0xbc || 0xc9 < *(int *)(app + 0xc)) {
      n0 = -1;
    } else {
      n0 = *(int *)(app + 0x76d94 + (int64_t)((*(int *)(app + 8) - 100) / 0xd) * 4);
      i0 = (int64_t)n0;
      if (n0 > -1) {
        if (*(char *)(*(int64_t *)(app + 0x3e0) + 0x14 + i0 * 0x18) == '\0') {
          i = off;
          k = off;
          step = off;
          v = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              v0 = i + 0x54;
              *(uint8_t *)(i + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
              *(uint8_t *)(v + 0x24 + *(int64_t *)(app + 0x3d8)) = 0;
              *(uint8_t *)(*(int64_t *)(app + 0x3e0) - 4 + step + 0x18) = 0;
              *(uint8_t *)(k + 0x21 + *(int64_t *)(app + 1000)) = 0;
              i = v0;
              k += 0x24;
              step += 0x18;
              v += 0x28;
            } while ((int64_t)v0 < 840000);
            node = (int64_t *)(app + 0x3f0);
            idx = 0xff;
            i = off;
            do {
              do {
                i += 0x78;
                *(uint8_t *)(*node + -0x60 + i) = 0;
                *(uint8_t *)(*node + -0x24 + i) = 0;
              } while ((int64_t)i < 600000);
              node++;
              idx--;
              i = off;
            } while (idx != 0);
          }
          *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + i0 * 0x18) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + i0 * 0x18) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      }
    }
    n = -1;
    if (*(int *)(app + 0xc) < 0xca || 0xd7 < *(int *)(app + 0xc)) {
      ret = -1;
    } else {
      ret = *(int *)(app + 0x770b4 + (int64_t)((*(int *)(app + 8) - 100) / 0xd) * 4);
      i0 = (int64_t)ret;
      if (ret > -1) {
        if (*(char *)(*(int64_t *)(app + 1000) + 0x21 + i0 * 0x24) == '\0') {
          i = off;
          k = off;
          step = off;
          v = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              v0 = i + 0x54;
              *(uint8_t *)(i + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
              *(uint8_t *)(v + 0x24 + *(int64_t *)(app + 0x3d8)) = 0;
              *(uint8_t *)(step + 0x14 + *(int64_t *)(app + 0x3e0)) = 0;
              *(uint8_t *)(k + 0x21 + *(int64_t *)(app + 1000)) = 0;
              i = v0;
              k += 0x24;
              step += 0x18;
              v += 0x28;
            } while ((int64_t)v0 < 840000);
            node = (int64_t *)(app + 0x3f0);
            idx = 0xff;
            i = off;
            do {
              do {
                k = i + 0x78;
                *(uint8_t *)(i + 0x18 + *node) = 0;
                *(uint8_t *)(i + 0x54 + *node) = 0;
                i = k;
              } while ((int64_t)k < 600000);
              node++;
              idx--;
              i = off;
            } while (idx != 0);
          }
          *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21 + i0 * 0x24) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21 + i0 * 0x24) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      }
    }
    if (0xd7 < *(int *)(app + 0xc)) {
      val = (*(int *)(app + 0xc) + -0xd8) / 0xe;
      n = *(int *)(app + 0x773d4 +
                       ((int64_t)((*(int *)(app + 8) - 100) / 0xd) * 200 + (int64_t)val) *
                       4);
      if (n > -1) {
        idx = (int64_t)n * 0x3c;
        i0 = *(int64_t *)
                  (app + 0x3f0 + (int64_t)*(int *)(app + 0x9e520 + (int64_t)val * 4) * 8)
        ;
        if (*(char *)(i0 + 0x18 + idx) == '\0') {
          i = off;
          k = off;
          step = off;
          v = off;
          if (*(int *)(app + 0x28) != 3) {
            do {
              v0 = i + 0x54;
              *(uint8_t *)(i + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
              *(uint8_t *)(v + 0x24 + *(int64_t *)(app + 0x3d8)) = 0;
              *(uint8_t *)(step + 0x14 + *(int64_t *)(app + 0x3e0)) = 0;
              *(uint8_t *)(k + 0x21 + *(int64_t *)(app + 1000)) = 0;
              i = v0;
              k += 0x24;
              step += 0x18;
              v += 0x28;
            } while ((int64_t)v0 < 840000);
            node = (int64_t *)(app + 0x3f0);
            i0 = 0xff;
            i = off;
            do {
              do {
                k = i + 0x78;
                *(uint8_t *)(i + 0x18 + *node) = 0;
                *(uint8_t *)(i + 0x54 + *node) = 0;
                i = k;
              } while ((int64_t)k < 600000);
              node++;
              i0--;
              i = off;
            } while (i0 != 0);
          }
          *(uint8_t *)
           (*(int64_t *)
             (app + 0x3f0 + (int64_t)*(int *)(app + 0x9e520 + (int64_t)val * 4) * 8) +
            0x18 + idx) = 1;
        } else if (*(int *)(app + 0x28) == 3) {
          *(uint8_t *)(i0 + 0x18 + idx) = 0;
        } else {
          *(uint8_t *)(app + 0xa137f) = 1;
        }
      }
    }
    if ((((n1 == -1) && (count == -1)) &&
        ((n0 == -1 && ((n == -1 && (ret == -1)))))) &&
       (i = off, k = off, step = off, v = off,
       *(int *)(app + 0x28) != 3)) {
      do {
        i += 0x54;
        *(uint8_t *)(*(int64_t *)(app + 0x3d0) + -0xc + i) = 0;
        *(uint8_t *)(*(int64_t *)(app + 0x3d8) - 4 + v + 0x28) = 0;
        *(uint8_t *)(step + 0x14 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint8_t *)(k + 0x21 + *(int64_t *)(app + 1000)) = 0;
        k += 0x24;
        step += 0x18;
        v += 0x28;
      } while ((int64_t)i < 840000);
      node = (int64_t *)(app + 0x3f0);
      i0 = 0xff;
      i = off;
      do {
        do {
          k = i + 0x78;
          *(uint8_t *)(i + 0x18 + *node) = 0;
          *(uint8_t *)(i + 0x54 + *node) = 0;
          i = k;
        } while ((int64_t)k < 600000);
        node++;
        i0--;
        i = off;
      } while (i0 != 0);
    }
  }
  *(uint8_t *)(app + 0xa10f9) = 1;
  *(int *)(app + 0xa10fc) = *(int *)(app + 8) - 6;
  *(int *)(app + 0xa1100) = *(int *)(app + 0xc) + -0x91;
  if (*(char *)(app + 0xa137f) != '\0') {
    memset((void *)(app + 0xa1380), 0, 0x80);
    if (*(char *)(app + 0x328) == '\0') {
      i0 = 600000;
      i = off;
      do {
        if (*(char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x2790) + 0x38 + i) != '\0') {
          *(int *)(app + 0xa13d0) = *(int *)(app + 0xa13d0) + 1;
        }
        i += 0x3c;
        i0--;
      } while (i0 != 0);
      if (0 < *(int *)(app + 0xa13d0)) {
        pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
        EnableWindow(pHVar22, 1);
        pHVar22 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
        EnableWindow(pHVar22, 0);
        *(uint8_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558) = 1;
        *(uint8_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559) = 0;
        ptr = (int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x3550);
        *ptr = *ptr + 1;
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        if (0x1d < *(int *)(i0 + 0x3550)) {
          *(uint32_t *)(i0 + 0x3550) = 0;
        }
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint32_t *)(i0 + 0x3554) = *(uint32_t *)(i0 + 0x3550);
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint32_t *)(i0 + 0x27a8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 2;
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint32_t *)(i0 + 0x27b4 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) =
             *(uint32_t *)(app + 0x1450);
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        if (*(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) != 0) {
          operator_delete(*(void **)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28));
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 0;
        }
        (*(uint64_t*)((char*)&xmm5 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm5 + 0)) =
             (int64_t)
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3110);
        _Var26 = SUB168(ZEXT816(0x24) * xmm5, 0);
        if (SUB168(ZEXT816(0x24) * xmm5, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(void **)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = mem;
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        memset(*(void **)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28), 0,
               (int64_t)*(int *)(i0 + 0x3110) * 0x24);
        i = off;
        k = off;
        step = off;
        v = off;
        if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x3110)) {
          do {
            v += 0x270;
            i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            v0 = step + 0x24;
            *(int *)(step + *(int64_t *)
                               (i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28)) =
                 (int)i;
            u = (int)i + 1;
            i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            idx = *(int64_t *)(i0 + 0x2748);
            i0 = *(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28);
            *(uint32_t *)(i0 + -0x20 + v0) = *(uint32_t *)(idx + -0x128 + v);
            *(uint32_t *)(i0 + -0x1c + v0) = *(uint32_t *)(idx + -0x124 + v);
            *(uint32_t *)(i0 + -0x18 + v0) = *(uint32_t *)(idx + -0x120 + v);
            i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            idx = *(int64_t *)(i0 + 0x2748);
            i0 = *(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28);
            *(uint32_t *)(i0 + -0x14 + v0) = *(uint32_t *)(idx + -0x11c + v);
            *(uint32_t *)(i0 + -0x10 + v0) = *(uint32_t *)(idx + -0x118 + v);
            *(uint32_t *)(i0 + -0xc + v0) = *(uint32_t *)(idx + -0x114 + v);
            *(uint32_t *)(i0 - 8 + v0) = *(uint32_t *)(idx + -0x110 + v);
            i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint8_t *)
             (*(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) - 4 +
             v0) = *(uint8_t *)(*(int64_t *)(i0 + 0x3128) - 1 + k + 1);
            i = (uint64_t)u;
            k++;
            step = v0;
          } while ((int)u <
                   *(int *)(*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110))
          ;
        }
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint32_t *)(i0 + 0x27ac + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 0;
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        if (*(int64_t *)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) != 0) {
          operator_delete(*(void **)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28));
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint64_t *)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 0;
        }
        (*(uint64_t*)((char*)&xmm6 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm6 + 0)) = (int64_t)*(int *)(app + 0xa13d0);
        _Var26 = SUB168(ZEXT816(0x40) * xmm6, 0);
        if (SUB168(ZEXT816(0x40) * xmm6, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(void **)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = mem;
        i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        memset(*(void **)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28), 0,
               (int64_t)*(int *)(app + 0xa13d0) << 6);
        memset((void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x3cac), 0, 600000);
        i = off;
        k = off;
        step = off;
        do {
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          if ((*(char *)(*(int64_t *)(i0 + 0x2790) + 0x38 + step) != '\0') &&
             (*(char *)(i0 + 0x3cac + k) == '\0')) {
            *(uint8_t *)(i0 + 0x3cac + k) = 1;
            *(int *)((int64_t)
                     *(int *)(i0 + 0x27ac + (int64_t)*(int *)(i0 + 0x3550) * 0x28) * 0x40 +
                    *(int64_t *)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28)) =
                 (int)i;
            memcpy((void *)((int64_t)
                            *(int *)(i0 + 0x27ac + (int64_t)*(int *)(i0 + 0x3550) * 0x28) *
                            0x40 + 4 +
                           *(int64_t *)
                            (i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28)),
                   (void *)(*(int64_t *)(i0 + 0x2790) + step), 0x3c);
            ptr = (int *)(i0 + 0x27ac + (int64_t)*(int *)(i0 + 0x3550) * 0x28);
            *ptr = *ptr + 1;
          }
          u = (int)i + 1;
          i = (uint64_t)u;
          k++;
          step += 0x3c;
        } while (u < 600000);
        (*(uint64_t*)((char*)&xmm7 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm7 + 0)) = (int64_t)*(int *)(app + 0xa13d0);
        _Var26 = SUB168(ZEXT816(0x10) * xmm7, 0);
        if (SUB168(ZEXT816(0x10) * xmm7, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        *(void **)(app + 0xa13d8) = mem;
        i = off;
        k = off;
        step = off;
        do {
          v = step;
          if (*(char *)(*(int64_t *)
                         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                         + 0x2790) + 0x38 + k) != '\0') {
            v = step + 0x10;
            *(int *)(step + *(int64_t *)(app + 0xa13d8)) = (int)i;
            *(uint32_t *)(*(int64_t *)(app + 0xa13d8) - 4 + v) =
                 *(uint32_t *)
                  (k + *(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                             ));
          }
          u = (int)i + 1;
          i = (uint64_t)u;
          k += 0x3c;
          step = v;
        } while (u < 600000);
        qsort(*(void **)(app + 0xa13d8), (int64_t)*(int *)(app + 0xa13d0), 0x10,
              (_PtFuncCompare *)&LAB_14003d650);
      }
      i0 = 20000;
      i = off;
      do {
        if (*(char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x2798) + 0x10 + i) != '\0') {
          *(int *)(app + 0xa13e0) = *(int *)(app + 0xa13e0) + 1;
        }
        i += 0x14;
        i0--;
      } while (i0 != 0);
      if (0 < *(int *)(app + 0xa13e0)) {
        (*(uint64_t*)((char*)&xmm8 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm8 + 0)) = (int64_t)*(int *)(app + 0xa13e0);
        _Var26 = SUB168(ZEXT816(0x10) * xmm8, 0);
        if (SUB168(ZEXT816(0x10) * xmm8, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        *(void **)(app + 0xa13e8) = mem;
        i = off;
        k = off;
        step = off;
        do {
          v = step;
          if (*(char *)(*(int64_t *)
                         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                         + 0x2798) + 0x10 + k) != '\0') {
            v = step + 0x10;
            *(int *)(step + *(int64_t *)(app + 0xa13e8)) = (int)i;
            *(uint32_t *)(step + 0xc + *(int64_t *)(app + 0xa13e8)) =
                 *(uint32_t *)
                  (k + *(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                             ));
          }
          u = (int)i + 1;
          i = (uint64_t)u;
          k += 0x14;
          step = v;
        } while (u < 20000);
        qsort(*(void **)(app + 0xa13e8), (int64_t)*(int *)(app + 0xa13e0), 0x10,
              (_PtFuncCompare *)&LAB_14003d650);
      }
      i0 = 1000;
      i = off;
      do {
        if (*(char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x27a0) + 0x18 + i) != '\0') {
          *(int *)(app + 0xa13f0) = *(int *)(app + 0xa13f0) + 1;
        }
        i += 0x28;
        i0--;
      } while (i0 != 0);
      if (*(int *)(app + 0xa13f0) < 1) goto L7;
      (*(uint64_t*)((char*)&xmm9 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm9 + 0)) = (int64_t)*(int *)(app + 0xa13f0);
      _Var26 = SUB168(ZEXT816(0x10) * xmm9, 0);
      if (SUB168(ZEXT816(0x10) * xmm9, 8) != 0) {
        _Var26 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var26);
      *(void **)(app + 0xa13f8) = mem;
      i = off;
      k = off;
      do {
        step = k;
        if (*(char *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x27a0) + 0x18 + i) != '\0') {
          step = k + 0x10;
          *(int *)(k + *(int64_t *)(app + 0xa13f8)) = (int)off;
          *(uint32_t *)(k + 0xc + *(int64_t *)(app + 0xa13f8)) =
               *(uint32_t *)
                (i + *(int64_t *)
                           (*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0))
          ;
        }
        u = (int)off + 1;
        off = (uint64_t)u;
        i += 0x28;
        k = step;
      } while (u < 1000);
      count = *(int *)(app + 0xa13f0);
      mem = *(void **)(app + 0xa13f8);
    } else {
      cur = (char *)(*(int64_t *)(app + 1000) + 0x21);
      p = (char *)(*(int64_t *)(app + 0x3e0) + 0x14);
      cp0 = (char *)(*(int64_t *)(app + 0x3d8) + 0x24);
      str = (char *)(*(int64_t *)(app + 0x3d0) + 0x48);
      i = off;
      do {
        if (*str != '\0') {
          *(int *)(app + 0xa1380) = *(int *)(app + 0xa1380) + 1;
        }
        if (*cp0 != '\0') {
          *(int *)(app + 0xa1390) = *(int *)(app + 0xa1390) + 1;
        }
        if (*p != '\0') {
          *(int *)(app + 0xa13a0) = *(int *)(app + 0xa13a0) + 1;
        }
        if (*cur != '\0') {
          *(int *)(app + 0xa13b0) = *(int *)(app + 0xa13b0) + 1;
        }
        node = (int64_t *)(app + 0x3f0);
        i0 = 0xff;
        do {
          if (*(char *)(*node + 0x18 + i) != '\0') {
            *(int *)(app + 0xa13c0) = *(int *)(app + 0xa13c0) + 1;
          }
          node++;
          i0--;
        } while (i0 != 0);
        i += 0x3c;
        str += 0x54;
        cp0 += 0x28;
        p += 0x18;
        cur += 0x24;
      } while ((int64_t)i < 600000);
      if (0 < *(int *)(app + 0xa1380)) {
        (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*(int *)(app + 0xa1380);
        _Var26 = SUB168(ZEXT816(0x10) * xmm0, 0);
        if (SUB168(ZEXT816(0x10) * xmm0, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        *(void **)(app + 0xa1388) = mem;
        i = off;
        k = off;
        step = off;
        do {
          v = step;
          if (*(char *)(*(int64_t *)(app + 0x3d0) + 0x48 + i) != '\0') {
            v = step + 0x10;
            *(int *)(step + *(int64_t *)(app + 0xa1388)) = (int)k;
            *(uint32_t *)(*(int64_t *)(app + 0xa1388) - 4 + v) =
                 *(uint32_t *)(i + *(int64_t *)(app + 0x3d0));
          }
          u = (int)k + 1;
          k = (uint64_t)u;
          i += 0x54;
          step = v;
        } while ((int)u < 10000);
        qsort(*(void **)(app + 0xa1388), (int64_t)*(int *)(app + 0xa1380), 0x10,
              (_PtFuncCompare *)&LAB_14003d650);
      }
      if (0 < *(int *)(app + 0xa1390)) {
        (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)*(int *)(app + 0xa1390);
        _Var26 = SUB168(ZEXT816(0x10) * xmm1, 0);
        if (SUB168(ZEXT816(0x10) * xmm1, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        *(void **)(app + 0xa1398) = mem;
        i = off;
        k = off;
        step = off;
        do {
          v = step;
          if (*(char *)(i + 0x24 + *(int64_t *)(app + 0x3d8)) != '\0') {
            v = step + 0x10;
            *(int *)(step + *(int64_t *)(app + 0xa1398)) = (int)k;
            *(uint32_t *)(*(int64_t *)(app + 0xa1398) - 4 + v) =
                 *(uint32_t *)(i + *(int64_t *)(app + 0x3d8));
          }
          u = (int)k + 1;
          k = (uint64_t)u;
          i += 0x28;
          step = v;
        } while ((int)u < 10000);
        qsort(*(void **)(app + 0xa1398), (int64_t)*(int *)(app + 0xa1390), 0x10,
              (_PtFuncCompare *)&LAB_14003d650);
      }
      if (0 < *(int *)(app + 0xa13a0)) {
        (*(uint64_t*)((char*)&xmm2 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm2 + 0)) = (int64_t)*(int *)(app + 0xa13a0);
        _Var26 = SUB168(ZEXT816(0x10) * xmm2, 0);
        if (SUB168(ZEXT816(0x10) * xmm2, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        *(void **)(app + 0xa13a8) = mem;
        i = off;
        k = off;
        step = off;
        do {
          v = step;
          if (*(char *)(*(int64_t *)(app + 0x3e0) + 0x14 + i) != '\0') {
            v = step + 0x10;
            *(int *)(step + *(int64_t *)(app + 0xa13a8)) = (int)k;
            *(uint32_t *)(*(int64_t *)(app + 0xa13a8) - 4 + v) =
                 *(uint32_t *)(i + *(int64_t *)(app + 0x3e0));
          }
          u = (int)k + 1;
          k = (uint64_t)u;
          i += 0x18;
          step = v;
        } while ((int)u < 10000);
        qsort(*(void **)(app + 0xa13a8), (int64_t)*(int *)(app + 0xa13a0), 0x10,
              (_PtFuncCompare *)&LAB_14003d650);
      }
      if (0 < *(int *)(app + 0xa13b0)) {
        (*(uint64_t*)((char*)&xmm3 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm3 + 0)) = (int64_t)*(int *)(app + 0xa13b0);
        _Var26 = SUB168(ZEXT816(0x10) * xmm3, 0);
        if (SUB168(ZEXT816(0x10) * xmm3, 8) != 0) {
          _Var26 = 0xffffffffffffffff;
        }
        mem = operator_new(_Var26);
        *(void **)(app + 0xa13b8) = mem;
        i = off;
        k = off;
        step = off;
        do {
          v = step;
          if (*(char *)(*(int64_t *)(app + 1000) + 0x21 + i) != '\0') {
            v = step + 0x10;
            *(int *)(step + *(int64_t *)(app + 0xa13b8)) = (int)k;
            *(uint32_t *)(*(int64_t *)(app + 0xa13b8) - 4 + v) =
                 *(uint32_t *)(i + *(int64_t *)(app + 1000));
          }
          u = (int)k + 1;
          k = (uint64_t)u;
          i += 0x24;
          step = v;
        } while ((int)u < 10000);
        qsort(*(void **)(app + 0xa13b8), (int64_t)*(int *)(app + 0xa13b0), 0x10,
              (_PtFuncCompare *)&LAB_14003d650);
      }
      if (*(int *)(app + 0xa13c0) < 1) goto L7;
      (*(uint64_t*)((char*)&xmm4 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm4 + 0)) = (int64_t)*(int *)(app + 0xa13c0);
      _Var26 = SUB168(ZEXT816(0x10) * xmm4, 0);
      if (SUB168(ZEXT816(0x10) * xmm4, 8) != 0) {
        _Var26 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var26);
      *(void **)(app + 0xa13c8) = mem;
      i = off;
      k = off;
      step = off;
      do {
        node = (int64_t *)(app + 0x3f0);
        i0 = step << 4;
        v = off;
        do {
          if (*(char *)(*node + 0x18 + k) != '\0') {
            step++;
            i0 += 0x10;
            *(int *)(*(int64_t *)(app + 0xa13c8) + -0xc + i0) = (int)i;
            *(int *)(*(int64_t *)(app + 0xa13c8) - 8 + i0) = (int)v;
            *(uint32_t *)(*(int64_t *)(app + 0xa13c8) - 4 + i0) =
                 *(uint32_t *)(k + *node);
          }
          u = (int)v + 1;
          v = (uint64_t)u;
          node++;
        } while ((int)u < 0xff);
        u = (int)i + 1;
        i = (uint64_t)u;
        k += 0x3c;
      } while ((int)u < 10000);
      count = *(int *)(app + 0xa13c0);
      mem = *(void **)(app + 0xa13c8);
    }
    qsort(mem, (int64_t)count, 0x10, (_PtFuncCompare *)&LAB_14003d650);
  }
L7:
  mmd_motion_017(app);
  *(uint32_t *)(app + 0xa15c8) = 0;
  *(uint64_t *)(app + 0xa15cc) = 0;
  *(uint32_t *)(app + 0xa15d4) = 0;
  *(uint8_t *)(app + 0xa15d8) = 0;
  mmd_motion_018(app);
  return;
code_r0x000140039f82:
  j++;
  if (*(byte *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3140)
      <= j) goto L4;
  goto L1;
}
