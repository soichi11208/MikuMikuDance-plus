#include "mmd_unit.h"

uint64_t mmd_bt_672(int64_t self, uint64_t arg, float *vec, float *mat, float *out,
                  float *in_vec)
{
  unsigned char mmd_stack_frame[0x38] __attribute__((aligned(16)));
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))

  s_ptr0 = MMDVT_vftable_058fed;
  s_val0 = *(uint64_t *)(self + 0x40);
  s_val1 = arg;
  mmd_bt_683(*(int64_t *)(self + 0x50), (int64_t *)&s_ptr0, vec, mat, out, in_vec)
  ;
  return;
}
