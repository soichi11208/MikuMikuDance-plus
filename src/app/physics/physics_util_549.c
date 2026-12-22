#include "mmd_unit.h"

uint64_t * mmd_bt_549(uint64_t *self, uint64_t arg, uint64_t n, uint64_t flags, int64_t *ptr)
{
  uint64_t *node;
  uint64_t *item;

  mmd_bt_505(self, arg, n, ptr);
  self[0x1d] = flags;
  item = NULL;
  *self = MMDVT_vftable_d3a81d;
  *(uint8_t *)(self + 0x22) = 1;
  self[0x21] = 0;
  *(uint64_t *)((int64_t)self + 0xfc) = 0;
  *(uint8_t *)(self + 0x26) = 1;
  self[0x25] = 0;
  *(uint64_t *)((int64_t)self + 0x11c) = 0;
  *(uint32_t *)(self + 0x28) = 0;
  *(uint32_t *)((int64_t)self + 0x144) = 0xc1200000;
  self[0x29] = 0;
  *(uint32_t *)(self + 0x2a) = 0x3c888889;
  *(uint8_t *)((int64_t)self + 0x156) = 0;
  *(uint8_t *)(self + 0x2e) = 1;
  self[0x2d] = 0;
  *(uint64_t *)((int64_t)self + 0x15c) = 0;
  *(uint32_t *)(self + 0x2f) = 0;
  if (self[0x1d] == 0) {
    node = (uint64_t *)mmd_bt_aligned_alloc(0xf0, 0x10);
    if (node == NULL) {
      self[0x1d] = 0;
      *(uint8_t *)((int64_t)self + 0x155) = 1;
    } else {
      node = mmd_bt_597(node);
      *(uint8_t *)((int64_t)self + 0x155) = 1;
      self[0x1d] = node;
    }
  } else {
    *(uint8_t *)((int64_t)self + 0x155) = 0;
  }
  node = (uint64_t *)mmd_bt_aligned_alloc(0x70, 0x10);
  if (node != NULL) {
    item = mmd_bt_662(node);
  }
  self[0x1e] = item;
  *(uint8_t *)((int64_t)self + 0x154) = 1;
  return self;
}
