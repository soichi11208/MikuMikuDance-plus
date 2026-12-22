#include "mmd_unit.h"

typedef uint64_t * mmd_call_p_pp(void *, void *);
typedef float mmd_call_f_p(void *);

float * mmd_bt_281(int64_t *self, float *vec, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t *node;
  float fx;
  float fy;
  float fz;
  float fw;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))

  node = (**(mmd_call_p_pp **)(*self + 0x60))(self, &s_val0);
  off = *ptr;
  addr = ptr[1];

  const uint64_t support_xy = *node;
  v = node[1];
  (*(uint32_t*)((char*)&s_val0 + 0)) = (uint32_t)off;
  (*(uint32_t*)((char*)&s_val0 + 4)) = (uint32_t)(off >> 32);
  (*(uint32_t*)((char*)&s_val1 + 0)) = (uint32_t)addr;
  *(uint64_t *)vec = support_xy;
  *(uint64_t *)(vec + 2) = v;
  if (!(mmd_float_from_bits((uint32_t)s_val0) * mmd_float_from_bits((uint32_t)s_val0) + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) +
      mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val1) >= *(volatile float *)0x10128a80ULL)) {
    const uint32_t fallback = *(volatile uint32_t *)0x10132b7cULL;
    (*(uint32_t*)((char*)&s_val0 + 0)) = fallback;
    (*(uint32_t*)((char*)&s_val0 + 4)) = fallback;
    (*(uint32_t*)((char*)&s_val1 + 0)) = fallback;
  }
  fy = *(volatile float *)0x10132984ULL /
          SQRT(mmd_float_from_bits((uint32_t)s_val0) * mmd_float_from_bits((uint32_t)s_val0) + mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) +
               mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val1));
  fz = mmd_float_from_bits((uint32_t)s_val0) * fy;
  fw = mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * fy;
  fy = mmd_float_from_bits((uint32_t)s_val1) * fy;
  s_val0 = off;
  s_val1 = addr;
  fx = (**(mmd_call_f_p **)(*self + 0x50))(self);
  *vec = fz * fx + *vec;
  vec[1] = fw * fx + vec[1];
  vec[2] = fy * fx + vec[2];
  return vec;
}
