#include "mmd_unit.h"

uint64_t mmd_bt_290(uint64_t *self, int64_t *ptr, int64_t arg)
{
  uint64_t buf[22];
  int64_t off;
  int64_t addr;
  char flag;
  int64_t v;
  float fx;

  off = *(int64_t *)*self;
  addr = *(int64_t *)self[1];
  flag = (**(code **)(*ptr + 0x28))(ptr, off, addr);
  if (flag != '\0') {
    if (self[2] == 0) {
      v = (**(code **)(*ptr + 8))(ptr, off, addr, 0);
      self[2] = v;
      if (v == 0) {
        return;
      }
    }
    mmd_bt_434(buf, off, addr);
    v = *(int64_t *)self[2];
    if (*(int *)(arg + 8) == 1) {
      (**(code **)(v + 8))((int64_t *)self[2], off, addr, arg, buf);
    } else {
      fx = (**(float (**)(int64_t *, int64_t, int64_t, int64_t, uint64_t *))(v + 0x10))
                               ((int64_t *)self[2], off, addr, arg, buf);
      if (fx < *(float *)(arg + 0xc)) {
        *(float *)(arg + 0xc) = fx;
      }
    }
  }
  return;
}
