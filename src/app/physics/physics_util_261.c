#include "mmd_unit.h"

uint64_t mmd_bt_261(int64_t self, int arg, uint32_t n, uint64_t flags, char mode)
{
  uint32_t *ptr;
  int *node;
  uint64_t off;
  uint32_t u;
  int64_t addr;
  int64_t v;
  uint32_t *item;
  int64_t v0;
  uint32_t *cur;
  int64_t v1;

  v1 = (int64_t)arg;
  v0 = *(int64_t *)(self + 0x58 + v1 * 8);
  cur = (uint32_t *)(v0 + (uint64_t)n * 8);
  item = cur - 2;
  v0 = (uint64_t)*(uint32_t *)(v0 + 4 + (uint64_t)n * 8) * 0x60 +
          *(int64_t *)(self + 0x48);
  if (*cur < *item) {
    do {
      v = (uint64_t)item[1] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*item & 1) == 0) {
        node = (int *)(v + 0x40 + v1 * 4);
        *node = *node + 1;
      } else {
        u = 1 << ((byte)arg & 0x1f) & 3;
        if ((((mode != '\0') &&
             (addr = (int64_t)(int)u,
             *(uint32_t *)(v + 0x40 + addr * 4) <= *(uint32_t *)(v0 + 0x4c + addr * 4))) &&
            (*(uint32_t *)(v0 + 0x40 + addr * 4) <= *(uint32_t *)(v + 0x4c + addr * 4))) &&
           (((addr = (int64_t)(int)(1 << (sbyte)u & 3),
             *(uint32_t *)(v + 0x40 + addr * 4) <= *(uint32_t *)(v0 + 0x4c + addr * 4) &&
             (*(uint32_t *)(v0 + 0x40 + addr * 4) <= *(uint32_t *)(v + 0x4c + addr * 4))) &&
            ((**(code **)(**(int64_t **)(self + 0x88) + 8))
                       (*(int64_t **)(self + 0x88), v0, v),
            *(int64_t *)(self + 0x90) != 0)))) {
          (**(code **)(**(int64_t **)(self + 0x90) + 8))
                    (*(int64_t **)(self + 0x90), v0, v);
        }
        node = (int *)(v + 0x4c + v1 * 4);
        *node = *node + 1;
      }
      node = (int *)(v0 + 0x40 + v1 * 4);
      *node = *node - 1;
      off = *(uint64_t *)cur;
      *(uint64_t *)cur = *(uint64_t *)item;
      *(uint64_t *)item = off;
      ptr = item - 2;
      item -= 2;
      cur -= 2;
    } while (*cur < *ptr);
  }
  return;
}
