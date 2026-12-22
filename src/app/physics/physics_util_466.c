#include "mmd_unit.h"

#define UNK_140129900 (*(char *)0x10129900ULL)

float mmd_bt_466(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  uint32_t u;
  uint64_t off;
  int val;
  uint32_t flags;
  float *fv;
  uint32_t len;
  uint64_t addr;
  uint32_t *ptr;
  void **mem;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  uint32_t buf [2];
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x28)))
#define s_fbuf (*((float (*)[6])(mmd_stack_frame + 0x30)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val6 (*((int64_t *)(mmd_stack_frame + 0x60)))
#define s_buf (*((void * (*)[26])(mmd_stack_frame + 0x68)))

  s_f3 = *(float *)((int64_t)a3 + 8);
  s_f1 = *(float *)a3;
  s_f2 = *(float *)((int64_t)a3 + 4);
  s_buf[0] = a0;
  s_buf[1] = a1;
  s_buf[2] = a2;
  s_buf[3] = a3;
  ft = *(float *)((int64_t)a1 + 4);
  fs = *(float *)((int64_t)a1 + 8);
  s_fbuf[2] = *(float *)((int64_t)a0 + 8) - s_f3;
  s_f0 = fs - s_f3;
  s_fbuf[0] = *(float *)a0 - s_f1;
  s_fbuf[1] = *(float *)((int64_t)a0 + 4) - s_f2;
  s_fbuf[4] = *(float *)a1 - s_f1;
  s_fbuf[5] = ft - s_f2;
  s_fbuf[3] = 0.0;
  s_val4 = 0;
  s_f1 = *(float *)a2 - s_f1;
  s_f2 = *(float *)((int64_t)a2 + 4) - s_f2;
  s_f3 = *(float *)((int64_t)a2 + 8) - s_f3;
  s_val5 = 0;
  fw = ((((s_fbuf[2] * s_fbuf[4] * s_f2 +
              s_f0 * s_fbuf[1] * s_f1) - s_f0 * s_fbuf[0] * s_f2)
            - s_fbuf[1] * s_fbuf[4] * s_f3) +
           s_fbuf[5] * s_fbuf[0] * s_f3) -
           s_fbuf[2] * s_fbuf[5] * s_f1;
  fz = *(float *)((int64_t)a0 + 4) - ft;
  fx = *(float *)((int64_t)a0 + 8) - fs;
  ft = ft - *(float *)((int64_t)a2 + 4);
  fs = fs - *(float *)((int64_t)a2 + 8);
  fy = *(float *)a0 - *(float *)a1;
  f0 = *(float *)a1 - *(float *)a2;
  if ((0.0 < (*(float *)((int64_t)a0 + 4) * (fs * fy - fx * f0) +
              *(float *)a0 * (ft * fx - fs * fz) +
             *(float *)((int64_t)a0 + 8) * (fz * f0 - ft * fy)) * fw) ||
     (ABS(fw) <= 0.0)) {
    ft = -1.0;
  } else {
    ft = -1.0;
    s_val0 = 0;
    s_val1 = 0;
    s_val2 = 0;
    buf[0] = 0;
    flags = 1;
    mem = s_buf;
    fv = s_fbuf + 1;
    s_val6 = (int64_t)&UNK_140129900 - (int64_t)a4;
    s_val3 = 3;
    ptr = a4;
    do {
      u = *(uint32_t *)(s_val6 + (int64_t)ptr);
      off = (uint64_t)u;
      addr = (uint64_t)u;
      if ((0.0 < ((*fv * s_fbuf[off * 4 + 2] - fv[1] * s_fbuf[off * 4 + 1]) *
                  *(float *)a3 +
                  (fv[1] * s_fbuf[off * 4] - fv[-1] * s_fbuf[off * 4 + 2]) *
                  *(float *)((int64_t)a3 + 4) +
                 (fv[-1] * s_fbuf[off * 4 + 1] - *fv * s_fbuf[off * 4]) *
                 *(float *)((int64_t)a3 + 8)) * fw) &&
         ((fs = mmd_bt_465(*mem, s_buf[addr], a3, &s_val0, buf),
          ft < 0.0 || (fs < ft)))) {
        len = 0;
        if ((buf[0] & 1) != 0) {
          len = flags;
        }
        if ((buf[0] & 2) == 0) {
          val = 0;
        } else {
          val = 1 << ((byte)u & 0x1f);
        }
        *(uint32_t *)a5 = val + (buf[0] & 4) * 2 + len;
        *ptr = s_val0;
        *(uint32_t *)((int64_t)a4 + addr * 4) = s_val1;
        *(uint32_t *)((int64_t)a4 + (uint64_t)*(uint32_t *)(&UNK_140129900 + addr * 4) * 4) = 0;
        *(uint32_t *)((int64_t)a4 + 0xc) = s_val2;
        ft = fs;
      }
      flags = flags << 1 | (uint32_t)((int)flags < 0);
      fv += 4;
      mem++;
      ptr++;
      s_val3--;
    } while (s_val3 != 0);
    if (ft < 0.0) {
      ft = 0.0;
      *(uint32_t *)a5 = 0xf;
      fw = 1.0 / fw;
      fs = mmd_bt_463(a2, a1, a3);
      *(float *)a4 = fs * fw;
      fx = mmd_bt_463(a0, a2, a3);
      *(float *)((int64_t)a4 + 4) = fx * fw;
      fy = mmd_bt_463(a1, a0, a3);
      *(float *)((int64_t)a4 + 8) = fy * fw;
      *(float *)((int64_t)a4 + 0xc) = 1.0 - (fx * fw + fs * fw + fy * fw);
    }
  }
  return ft;
}
