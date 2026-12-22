#include "mmd_unit.h"

uint64_t mmd_bt_620(int64_t self, uint64_t *ptr, float *vec)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  int64_t off;
  int64_t addr;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x40)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x6c)))

  if (ptr != NULL) {
    off = *(int64_t *)(self + 0x20);
    addr = *(int64_t *)(self + 0x18);
    s_val2 = 0;
    s_val6 = 0;
    s_val10 = 0;
    s_f0 = *(float *)(off + 0x10);
    s_val0 = *(uint32_t *)(off + 0x20);
    s_val1 = *(uint32_t *)(off + 0x30);
    s_val4 = *(uint32_t *)(off + 0x24);
    s_val3 = *(uint32_t *)(off + 0x14);
    s_val5 = *(uint32_t *)(off + 0x34);
    s_val7 = *(uint32_t *)(off + 0x18);
    s_val8 = *(uint32_t *)(off + 0x28);
    s_f1 = *(float *)(addr + 0x10);
    s_val9 = *(uint32_t *)(off + 0x38);
    s_val12 = *(uint32_t *)(addr + 0x30);
    s_val11 = *(uint32_t *)(addr + 0x20);
    s_val15 = *(uint32_t *)(addr + 0x24);
    s_val14 = *(uint32_t *)(addr + 0x14);
    s_val18 = *(uint32_t *)(addr + 0x18);
    s_val16 = *(uint32_t *)(addr + 0x34);
    s_val20 = *(uint32_t *)(addr + 0x38);
    s_val19 = *(uint32_t *)(addr + 0x28);
    s_val13 = 0;
    s_val17 = 0;
    s_val21 = 0;
    mmd_bt_609(ptr, vec, &s_f1, &s_f0, (float *)(addr + 0x1c0),
                  (float *)(off + 0x1c0));
  }
  return;
}
