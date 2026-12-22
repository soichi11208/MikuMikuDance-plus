#include "mmd_unit.h"

uint64_t mmd_bt_619(int64_t self, float *vec, uint64_t *ptr, float *mat, float *out
                  )
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  int64_t off;
  int64_t addr;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x30)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x60)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x8c)))

  if (vec != NULL) {
    off = *(int64_t *)(self + 0x20);
    addr = *(int64_t *)(self + 0x18);
    s_val0 = 0;
    s_val1 = 0;
    s_val4 = 0;
    s_val8 = 0;
    s_f0 = *out - *(float *)(off + 0x40);
    s_f1 = out[1] - *(float *)(off + 0x44);
    s_f2 = out[2] - *(float *)(off + 0x48);
    s_val12 = 0;
    s_f4 = mat[1] - *(float *)(addr + 0x44);
    s_f3 = *mat - *(float *)(addr + 0x40);
    s_val2 = *(uint32_t *)(off + 0x20);
    s_f5 = mat[2] - *(float *)(addr + 0x48);
    s_val5 = *(uint32_t *)(off + 0x14);
    s_val15 = 0;
    s_f6 = *(float *)(off + 0x10);
    s_val7 = *(uint32_t *)(off + 0x34);
    s_val3 = *(uint32_t *)(off + 0x30);
    s_val6 = *(uint32_t *)(off + 0x24);
    s_val10 = *(uint32_t *)(off + 0x28);
    s_val9 = *(uint32_t *)(off + 0x18);
    s_val11 = *(uint32_t *)(off + 0x38);
    s_val13 = *(uint32_t *)(addr + 0x20);
    s_f7 = *(float *)(addr + 0x10);
    s_val14 = *(uint32_t *)(addr + 0x30);
    s_val16 = *(uint32_t *)(addr + 0x14);
    s_val17 = *(uint32_t *)(addr + 0x24);
    s_val20 = *(uint32_t *)(addr + 0x18);
    s_val18 = *(uint32_t *)(addr + 0x34);
    s_val22 = *(uint32_t *)(addr + 0x38);
    s_val21 = *(uint32_t *)(addr + 0x28);
    s_val19 = 0;
    s_val23 = 0;
    mmd_bt_607(vec, &s_f7, &s_f6, &s_f3, &s_f0, ptr, (float *)(addr + 0x1c0),
                  *(float *)(addr + 0x170),(float *)(off + 0x1c0),*(float *)(off + 0x170));
  }
  return;
}
