#include "mmd_unit.h"

uint64_t * mmd_bt_275(uint64_t *self, uint64_t *ptr, uint64_t *src, uint32_t arg, uint32_t n, uint32_t flags, int64_t mode, char count)
{
  mm8 xmm0;
  uint64_t *node;
  uint64_t *item;
  int64_t i;
  uint64_t *cur;
  uint64_t off;
  uint32_t j;
  uint32_t u;
  int64_t addr;
  float fx;

  cur = NULL;
  *(uint32_t *)(self + 1) = arg;
  *self = MMDVT_vftable_50a5a0;
  u = flags + 1;
  self[0x11] = mode;
  *(uint32_t *)((int64_t)self + 0xc) = n;
  self[0x12] = 0;
  *(uint8_t *)(self + 0x13) = 0;
  *(uint32_t *)((int64_t)self + 0x9c) = 0;
  self[0x14] = 0;
  if (mode == 0) {
    node = (uint64_t *)mmd_bt_aligned_alloc(0x80, 0x10);
    item = cur;
    if (node != NULL) {
      item = mmd_bt_408(node);
    }
    self[0x11] = item;
    *(uint8_t *)(self + 0x13) = 1;
  }
  if (count == '\0') {
    node = (uint64_t *)mmd_bt_aligned_alloc(0x28, 0x10);
    item = cur;
    if (node != NULL) {
      *node = MMDVT_vftable_9b134d;
      *(uint8_t *)(node + 4) = 1;
      node[3] = 0;
      *(uint64_t *)((int64_t)node + 0xc) = 0;
      item = node;
    }
    self[0x15] = item;
    node = (uint64_t *)mmd_bt_aligned_alloc(0xe0, 0x10);
    item = cur;
    if (node != NULL) {
      item = mmd_bt_413(node, (uint64_t *)self[0x15]);
    }
    self[0x14] = item;
    *(uint8_t *)((int64_t)item + 0xdd) = 1;
  }
  off = ptr[1];
  self[2] = *ptr;
  self[3] = off;
  off = src[1];
  addr = 0x60;
  fx = (float)*(uint32_t *)((int64_t)self + 0xc);
  self[4] = *src;
  self[5] = off;
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = CONCAT44(0, u);
  i = SUB168(ZEXT816(0x60) * xmm0, 0);
  if (SUB168(ZEXT816(0x60) * xmm0, 8) != 0) {
    i = -1;
  }
  self[6] = CONCAT44(fx / (*(float *)((int64_t)self + 0x24) -
                                 *(float *)((int64_t)self + 0x14)),
                        fx / (*(float *)(self + 4) - *(float *)(self + 2)));
  self[7] = (uint64_t)(uint32_t)(fx / (*(float *)(self + 5) - *(float *)(self + 3)));
  node = (uint64_t *)mmd_bt_aligned_alloc(i, 0x10);
  j = flags;
  item = node;
  if (node != NULL) {
    for (; cur = node, (int)j > -1; j = j - 1) {
      *item = 0;
      item[2] = 0;
      item += 0xc;
    }
  }
  j = 1;
  self[9] = cur;
  *(uint32_t *)((int64_t)self + 0x44) = u;
  *(uint32_t *)(self + 8) = 0;
  *(uint32_t *)(self + 10) = 1;
  if (1 < u) {
    do {
      j++;
      addr += 0x60;
      *(uint32_t *)(self[9] + -0x20 + addr) = j;
    } while (j < u);
  }
  i = 3;
  *(uint32_t *)((uint64_t)flags * 0x60 + 0x40 + self[9]) = 0;
  cur = self + 0xb;
  do {
    off = mmd_bt_aligned_alloc(CONCAT44(0, u) << 4, 0x10);
    i--;
    cur[3] = off;
    *cur = off;
    cur++;
  } while (i != 0);
  *(uint64_t *)self[9] = 0;
  *(uint32_t *)(self[9] + 0x40) = 0;
  *(uint32_t *)(self[9] + 0x4c) = 1;
  *(uint32_t *)self[0xb] = 0;
  *(uint32_t *)(self[0xb] + 4) = 0;
  *(uint32_t *)(self[0xb] + 8) = *(uint32_t *)((int64_t)self + 0xc);
  *(uint32_t *)(self[0xb] + 0xc) = 0;
  *(uint32_t *)(self[9] + 0x44) = 0;
  *(uint32_t *)(self[9] + 0x50) = 1;
  *(uint32_t *)self[0xc] = 0;
  *(uint32_t *)(self[0xc] + 4) = 0;
  *(uint32_t *)(self[0xc] + 8) = *(uint32_t *)((int64_t)self + 0xc);
  *(uint32_t *)(self[0xc] + 0xc) = 0;
  *(uint32_t *)(self[9] + 0x48) = 0;
  *(uint32_t *)(self[9] + 0x54) = 1;
  *(uint32_t *)self[0xd] = 0;
  *(uint32_t *)(self[0xd] + 4) = 0;
  *(uint32_t *)(self[0xd] + 8) = *(uint32_t *)((int64_t)self + 0xc);
  *(uint32_t *)(self[0xd] + 0xc) = 0;
  return self;
}
