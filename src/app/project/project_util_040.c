#include "mmd_unit.h"

uint64_t mmd_project_040(int arg, float val)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  float fx;
  bool flag;
  byte ok;
  int64_t app;
  int64_t *ptr;
  int64_t i;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x48)))

  app = g_mmd_app_ctx;
  if (arg == 0) {
    s_f3 = *(float *)(g_mmd_app_ctx + 0x9fcc4);
    *(float *)(g_mmd_app_ctx + 0x9fcd0) = val;
    ok = 1;
    flag = s_f3 == 0.0;
    if (*(float *)(app + 0x9fcc8) == 0.0) {
      val = *(float *)(app + 0x9fccc);
    } else {
      val = *(float *)(app + 0x9fccc);
      ok = 0;
    }
L1:
    s_f5 = val;
    if ((bool)(flag & val == 0.0 & ok)) {
      *(uint32_t *)(app + 0x9fcc8) = 0x3dcccccd;
    }
  } else if (arg == 1) {
    *(float *)(g_mmd_app_ctx + 0x9fcc4) = val;
    s_f5 = *(float *)(app + 0x9fccc);
    s_f3 = val;
    if (val == 0.0 && (s_f5 == 0.0 && *(float *)(app + 0x9fcc8) == 0.0)) {
      *(uint32_t *)(app + 0x9fcc8) = 0x3dcccccd;
    }
  } else {
    if (arg != 2) {
      if (arg != 3) {
        if (arg == 4) {
          *(int *)(g_mmd_app_ctx + 0x9fcd4) = (int)val;
        }
        goto L2;
      }
      s_f3 = *(float *)(g_mmd_app_ctx + 0x9fcc4);
      *(float *)(g_mmd_app_ctx + 0x9fccc) = val;
      ok = 1;
      flag = s_f3 == 0.0;
      if (*(float *)(app + 0x9fcc8) != 0.0) {
        ok = 0;
      }
      goto L1;
    }
    s_f3 = *(float *)(g_mmd_app_ctx + 0x9fcc4);
    *(float *)(g_mmd_app_ctx + 0x9fcc8) = val;
    s_f5 = *(float *)(app + 0x9fccc);
    if (s_f3 == 0.0 && (s_f5 == 0.0 && val == 0.0)) {
      *(uint32_t *)(app + 0x9fcc8) = 0x3dcccccd;
    }
  }
  s_f4 = *(float *)(app + 0x9fcc8);
  mmd_D3DXVec3Normalize(&s_f3, &s_f3);
  fx = *(float *)(app + 0x9fcd0);
  s_val0 = 0;
  s_f2 = fx * s_f5 * 10.0f;
  s_f0 = fx * s_f3 * 10.0f;
  s_f1 = fx * s_f4 * 10.0f;
  ptr = *(int64_t **)(*(int64_t *)(app + 0x9fcb8) + 0x80);
  (**(code **)(*ptr + 0x68))(ptr, &s_f0);
L2:
  if (*(char *)(app + 0xa137b) == '\0') {
    *(uint32_t *)(app + 0xa1378) = 0x1000000;
    ptr = (int64_t *)(app + 0x9e840);
    i = 0xff;
    do {
      if (*ptr != 0) {
        *(uint8_t *)(*ptr + 0x4bc) = 0;
      }
      ptr++;
      i--;
    } while (i != 0);
    mmd_motion_016(app);
  }
  return;
}
