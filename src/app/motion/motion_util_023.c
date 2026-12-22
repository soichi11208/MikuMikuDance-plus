#include "mmd_unit.h"

uint64_t mmd_motion_023(int64_t app)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  void *mem;
  double dx;
  float fx;
  int val;
  int64_t off;
  HWND pHVar6;
  uint64_t i;
  int64_t *ptr;
  uint64_t addr;
  int64_t j;
  uint32_t u;
  uint64_t v;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((RECT *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x40)))

  *(uint8_t *)(app + 0xa144c) = 0;
  addr = 0;
  ptr = (int64_t *)(app + 0xbe8);
  j = 0xff;
  do {
    off = *ptr;
    if ((off != 0) && (i = addr, v = addr, 0 < *(int *)(off + 0x3110))) {
      do {
        if (*(char *)(i + *(int64_t *)(off + 0x3128)) != '\0') {
          mmd_motion_043(off, *(uint32_t *)(app + 0x1450));
          off = *ptr;
          i = addr;
          v = addr;
          if (0 < *(int *)(off + 0x3110)) {
            do {
              u = (int)v + 1;
              v = (uint64_t)u;
              *(uint8_t *)(i + *(int64_t *)(off + 0x3128)) = 0;
              off = *ptr;
              i++;
            } while ((int)u < *(int *)(off + 0x3110));
          }
          break;
        }
        u = (int)v + 1;
        i++;
        v = (uint64_t)u;
      } while ((int)u < *(int *)(off + 0x3110));
    }
    ptr++;
    j--;
    if (j == 0) {
      if (*(int *)(app + 0x1450) != 0) {
        *(int *)(app + 0x1450) = *(int *)(app + 0x1450) - 1;
      }
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
      val = GetWindowTextLengthA(pHVar6);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
      SendMessageA(pHVar6, 0xb1, 0, (int64_t)val);
      sprintf_s(s_buf0, 0x100, "%d");
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
      SendMessageA(pHVar6, 0xc2, 0, (LPARAM)s_buf0);
      ptr = (int64_t *)(app + 0xbe8);
      i = addr;
      do {
        if ((*ptr != 0) &&
           (mmd_keyframe_eval_int(*ptr, *(uint32_t *)(app + 0x1450), *(int *)(app + 0xa1d4c)),
           (uint32_t)i == (uint32_t)*(byte *)(app + 0x13e0))) {
          mmd_motion_044((uint64_t *)*ptr);
        }
        u = (uint32_t)i + 1;
        i = (uint64_t)u;
        ptr++;
      } while ((int)u < 0xff);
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
          ptr = (int64_t *)(app + 0x9e840);
          do {
            if (*ptr != 0) {
              mmd_accessory_keyframe_eval(app, (int)addr);
            }
            u = (int)addr + 1;
            addr = (uint64_t)u;
            ptr++;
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
        ptr = (int64_t *)(app + 0x9e840);
        do {
          if (*ptr != 0) {
            mmd_accessory_keyframe_eval(app, (int)addr);
          }
          u = (int)addr + 1;
          addr = (uint64_t)u;
          ptr++;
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
           (*(uint8_t *)(app + 0xa122a) = 1, fx = 100.0f,
           *(char *)(app + 0xa137d) == '\0')) {
          j = *(int64_t *)(app + 0xd0);
          ptr = *(int64_t **)(j + 0x28);
          if (ptr != NULL) {
            fy = (float)*(int *)(app + 0xa54d0) / 100.0f;
            if (fy < 1.0f) {
              if (0.0 < fy) {
                fy = log10f(fy);
                *(int *)(j + 0x288) = (int)(fy * 33.2f * fx);
              } else {
                *(uint32_t *)(j + 0x288) = 0xffffd8f0;
              }
            } else {
              *(uint32_t *)(j + 0x288) = 0;
            }
            (**(code **)(*ptr + 0x78))(ptr, *(uint32_t *)(j + 0x288));
          }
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
      if (*(int *)(app + 0xa1d4c) == 3) {
        *(uint8_t *)(app + 0x9fcc1) = 1;
      }
      return;
    }
  } while( true );
}
