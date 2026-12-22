#include "mmd_unit.h"

uint64_t mmd_bt_321(int64_t self, int64_t arg, int64_t n, uint64_t flags, int64_t *ptr)
{
  unsigned char mmd_stack_frame[0xe8] __attribute__((aligned(16)));
  int64_t *node;
  uint32_t u;
  int val;
  int64_t off;
  float *fv;
  float *fp_cur;
  int i;
  bool flag;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
  float f6;
  float f7;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))

  f5 = 1.0f;
  if (*(int64_t *)(self + 0x18) != 0) {
    flag = *(char *)(self + 0x20) != '\0';
    s_f0 = 0.0;
    s_f1 = 0.0;
    s_f2 = 0.0;
    off = arg;
    if (flag) {
      off = n;
    }
    s_f3 = 1.0f;
    node = *(int64_t **)(off + 0xd0);
    off = n;
    if (flag) {
      off = arg;
    }
    off = *(int64_t *)(off + 0xd0);
    mmd_bt_320(self, &s_f0, arg, n, flags, ptr);
    u = DAT_140132b80;
    if (*(int *)(ptr[1] + 0x2e0) < *(int *)(self + 0x28)) {
      f7 = *(float *)(off + 0x48);
      if (mmd_fabs_f(f7) <= 0.70710677f) {
        f7 = *(float *)(off + 0x40);
        f5 = f5 / SQRT(f7 * f7 + *(float *)(off + 0x44) * *(float *)(off + 0x44)
                              );
        f7 = f7 * f5;
        f6 = 0.0;
        f0 = (-((f5 * *(float *)(off + 0x44))));
      } else {
        f0 = 0.0;
        f5 = f5 / SQRT(*(float *)(off + 0x44) * *(float *)(off + 0x44) + f7 * f7
                              );
        f6 = f5 * *(float *)(off + 0x44);
        f7 = (-((f7 * f5)));
      }
      fx = (**(float (**)(int64_t *))(*node + 0x18))(node);
      f5 = 0.5f;
      fs = mmd_float_from_bits((uint32_t)DAT_140143280) / fx;
      if (0.3926991f < mmd_float_from_bits((uint32_t)DAT_140143280) / fx) {
        fs = 0.3926991f;
      }
      fs = fs * 0.5f;
      fx = sinf(fs);
      fx = fx / SQRT(f7 * f7 + f0 * f0 + f6 * f6);
      f7 = f7 * fx;
      f6 = f6 * fx;
      fx = fx * f0;
      f0 = cosf(fs);
      val = *(int *)(self + 0x24);
      i = 0;
      if (val > 0) {
        do {
          fs = *(float *)(off + 0x44);
          f4 = *(float *)(off + 0x40);
          fz = *(float *)(off + 0x48);
          f5 = (6.2831855f / (float)val) * (float)i * f5;
          fy = sinf(f5);
          fy = fy / SQRT(f4 * f4 + fs * fs + fz * fz);
          f4 = f4 * fy;
          f3 = fy * *(float *)(off + 0x44);
          fy = fy * *(float *)(off + 0x48);
          f5 = cosf(f5);
          fs = mmd_float_from_bits(mmd_float_to_bits(f4) ^ u);
          fz = mmd_float_from_bits(mmd_float_to_bits(f3) ^ u);
          fw = mmd_float_from_bits(mmd_float_to_bits(fy) ^ u);
          f2 = (f0 * fs + f5 * fx + fz * f6) - fw * f7;
          f1 = (fz * f0 + f5 * f7 + fw * fx) - f6 * fs;
          ft = (fw * f0 + f5 * f6 + f7 * fs) - fz * fx;
          fs = ((f5 * f0 - fs * fx) - fz * f7) - fw * f6;
          s_f0 = (f5 * f2 + fs * f4 + f1 * fy) - ft * f3;
          s_f1 = (f1 * f5 + fs * f3 + ft * f4) - fy * f2;
          s_f3 = ((fs * f5 - f2 * f4) - f1 * f3) - ft * fy;
          s_f2 = (ft * f5 + fs * fy + f3 * f2) - f1 * f4;
          mmd_bt_320(self, &s_f0, arg, n, flags, ptr);
          val = *(int *)(self + 0x24);
          i++;
          f5 = 0.5f;
        } while (i < val);
      }
    }
    if (((*(char *)(self + 0x10) != '\0') &&
        (*(int *)(*(int64_t *)(self + 0x18) + 0x2e0) != 0)) &&
       (off = ptr[1], *(int *)(off + 0x2e0) != 0)) {
      if (*(int64_t *)(off + 0x2d0) == ptr[0x12]) {
        fp_cur = (float *)(ptr + 10);
        fv = (float *)(ptr + 2);
      } else {
        fp_cur = (float *)(ptr + 2);
        fv = (float *)(ptr + 10);
      }
      mmd_bt_432(off, fv, fp_cur);
    }
  }
  return;
}
