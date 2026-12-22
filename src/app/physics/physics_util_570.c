#include "mmd_unit.h"

uint64_t mmd_bt_570(int64_t *self, float *vec)
{
  int64_t *ptr;
  int64_t off;
  int64_t *node;

  *(uint32_t *)(self + 0x21) = 2;
  self[0x2a] = 0;
  self[0x2b] = 0;
  self[0x2c] = 0;
  self[0x2d] = 0;
  *(uint32_t *)(self + 0x30) = 0x3f800000;
  *(uint32_t *)((int64_t)self + 0x184) = 0x3f800000;
  self[0x31] = 0x3f800000;
  *(uint32_t *)(self + 0x32) = 0x3f800000;
  *(uint32_t *)((int64_t)self + 0x194) = 0x3f800000;
  self[0x33] = 0x3f800000;
  self[0x34] = 0;
  self[0x35] = 0;
  self[0x36] = 0;
  self[0x37] = 0;
  self[0x3a] = 0;
  self[0x3b] = 0;
  self[0x3c] = 0;
  self[0x3d] = 0;
  *(uint32_t *)(self + 0x3e) = 0;
  *(uint32_t *)((int64_t)self + 500) = 0x3f000000;
  *(float *)((int64_t)self + 0x20c) = vec[0x20];
  *(float *)(self + 0x42) = vec[0x21];
  off = *(int64_t *)(vec + 2);
  self[0x48] = 0;
  self[0x43] = off;
  ptr = self + 2;
  *(uint8_t *)(self + 0x3f) = *(uint8_t *)(vec + 0x22);
  *(float *)((int64_t)self + 0x1fc) = vec[0x23];
  *(float *)(self + 0x40) = vec[0x24];
  *(float *)((int64_t)self + 0x204) = vec[0x25];
  *(float *)(self + 0x41) = vec[0x26];
  node = (int64_t *)self[0x43];
  if (node == NULL) {
    off = *(int64_t *)(vec + 6);
    *ptr = *(int64_t *)(vec + 4);
    self[3] = off;
    off = *(int64_t *)(vec + 10);
    self[4] = *(int64_t *)(vec + 8);
    self[5] = off;
    off = *(int64_t *)(vec + 0xe);
    self[6] = *(int64_t *)(vec + 0xc);
    self[7] = off;
    off = *(int64_t *)(vec + 0x12);
    self[8] = *(int64_t *)(vec + 0x10);
    self[9] = off;
  } else {
    (**(code **)(*node + 8))(node, ptr);
  }
  self[10] = *ptr;
  self[0xb] = self[3];
  self[0xc] = self[4];
  self[0xd] = self[5];
  *(int *)(self + 0xe) = (int)self[6];
  *(uint32_t *)((int64_t)self + 0x74) = *(uint32_t *)((int64_t)self + 0x34);
  *(int *)(self + 0xf) = (int)self[7];
  *(uint32_t *)((int64_t)self + 0x7c) = *(uint32_t *)((int64_t)self + 0x3c);
  *(int *)(self + 0x10) = (int)self[8];
  *(uint32_t *)((int64_t)self + 0x84) = *(uint32_t *)((int64_t)self + 0x44);
  *(int *)(self + 0x11) = (int)self[9];
  *(uint32_t *)((int64_t)self + 0x8c) = *(uint32_t *)((int64_t)self + 0x4c);
  self[0x12] = 0;
  self[0x13] = 0;
  self[0x14] = 0;
  self[0x15] = 0;
  *(float *)((int64_t)self + 0xf4) = vec[0x1e];
  *(float *)(self + 0x1f) = vec[0x1f];
  (**(code **)(*self + 0x10))(self, *(uint64_t *)(vec + 0x14));
  *(int *)(self + 0x49) = DAT_140143d60;
  DAT_140143d60++;
  mmd_bt_561((int64_t)self, *vec, vec + 0x18);
  mmd_bt_565((int64_t)self, vec[0x1c], vec[0x1d]);
  mmd_bt_566((int64_t)self);
  return;
}
