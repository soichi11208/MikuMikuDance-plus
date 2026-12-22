#include "mmd_unit.h"

uint64_t mmd_bt_376(uint64_t *self, uint64_t *ptr, float val, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0x38] __attribute__((aligned(16)));
  uint64_t off;
  uint64_t addr;
  float fx;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))

  fx = 0.0f;
  *(float *)(self + 0xb) = val;
  if (fx < val) {
    off = ptr[1];
    self[8] = *ptr;
    self[9] = off;
    mmd_bt_375(vec, (float *)&s_val0);
    mmd_bt_375(mat, (float *)&s_val2);
    off = *(uint64_t *)(vec + 0xe);
    self[4] = *(uint64_t *)(vec + 0xc);
    self[5] = off;
    off = *(uint64_t *)(mat + 0xc);
    addr = *(uint64_t *)(mat + 0xe);
    *self = s_val0;
    self[1] = s_val1;
    self[6] = off;
    self[7] = addr;
    self[2] = s_val2;
    self[3] = s_val3;
  }
  return;
}
