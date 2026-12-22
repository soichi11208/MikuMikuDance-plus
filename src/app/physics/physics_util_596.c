#include "mmd_unit.h"

uint64_t mmd_bt_596(float *self, float val)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  float fx;
  int64_t off;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x48)))

  if (*(int64_t *)(self + 0x12) != 0) {
    off = *(int64_t *)(self + 0x12);
    fx = self[2];
    *(uint64_t *)(off + 0x150) =
         CONCAT44(*(float *)(off + 0x154) + self[1], *(float *)(off + 0x150) + *self);
    *(uint64_t *)(off + 0x158) = mmd_float_to_bits(*(float *)(off + 0x158) + fx);
    off = *(int64_t *)(self + 0x12);
    fx = self[6];
    *(uint64_t *)(off + 0x160) =
         CONCAT44(self[5] + *(float *)(off + 0x164), self[4] + *(float *)(off + 0x160));
    *(uint64_t *)(off + 0x168) = mmd_float_to_bits(fx + *(float *)(off + 0x168));
    mmd_bt_522((float *)(*(int64_t *)(self + 0x12) + 0x10), self + 0x14, self + 0x18,
                  val, (float *)&s_val0);
    off = *(int64_t *)(self + 0x12);
    *(uint64_t *)(off + 0x10) = s_val0;
    *(uint64_t *)(off + 0x18) = s_val1;
    *(uint64_t *)(off + 0x20) = s_val2;
    *(uint64_t *)(off + 0x28) = s_val3;
    *(uint64_t *)(off + 0x30) = s_val4;
    *(uint64_t *)(off + 0x38) = s_val5;
    *(uint64_t *)(off + 0x40) = s_val6;
    *(uint64_t *)(off + 0x48) = s_val7;
  }
  return;
}
