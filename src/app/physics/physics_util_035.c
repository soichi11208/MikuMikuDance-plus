#include "mmd_unit.h"

uint64_t mmd_bt_035(int64_t *self, float val, float f, float t, uint64_t arg)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x50)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x90)))

  mmd_D3DXMatrixScaling(s_buf0, val * 2.0f, f * 2.0f, t * 2.0f
                   );
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, arg);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x168))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf1);
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf0);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x2c8))
            (*(int64_t **)(*self + 0x3a9c0), 0x42);
  s_val0 = 0x10;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 800))
            (*(int64_t **)(*self + 0x3a9c0), 0, self[3], 0, 0x10);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x340))
            (*(int64_t **)(*self + 0x3a9c0), self[4]);
  s_val2 = 0xc;
  s_val1 = 0;
  s_val0 = 8;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x290))
            (*(int64_t **)(*self + 0x3a9c0), 2, 0, 0, 8, 0, 0xc);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf1);
  return;
}
