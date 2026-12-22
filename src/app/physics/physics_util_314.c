#include "mmd_unit.h"

uint64_t mmd_bt_314(int64_t *self, int64_t arg, int64_t n, int flags)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  uint64_t *ptr;
  float fx;
  float fy;
  uint32_t u;
  float *fv;
  int64_t i;
  int val;
  float fz;
  float fw;
  float fs;
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x10)))
#define s_fbuf0 (*((float (*)[4])(mmd_stack_frame + 0x20)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x4c)))

  u = DAT_140132b80;
  fy = (-1e+18f);
  val = (int)self[10] + 2;
  i = (int64_t)flags;
  fx = *(float *)((int64_t)self +
                    (int64_t)
                    (val + (val / 3 + (val >> 0x1f) +
                             (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU)
                                  >> 0x1f)) * -3) * 4 + 0x30);
  if (flags > 0) {
    fv = (float *)(arg + 8);
    s_val0 = 0;
    s_val1 = 0;
    do {
      s_fbuf[0] = 0.0;
      s_fbuf[1] = 0.0;
      s_fbuf[2] = 0.0;
      s_fbuf[(int)self[10]] =
           *(float *)((int64_t)self + (int64_t)(int)self[10] * 4 + 0x30);
      fz = (float)(**(code **)(*self + 0x50))(self);
      fs = fv[-2];
      s_f1 = (fv[-1] * *(float *)((int64_t)self + 0x24) * fx + s_fbuf[1]) -
                  fv[-1] * fz;
      s_f0 = (fs * *(float *)(self + 4) * fx + s_fbuf[0]) - fs * fz;
      s_f2 = (*fv * *(float *)(self + 5) * fx + s_fbuf[2]) - *fv * fz;
      fz = s_f1 * fv[-1] + fs * s_f0 + s_f2 * *fv;
      fs = fy;
      if (fy < fz) {
        ptr = (uint64_t *)((n - arg) - 8 + (int64_t)fv);
        *ptr = CONCAT44(s_f1,s_f0);
        ptr[1] = CONCAT44(s_val0, s_f2);
        fs = fz;
      }
      s_fbuf0[0] = 0.0;
      s_fbuf0[1] = 0.0;
      s_fbuf0[2] = 0.0;
      s_fbuf0[(int)self[10]] =
           (float)(*(uint32_t *)((int64_t)self + (int64_t)(int)self[10] * 4 + 0x30) ^ u);
      fw = (float)(**(code **)(*self + 0x50))(self);
      fz = fv[-2];
      s_f4 = (fv[-1] * *(float *)((int64_t)self + 0x24) * fx + s_fbuf0[1]) -
                  fv[-1] * fw;
      s_f3 = (fz * *(float *)(self + 4) * fx + s_fbuf0[0]) - fz * fw;
      s_f5 = (*fv * *(float *)(self + 5) * fx + s_fbuf0[2]) - *fv * fw;
      if (fs < s_f4 * fv[-1] + fz * s_f3 + s_f5 * *fv) {
        ptr = (uint64_t *)((n - arg) - 8 + (int64_t)fv);
        *ptr = CONCAT44(s_f4,s_f3);
        ptr[1] = CONCAT44(s_val1, s_f5);
      }
      fv += 4;
      i--;
    } while (i != 0);
  }
  return;
}
