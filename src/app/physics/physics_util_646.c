#include "mmd_unit.h"

float mmd_bt_646(int64_t self, uint32_t *ptr, uint32_t *src, float val,
                   uint32_t arg, uint32_t n)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  float *fv;
  float fx;
  uint32_t u;
  uint32_t flags;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((uint32_t * *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x40)))

  u = arg;
  flags = n;
  fv = (float *)(*(int64_t *)(self + 0xe0) + 8);
  if (val < *fv || val == *fv) {
    s_val0 = *(uint64_t *)(self + 0xe8);
    s_val1 = *ptr;
    s_val2 = ptr[1];
    s_val3 = ptr[2];
    s_val4 = ptr[3];
    s_val5 = *src;
    s_val6 = src[1];
    s_val7 = src[2];
    s_val8 = src[3];
    s_ptr0 = &u;
    s_f0 = val;
    fx = (float)(**(code **)(**(int64_t **)(self + 0xe0) + 0x10))
                             (*(int64_t **)(self + 0xe0), &s_val0, 1);
    return fx;
  }
  return val;
}
