#include "mmd_unit.h"

uint64_t * mmd_bt_228(uint64_t *self, int64_t *ptr)
{
  uint32_t u;
  int64_t off;
  int *node;
  uint64_t *item;
  int *cur;
  int64_t *p0;
  uint64_t addr;
  int *p1;
  int64_t *p2;
  int64_t v;
  int buf [2];
  int tmp_buf [2];

  *self = MMDVT_vftable_11a5e9;
  node = (int *)mmd_bt_aligned_alloc(400, 0x10);
  p1 = NULL;
  cur = p1;
  if (node != NULL) {
    *(uint16_t *)(node + 0x58) = *(uint16_t *)(node + 0x58) & 0xfff0;
    cur = node;
  }
  self[8] = cur;
  cur = p1;
  if ((int)ptr[5] == 0) {
    node = (int *)mmd_bt_aligned_alloc(8, 0x10);
    if (node != NULL) {
      *(uint64_t ***)node = MMDVT_vftable_4b4da6;
      cur = node;
    }
  } else {
    node = (int *)mmd_bt_aligned_alloc(8, 0x10);
    if (node != NULL) {
      *(uint64_t ***)node = MMDVT_vftable_aa2f7e;
      cur = node;
    }
  }
  self[9] = cur;
  item = (uint64_t *)mmd_bt_aligned_alloc(0x28, 0x10);
  cur = p1;
  if (item != NULL) {
    cur = (int *)mmd_bt_377(item, self[8], self[9]);
  }
  self[10] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_cca3b0;
    cur = node;
  }
  self[0xb] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_1c95a0;
    cur = node;
  }
  self[0xc] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_a117bc;
    cur = node;
  }
  self[0xd] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_fc6ba3;
    cur = node;
  }
  self[0xe] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_ec44aa;
    cur = node;
  }
  self[0xf] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_3c4a32;
    cur = node;
  }
  self[0x10] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_49b89b;
    cur = node;
  }
  self[0x12] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_49b89b;
    cur = node;
  }
  self[0x13] = cur;
  *(uint8_t *)(cur + 2) = 1;
  node = (int *)mmd_bt_aligned_alloc(0x10, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_3fc8a1;
    cur = node;
  }
  self[0x11] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x18, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_e92eef;
    node[4] = 1;
    node[5] = 1;
    cur = node;
  }
  self[0x15] = cur;
  node = (int *)mmd_bt_aligned_alloc(0x18, 0x10);
  cur = p1;
  if (node != NULL) {
    *(uint8_t *)(node + 2) = 0;
    *(uint64_t ***)node = MMDVT_vftable_e92eef;
    node[4] = 1;
    node[5] = 1;
    cur = node;
  }
  self[0x14] = cur;
  *(uint8_t *)(cur + 2) = 1;
  (*(uint32_t*)((char*)&v + 0)) = 0xa0;
  buf[0] = 0x90;
  tmp_buf[0] = 0x48;
  p0 = &v;
  if (0x9f < (int)ptr[4]) {
    p0 = ptr + 4;
  }
  (*(uint32_t*)((char*)&v + 0)) = (int)*p0;
  p2 = &v;
  if ((int)*p0 < 0x91) {
    p2 = (int64_t *)buf;
  }
  (*(uint32_t*)((char*)&v + 0)) = (int)*p2;
  p0 = &v;
  if ((int)*p2 < 0x49) {
    p0 = (int64_t *)tmp_buf;
  }
  off = *p0;
  if (*ptr == 0) {
    *(uint8_t *)(self + 3) = 1;
    node = (int *)mmd_bt_aligned_alloc(0x20, 0x10);
    cur = p1;
    if (node != NULL) {
      u = *(uint32_t *)((int64_t)ptr + 0x24);
      node[4] = 0;
      node[5] = 0;
      *(uint8_t *)(node + 6) = 0;
      node[0] = 0;
      node[1] = 0;
      node[2] = 0;
      node[3] = 0;
      addr = mmd_bt_aligned_alloc((uint64_t)u, 0x10);
      node[2] = u;
      *(uint64_t *)node = addr;
      cur = node;
    }
    self[2] = cur;
  } else {
    *(uint8_t *)(self + 3) = 0;
    self[2] = *ptr;
  }
  if (ptr[1] == 0) {
    *(uint8_t *)(self + 5) = 1;
    node = (int *)mmd_bt_aligned_alloc(0x20, 0x10);
    cur = p1;
    if (node != NULL) {
      cur = mmd_bt_213(node, 0x2f0, (int)ptr[3]);
    }
  } else {
    *(uint8_t *)(self + 5) = 0;
    cur = (int *)ptr[1];
  }
  self[4] = cur;
  if (ptr[2] == 0) {
    *(uint8_t *)(self + 7) = 1;
    cur = (int *)mmd_bt_aligned_alloc(0x20, 0x10);
    if (cur != NULL) {
      p1 = mmd_bt_213(cur, (int)off, *(int *)((int64_t)ptr + 0x1c));
    }
    self[6] = p1;
    return self;
  }
  *(uint8_t *)(self + 7) = 0;
  self[6] = ptr[2];
  return self;
}
