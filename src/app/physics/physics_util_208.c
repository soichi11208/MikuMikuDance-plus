#include "mmd_unit.h"

uint64_t mmd_bt_208(int64_t *self, int64_t arg, int64_t n, int flags)
{
  unsigned char mmd_stack_frame[0x28] __attribute__((aligned(16)));
  float *fv;
  int val;
  uint32_t *ptr;
  int64_t i;
  float *fp_cur;
  int j;
  int64_t k;
  float fx;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))

  k = (int64_t)flags;
  if (flags > 0) {
    ptr = (uint32_t *)(n + 0xc);
    i = k;
    do {
      *ptr = 0xdd5e0b6b;
      ptr += 4;
      i--;
    } while (i != 0);
    if (flags > 0) {
      i = n - arg;
      fp_cur = (float *)(arg + 8);
      do {
        j = 0;
        val = (**(code **)(*self + 0x88))(self);
        if (val > 0) {
          do {
            (**(code **)(*self + 0xa0))(self, j, &s_f0);
            fx = s_f0 * fp_cur[-2] + s_f1 * fp_cur[-1] + s_f2 * *fp_cur;
            fv = (float *)((int64_t)fp_cur + i + 4);
            if (*fv <= fx && fx != *fv) {
              fv = (float *)((int64_t)fp_cur + i - 8);
              *fv = s_f0;
              fv[1] = s_f1;
              fv[2] = s_f2;
              fv[3] = s_f3;
              *(float *)((int64_t)fp_cur + i + 4) = fx;
            }
            j++;
            val = (**(code **)(*self + 0x88))(self);
          } while (j < val);
        }
        fp_cur += 4;
        k--;
      } while (k != 0);
    }
  }
  return;
}
