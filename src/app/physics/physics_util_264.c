#include "mmd_unit.h"

uint64_t mmd_bt_264(int64_t self, uint32_t arg, uint32_t n, uint64_t flags, char mode)
{
  int64_t off;
  int *ptr;
  uint64_t addr;
  uint32_t *node;
  uint32_t u;
  int64_t v;
  int64_t v0;
  uint32_t *item;
  uint64_t v1;
  uint64_t v2;
  uint32_t *cur;
  int64_t v3;

  v1 = (uint64_t)(int)arg;
  v0 = *(int64_t *)(self + 0x58 + v1 * 8);
  cur = (uint32_t *)(v0 + (uint64_t)n * 8);
  v0 = (uint64_t)*(uint32_t *)(v0 + 4 + (uint64_t)n * 8) * 0x60 +
          *(int64_t *)(self + 0x48);
  u = cur[3];
  v2 = v1;
  node = cur;
  while( true ) {
    if (u == 0) {
      return;
    }
    item = node + 2;
    if (*cur < *item) break;
    off = (uint64_t)node[3] * 0x60 + *(int64_t *)(self + 0x48);
    u = 1 << ((byte)v2 & 0x1f) & 3;
    if ((*item & 1) == 0) {
      if ((((mode != '\0') &&
           (v = (int64_t)(int)u,
           *(uint32_t *)(off + 0x40 + v * 4) <= *(uint32_t *)(v0 + 0x4c + v * 4))) &&
          (*(uint32_t *)(v0 + 0x40 + v * 4) <= *(uint32_t *)(off + 0x4c + v * 4))) &&
         ((v = (int64_t)(int)(1 << (sbyte)u & 3),
          *(uint32_t *)(off + 0x40 + v * 4) <= *(uint32_t *)(v0 + 0x4c + v * 4) &&
          (*(uint32_t *)(v0 + 0x40 + v * 4) <= *(uint32_t *)(off + 0x4c + v * 4))))) {
        v = *(int64_t *)(self + 0x48) + (uint64_t)node[3] * 0x60;
        v3 = (uint64_t)cur[1] * 0x60 + *(int64_t *)(self + 0x48);
        (**(code **)(**(int64_t **)(self + 0x88) + 8))
                  (*(int64_t **)(self + 0x88), v3, v);
        if (*(int64_t *)(self + 0x90) != 0) {
          (**(code **)(**(int64_t **)(self + 0x90) + 8))
                    (*(int64_t **)(self + 0x90), v3, v);
        }
        v2 = (uint64_t)arg;
      }
      ptr = (int *)(off + 0x40 + v1 * 4);
      *ptr = *ptr - 1;
    } else {
      ptr = (int *)(off + 0x4c + v1 * 4);
      *ptr = *ptr - 1;
    }
    ptr = (int *)(v0 + 0x4c + v1 * 4);
    *ptr = *ptr + 1;
    addr = *(uint64_t *)cur;
    *(uint64_t *)cur = *(uint64_t *)item;
    *(uint64_t *)item = addr;
    cur += 2;
    u = node[5];
    node = item;
  }
  return;
}
