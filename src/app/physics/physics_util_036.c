#include "mmd_unit.h"

uint64_t mmd_bt_036(int64_t *self, uint32_t arg, float val, uint64_t n)
{
  unsigned char mmd_stack_frame[0x1a8] __attribute__((aligned(16)));
  uint32_t u;
  uint32_t flags;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x50)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x90)))
#define s_buf2 (*((uint8_t (*)[64])(mmd_stack_frame + 0xd0)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0x110)))

  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x168))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf3);
  mmd_D3DXMatrixMultiply(s_buf2, n, s_buf3);
  u = DAT_140132b80;
  flags = arg ^ DAT_140132b80;
  mmd_D3DXMatrixScaling(s_buf0, mmd_float_from_bits(flags), mmd_float_from_bits(flags), mmd_float_from_bits(flags));
  mmd_D3DXMatrixTranslation(s_buf1, 0.0f, mmd_float_from_bits(mmd_float_to_bits(val) ^ (uint32_t)u), 0.0f);
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf2);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf0);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x2c8))
            (*(int64_t **)(*self + 0x3a9c0), 0x42);
  s_val0 = 0x10;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 800))
            (*(int64_t **)(*self + 0x3a9c0), 0, self[5], 0, 0x10);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x340))
            (*(int64_t **)(*self + 0x3a9c0), self[6]);
  s_val2 = 0x40;
  s_val1 = 0;
  s_val0 = 0x21;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x290))
            (*(int64_t **)(*self + 0x3a9c0), 2, 0, 0, 0x21, 0, 0x40);
  mmd_D3DXMatrixScaling(s_buf0, mmd_float_from_bits(arg), mmd_float_from_bits(arg), mmd_float_from_bits(arg));
  mmd_D3DXMatrixTranslation(s_buf1, 0.0f, val, 0.0f);
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf2);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf0);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x2c8))
            (*(int64_t **)(*self + 0x3a9c0), 0x42);
  s_val0 = 0x10;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 800))
            (*(int64_t **)(*self + 0x3a9c0), 0, self[5], 0, 0x10);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x340))
            (*(int64_t **)(*self + 0x3a9c0), self[6]);
  s_val2 = 0x40;
  s_val1 = 0;
  s_val0 = 0x21;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x290))
            (*(int64_t **)(*self + 0x3a9c0), 2, 0, 0, 0x21, 0, 0x40);
  mmd_D3DXMatrixScaling(s_buf0, mmd_float_from_bits(arg), val * 2.0f, mmd_float_from_bits(arg));
  mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf2);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf0);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x2c8))
            (*(int64_t **)(*self + 0x3a9c0), 0x42);
  s_val0 = 0x10;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 800))
            (*(int64_t **)(*self + 0x3a9c0), 0, self[7], 0, 0x10);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x340))
            (*(int64_t **)(*self + 0x3a9c0), self[8]);
  s_val2 = 8;
  s_val1 = 0;
  s_val0 = 0x10;
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x290))
            (*(int64_t **)(*self + 0x3a9c0), 2, 0, 0, 0x10, 0, 8);
  (**(code **)(**(int64_t **)(*self + 0x3a9c0) + 0x160))
            (*(int64_t **)(*self + 0x3a9c0), 0x100, s_buf3);
  return;
}
