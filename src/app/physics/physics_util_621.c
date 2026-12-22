#include "mmd_unit.h"

int mmd_bt_621(int64_t self, float *vec, int64_t arg, int64_t n, float *mat, float *out, float *in_vec, float *fv0)
{
  unsigned char mmd_stack_frame[0xa8] __attribute__((aligned(16)));
  uint64_t off;
  int64_t i;
  uint32_t *ptr;
  int val;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val11 (*((uint8_t *)(mmd_stack_frame + 0x44)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x54)))

  val = 0;
  ptr = (uint32_t *)(self + 0x3a0);
  i = 0;
  s_val15 = 0;
  do {
    if ((ptr[4] != 0) || (*(char *)(i + 0x36c + self) != '\0')) {
      s_val14 = ptr[4];
      s_val13 = *ptr;
      s_val12 = ptr[-4];
      s_val11 = *(uint8_t *)(i + 0x36c + self);
      s_val7 = *(uint32_t *)(self + 0x364);
      s_val3 = ptr[-0x18];
      s_val9 = *(uint32_t *)(self + 0x368);
      s_val8 = *(uint32_t *)(self + 0x360);
      s_f1 = mmd_float_from_bits(ptr[-0x1c]);
      s_val5 = ptr[-8];
      s_f0 = mmd_float_from_bits(ptr[0x34]);
      s_val4 = ptr[-0xc];
      s_val10 = 0;
      s_val0 = ptr[0x38];
      s_val6 = 0;
      s_val1 = ptr[0x3c];
      s_val2 = 0;
      off = mmd_bt_616(self, &s_f1, arg, n, mat, out, in_vec, fv0,
                            vec, val, &s_f0, 0);
      val = val + (int)off;
    }
    i++;
    ptr++;
  } while (i < 3);
  return val;
}
