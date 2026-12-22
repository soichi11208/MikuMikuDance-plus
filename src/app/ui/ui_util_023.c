#include "mmd_unit.h"

uint64_t mmd_ui_023(void)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  uint64_t *ptr;
  void *mem;
  double dx;
  int64_t app;
  int64_t off;
  HWND pHVar6;
  int64_t i;
  int64_t *node;
  uint32_t j;
  int64_t k;
  int idx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((RECT *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((tagRECT *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x50)))

  app = g_mmd_app_ctx;
  if (*(char *)(g_mmd_app_ctx + 0xa11e4) == '\0') {
    ptr = (uint64_t *)(g_mmd_app_ctx + 0xa16c8);
    *(uint8_t *)(g_mmd_app_ctx + 0xa144c) = 0;
    GetClientRect((HWND)*ptr, &s_val1);
    if ((100 < *(int *)(app + 8) &&
         ((*(int *)(app + 8) < *(int *)(app + 0xa16e8) + -0x12 && *(int *)(app + 0xc) < 0xa0)
         && 0x90 < *(int *)(app + 0xc))) && (*(char *)(app + 0x368) == '\0')) {
      k = 0xff;
      node = (int64_t *)(app + 0xbe8);
      do {
        off = *node;
        if (off != 0) {
          i = 0;
          idx = 0;
          if (0 < *(int *)(off + 0x3110)) {
            do {
              if (*(char *)(i + *(int64_t *)(off + 0x3128)) != '\0') {
                mmd_motion_043(off, *(uint32_t *)(app + 0x1450));
                off = *node;
                idx = 0;
                i = 0;
                if (0 < *(int *)(off + 0x3110)) {
                  do {
                    idx++;
                    *(uint8_t *)(i + *(int64_t *)(off + 0x3128)) = 0;
                    off = *node;
                    i++;
                  } while (idx < *(int *)(off + 0x3110));
                }
                break;
              }
              idx++;
              i++;
            } while (idx < *(int *)(off + 0x3110));
          }
        }
        node++;
        k--;
      } while (k != 0);
      *(int *)(app + 0x1450) = (*(int *)(app + 8) - 100) / 0xd + *(int *)(app + 0x144c);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
      idx = GetWindowTextLengthA(pHVar6);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
      SendMessageA(pHVar6, EM_SETSEL, 0, (int64_t)idx);
      sprintf_s(s_buf0, 0x100, "%d");
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
      SendMessageA(pHVar6, EM_REPLACESEL, 0, (LPARAM)s_buf0);
      node = (int64_t *)(app + 0xbe8);
      j = 0;
      do {
        if ((*node != 0) &&
           (mmd_keyframe_eval_int(*node, *(uint32_t *)(app + 0x1450), *(int *)(app + 0xa1d4c)),
           j == *(byte *)(app + 0x13e0))) {
          mmd_motion_044((uint64_t *)*node);
        }
        j++;
        node++;
      } while ((int)j < 0xff);
      if (*(char *)(app + 0x328) == '\0') {
        if (*(char *)(app + 0x9fca0) == '\0') {
          pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
          EnableWindow(pHVar6, 1);
          pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
          EnableWindow(pHVar6, 0);
        } else {
          *(uint64_t *)(app + 0x340) = 0;
          mmd_camera_bezier_helper(app);
          mmd_light_keyframe_eval(app);
          mmd_shadow_keyframe_eval(app);
          mmd_gravity_keyframe_eval(app);
          idx = 0;
          node = (int64_t *)(app + 0x9e840);
          do {
            if (*node != 0) {
              mmd_accessory_keyframe_eval(app, idx);
            }
            idx++;
            node++;
          } while (idx < 0xff);
          mmd_motion_013(app);
          if (-1 < *(int *)(app + 0xa1404)) {
            mmd_morph_apply(*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(app + 0xa1404) * 8));
            mmd_bone_pose_update(*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(app + 0xa1404) * 8),
                          '\0', app + 0xbe8, *(int *)(app + 0xa1d4c));
          }
          mmd_project_002(app);
        }
      } else {
        mmd_camera_bezier_helper(app);
        mmd_light_keyframe_eval(app);
        mmd_shadow_keyframe_eval(app);
        mmd_gravity_keyframe_eval(app);
        idx = 0;
        node = (int64_t *)(app + 0x9e840);
        do {
          if (*node != 0) {
            mmd_accessory_keyframe_eval(app, idx);
          }
          idx++;
          node++;
        } while (idx < 0xff);
        mmd_motion_013(app);
      }
      j = (*(int *)(app + 0xa16e8) + -0x54) / 0x1a;
      if (j < *(uint32_t *)(app + 0x1450)) {
        *(uint32_t *)(app + 0x144c) = *(uint32_t *)(app + 0x1450) - j;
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
          mem = *(void **)(app + 0xd0);
          KillTimer(*(HWND *)((int64_t)mem + 0x18), 100);
          mmd_wav_close((int64_t)mem);
          mmd_wav_load_header((int64_t)mem);
          (**(code **)(**(int64_t **)((int64_t)mem + 0x28) + 0x78))
                    (*(int64_t **)((int64_t)mem + 0x28),
                     *(uint32_t *)((int64_t)mem + 0x288));
          mmd_wav_seek(mem, dx);
          SetTimer(*(HWND *)((int64_t)mem + 0x18), 100, 0x21, (TIMERPROC)0x0);
        }
      }
      if (*(int *)(app + 0x13ec) == 1) {
        mmd_avi_draw_frame(app);
      }
      *(uint8_t *)(app + 0x9fcc1) = 1;
    }
  }
  return;
}
