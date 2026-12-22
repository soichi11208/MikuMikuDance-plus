#include "mmd_unit.h"

uint64_t mmd_bt_344(int64_t self, int64_t arg, int64_t n, uint64_t flags, int64_t mode)
{
  int64_t *ptr;
  int64_t off;
  float *fv;
  int64_t addr;
  float *fp_cur;
  float fx;

  addr = arg;
  if (*(char *)(self + 0x10) != '\0') {
    addr = n;
    n = arg;
  }
  ptr = *(int64_t **)(n + 0xd0);
  if (((int)ptr[1] - 0x13U < 9) && (*(int *)(*(int64_t *)(addr + 0xd0) + 8) < 0x12)) {
    fx = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
    *(uint64_t *)(mode + 8) = *(uint64_t *)(self + 0x80);
    mmd_bt_343(self + 0x20, fx, flags, mode);
    off = *(int64_t *)(self + 0x80);
    *(int64_t *)(off + 0x2d0) = addr;
    *(int64_t *)(off + 0x2d8) = n;
    (**(code **)(*ptr + 0x58))(ptr, self + 0x20, self + 0x40, self + 0x50);
    addr = *(int64_t *)(mode + 8);
    if (*(int *)(addr + 0x2e0) != 0) {
      if (*(int64_t *)(addr + 0x2d0) == *(int64_t *)(mode + 0x90)) {
        fp_cur = (float *)(mode + 0x50);
        fv = (float *)(mode + 0x10);
      } else {
        fp_cur = (float *)(mode + 0x10);
        fv = (float *)(mode + 0x50);
      }
      mmd_bt_432(addr, fv, fp_cur);
    }
  }
  return;
}
