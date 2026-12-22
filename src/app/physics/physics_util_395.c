#include "mmd_unit.h"

int64_t mmd_bt_395(int64_t self, int64_t arg, int64_t n)
{
  int64_t off;
  int64_t addr;
  uint32_t u;
  int val;
  int64_t v;

  _DAT_140143d30++;
  v = arg;
  if (*(int *)(n + 0x18) < *(int *)(arg + 0x18)) {
    v = n;
    n = arg;
  }
  u = *(int *)(n + 0x18) << 0x10 | *(uint32_t *)(v + 0x18);
  u = u + ~(u << 0xf);
  u = ((int)u >> 10 ^ u) * 9;
  u = u ^ (int)u >> 6;
  u = u + ~(u << 0xb);
  u = ((int)u >> 0x10 ^ u) & *(int *)(self + 0x10) - 1U;
  if (((int)u < *(int *)(self + 0x3c)) &&
     (val = *(int *)(*(int64_t *)(self + 0x48) + (int64_t)(int)u * 4), val != -1)) {
    off = *(int64_t *)(self + 0x18);
    do {
      addr = (int64_t)val * 0x20;
      if ((*(uint32_t *)(*(int64_t *)(addr + off) + 0x18) == *(uint32_t *)(v + 0x18)) &&
         (*(int *)(*(int64_t *)(addr + 8 + off) + 0x18) == *(int *)(n + 0x18))) {
        if (val == -1) {
          return 0;
        }
        return (int64_t)val * 0x20 + off;
      }
      val = *(int *)(*(int64_t *)(self + 0x68) + (int64_t)val * 4);
    } while (val != -1);
  }
  return 0;
}
