#include "mmd_unit.h"

float mmd_bt_386(uint64_t self, int64_t arg, int64_t n)
{
  unsigned char mmd_stack_frame[0x348] __attribute__((aligned(16)));
  uint32_t u;
  uint64_t off;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_buf (*((uint64_t (*)[4])(mmd_stack_frame + 0x60)))
#define s_buf0 (*((uint64_t ** (*)[22])(mmd_stack_frame + 0x80)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x130)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x140)))
#define s_buf1 (*((uint8_t (*)[352])(mmd_stack_frame + 0x150)))
#define s_val5 (*((uint16_t *)(mmd_stack_frame + 0x2b0)))

  f0 = 1.0f;
  fz = *(float *)(arg + 0x84) - *(float *)(arg + 0x44);
  fy = *(float *)(arg + 0x80) - *(float *)(arg + 0x40);
  fx = *(float *)(arg + 0x88) - *(float *)(arg + 0x48);
  fs = *(float *)(n + 0x80) - *(float *)(n + 0x40);
  fw = *(float *)(n + 0x84) - *(float *)(n + 0x44);
  ft = *(float *)(n + 0x88) - *(float *)(n + 0x48);
  if (((*(float *)(arg + 0x114) * *(float *)(arg + 0x114) <=
        fz * fz + fy * fy + fx * fx) ||
      (*(float *)(n + 0x114) * *(float *)(n + 0x114) <=
       fw * fw + fs * fs + ft * ft)) && (DAT_140143d20 == '\0')) {
    u = *(uint32_t *)(n + 0x110);
    off = *(uint64_t *)(arg + 0xd0);
    mmd_bt_202(&s_ptr0);
    fx = 1e+18f;
    s_ptr0 = MMDVT_vftable_23c3b9;
    s_f0 = 1e+18f;
    s_val4 = 0;
    s_buf0[0] = MMDVT_vftable_db89da;
    s_val0 = 8;
    s_val3 = 0;
    s_val5 = s_val5 & 0xfff0;
    s_val1 = u;
    s_val2 = u;
    mmd_bt_478(s_buf, off, &s_ptr0, s_buf1);
    off = mmd_bt_479((int64_t)s_buf, (uint64_t *)(arg + 0x10), arg + 0x50,
                          (uint64_t *)(n + 0x10), n + 0x50, s_buf0);
    if ((char)off != '\0') {
      if (s_f0 < *(float *)(arg + 0x10c)) {
        *(float *)(arg + 0x10c) = s_f0;
      }
      if (s_f0 < *(float *)(n + 0x10c)) {
        *(float *)(n + 0x10c) = s_f0;
      }
      if (s_f0 < f0) {
        f0 = s_f0;
      }
    }
    mmd_bt_443(s_buf);
    s_buf0[0] = MMDVT_vftable_db89da;
    s_ptr0 = MMDVT_vftable_fe5b8a;
    mmd_bt_389(&s_ptr0);
    off = *(uint64_t *)(n + 0xd0);
    u = *(uint32_t *)(arg + 0x110);
    mmd_bt_202(&s_ptr0);
    s_f0 = fx;
    s_buf0[0] = MMDVT_vftable_db89da;
    s_val4 = 0;
    s_val5 = s_val5 & 0xfff0;
    s_ptr0 = MMDVT_vftable_23c3b9;
    s_val0 = 8;
    s_val3 = 0;
    s_val1 = u;
    s_val2 = u;
    mmd_bt_478(s_buf, &s_ptr0, off, s_buf1);
    off = mmd_bt_479((int64_t)s_buf, (uint64_t *)(arg + 0x10), arg + 0x50,
                          (uint64_t *)(n + 0x10), n + 0x50, s_buf0);
    if ((char)off != '\0') {
      if (s_f0 < *(float *)(arg + 0x10c)) {
        *(float *)(arg + 0x10c) = s_f0;
      }
      if (s_f0 < *(float *)(n + 0x10c)) {
        *(float *)(n + 0x10c) = s_f0;
      }
      if (s_f0 < f0) {
        f0 = s_f0;
      }
    }
    mmd_bt_443(s_buf);
    s_buf0[0] = MMDVT_vftable_db89da;
    s_ptr0 = MMDVT_vftable_fe5b8a;
    mmd_bt_389(&s_ptr0);
  }
  return f0;
}
