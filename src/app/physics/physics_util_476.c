#include "mmd_unit.h"

typedef float *mmd_support_fn(int64_t *, float *, uint64_t *);

uint64_t mmd_bt_476(uint64_t self, float *vec, uint64_t arg, float *mat, uint64_t *ptr, uint32_t *src, char n)
{
  unsigned char mmd_stack_frame[0x3bc8] __attribute__((aligned(16)));
  float fx;
  uint64_t off;
  uint32_t u;
  uint8_t *str;
  int val;
  uint32_t extraout_var;
  uint64_t *node;
  uint8_t *cur;
  int64_t i;
  uint32_t j;
  uint64_t *item;
  float *fv;
  float fy;
  float fz;
  float fw;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((mm8 *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((mm8 *)(mmd_stack_frame + 0x30)))
#define s_ptr0 (*((code * *)(mmd_stack_frame + 0xb0)))
#define s_buf (*((uint64_t (*)[18])(mmd_stack_frame + 0xc0)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x160)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x280)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x290)))
#define s_buf0 (*((uint32_t (*)[2])(mmd_stack_frame + 0x2a0)))
#define s_buf1 (*((uint64_t (*)[4])(mmd_stack_frame + 0x2a8)))
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x2c8)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x2d8)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x2e0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x2e8)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x2f0)))
#define s_buf2 (*((uint8_t (*)[96])(mmd_stack_frame + 0x3aa0)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x3b00)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x3b08)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x3b10)))
#define s_ptr1 (*((uint8_t * *)(mmd_stack_frame + 0x3b18)))
#define s_val15 (*((int *)(mmd_stack_frame + 0x3b20)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0x3b98)))

  s_val16 = 0x10103dfa;
  mmd_bt_473(self, vec, arg, mat, src, &s_val3, n);
  u = DAT_140132b80;
  j = 0;
  s_val6 = 0;
  s_val8 = 2;
  s_val7 = 0;
  s_val4 = 0;
  s_val5 = 0;
  s_val1 = (uint64_t)((uint32_t)ptr[1] ^ 0x80000000u);
  s_val0 = CONCAT44(*(uint32_t *)((int64_t)ptr + 4) ^ DAT_140132b80,
                        (uint32_t)*ptr ^ 0x80000000u);
  val = mmd_bt_469(s_buf, &s_val3, &s_val0);
  if (val == 1) {
    s_val13 = 0;
    s_val14 = 0;
    s_ptr1 = NULL;
    s_val15 = 0;
    s_buf0[0] = 9;
    s_val12 = 0;
    s_f0 = 0.0;
    s_val10 = 0;
    s_val11 = 0;
    i = 0x80;
    str = s_buf2;
    do {
      cur = str;
      *(uint64_t *)(cur + 0x48) = 0;
      *(uint8_t **)(cur + 0x50) = s_ptr1;
      if (s_ptr1 != NULL) {
        *(uint8_t **)(s_ptr1 + 0x48) = cur;
      }
      s_val15++;
      i--;
      str = cur + -0x60;
      s_ptr1 = cur;
    } while (i != 0);
    s_val0 = CONCAT44(*(uint32_t *)((int64_t)ptr + 4) ^ u, (uint32_t)*ptr ^ (uint32_t)u);
    s_val1 = (uint64_t)((uint32_t)ptr[1] ^ (uint32_t)u);
    val = mmd_bt_475(s_buf0, s_buf, &s_val0);
    node = (uint64_t *)CONCAT44(extraout_var, val);
    if (val != 9) {
      fy = 0.0;
      fw = 0.0;
      fz = 0.0;
      if (s_val9 != 0) {
        fv = s_fbuf;
        item = s_buf1;
        do {
          node = (uint64_t *)((mmd_support_fn *)s_ptr0)
                    (*(int64_t **)&s_val3, (float *)&s_val2, (uint64_t *)*item) ;
          j++;
          item++;
          fx = *fv;
          fv++;

          __builtin_memcpy(&s_val0, node, 16);
          fy = fy + *(float *)&s_val0 * fx;
          fz = fz + ((float *)&s_val0)[1] * fx;
          fw = fw + *(float *)&s_val1 * fx;
        } while (j < s_val9);
      }
      *src = 1;
      s_val0 = CONCAT44(fz * vec[5] + fy * vec[4] + fw * vec[6] +
                            vec[0xd],
                            fz * vec[1] + fy * *vec + fw * vec[2] +
                            vec[0xc]);
      s_val1 = (uint64_t)
                    mmd_float_to_bits(fz * vec[9] + fy * vec[8] + fw * vec[10] +
                          vec[0xe]);
      fz = fz - mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)) * s_f0;
      *(uint64_t *)(src + 4) = s_val0;
      *(uint64_t *)(src + 6) = s_val1;
      fy = fy - mmd_float_from_bits((uint32_t)s_val10) * s_f0;
      fw = fw - mmd_float_from_bits((uint32_t)s_val11) * s_f0;
      s_val0 = CONCAT44(fy * vec[4] + fz * vec[5] + fw * vec[6] +
                            vec[0xd],
                            fz * vec[1] + fy * *vec + fw * vec[2] +
                            vec[0xc]);
      off = s_val0;
      s_val1 = (uint64_t)
                    mmd_float_to_bits(fy * vec[8] + fz * vec[9] + fw * vec[10] +
                          vec[0xe]);
      s_val0 = CONCAT44((uint32_t)(*(uint32_t*)((char*)&s_val10 + 4)) ^ u, (uint32_t)s_val10 ^ u);
      *(uint64_t *)(src + 8) = off;
      *(uint64_t *)(src + 10) = s_val1;
      s_val1 = (uint64_t)((uint32_t)s_val11 ^ u);
      src[0x10] = mmd_float_to_bits(s_f0) ^ (uint32_t)u;
      *(uint64_t *)(src + 0xc) = s_val0;
      *(uint64_t *)(src + 0xe) = s_val1;
      return CONCAT71((int7)((uint64_t)node >> 8), 1);
    }
    *src = 3;
  } else {
    node = (uint64_t *)(uint64_t)(val - 2U);
    if (val - 2U == 0) {
      *src = 2;
    }
  }
  return (uint64_t)node & 0xffffffffffffff00;
}
