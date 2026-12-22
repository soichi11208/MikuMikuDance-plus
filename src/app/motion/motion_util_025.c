#include "mmd_unit.h"

uint64_t mmd_motion_025(int64_t app)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  int64_t off;
  HWND pHVar2;
  uint64_t i;
  uint64_t addr;
  int64_t j;
  int64_t *ptr;
  uint32_t u;
  uint64_t v;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((RECT *)(mmd_stack_frame + 0x30)))

  *(uint8_t *)(app + 0xa144c) = 0;
  ptr = (int64_t *)(app + 0xbe8);
  j = 0xff;
  addr = 0;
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
      }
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
          pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
          EnableWindow(pHVar2, 1);
          pHVar2 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
          EnableWindow(pHVar2, 0);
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
      if (*(int *)(app + 0x13ec) == 1) {
        mmd_avi_draw_frame(app);
      }
      *(uint8_t *)(app + 0x9fcc1) = 1;
      return;
    }
  } while( true );
}
