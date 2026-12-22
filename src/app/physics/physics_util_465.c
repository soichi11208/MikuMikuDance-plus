#include "mmd_unit.h"

#define UNK_140129900 (*(char *)0x10129900ULL)

float mmd_bt_465(void *a0, void *a1, void *a2, void *a3, void *a4)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  uint32_t u;
  float *fv;
  int val;
  int64_t off;
  uint32_t flags;
  uint32_t len;
  uint32_t *ptr;
  float *fp_cur;
  uint64_t addr;
  void **mem;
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
#define s_buf (*((uint32_t (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x28)))
#define s_fbuf (*((float (*)[6])(mmd_stack_frame + 0x30)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_buf0 (*((void * (*)[24])(mmd_stack_frame + 0x60)))

  s_buf0[0] = a0;
  s_buf0[1] = a1;
  s_buf0[2] = a2;
  s_fbuf[2] = *(float *)((int64_t)a0 + 8) - *(float *)((int64_t)a1 + 8);
  s_fbuf[3] = 0.0;
  s_fbuf[1] = *(float *)((int64_t)a0 + 4) - *(float *)((int64_t)a1 + 4);
  f1 = *(float *)((int64_t)a1 + 8) - *(float *)((int64_t)a2 + 8);
  f5 = *(float *)((int64_t)a2 + 8) - *(float *)((int64_t)a0 + 8);
  f3 = *(float *)((int64_t)a1 + 4) - *(float *)((int64_t)a2 + 4);
  ft = f1 * s_fbuf[1] - s_fbuf[2] * f3;
  s_fbuf[0] = *(float *)a0 - *(float *)a1;
  f4 = *(float *)a1 - *(float *)a2;
  fs = s_fbuf[2] * f4 - f1 * s_fbuf[0];
  s_f1 = *(float *)a2 - *(float *)a0;
  f0 = f3 * s_fbuf[0] - f4 * s_fbuf[1];
  s_fbuf[4] = f4;
  s_fbuf[5] = f3;
  s_f0 = f1;
  fz = fs * fs + ft * ft + f0 * f0;
  s_val4 = 0;
  s_f2 = *(float *)((int64_t)a2 + 4) - *(float *)((int64_t)a0 + 4);
  s_f3 = f5;
  s_val5 = 0;
  if (fz <= 0.0) {
    fw = -1.0;
  } else {
    s_val0 = 0;
    s_val1 = 0;
    s_buf[0] = 0;
    fw = -1.0;
    off = (int64_t)&UNK_140129900 - (int64_t)a3;
    len = 1;
    mem = s_buf0;
    fp_cur = s_fbuf + 1;
    s_val3 = 3;
    ptr = a3;
    s_val2 = off;
    do {
      fv = *mem;
      if (0.0 < (ft * fp_cur[1] - f0 * fp_cur[-1]) * fv[1] +
                (f0 * *fp_cur - fs * fp_cur[1]) * *fv +
                (fs * fp_cur[-1] - ft * *fp_cur) * fv[2]) {
        u = *(uint32_t *)((int64_t)ptr + off);
        addr = (uint64_t)u;
        fx = mmd_bt_464(fv, s_buf0[addr], &s_val0, s_buf);
        off = s_val2;
        if ((fw < 0.0) || (fx < fw)) {
          flags = 0;
          if ((s_buf[0] & 1) != 0) {
            flags = len;
          }
          if ((s_buf[0] & 2) == 0) {
            val = 0;
          } else {
            val = 1 << ((byte)u & 0x1f);
          }
          *(uint32_t *)a4 = val + flags;
          *ptr = s_val0;
          *(uint32_t *)((int64_t)a3 + addr * 4) = s_val1;
          *(uint32_t *)((int64_t)a3 + (uint64_t)*(uint32_t *)(&UNK_140129900 + addr * 4) * 4) = 0;
          fw = fx;
        }
      }
      len = len << 1 | (uint32_t)((int)len < 0);
      fp_cur += 4;
      mem++;
      ptr++;
      s_val3--;
    } while (s_val3 != 0);
    if (fw < 0.0) {
      fw = *(float *)((int64_t)a0 + 8);
      fx = *(float *)a0;
      fy = *(float *)((int64_t)a0 + 4);
      *(uint32_t *)a4 = 7;
      fw = (ft * fx + fs * fy + f0 * fw) / fz;
      fs = fs * fw;
      f0 = f0 * fw;
      ft = ft * fw;
      fy = *(float *)((int64_t)a1 + 4) - fs;
      fw = fs * fs + ft * ft + f0 * f0;
      fx = *(float *)((int64_t)a1 + 8) - f0;
      f2 = f1 * (*(float *)a1 - ft) - fx * f4;
      f1 = fx * f3 - fy * f1;
      f3 = fy * f4 - f3 * (*(float *)a1 - ft);
      f1 = SQRT(f2 * f2 + f1 * f1 + f3 * f3) * (1.0 / SQRT(fz));
      *(float *)a3 = f1;
      fs = *(float *)((int64_t)a2 + 4) - fs;
      f0 = *(float *)((int64_t)a2 + 8) - f0;
      f3 = f5 * (*(float *)a2 - ft) - f0 * s_f1;
      f0 = f0 * s_f2 - fs * f5;
      fs = fs * s_f1 - s_f2 * (*(float *)a2 - ft);
      f0 = SQRT(f3 * f3 + f0 * f0 + fs * fs) * (1.0 / SQRT(fz));
      *(float *)((int64_t)a3 + 4) = f0;
      *(float *)((int64_t)a3 + 8) = 1.0 - (f0 + f1);
    }
  }
  return fw;
}
