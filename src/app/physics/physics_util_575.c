#include "mmd_unit.h"

int64_t * mmd_bt_575(int64_t *self, float val, uint64_t arg, uint64_t n, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val26 (*((uint8_t *)(mmd_stack_frame + 0x98)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0xa8)))

  mmd_bt_308(self);
  s_val24 = 0.8f;
  s_val25 = 1.0f;
  *self = (int64_t)MMDVT_vftable_91e70e;
  self[0x46] = 0;
  *(uint64_t *)((int64_t)self + 0x224) = 0;
  s_val28 = 0.01f;
  s_val20 = 0;
  s_val21 = 0;
  s_val23 = 0;
  *(uint8_t *)(self + 0x47) = 1;
  s_val29 = s_val28;
  s_val26 = 0;
  s_val18 = *ptr;
  s_val19 = ptr[1];
  s_val30 = s_val28;
  s_val22 = 0.5f;
  s_val1 = s_val25;
  s_val27 = 0.005f;
  s_val2 = 0;
  s_val3 = 0;
  s_val4 = 0;
  s_val5 = 0;
  s_val6 = s_val25;
  s_val7 = 0;
  s_val8 = 0;
  s_val9 = 0;
  s_val10 = 0;
  s_val11 = s_val25;
  s_val12 = 0;
  s_val13 = 0;
  s_val14 = 0;
  s_val15 = 0;
  s_val16 = 0;
  s_fbuf[0] = val;
  s_val0 = arg;
  s_val17 = n;
  mmd_bt_570(self, s_fbuf);
  return self;
}
