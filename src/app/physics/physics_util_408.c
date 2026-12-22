#include "mmd_unit.h"

uint64_t * mmd_bt_408(uint64_t *self)
{
  int64_t off;
  uint64_t *ptr;
  uint64_t *node;
  int64_t i;

  *self = MMDVT_vftable_0dfb22;
  *(uint8_t *)(self + 4) = 1;
  self[3] = 0;
  *(uint64_t *)((int64_t)self + 0xc) = 0;
  self[5] = 0;
  *(uint8_t *)(self + 6) = 0;
  *(uint8_t *)(self + 10) = 1;
  self[9] = 0;
  *(uint64_t *)((int64_t)self + 0x3c) = 0;
  *(uint8_t *)(self + 0xe) = 1;
  self[0xd] = 0;
  *(uint64_t *)((int64_t)self + 0x5c) = 0;
  self[0xf] = 0;
  if (*(int *)(self + 2) < 2) {
    off = mmd_bt_aligned_alloc(0x40, 0x10);
    i = (int64_t)*(int *)((int64_t)self + 0xc);
    if (i > 0) {
      node = (uint64_t *)(off + 0x10);
      do {
        if (node - 2 != NULL) {
          ptr = (uint64_t *)(self[3] + (-0x10 - off) + (int64_t)node);
          node[-2] = *ptr;
          node[-1] = ptr[1];
          *node = ptr[2];
          node[1] = ptr[3];
        }
        node += 4;
        i--;
      } while (i != 0);
    }
    if (self[3] != 0) {
      if (*(char *)(self + 4) != '\0') {
        mmd_bt_aligned_free(self[3]);
      }
      self[3] = 0;
    }
    self[3] = off;
    *(uint8_t *)(self + 4) = 1;
    *(uint32_t *)(self + 2) = 2;
  }
  mmd_bt_404((int64_t)self);
  return self;
}
