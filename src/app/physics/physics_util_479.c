#include "mmd_unit.h"

uint64_t mmd_bt_479(int64_t self, uint64_t *ptr, int64_t arg, uint64_t *src, int64_t n, uint64_t *dst)
{
  unsigned char mmd_stack_frame[0x1e8] __attribute__((aligned(16)));
  float fx;
  float fy;
  uint64_t off;
  int i;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  uint64_t addr;
#define s_buf (*((uint64_t ** (*)[2])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((char *)(mmd_stack_frame + 0x44)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_buf0 (*((uint64_t (*)[30])(mmd_stack_frame + 0xe0)))

  mmd_bt_497(*(uint32_t **)(self + 8));
  fs = 1e+18f;
  i = 0;
  s_buf[0] = MMDVT_vftable_6928a3;
  s_val3 = '\0';
  addr = 0;
  f0 = (*(float *)(arg + 0x30) - *(float *)(ptr + 6)) -
          (*(float *)(n + 0x30) - *(float *)(src + 6));
  f1 = (*(float *)(arg + 0x34) - *(float *)((int64_t)ptr + 0x34)) -
           (*(float *)(n + 0x34) - *(float *)((int64_t)src + 0x34));
  f2 = (*(float *)(arg + 0x38) - *(float *)(ptr + 7)) -
           (*(float *)(n + 0x38) - *(float *)(src + 7));
  s_f3 = 1e+18f;
  mmd_bt_438(s_buf0, *(int64_t **)(self + 0x10), *(int64_t **)(self + 0x18),
                *(uint64_t *)(self + 8),0);
  s_val4 = *ptr;
  s_val5 = ptr[1];
  s_val6 = ptr[2];
  s_val7 = ptr[3];
  s_f4 = fs;
  s_val8 = ptr[4];
  s_val9 = ptr[5];
  s_val20 = 0;
  addr = addr & 0xffffffffffffff00;
  s_val10 = ptr[6];
  s_val11 = ptr[7];
  s_val12 = *src;
  s_val13 = src[1];
  s_val14 = src[2];
  s_val15 = src[3];
  s_val16 = src[4];
  s_val17 = src[5];
  s_val18 = src[6];
  s_val19 = src[7];
  off = thunk_FUN_1400fb2f0((int64_t)s_buf0, (float *)&s_val4, (int64_t *)s_buf, 0);
  fy = 0.001f;
  fx = 1.0f;
  fs = 0.0;
  if (s_val3 == '\0') {
    off = off & 0xffffffffffffff00;
  } else {
    do {
      if (s_f3 <= fy) {
        if ((float)(*(uint32_t *)(dst + 0x18) ^ DAT_140132b80) <=
            s_f1 * f1 + s_f0 * f0 + s_f2 * f2) {
done:
          return off & 0xffffffffffffff00;
        }
        break;
      }
      i++;
      if (0x20 < i) goto done;
      fz = s_f1 * f1 + s_f0 * f0 + s_f2 * f2;
      fw = s_f3 / fz;
      ft = fs - fw;
      if (((fx < ft) || (ft < 0.0)) || (ft <= fs)) goto done;
      (**(code **)*dst)(dst, ft, fz, fw, addr);
      fs = fx - ft;
      addr = addr & 0xffffffffffffff00;
      s_val10 = CONCAT44(ft * *(float *)(arg + 0x34) +
                           fs * *(float *)((int64_t)ptr + 0x34),
                           fs * *(float *)(ptr + 6) + ft * *(float *)(arg + 0x30));
      s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)),
                            fs * *(float *)(ptr + 7) + ft * *(float *)(arg + 0x38));
      s_val18 = CONCAT44(ft * *(float *)(n + 0x34) +
                           fs * *(float *)((int64_t)src + 0x34),
                           ft * *(float *)(n + 0x30) + fs * *(float *)(src + 6));
      s_val19 = CONCAT44((*(uint32_t*)((char*)&s_val19 + 4)),
                            ft * *(float *)(n + 0x38) + fs * *(float *)(src + 7));
      off = thunk_FUN_1400fb2f0((int64_t)s_buf0, (float *)&s_val4, (int64_t *)s_buf, 0);
      if (s_val3 == '\0') goto done;
      fs = ft;
    } while (0.0 <= s_f3);
    *(float *)(dst + 0x16) = fs;
    off = CONCAT71((int7)(off >> 8), 1);
    dst[0x12] = CONCAT44(s_f1, s_f0);
    dst[0x13] = CONCAT44(s_val0, s_f2);
    dst[0x14] = s_val1;
    dst[0x15] = s_val2;
  }
  return off;
}
