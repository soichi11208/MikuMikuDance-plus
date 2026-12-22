#include "mmd_unit.h"

uint64_t mmd_bt_396(int64_t *self, int64_t arg, int64_t n, uint64_t flags)
{
  uint64_t *ptr;
  uint64_t *node;
  uint64_t off;
  int64_t addr;
  uint64_t v;
  int val;
  int count;
  int64_t v0;
  uint32_t u;
  int ret;
  int64_t v1;
  int n0;
  int64_t v2;
  int64_t v3;

  _DAT_140143d28++;
  v3 = n;
  if (*(int *)(n + 0x18) < *(int *)(arg + 0x18)) {
    v3 = arg;
    arg = n;
  }
  u = *(int *)(v3 + 0x18) << 0x10 | *(uint32_t *)(arg + 0x18);
  u = u + ~(u << 0xf);
  u = ((int)u >> 10 ^ u) * 9;
  u = u ^ (int)u >> 6;
  u = u + ~(u << 0xb);
  v1 = (int64_t)(int)(((int)u >> 0x10 ^ u) & (int)self[2] - 1U);
  ret = *(int *)(self[9] + v1 * 4);
  if (ret != -1) {
    v2 = self[3];
    do {
      v0 = (int64_t)ret * 0x20;
      if ((*(uint32_t *)(*(int64_t *)(v0 + v2) + 0x18) == *(uint32_t *)(arg + 0x18)) &&
         (*(int *)(*(int64_t *)(v0 + 8 + v2) + 0x18) == *(int *)(v3 + 0x18))) {
        if (ret == -1) {
          return 0;
        }
        v2 = (int64_t)ret * 0x20 + v2;
        if (v2 == 0) {
          return 0;
        }
        (**(code **)(*self + 0x38))(self, v2, flags);
        off = *(uint64_t *)(v2 + 0x18);
        ret = *(int *)(self[9] + v1 * 4);
        n0 = (int)(v2 - self[3] >> 5);
        if (ret == n0) goto L1;
        v2 = self[0xd];
        do {
          val = ret;
          ret = *(int *)(v2 + (int64_t)val * 4);
        } while (ret != n0);
        if (val == -1) {
L1:
          v0 = (int64_t)n0 * 4;
          *(uint32_t *)(self[9] + v1 * 4) = *(uint32_t *)(v0 + self[0xd]);
        } else {
          v0 = (int64_t)n0 * 4;
          *(uint32_t *)(v2 + (int64_t)val * 4) = *(uint32_t *)(v2 + v0);
        }
        ret = *(int *)((int64_t)self + 0xc) - 1;
        if (self[0xf] != 0) {
          (**(code **)(*(int64_t *)self[0xf] + 0x10))
                    ((int64_t *)self[0xf], arg, v3, flags);
        }
        if (ret == n0) goto L3;
        v1 = (int64_t)ret;
        v2 = v1 * 0x20;
        u = *(int *)(*(int64_t *)(v2 + 8 + self[3]) + 0x18) << 0x10 |
                *(uint32_t *)(*(int64_t *)(v2 + self[3]) + 0x18);
        u = u + ~(u << 0xf);
        u = ((int)u >> 10 ^ u) * 9;
        u = u ^ (int)u >> 6;
        u = u + ~(u << 0xb);
        v3 = (int64_t)(int)(((int)u >> 0x10 ^ u) & (int)self[2] - 1U);
        val = *(int *)(self[9] + v3 * 4);
        if (val == ret) {
L2:
          *(uint32_t *)(self[9] + v3 * 4) = *(uint32_t *)(self[0xd] + v1 * 4);
        } else {
          addr = self[0xd];
          do {
            count = val;
            val = *(int *)(addr + (int64_t)count * 4);
          } while (val != ret);
          if (count == -1) goto L2;
          *(uint32_t *)(addr + (int64_t)count * 4) = *(uint32_t *)(addr + v1 * 4);
        }
        v1 = self[3];
        v = ((uint64_t *)(v2 + v1))[1];
        ptr = (uint64_t *)(v1 + (int64_t)n0 * 0x20);
        *ptr = *(uint64_t *)(v2 + v1);
        ptr[1] = v;
        ptr = (uint64_t *)(v2 + 0x10 + v1);
        v = ptr[1];
        node = (uint64_t *)(v1 + 0x10 + (int64_t)n0 * 0x20);
        *node = *ptr;
        node[1] = v;
        *(uint32_t *)(v0 + self[0xd]) = *(uint32_t *)(self[9] + v3 * 4);
        *(int *)(self[9] + v3 * 4) = n0;
L3:
        *(int *)((int64_t)self + 0xc) = *(int *)((int64_t)self + 0xc) - 1;
        return off;
      }
      ret = *(int *)(self[0xd] + (int64_t)ret * 4);
    } while (ret != -1);
  }
  return 0;
}
