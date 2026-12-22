#include "mmd_unit.h"

uint64_t mmd_accessory_keyframe_eval(int64_t ctx, int arg)
{
  uint32_t u;
  uint32_t flags;
  uint32_t *ptr;
  uint32_t *node;
  uint32_t len;
  int64_t off;
  int64_t addr;
  int64_t v;
  int64_t v0;
  int64_t v1;
  float fx;

  u = *(uint32_t *)(ctx + 0x1450);
  v = (int64_t)arg;
  len = 0;
  ptr = *(uint32_t **)(ctx + 0x3f0 + v * 8);
  flags = *ptr;
  node = ptr;
  v0 = 0;
  while (flags < u) {
    len = node[2];
    if (len == 0) {
      off = (int64_t)(int)v0 * 0x3c;
      *(char *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x220) =
           (char)ptr[(int64_t)(int)v0 * 0xf + 3];
      *(uint8_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x4ac) =
           *(uint8_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0xd + off);
      *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x240) =
           *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x10 + off);
      *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x244) =
           *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x14 + off);
      v0 = *(int64_t *)(ctx + 0x3f0 + v * 8);
      v1 = *(int64_t *)(ctx + 0x9e840 + v * 8);
      *(uint32_t *)(v1 + 0x230) = *(uint32_t *)(v0 + 0x28 + off);
      *(uint32_t *)(v1 + 0x234) = *(uint32_t *)(v0 + 0x2c + off);
      *(uint32_t *)(v1 + 0x238) = *(uint32_t *)(v0 + 0x30 + off);
      *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x23c) =
           *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x34 + off);
      v0 = *(int64_t *)(ctx + 0x3f0 + v * 8);
      v1 = *(int64_t *)(ctx + 0x9e840 + v * 8);
      *(uint32_t *)(v1 + 0x224) = *(uint32_t *)(v0 + 0x1c + off);
      *(uint32_t *)(v1 + 0x228) = *(uint32_t *)(v0 + 0x20 + off);
      *(uint32_t *)(v1 + 0x22c) = *(uint32_t *)(v0 + 0x24 + off);
      *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x4b0) =
           *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x38 + off);
      return;
    }
    node = ptr + (int64_t)(int)len * 0xf;
    v0 = (int64_t)(int)len;
    flags = *node;
  }
  v0 = (int64_t)(int)len;
  v1 = v0 * 0x3c;
  if (ptr[v0 * 0xf] == u) {
    *(char *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x220) = (char)ptr[v0 * 0xf + 3];
    *(uint8_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x4ac) =
         *(uint8_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0xd + v1);
    *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x240) =
         *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x10 + v1);
    *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x244) =
         *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x14 + v1);
    v0 = *(int64_t *)(ctx + 0x3f0 + v * 8);
    off = *(int64_t *)(ctx + 0x9e840 + v * 8);
    *(uint32_t *)(off + 0x230) = *(uint32_t *)(v0 + 0x28 + v1);
    *(uint32_t *)(off + 0x234) = *(uint32_t *)(v0 + 0x2c + v1);
    *(uint32_t *)(off + 0x238) = *(uint32_t *)(v0 + 0x30 + v1);
    *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x23c) =
         *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x34 + v1);
    v0 = *(int64_t *)(ctx + 0x3f0 + v * 8);
    off = *(int64_t *)(ctx + 0x9e840 + v * 8);
    *(uint32_t *)(off + 0x224) = *(uint32_t *)(v0 + 0x1c + v1);
    *(uint32_t *)(off + 0x228) = *(uint32_t *)(v0 + 0x20 + v1);
    *(uint32_t *)(off + 0x22c) = *(uint32_t *)(v0 + 0x24 + v1);
    *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x4b0) =
         *(uint32_t *)(*(int64_t *)(ctx + 0x3f0 + v * 8) + 0x38 + v1);
    return;
  }
  off = (int64_t)(int)ptr[v0 * 0xf + 1];
  addr = off * 0x3c;
  fx = (float)(u - ptr[off * 0xf]) / (float)(ptr[v0 * 0xf] - ptr[off * 0xf])
  ;
  *(float *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x23c) =
       (mmd_float_from_bits(ptr[v0 * 0xf + 0xd]) - mmd_float_from_bits(ptr[off * 0xf + 0xd])) * fx +
       mmd_float_from_bits(ptr[off * 0xf + 0xd]);
  v0 = *(int64_t *)(ctx + 0x3f0 + v * 8);
  *(float *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x4b0) =
       (*(float *)(v1 + 0x38 + v0) - *(float *)(addr + 0x38 + v0)) * fx +
       *(float *)(addr + 0x38 + v0);
  *(uint8_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x220) =
       *(uint8_t *)(addr + 0xc + *(int64_t *)(ctx + 0x3f0 + v * 8));
  *(uint8_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x4ac) =
       *(uint8_t *)(addr + 0xd + *(int64_t *)(ctx + 0x3f0 + v * 8));
  *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x240) =
       *(uint32_t *)(addr + 0x10 + *(int64_t *)(ctx + 0x3f0 + v * 8));
  *(uint32_t *)(*(int64_t *)(ctx + 0x9e840 + v * 8) + 0x244) =
       *(uint32_t *)(addr + 0x14 + *(int64_t *)(ctx + 0x3f0 + v * 8));
  v0 = *(int64_t *)(ctx + 0x3f0 + v * 8);
  v1 = *(int64_t *)(ctx + 0x9e840 + v * 8);
  *(uint32_t *)(v1 + 0x230) = *(uint32_t *)(addr + 0x28 + v0);
  *(uint32_t *)(v1 + 0x234) = *(uint32_t *)(addr + 0x2c + v0);
  *(uint32_t *)(v1 + 0x238) = *(uint32_t *)(addr + 0x30 + v0);
  v0 = *(int64_t *)(ctx + 0x3f0 + v * 8);
  v = *(int64_t *)(ctx + 0x9e840 + v * 8);
  *(uint32_t *)(v + 0x224) = *(uint32_t *)(addr + 0x1c + v0);
  *(uint32_t *)(v + 0x228) = *(uint32_t *)(addr + 0x20 + v0);
  *(uint32_t *)(v + 0x22c) = *(uint32_t *)(addr + 0x24 + v0);
  return;
}
