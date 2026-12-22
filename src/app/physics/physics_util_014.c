#include "mmd_unit.h"

uint64_t mmd_bt_014(int64_t *self, uint32_t *ptr, uint64_t *src, uint32_t arg)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  uint64_t off;
  uint64_t *node;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val7 (*((mm8 *)(mmd_stack_frame + 0x30)))

  (**(code **)(*self + 0xc0))(self, &s_val4, arg);
  *(uint64_t *)ptr = CONCAT44(s_val5,s_val4);
  *(uint64_t *)(ptr + 2) = (uint64_t)s_val6;
  s_val0 = *ptr ^ DAT_140132b80;
  s_val1 = ptr[1] ^ DAT_140132b80;
  s_val2 = ptr[2] ^ DAT_140132b80;
  s_val3 = 0;
  node = (uint64_t *)(**(code **)(*self + 0x58))(self, &s_val7, &s_val0);
  off = node[1];
  *src = *node;
  src[1] = off;
  return;
}
