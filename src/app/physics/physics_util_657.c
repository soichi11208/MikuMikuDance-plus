#include "mmd_unit.h"

uint64_t mmd_bt_657(int64_t self, int64_t arg, uint16_t n, uint16_t flags)
{
  unsigned char mmd_stack_frame[0x88] __attribute__((aligned(16)));
  int64_t *ptr;
  uint64_t *node;
  uint64_t off;
  uint64_t *item;
  int val;
  int64_t i;
#define s_val0 (*((mm8 *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((mm8 *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x6c)))

  val = *(int *)(self + 0xc);
  if (val == *(int *)(self + 0x10)) {
    if (val == 0) {
      val = 1;
    } else {
      val = val * 2;
    }
    if (*(int *)(self + 0x10) < val) {
      if (val == 0) {
        node = NULL;
      } else {
        node = (uint64_t *)mmd_bt_aligned_alloc((int64_t)val << 3, 0x10);
      }
      i = (int64_t)*(int *)(self + 0xc);
      if (i > 0) {
        item = node;
        do {
          if (item != NULL) {
            *item = *(uint64_t *)
                       ((*(int64_t *)(self + 0x18) - (int64_t)node) + (int64_t)item);
          }
          item++;
          i--;
        } while (i != 0);
      }
      if (*(int64_t *)(self + 0x18) != 0) {
        if (*(char *)(self + 0x20) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x18));
        }
        *(uint64_t *)(self + 0x18) = 0;
      }
      *(uint64_t **)(self + 0x18) = node;
      *(uint8_t *)(self + 0x20) = 1;
      *(int *)(self + 0x10) = val;
    }
  }
  ptr = (int64_t *)(*(int64_t *)(self + 0x18) + (int64_t)*(int *)(self + 0xc) * 8);
  if (ptr != NULL) {
    *ptr = arg;
  }
  *(int *)(self + 0xc) = *(int *)(self + 0xc) + 1;
  s_val2 = *(uint64_t *)(arg + 0x10);
  s_val3 = *(uint64_t *)(arg + 0x18);
  s_val4 = *(uint64_t *)(arg + 0x20);
  s_val5 = *(uint64_t *)(arg + 0x28);
  s_val6 = *(uint32_t *)(arg + 0x30);
  s_val7 = *(uint32_t *)(arg + 0x34);
  s_val8 = *(uint32_t *)(arg + 0x38);
  s_val9 = *(uint32_t *)(arg + 0x3c);
  s_val10 = *(uint32_t *)(arg + 0x40);
  s_val11 = *(uint32_t *)(arg + 0x44);
  s_val12 = *(uint32_t *)(arg + 0x48);
  s_val13 = *(uint32_t *)(arg + 0x4c);
  (**(code **)(**(int64_t **)(arg + 0xd0) + 8))
            (*(int64_t **)(arg + 0xd0), &s_val2, &s_val1, &s_val0);
  off = (**(code **)(**(int64_t **)(self + 0x70) + 8))
                    (*(int64_t **)(self + 0x70), &s_val1, &s_val0,
                     *(uint32_t *)(*(int64_t *)(arg + 0xd0) + 8),arg,n,flags,
                     *(uint64_t *)(self + 0x28),0);
  *(uint64_t *)(arg + 200) = off;
  return;
}
