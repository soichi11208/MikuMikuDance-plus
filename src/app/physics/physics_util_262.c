#include "mmd_unit.h"

uint64_t mmd_bt_262(int64_t self, uint32_t arg, uint32_t n, uint64_t flags, char mode)
{
  int64_t off;
  int64_t addr;
  int *ptr;
  uint32_t u;
  int64_t v;
  uint64_t v0;
  uint32_t *node;
  uint32_t len;
  int64_t v1;
  uint32_t *item;
  uint32_t *cur;
  int64_t v2;
  uint64_t v3;
  uint64_t v4;

  v3 = (uint64_t)(int)arg;
  v = *(int64_t *)(self + 0x58 + v3 * 8);
  cur = (uint32_t *)(v + (uint64_t)n * 8);
  u = *(uint32_t *)(v + 4 + (uint64_t)n * 8);
  v = *(int64_t *)(self + 0x48);
  len = cur[3];
  v4 = v3;
  node = cur;
  while( true ) {
    if (len == 0) {
      return;
    }
    item = node + 2;
    if (*cur < *item) break;
    v2 = *(int64_t *)(self + 0x48);
    off = (uint64_t)node[3] * 0x60 + v2;
    if ((*item & 1) == 0) {
      ptr = (int *)(off + 0x40 + v3 * 4);
      *ptr = *ptr - 1;
    } else {
      addr = v2 + (uint64_t)node[3] * 0x60;
      v2 = (uint64_t)cur[1] * 0x60 + v2;
      len = 1 << ((byte)v4 & 0x1f) & 3;
      if ((((mode != '\0') &&
           (v1 = (int64_t)(int)len,
           *(uint32_t *)(addr + 0x40 + v1 * 4) <= *(uint32_t *)(v2 + 0x4c + v1 * 4))) &&
          (*(uint32_t *)(v2 + 0x40 + v1 * 4) <= *(uint32_t *)(addr + 0x4c + v1 * 4))) &&
         ((v1 = (int64_t)(int)(1 << (sbyte)len & 3),
          *(uint32_t *)(addr + 0x40 + v1 * 4) <= *(uint32_t *)(v2 + 0x4c + v1 * 4) &&
          (*(uint32_t *)(v2 + 0x40 + v1 * 4) <= *(uint32_t *)(addr + 0x4c + v1 * 4))))) {
        (**(code **)(**(int64_t **)(self + 0x88) + 0x10))
                  (*(int64_t **)(self + 0x88), v2, addr, flags);
        if (*(int64_t *)(self + 0x90) != 0) {
          (**(code **)(**(int64_t **)(self + 0x90) + 0x10))
                    (*(int64_t **)(self + 0x90), v2, addr);
        }
        v4 = (uint64_t)arg;
      }
      ptr = (int *)(off + 0x4c + v3 * 4);
      *ptr = *ptr - 1;
    }
    ptr = (int *)((uint64_t)u * 0x60 + v + 0x40 + v3 * 4);
    *ptr = *ptr + 1;
    v0 = *(uint64_t *)cur;
    *(uint64_t *)cur = *(uint64_t *)item;
    *(uint64_t *)item = v0;
    cur += 2;
    len = node[5];
    node = item;
  }
  return;
}
