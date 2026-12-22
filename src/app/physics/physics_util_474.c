#include "mmd_unit.h"

uint64_t mmd_bt_474(uint64_t self, float *vec, uint64_t arg, float *mat, uint64_t *ptr, int *src)
{
  unsigned char mmd_stack_frame[0x368] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  uint32_t *node;
  uint64_t off;
  uint32_t u;
  uint64_t addr;
  uint64_t *item;
  uint64_t v;
  uint32_t flags;
  int64_t v0;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((mm8 *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((mm8 *)(mmd_stack_frame + 0x50)))
  float *(*fn)(int64_t *, float *, uint64_t);
#define s_buf (*((uint64_t (*)[18])(mmd_stack_frame + 0xe0)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x170)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x178)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x180)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x2a0)))
#define s_val11 (*((int64_t *)(mmd_stack_frame + 0x2a8)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x2b0)))

  mmd_bt_473(self, vec, arg, mat, src, &s_val6, '\0');
  s_f0 = 0.0;
  s_val0 = 0;
  s_val1 = 0;
  v = 0;
  s_val12 = 2;
  s_val2 = 0;
  s_val9 = 0;
  s_val7 = 0;
  s_val8 = 0;
  s_val10 = 0;
  fn = mmd_bt_239;
  addr = mmd_bt_469(s_buf, &s_val6, ptr);
  u = DAT_140132b80;
  if ((int)addr == 0) {
    fs = 0.0;
    ft = 0.0;
    f0 = 0.0;
    f1 = 0.0;
    f2 = 0.0;
    f3 = 0.0;
    if (*(int *)(s_val11 + 0x30) != 0) {
      v0 = 0x20;
      addr = v;
      do {
        fx = *(float *)(v0 + s_val11);
        item = (uint64_t *)
                 (*fn)(*(uint64_t *)&s_val6, &s_val5, *(uint64_t *)(addr + s_val11));
        off = *item;
        s_val4 = item[1];
        (*(uint32_t*)((char*)&s_val3 + 0)) = (uint32_t)off;
        (*(uint32_t*)((char*)&s_val3 + 4)) = (uint32_t)(off >> 32);
        node = *(uint32_t **)(addr + s_val11);
        fs = fs + mmd_float_from_bits((uint32_t)s_val3) * fx;
        ft = ft + mmd_float_from_bits(*(uint32_t*)((char*)&s_val3 + 4)) * fx;
        f0 = f0 + mmd_float_from_bits((uint32_t)s_val4) * fx;
        s_val1 = node[2] ^ u;
        s_val0 = node[1] ^ u;
        s_val2 = 0;
        s_f0 = mmd_float_from_bits(*node ^ u);
        s_val3 = off;
        mmd_bt_460((int64_t)&s_val6, &s_f1, &s_f0);
        flags = (int)v + 1;
        v = (uint64_t)flags;
        v0 += 4;
        addr += 8;
        f1 = f1 + s_f1 * fx;
        f2 = f2 + s_f2 * fx;
        f3 = f3 + s_f3 * fx;
      } while (flags < *(uint32_t *)(s_val11 + 0x30));
    }
    fx = vec[9];
    fy = vec[10];
    fz = vec[8];
    fw = vec[0xe];
    *(uint64_t *)(src + 4) =
         CONCAT44(ft * vec[5] + fs * vec[4] + f0 * vec[6] + vec[0xd],
                  fs * *vec + ft * vec[1] + f0 * vec[2] + vec[0xc]);
    *(uint64_t *)(src + 6) =
         (uint64_t)mmd_float_to_bits(fs * fz + ft * fx + f0 * fy + fw);
    fx = vec[9];
    fy = vec[8];
    fz = vec[10];
    fw = vec[0xe];
    *(uint64_t *)(src + 8) =
         CONCAT44(f2 * vec[5] + f1 * vec[4] + f3 * vec[6] + vec[0xd],
                  f1 * *vec + f2 * vec[1] + f3 * vec[2] + vec[0xc]);
    *(uint64_t *)(src + 10) =
         (uint64_t)mmd_float_to_bits(f1 * fy + f2 * fx + f3 * fz + fw);
    *(uint64_t *)(src + 0xc) = CONCAT44(ft - f2,fs - f1);
    *(uint64_t *)(src + 0xe) = (uint64_t)mmd_float_to_bits(f0 - f3);
    ft = 1.0f;
    fs = 0.0001f;
    f0 = SQRT(((float *)src)[0xc] * ((float *)src)[0xc] +
                  ((float *)src)[0xd] * ((float *)src)[0xd] +
                  ((float *)src)[0xe] * ((float *)src)[0xe]);
    ((float *)src)[0x10] = f0;
    if (f0 <= fs) {
      f0 = ft;
    }
    ft = ft / f0;
    v = CONCAT71((int7)((uint64_t)s_val11 >> 8), 1);
    ((float *)src)[0xe] = ft * ((float *)src)[0xe];
    ((float *)src)[0xc] = ft * ((float *)src)[0xc];
    ((float *)src)[0xd] = ft * ((float *)src)[0xd];
  } else {
    v = addr & 0xffffffffffffff00;
    *src = ((int)addr != 1) + 1;
  }
  return v;
}
