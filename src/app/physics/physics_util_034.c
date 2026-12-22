#include "mmd_unit.h"

uint64_t mmd_bt_034(int64_t *self, float val, uint64_t arg)
{
  unsigned char mmd_stack_frame[0xe8] __attribute__((aligned(16)));
  uint64_t in_RDX;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x50)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x90)))

  mmd_D3DXMatrixScaling(s_buf0, val, val, val);
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, arg);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x168))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf1);
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf0);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x208))(*(int64_t **)(*self + 0x3a9c0), 0, 0)
  ;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x2c8))
            (*(int64_t **)(*self + 0x3a9c0), 0x42);
  s_val0 = 0x10;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 800))
            (*(int64_t **)(*self + 0x3a9c0), 0, self[1], 0, 0x10);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x340))
            (*(int64_t **)(*self + 0x3a9c0), self[2]);
  s_val2 = 0x78;
  s_val1 = 0;
  s_val0 = 0x3a;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x290))
            (*(int64_t **)(*self + 0x3a9c0), 2, 0, 0, 0x3a, 0, 0x78);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf1);
  return;
}
