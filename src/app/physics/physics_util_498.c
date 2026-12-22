#include "mmd_unit.h"

uint64_t mmd_bt_498(uint64_t self, float *vec, float *mat, float *out, float *in_vec, float *fv0, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  int val;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  float *fv;
  int count;
  int ret;
  float *fp_cur;
  float *fp0;
  int n;
  float fx;
  float fy;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val1 (*((uint16_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x2c)))

  v0 = *(uint64_t *)(vec + 2);
  *ptr = *(uint64_t *)vec;
  ptr[1] = v0;
  s_val1 = s_val1 & 0xfff0;
  *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff0;
  *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) | 0xf;
  v0 = self;
  fv = vec;
  fp_cur = mat;
  fp0 = out;
  off = mmd_bt_496(self, vec, mat, out, in_vec, fv0);
  n = (int)off;
  off = mmd_bt_496(v0, fv, fp_cur, in_vec, fv0, fp0);
  fp0 = fv0;
  addr = mmd_bt_496(v0, fv, fp_cur, fv0, out, in_vec);
  v = mmd_bt_496(v0, fv, out, fp0, in_vec, fp_cur);
  fy = 3.4028235e+38f;
  val = (int)v;
  if ((((n < 0) || (ret = (int)off, ret < 0)) || (count = (int)addr, count < 0)) ||
     (val < 0)) {
    *(uint8_t *)((int64_t)ptr + 0x24) = 1;
  } else if (((n != 0) || (ret != 0)) || ((count != 0 || (val != 0)))) {
    if (n != 0) {
      mmd_bt_495(v0, fv, mat, out, in_vec, &s_f0);
      fx = (s_f1 - vec[1]) * (s_f1 - vec[1]) +
               (s_f0 - *vec) * (s_f0 - *vec) +
               (s_f2 - vec[2]) * (s_f2 - vec[2]);
      if (fx < fy) {
        *ptr = CONCAT44(s_f1,s_f0);
        ptr[1] = CONCAT44(s_val0, s_f2);
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff0;
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff8;
        *(uint32_t *)((int64_t)ptr + 0x14) = s_val2;
        *(uint32_t *)(ptr + 3) = s_val3;
        *(uint32_t *)(ptr + 4) = 0;
        *(uint32_t *)((int64_t)ptr + 0x1c) = s_val4;
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) | s_val1 & 7;
        fy = fx;
      }
    }
    if (ret != 0) {
      mmd_bt_495(self, vec, mat, in_vec, fv0, &s_f0);
      fx = (s_f1 - vec[1]) * (s_f1 - vec[1]) +
               (s_f0 - *vec) * (s_f0 - *vec) +
               (s_f2 - vec[2]) * (s_f2 - vec[2]);
      if (fx < fy) {
        *ptr = CONCAT44(s_f1,s_f0);
        ptr[1] = CONCAT44(s_val0, s_f2);
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff0;
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff2;
        *(uint32_t *)((int64_t)ptr + 0x14) = s_val2;
        *(uint32_t *)((int64_t)ptr + 0x1c) = s_val3;
        *(uint32_t *)(ptr + 3) = 0;
        *(uint32_t *)(ptr + 4) = s_val4;
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) | (s_val1 & 6) * 2 | s_val1 & 1;
        fy = fx;
      }
    }
    if (count != 0) {
      mmd_bt_495(self, vec, mat, fv0, out, &s_f0);
      fx = (s_f1 - vec[1]) * (s_f1 - vec[1]) +
               (s_f0 - *vec) * (s_f0 - *vec) +
               (s_f2 - vec[2]) * (s_f2 - vec[2]);
      if (fx < fy) {
        *ptr = CONCAT44(s_f1,s_f0);
        ptr[1] = CONCAT44(s_val0, s_f2);
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff0;
        *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff4;
        *(uint32_t *)((int64_t)ptr + 0x14) = s_val2;
        *(uint32_t *)((int64_t)ptr + 0x1c) = 0;
        *(uint32_t *)(ptr + 3) = s_val4;
        *(uint32_t *)(ptr + 4) = s_val3;
        *(uint16_t *)(ptr + 2) =
             *(uint16_t *)(ptr + 2) | s_val1 >> 1 & 2 | (s_val1 & 2) << 2 | s_val1 & 1;
        fy = fx;
      }
    }
    if ((val != 0) &&
       (mmd_bt_495(self, vec, out, fv0, in_vec, &s_f0),
       (s_f1 - vec[1]) * (s_f1 - vec[1]) +
       (s_f0 - *vec) * (s_f0 - *vec) +
       (s_f2 - vec[2]) * (s_f2 - vec[2]) < fy)) {
      *ptr = CONCAT44(s_f1,s_f0);
      ptr[1] = CONCAT44(s_val0, s_f2);
      *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff0;
      *(uint16_t *)(ptr + 2) = *(uint16_t *)(ptr + 2) & 0xfff1;
      *(uint32_t *)((int64_t)ptr + 0x1c) = s_val4;
      *(uint32_t *)(ptr + 3) = s_val2;
      *(uint32_t *)(ptr + 4) = s_val3;
      *(uint32_t *)((int64_t)ptr + 0x14) = 0;
      *(uint16_t *)(ptr + 2) =
           *(uint16_t *)(ptr + 2) | ((s_val1 & 2) * 2 | s_val1 & 1) * 2 | s_val1 & 4;
    }
    return CONCAT71((uint7)(byte)((uint16_t)*(uint16_t *)(ptr + 2) >> 8), 1);
  }
  return v & 0xffffffffffffff00;
}
