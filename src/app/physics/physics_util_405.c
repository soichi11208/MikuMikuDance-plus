#include "mmd_unit.h"

int64_t * mmd_bt_405(int64_t self, int64_t arg, int64_t n)
{
  int val;
  int count;
  int64_t off;
  uint32_t u;
  int64_t i;
  uint64_t *ptr;
  int ret;
  uint64_t *node;
  int64_t addr;
  int n0;
  int64_t *item;
  uint32_t flags;

  addr = arg;
  if (*(int *)(n + 0x18) < *(int *)(arg + 0x18)) {
    addr = n;
    n = arg;
  }
  flags = *(int *)(n + 0x18) << 0x10 | *(uint32_t *)(addr + 0x18);
  u = ~(flags << 0xf) + flags;
  u = ((int)u >> 10 ^ u) * 9;
  u = u ^ (int)u >> 6;
  u = u + ~(u << 0xb);
  val = *(int *)(self + 0x10);
  u = ((int)u >> 0x10 ^ u) & val - 1U;
  ret = *(int *)(*(int64_t *)(self + 0x48) + (int64_t)(int)u * 4);
  if (ret != -1) {
    off = *(int64_t *)(self + 0x18);
    do {
      i = (int64_t)ret * 0x20;
      if ((*(uint32_t *)(*(int64_t *)(i + off) + 0x18) == *(uint32_t *)(addr + 0x18)) &&
         (*(int *)(*(int64_t *)(i + 8 + off) + 0x18) == *(int *)(n + 0x18))) {
        if ((ret != -1) &&
           (item = (int64_t *)((int64_t)ret * 0x20 + off), item != NULL)) {
          return item;
        }
        break;
      }
      ret = *(int *)(*(int64_t *)(self + 0x68) + (int64_t)ret * 4);
    } while (ret != -1);
  }
  ret = *(int *)(self + 0xc);
  count = *(int *)(self + 0xc);
  if (ret == *(int *)(self + 0x10)) {
    n0 = ret * 2;
    if (ret == 0) {
      n0 = 1;
    }
    if (*(int *)(self + 0x10) < n0) {
      if (n0 == 0) {
        off = 0;
      } else {
        off = mmd_bt_aligned_alloc((int64_t)n0 << 5, 0x10);
      }
      i = (int64_t)*(int *)(self + 0xc);
      if (i > 0) {
        node = (uint64_t *)(off + 0x10);
        do {
          if (node - 2 != NULL) {
            ptr = (uint64_t *)
                     (*(int64_t *)(self + 0x18) + (-0x10 - off) + (int64_t)node);
            node[-2] = *ptr;
            node[-1] = ptr[1];
            *node = ptr[2];
            node[1] = ptr[3];
          }
          node += 4;
          i--;
        } while (i != 0);
      }
      if (*(int64_t *)(self + 0x18) != 0) {
        if (*(char *)(self + 0x20) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x18));
        }
        *(uint64_t *)(self + 0x18) = 0;
      }
      *(int64_t *)(self + 0x18) = off;
      *(uint8_t *)(self + 0x20) = 1;
      *(int *)(self + 0x10) = n0;
    }
  }
  *(int *)(self + 0xc) = *(int *)(self + 0xc) + 1;
  node = (uint64_t *)((int64_t)ret * 0x20 + *(int64_t *)(self + 0x18));
  if (node != NULL) {
    *node = 0;
    node[1] = 0;
    node[2] = 0;
    node[3] = 0;
  }
  item = (int64_t *)((int64_t)ret * 0x20 + *(int64_t *)(self + 0x18));
  if (*(int64_t *)(self + 0x78) != 0) {
    (**(code **)(**(int64_t **)(self + 0x78) + 8))(*(int64_t **)(self + 0x78), addr, n)
    ;
  }
  if (val < *(int *)(self + 0x10)) {
    mmd_bt_404(self);
    flags = flags + ~(flags << 0xf);
    u = ((int)flags >> 10 ^ flags) * 9;
    u = u ^ (int)u >> 6;
    u = u + ~(u << 0xb);
    u = ((int)u >> 0x10 ^ u) & *(int *)(self + 0x10) - 1U;
  }
  if (item == NULL) {
    item = NULL;
  } else if (*(int *)(addr + 0x18) < *(int *)(n + 0x18)) {
    *item = addr;
    item[1] = n;
    item[2] = 0;
    item[3] = 0;
  } else {
    *item = n;
    item[1] = addr;
    item[2] = 0;
    item[3] = 0;
  }
  item[2] = 0;
  *(uint32_t *)(item + 3) = 0;
  *(uint32_t *)(*(int64_t *)(self + 0x68) + (int64_t)count * 4) =
       *(uint32_t *)(*(int64_t *)(self + 0x48) + (int64_t)(int)u * 4);
  *(int *)(*(int64_t *)(self + 0x48) + (int64_t)(int)u * 4) = count;
  return item;
}
