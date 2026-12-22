#include "mmd_unit.h"

uint64_t mmd_bt_644(int64_t self, int64_t arg)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))

  (**(code **)(**(int64_t **)(arg + 0xd0) + 8))
            (*(int64_t **)(arg + 0xd0), arg + 0x10, &s_f3, &s_f0);
  s_f3 = s_f3 - mmd_float_from_bits((uint32_t)DAT_140143280);
  s_f4 = s_f4 - mmd_float_from_bits((uint32_t)DAT_140143280);
  s_f5 = s_f5 - mmd_float_from_bits((uint32_t)DAT_140143280);
  s_f0 = s_f0 + mmd_float_from_bits((uint32_t)DAT_140143280);
  s_f1 = s_f1 + mmd_float_from_bits((uint32_t)DAT_140143280);
  s_f2 = s_f2 + mmd_float_from_bits((uint32_t)DAT_140143280);
  if (((*(byte *)(arg + 0xe0) & 1) != 0) ||
     ((s_f1 - s_f4) * (s_f1 - s_f4) + (s_f0 - s_f3) * (s_f0 - s_f3)
      + (s_f2 - s_f5) * (s_f2 - s_f5) < 1e+12f)) {
    (**(code **)(**(int64_t **)(self + 0x70) + 0x18))
              (*(int64_t **)(self + 0x70), *(uint64_t *)(arg + 200), &s_f3, &s_f0,
               *(uint64_t *)(self + 0x28));
    return;
  }
  mmd_bt_306(arg, 5);
  if (s___AUbtBroadphaseRayCallback___140143800[0x1e] == '\0') {
    return;
  }
  if (*(int64_t *)(self + 0x78) == 0) {
    return;
  }
  s___AUbtBroadphaseRayCallback___140143800[0x1e] = '\0';
  (**(code **)(**(int64_t **)(self + 0x78) + 0x40))
            (*(int64_t **)(self + 0x78), "Overflow in AABB, object removed from simulation");
  (**(code **)(**(int64_t **)(self + 0x78) + 0x40))
            (*(int64_t **)(self + 0x78),
             "If you can reproduce this, please email bugs@continuousphysics.com\n");
  (**(code **)(**(int64_t **)(self + 0x78) + 0x40))
            (*(int64_t **)(self + 0x78),
             "Please include above information, your Platform, version of OS.\n");
  (**(code **)(**(int64_t **)(self + 0x78) + 0x40))(*(int64_t **)(self + 0x78), "Thanks.\n");
  return;
}
