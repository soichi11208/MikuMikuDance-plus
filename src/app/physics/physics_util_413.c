#include "mmd_unit.h"

uint64_t * mmd_bt_413(uint64_t *self, uint64_t *ptr)
{
  uint64_t *node;
  int i;

  node = self + 1;
  i = 1;
  *self = MMDVT_vftable_18569d;
  do {
    mmd_bt_489(node);
    node += 8;
    i--;
  } while (i > -1);
  *(uint16_t *)((int64_t)self + 0xdd) = 0x100;
  self[0x16] = 1;
  *(uint32_t *)(self + 0x17) = 10;
  self[0x15] = 0;
  self[0x18] = 0;
  self[0x19] = 0;
  *(bool *)((int64_t)self + 0xdc) = ptr == NULL;
  *(uint32_t *)((int64_t)self + 0xbc) = 1;
  if (ptr == NULL) {
    node = (uint64_t *)mmd_bt_aligned_alloc(0x80, 0x10);
    if (node == NULL) {
      ptr = NULL;
    } else {
      ptr = mmd_bt_408(node);
    }
  }
  self[0x14] = ptr;
  *(uint32_t *)(self + 0x1b) = 0;
  self[0x1a] = 0;
  self[0x11] = 0;
  self[0x12] = 0;
  self[0x13] = 0;
  return self;
}
