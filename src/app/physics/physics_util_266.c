#include "mmd_unit.h"

uint64_t mmd_bt_266(int64_t self, uint32_t arg, uint64_t n)
{
  int *ptr;
  int64_t off;
  int val;
  uint32_t u;
  uint32_t flags;
  int64_t addr;
  int64_t v;
  uint64_t v0;
  uint32_t *node;
  char flag;
  uint64_t v1;
  int64_t v2;
  int64_t v3;
  int64_t *item;
  int64_t v4;
  uint32_t *cur;
  uint32_t *p0;
  int64_t i;

  off = (uint64_t)arg * 0x60 + *(int64_t *)(self + 0x48);
  flag = (**(code **)(**(int64_t **)(self + 0x88) + 0x68))(*(int64_t **)(self + 0x88));
  if (flag == '\0') {
    (**(code **)(**(int64_t **)(self + 0x88) + 0x18))
              (*(int64_t **)(self + 0x88), off, n);
  }
  val = *(int *)(self + 0x40);
  v3 = 0x4c;
  ptr = (int *)(*(int64_t *)(self + 0x48) + 0x4c);
  *ptr = *ptr - 2;
  ptr = (int *)(*(int64_t *)(self + 0x48) + 0x50);
  *ptr = *ptr - 2;
  v4 = (int64_t)(val * 2);
  ptr = (int *)(*(int64_t *)(self + 0x48) + 0x54);
  *ptr = *ptr - 2;
  item = (int64_t *)(self + 0x58);
  i = 3;
  do {
    v1 = (uint64_t)*(uint32_t *)(off + v3);
    addr = *item;
    *(uint32_t *)(addr + v1 * 8) = *(uint32_t *)(self + 0xc);
    p0 = (uint32_t *)(*item + v1 * 8);
    u = *(uint32_t *)(*item + 4 + v1 * 8);
    v = *(int64_t *)(self + 0x48);
    flags = p0[3];
    node = p0;
    while (flags != 0) {
      cur = node + 2;
      if (*p0 < *cur) break;
      v2 = (uint64_t)node[3] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*cur & 1) == 0) {
        ptr = (int *)(v3 + -0xc + v2);
        *ptr = *ptr - 1;
      } else {
        ptr = (int *)(v3 + v2);
        *ptr = *ptr - 1;
      }
      ptr = (int *)(v3 + (uint64_t)u * 0x60 + v);
      *ptr = *ptr + 1;
      v0 = *(uint64_t *)p0;
      *(uint64_t *)p0 = *(uint64_t *)cur;
      *(uint64_t *)cur = v0;
      p0 += 2;
      flags = node[5];
      node = cur;
    }
    v1 = (uint64_t)*(uint32_t *)(off + -0xc + v3);
    *(uint32_t *)(addr + v1 * 8) = *(uint32_t *)(self + 0xc);
    p0 = (uint32_t *)(*item + v1 * 8);
    u = *(uint32_t *)(*item + 4 + v1 * 8);
    v = *(int64_t *)(self + 0x48);
    flags = p0[3];
    node = p0;
    while (flags != 0) {
      cur = node + 2;
      if (*p0 < *cur) break;
      v2 = (uint64_t)node[3] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*cur & 1) == 0) {
        ptr = (int *)(v3 + -0xc + v2);
        *ptr = *ptr - 1;
      } else {
        ptr = (int *)(v3 + v2);
        *ptr = *ptr - 1;
      }
      ptr = (int *)(v3 + -0xc + (uint64_t)u * 0x60 + v);
      *ptr = *ptr + 1;
      v0 = *(uint64_t *)p0;
      *(uint64_t *)p0 = *(uint64_t *)cur;
      *(uint64_t *)cur = v0;
      p0 += 2;
      flags = node[5];
      node = cur;
    }
    *(uint32_t *)(addr - 4 + v4 * 8) = 0;
    item++;
    v3 += 4;
    i--;
    *(uint32_t *)(addr - 8 + v4 * 8) = *(uint32_t *)(self + 0xc);
    if (i == 0) {
      *(uint32_t *)((uint64_t)arg * 0x60 + 0x40 + *(int64_t *)(self + 0x48)) =
           *(uint32_t *)(self + 0x50);
      *(int *)(self + 0x40) = *(int *)(self + 0x40) - 1;
      *(uint32_t *)(self + 0x50) = arg;
      return;
    }
  } while( true );
}
