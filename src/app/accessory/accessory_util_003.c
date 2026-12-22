#include "mmd_unit.h"

uint32_t * mmd_accessory_003(int64_t ctx, uint32_t *ptr, uint64_t arg, uint32_t *src)
{
  unsigned char mmd_stack_frame[0xa8] __attribute__((aligned(16)));
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x30)))

  ptr[0xf] = 0x3f800000;
  ptr[10] = 0x3f800000;
  ptr[5] = 0x3f800000;
  *ptr = 0x3f800000;
  *(uint64_t *)(ptr + 0xd) = 0;
  *(uint64_t *)(ptr + 0xb) = 0;
  *(uint64_t *)(ptr + 8) = 0;
  *(uint64_t *)(ptr + 6) = 0;
  *(uint64_t *)(ptr + 3) = 0;
  *(uint64_t *)(ptr + 1) = 0;
  fx = *(float *)(ctx + 0x23c) * 10.0f;
  mmd_D3DXMatrixScaling(ptr, fx, fx, fx);
  mmd_D3DXMatrixRotationZ(s_buf0, *(float *)(ctx + 0x238));
  mmd_D3DXMatrixMultiply(ptr, ptr, s_buf0);
  mmd_D3DXMatrixRotationX(s_buf0, *(float *)(ctx + 0x230));
  mmd_D3DXMatrixMultiply(ptr, ptr, s_buf0);
  mmd_D3DXMatrixRotationY(s_buf0, *(float *)(ctx + 0x234));
  mmd_D3DXMatrixMultiply(ptr, ptr, s_buf0);
  mmd_D3DXMatrixTranslation
            (s_buf0, *(float *)(ctx + 0x224), *(float *)(ctx + 0x228),
             *(float *)(ctx + 0x22c));
  mmd_D3DXMatrixMultiply(ptr, ptr, s_buf0);
  mmd_D3DXMatrixTranslation(s_buf0, *src, src[1], src[2]);
  mmd_D3DXMatrixMultiply(ptr, ptr, s_buf0);
  mmd_D3DXMatrixMultiply(ptr, ptr, arg);
  return ptr;
}
