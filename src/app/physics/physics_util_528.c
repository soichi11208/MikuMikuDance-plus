#include "mmd_unit.h"

uint32_t mmd_bt_528(int64_t *self, float val, uint32_t arg, float f)
{
  uint32_t u;
  int64_t off;
  int64_t *ptr;
  uint32_t flags;
  uint64_t i;
  float fx;

  typedef int64_t (*mmd_slot_18_t)(int64_t *);
  typedef void (*mmd_slot_78_t)(int64_t *);
  typedef void (*mmd_slot_108_t)(int64_t *, float);
  typedef void (*mmd_slot_110_t)(int64_t *, float);
  typedef void (*mmd_slot_120_t)(int64_t *, float);
  typedef void (*mmd_slot_c0_t)(int64_t *);
  typedef uint32_t (*mmd_slot_58_t)(int64_t *);

  flags = 0;
  if (arg == 0) {
    *(float *)(self + 0x2a) = val;
    if (1.1920929e-07f <= mmd_fabs_f(val)) {
      arg = 1;
      flags = 1;
    } else {
      arg = 0;
    }
  } else {
    fx = val + *(float *)(self + 0x2a);
    *(float *)(self + 0x2a) = fx;
    flags = 0;
    if (f <= fx) {
      flags = (uint32_t)(fx / f);
      *(float *)(self + 0x2a) = fx - (float)(int)flags * f;
    }
  }
  off = (*(mmd_slot_18_t *)(*self + 0x18))(self);
  if (off != 0) {
    ptr = (int64_t *)(*(mmd_slot_18_t *)(*self + 0x18))(self);
    u = (*(mmd_slot_58_t *)(*ptr + 0x58))(ptr);
    DAT_140143d5c = (byte)(u >> 4) & 1;
  }
  if (flags == 0) {
    (*(mmd_slot_78_t *)(*self + 0x78))(self);
  } else {
    (*(mmd_slot_110_t *)(*self + 0x110))(self, f);
    (*(mmd_slot_120_t *)(*self + 0x120))(self, f);
    u = flags;
    if ((int)arg < (int)flags) {
      u = arg;
    }
    if ((int)u > 0) {
      i = (uint64_t)u;
      do {
        (*(mmd_slot_108_t *)(*self + 0x108))(self, f);
        (*(mmd_slot_78_t *)(*self + 0x78))(self);
        i--;
      } while (i != 0);
    }
  }
  (*(mmd_slot_c0_t *)(*self + 0xc0))(self);
  return flags;
}
