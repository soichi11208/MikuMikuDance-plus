#include "mmd_unit.h"

uint64_t mmd_bt_354(int64_t *self, float *vec)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  float fx;
  int64_t *ptr;
  int64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0x98)))

  fx = vec[10];
  ptr = *(int64_t **)
            (*(int64_t *)(*(int64_t *)(*self + 0xd0) + 0x28) + 0x40 +
            (int64_t)(int)fx * 0x60);
  if (*(int64_t *)(self[3] + 0x18) != 0) {
    v2 = (**(code **)(**(int64_t **)(self[3] + 0x18) + 0x58))(*(int64_t **)(self[3] + 0x18));
    if ((v2 & 2) != 0) {
      off = *self;
      addr = *(uint64_t *)(off + 0x10);
      s_val5 = *(uint64_t *)(off + 0x18);
      v = *(uint64_t *)(off + 0x20);
      s_val7 = *(uint64_t *)(off + 0x28);
      v0 = *(uint64_t *)(off + 0x30);
      s_val9 = *(uint64_t *)(off + 0x38);
      v1 = *(uint64_t *)(off + 0x40);
      s_val11 = *(uint64_t *)(off + 0x48);
      fw = (vec[2] + vec[6]) * 0.5f;
      s_f1 = (vec[6] - vec[2]) * 0.5f;
      s_f0 = (vec[4] - *vec) * 0.5f;
      fs = (*vec + vec[4]) * 0.5f;
      (*(uint32_t*)((char*)&s_val6 + 0)) = (uint32_t)v;
      fz = (vec[1] + vec[5]) * 0.5f;
      ft = (vec[5] - vec[1]) * 0.5f;
      (*(uint32_t*)((char*)&s_val8 + 4)) = (uint32_t)(v0 >> 32);
      (*(uint32_t*)((char*)&s_val4 + 4)) = (uint32_t)(addr >> 32);
      s_f2 = mmd_fabs_f(mmd_float_from_bits((uint32_t)s_val9));
      (*(uint32_t*)((char*)&s_val6 + 4)) = (uint32_t)(v >> 32);
      (*(uint32_t*)((char*)&s_val4 + 0)) = (uint32_t)addr;
      (*(uint32_t*)((char*)&s_val8 + 0)) = (uint32_t)v0;
      (*(uint32_t*)((char*)&s_val10 + 0)) = (uint32_t)v1;
      (*(uint32_t*)((char*)&s_val10 + 0)) = mmd_float_to_bits(
           mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) * fz + mmd_float_from_bits((uint32_t)s_val4) * fs + mmd_float_from_bits((uint32_t)s_val5) * fw +
           mmd_float_from_bits((uint32_t)s_val10));
      fy = mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4)) * fz + mmd_float_from_bits((uint32_t)s_val8) * fs + mmd_float_from_bits((uint32_t)s_val9) * fw +
              mmd_float_from_bits((uint32_t)s_val11);
      (*(uint32_t*)((char*)&s_val10 + 4)) = (uint32_t)(v1 >> 32);
      (*(uint32_t*)((char*)&s_val10 + 4)) = mmd_float_to_bits(
           mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4)) * fz + mmd_float_from_bits((uint32_t)s_val6) * fs + mmd_float_from_bits((uint32_t)s_val7) * fw +
           mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)));
      fw = ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4) & 0x7fffffffu) +
               mmd_fabs_f(mmd_float_from_bits((uint32_t)s_val4)) * s_f0 +
               s_f1 * mmd_fabs_f(mmd_float_from_bits((uint32_t)s_val5));
      fz = ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4) & 0x7fffffffu) +
               mmd_fabs_f(mmd_float_from_bits((uint32_t)s_val6)) * s_f0 +
               s_f1 * mmd_fabs_f(mmd_float_from_bits((uint32_t)s_val7));
      fs = ft * mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4) & 0x7fffffffu) +
               s_f0 * mmd_fabs_f(mmd_float_from_bits((uint32_t)s_val8)) + s_f1 * s_f2;
      s_val14 = CONCAT44(mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)) - fz, mmd_float_from_bits((uint32_t)s_val10) - fw);
      s_val15 = (uint64_t)(uint32_t)(fy - fs);
      s_val12 = CONCAT44(fz + mmd_float_from_bits(*(uint32_t*)((char*)&s_val10 + 4)), fw + mmd_float_from_bits((uint32_t)s_val10));
      s_val13 = (uint64_t)(uint32_t)(fs + fy);
      s_val0 = 1.0f;
      s_val1 = 0;
      s_val2 = 0;
      s_val3 = 0;
      s_val4 = addr;
      s_val6 = v;
      s_val8 = v0;
      s_val10 = v1;
      mmd_bt_351(*(int64_t **)(self[3] + 0x18), (float *)&s_val14, (float *)&s_val12,
                    &s_val0);
    }
  }
  mmd_bt_353(self, ptr, (int)fx);
  return;
}
