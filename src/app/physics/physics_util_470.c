#include "mmd_unit.h"

uint64_t mmd_bt_470(uint64_t *self)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
  int val;
  int64_t *ptr;
  int64_t off;
  int64_t addr;
  int64_t v;
  int64_t v0;
  uint64_t v1;
  uint64_t v2;
  uint32_t u;
  float *fv;
  float *fp_cur;
  float *vec;
  uint32_t i;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x40)))
#define s_fbuf0 (*((float (*)[40])(mmd_stack_frame + 0x50)))

  u = DAT_140132b80;
  fx = 1.0f;
  ptr = (int64_t *)self[0x39];
  val = (int)ptr[6];
  if (val == 1) {
    i = 0;
    s_val2 = 0;
    fp_cur = &s_f0;
    do {
      off = self[0x39];
      s_f0 = 0.0;
      s_f1 = 0.0;
      s_f2 = 0.0;
      *fp_cur = 1.0;
      fw = s_f2;
      fz = s_f1;
      fy = s_f0;
      *(uint32_t *)(off + 0x20 + (uint64_t)*(uint32_t *)(off + 0x30) * 4) = 0;
      *(int *)(self + 0x38) = *(int *)(self + 0x38) - 1;
      *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8) =
           self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34];
      fv = *(float **)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
      *(uint32_t *)(off + 0x30) = *(uint32_t *)(off + 0x30) + 1;
      s_f8 = fx / SQRT(s_f1 * s_f1 + s_f0 * s_f0 + s_f2 * s_f2)
      ;
      s_f7 = s_f1 * s_f8;
      s_f6 = s_f8 * s_f0;
      s_f8 = s_f2 * s_f8;
      *(uint64_t *)fv = CONCAT44(s_f7,s_f6);
      *(uint64_t *)(fv + 2) = CONCAT44(s_val2,s_f8);
      vec = mmd_bt_461(self, s_fbuf0, fv);
      v2 = *(uint64_t *)(vec + 2);
      *(uint64_t *)(fv + 4) = *(uint64_t *)vec;
      *(uint64_t *)(fv + 6) = v2;
      fv = (float *)mmd_bt_470(self);
      if ((char)fv != '\0') goto done;
      off = self[0x39];
      fy = mmd_float_from_bits(mmd_float_to_bits(fy) ^ u);
      fz = mmd_float_from_bits(mmd_float_to_bits(fz) ^ u);
      s_val1 = 0;
      fw = mmd_float_from_bits(mmd_float_to_bits(fw) ^ u);
      *(int *)(off + 0x30) = *(int *)(off + 0x30) - 1;
      self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34] =
           *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
      *(int *)(self + 0x38) = *(int *)(self + 0x38) + 1;
      off = self[0x39];
      *(uint32_t *)(off + 0x20 + (uint64_t)*(uint32_t *)(off + 0x30) * 4) = 0;
      *(int *)(self + 0x38) = *(int *)(self + 0x38) - 1;
      s_f3 = fx / SQRT(fy * fy + fz * fz + fw * fw);
      s_f4 = fz * s_f3;
      s_f5 = fw * s_f3;
      *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8) =
           self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34];
      fv = *(float **)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
      s_f3 = s_f3 * fy;
      *(uint32_t *)(off + 0x30) = *(uint32_t *)(off + 0x30) + 1;
      *(uint64_t *)fv = CONCAT44(s_f4,s_f3);
      *(uint64_t *)(fv + 2) = (uint64_t)mmd_float_to_bits(s_f5);
      vec = mmd_bt_461(self, s_fbuf, fv);
      v2 = *(uint64_t *)(vec + 2);
      *(uint64_t *)(fv + 4) = *(uint64_t *)vec;
      *(uint64_t *)(fv + 6) = v2;
      fv = (float *)mmd_bt_470(self);
      if ((char)fv != '\0') goto done;
      off = self[0x39];
      i++;
      *(int *)(off + 0x30) = *(int *)(off + 0x30) - 1;
      self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34] =
           *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
      *(int *)(self + 0x38) = *(int *)(self + 0x38) + 1;
      fv = fp_cur + 1;
      fp_cur = fv;
    } while (i < 3);
  } else {
    if (val == 2) {
      off = ptr[1];
      addr = *ptr;
      i = 0;
      fp_cur = &s_f0;
      fy = *(float *)(off + 0x10) - *(float *)(addr + 0x10);
      fz = *(float *)(off + 0x14) - *(float *)(addr + 0x14);
      fw = *(float *)(off + 0x18) - *(float *)(addr + 0x18);
      do {
        s_f0 = 0.0;
        s_f1 = 0.0;
        s_f2 = 0.0;
        *fp_cur = 1.0;
        f0 = fw * s_f0 - s_f2 * fy;
        f1 = s_f2 * fz - s_f1 * fw;
        ft = s_f1 * fy - fz * s_f0;
        fs = f1 * f1 + f0 * f0 + ft * ft;
        if (0.0 < fs) {
          off = self[0x39];
          s_val1 = 0;
          *(uint32_t *)(off + 0x20 + (uint64_t)*(uint32_t *)(off + 0x30) * 4) = 0;
          *(int *)(self + 0x38) = *(int *)(self + 0x38) - 1;
          s_f5 = fx / SQRT(fs);
          *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8) =
               self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34];
          s_f4 = f0 * s_f5;
          fv = *(float **)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
          s_f3 = s_f5 * f1;
          *(uint32_t *)(off + 0x30) = *(uint32_t *)(off + 0x30) + 1;
          s_f5 = ft * s_f5;
          *(uint64_t *)fv = CONCAT44(s_f4,s_f3);
          *(uint64_t *)(fv + 2) = (uint64_t)mmd_float_to_bits(s_f5);
          vec = mmd_bt_461(self, s_fbuf, fv);
          v2 = *(uint64_t *)(vec + 2);
          *(uint64_t *)(fv + 4) = *(uint64_t *)vec;
          *(uint64_t *)(fv + 6) = v2;
          fv = (float *)mmd_bt_470(self);
          if ((char)fv != '\0') goto done;
          off = self[0x39];
          f1 = mmd_float_from_bits(mmd_float_to_bits(f1) ^ u);
          f0 = mmd_float_from_bits(mmd_float_to_bits(f0) ^ u);
          s_val2 = 0;
          ft = mmd_float_from_bits(mmd_float_to_bits(ft) ^ u);
          *(int *)(off + 0x30) = *(int *)(off + 0x30) - 1;
          self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34] =
               *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
          *(int *)(self + 0x38) = *(int *)(self + 0x38) + 1;
          off = self[0x39];
          *(uint32_t *)(off + 0x20 + (uint64_t)*(uint32_t *)(off + 0x30) * 4) = 0;
          *(int *)(self + 0x38) = *(int *)(self + 0x38) - 1;
          s_f6 = fx / SQRT(f1 * f1 + f0 * f0 + ft * ft);
          s_f7 = f0 * s_f6;
          s_f8 = ft * s_f6;
          *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8) =
               self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34];
          fv = *(float **)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
          s_f6 = s_f6 * f1;
          *(uint32_t *)(off + 0x30) = *(uint32_t *)(off + 0x30) + 1;
          *(uint64_t *)fv = CONCAT44(s_f7,s_f6);
          *(uint64_t *)(fv + 2) = (uint64_t)mmd_float_to_bits(s_f8);
          vec = mmd_bt_461(self, s_fbuf0, fv);
          v2 = *(uint64_t *)(vec + 2);
          *(uint64_t *)(fv + 4) = *(uint64_t *)vec;
          *(uint64_t *)(fv + 6) = v2;
          fv = (float *)mmd_bt_470(self);
          if ((char)fv != '\0') goto done;
          off = self[0x39];
          *(int *)(off + 0x30) = *(int *)(off + 0x30) - 1;
          self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34] =
               *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
          *(int *)(self + 0x38) = *(int *)(self + 0x38) + 1;
        }
        fp_cur++;
        i++;
        if (2 < i) {
          return (uint64_t)fp_cur & 0xffffffffffffff00;
        }
      } while( true );
    }
    if (val == 3) {
      off = *ptr;
      addr = ptr[2];
      v = ptr[1];
      fv = (float *)(v + 0x10);
      fw = *(float *)(addr + 0x18) - *(float *)(off + 0x18);
      f1 = *(float *)(addr + 0x14) - *(float *)(off + 0x14);
      ft = *(float *)(v + 0x18) - *(float *)(off + 0x18);
      fy = *fv - *(float *)(off + 0x10);
      fz = *(float *)(v + 0x14) - *(float *)(off + 0x14);
      fs = *(float *)(addr + 0x10) - *(float *)(off + 0x10);
      f0 = ft * fs - fw * fy;
      fw = fz * fw - ft * f1;
      fz = f1 * fy - fz * fs;
      fy = f0 * f0 + fw * fw + fz * fz;
      if (0.0 < fy) {
        s_val0 = 0;
        *(uint32_t *)((int64_t)ptr + (uint64_t)*(uint32_t *)(ptr + 6) * 4 + 0x20) = 0;
        *(int *)(self + 0x38) = *(int *)(self + 0x38) - 1;
        s_f2 = fx / SQRT(fy);
        ptr[*(uint32_t *)(ptr + 6)] = self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34];
        s_f1 = f0 * s_f2;
        fp_cur = (float *)ptr[*(uint32_t *)(ptr + 6)];
        s_f0 = s_f2 * fw;
        *(uint32_t *)(ptr + 6) = *(uint32_t *)(ptr + 6) + 1;
        s_f2 = fz * s_f2;
        *(uint64_t *)fp_cur = CONCAT44(s_f1,s_f0);
        *(uint64_t *)(fp_cur + 2) = (uint64_t)mmd_float_to_bits(s_f2);
        fv = mmd_bt_461(self, &s_f6, fp_cur);
        v2 = *(uint64_t *)(fv + 2);
        *(uint64_t *)(fp_cur + 4) = *(uint64_t *)fv;
        *(uint64_t *)(fp_cur + 6) = v2;
        fv = (float *)mmd_bt_470(self);
        if ((char)fv == '\0') {
          off = self[0x39];
          s_val0 = 0;
          *(int *)(off + 0x30) = *(int *)(off + 0x30) - 1;
          self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34] =
               *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
          *(int *)(self + 0x38) = *(int *)(self + 0x38) + 1;
          off = self[0x39];
          f0 = (-f0);
          fz = (-fz);
          fw = (-fw);
          *(uint32_t *)(off + 0x20 + (uint64_t)*(uint32_t *)(off + 0x30) * 4) = 0;
          *(int *)(self + 0x38) = *(int *)(self + 0x38) - 1;
          *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8) =
               self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34];
          fp_cur = *(float **)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
          fx = fx / SQRT(f0 * f0 + fw * fw + fz * fz);
          *(uint32_t *)(off + 0x30) = *(uint32_t *)(off + 0x30) + 1;
          s_f1 = f0 * fx;
          s_f2 = fz * fx;
          s_f0 = fx * fw;
          *(uint64_t *)fp_cur = CONCAT44(s_f1,s_f0);
          *(uint64_t *)(fp_cur + 2) = (uint64_t)mmd_float_to_bits(s_f2);
          fv = mmd_bt_461(self, &s_f6, fp_cur);
          v2 = *(uint64_t *)(fv + 2);
          *(uint64_t *)(fp_cur + 4) = *(uint64_t *)fv;
          *(uint64_t *)(fp_cur + 6) = v2;
          fv = (float *)mmd_bt_470(self);
          if ((char)fv == '\0') {
            off = self[0x39];
            *(int *)(off + 0x30) = *(int *)(off + 0x30) - 1;
            v1 = *(uint64_t *)(off + (uint64_t)*(uint32_t *)(off + 0x30) * 8);
            self[(uint64_t)*(uint32_t *)(self + 0x38) + 0x34] = v1;
            *(int *)(self + 0x38) = *(int *)(self + 0x38) + 1;
            return v1 & 0xffffffffffffff00;
          }
        }
done:
        return CONCAT71((int7)((uint64_t)fv >> 8), 1);
      }
    } else {
      fv = (float *)MMDREG_00000020;
      if (val == 4) {
        off = ptr[3];
        addr = ptr[2];
        v = ptr[1];
        v0 = *ptr;
        fv = (float *)(v0 + 0x10);
        fy = *(float *)(v + 0x18) - *(float *)(off + 0x18);
        fx = *(float *)(v0 + 0x14) - *(float *)(off + 0x14);
        fw = *(float *)(v0 + 0x18) - *(float *)(off + 0x18);
        fs = *(float *)(v + 0x10) - *(float *)(off + 0x10);
        f2 = *(float *)(addr + 0x10) - *(float *)(off + 0x10);
        ft = *(float *)(addr + 0x14) - *(float *)(off + 0x14);
        f0 = *(float *)(v + 0x14) - *(float *)(off + 0x14);
        f1 = *(float *)(addr + 0x18) - *(float *)(off + 0x18);
        fz = *fv - *(float *)(off + 0x10);
        if (0.0f <
            mmd_fabs_f((((((fw * fs * ft + fx * fy * f2) -
                             fy * fz * ft) - fx * fs * f1) +
                           f0 * fz * f1) - fw * f0 * f2)))
        goto done;
      }
    }
  }
  return (uint64_t)fv & 0xffffffffffffff00;
}
