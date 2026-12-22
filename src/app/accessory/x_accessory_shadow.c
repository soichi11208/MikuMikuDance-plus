#include "mmd_unit.h"

uint64_t mmd_x_accessory_shadow(uint64_t *ctx, int64_t arg, uint64_t n, uint32_t *ptr, uint64_t flags)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  uint32_t u;
  int64_t off;
  uint32_t i;
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x70)))
#define s_buf1 (*((uint8_t (*)[12])(mmd_stack_frame + 0xb0)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0xdc)))

  u = (uint32_t)DAT_140132984;
  if ((*(char *)((int64_t)ctx + 0x4ac) != '\0') &&
     (*(char *)((int64_t)ctx + 0x4ae) == '\0')) {
    fx = *(float *)((int64_t)ctx + 0x23c) * 10.0f;
    s_val14 = 0;
    s_val13 = 0;
    s_val12 = 0;
    s_val11 = 0;
    s_val9 = 0;
    s_val8 = 0;
    s_val7 = 0;
    s_val6 = 0;
    s_val4 = 0;
    s_val3 = 0;
    s_val2 = 0;
    s_val1 = 0;
    s_val15 = u;
    s_val10 = u;
    s_val5 = u;
    s_val0 = u;
    mmd_D3DXMatrixScaling(&s_val0, fx, fx, fx);
    mmd_D3DXMatrixRotationZ(s_buf0, *(float *)(ctx + 0x47));
    mmd_D3DXMatrixMultiply(&s_val0, &s_val0, s_buf0);
    mmd_D3DXMatrixRotationX(s_buf0, *(float *)(ctx + 0x46));
    mmd_D3DXMatrixMultiply(&s_val0, &s_val0, s_buf0);
    mmd_D3DXMatrixRotationY(s_buf0, *(float *)((int64_t)ctx + 0x234));
    mmd_D3DXMatrixMultiply(&s_val0, &s_val0, s_buf0);
    mmd_D3DXMatrixTranslation
              (s_buf0, *(float *)((int64_t)ctx + 0x224), *(float *)(ctx + 0x45),
               *(float *)((int64_t)ctx + 0x22c));
    mmd_D3DXMatrixMultiply(&s_val0, &s_val0, s_buf0);
    mmd_D3DXMatrixTranslation(s_buf0, mmd_float_from_bits(*ptr), mmd_float_from_bits(ptr[1]), mmd_float_from_bits(ptr[2]));
    mmd_D3DXMatrixMultiply(&s_val0, &s_val0, s_buf0);
    mmd_D3DXMatrixMultiply(&s_val0, &s_val0, n);
    mmd_D3DXMatrixMultiply(s_buf0, &s_val0, flags);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x130))
              (*(int64_t **)(arg + 0x3aa70), "matLightViewProj", s_buf0);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x130))
              (*(int64_t **)(arg + 0x3aa70), "matWorldViewProj", s_buf0);
    memset(&s_buf1, 0, 0x44);
    s_val16 = u;
    s_val19 = u;
    s_val17 = _DAT_14012a510;
    s_val18 = _UNK_14012a518;
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x188))
              (*(int64_t **)(arg + 0x3a9c0), &s_buf1);
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))(*(int64_t **)(arg + 0x3a9c0), 0, 0)
    ;
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))(*(int64_t **)(arg + 0x3aa70), 0);
    fx = 0.98f;
    i = 0;
    if (*(int *)((int64_t)ctx + 0x4b4) != 0) {
      off = 0;
      do {
        *(int *)(ctx + 0x97) = *(int *)(ctx + 0x97) + 1;
        if (*(float *)(off + 0xc + ctx[1]) != fx) {
          (**(code **)(*(int64_t *)*ctx + 0x18))((int64_t *)*ctx, i);
        }
        i++;
        off += 0x44;
      } while (i < *(uint32_t *)((int64_t)ctx + 0x4b4));
    }
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x210))(*(int64_t **)(arg + 0x3aa70));
    *(uint32_t *)(ctx + 0x97) = 0xffffffff;
  }
  return;
}
