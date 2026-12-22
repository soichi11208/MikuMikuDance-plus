#include "mmd_unit.h"

uint64_t mmd_motion_024(int64_t app)
{
  int64_t off;
  int64_t *ptr;
  int i;
  int64_t j;
  int64_t k;
  int64_t idx;

  i = 0;
  if (*(char *)(app + 0x328) == '\0') {
    mmd_motion_045(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                  *(uint32_t *)(app + 0x1450));
  } else {
    if (*(char *)(*(int64_t *)(app + 0x3d0) + 0x48) != '\0') {
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x48) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0xc) = 0xc2340000;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x10) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x14) = 0x41200000;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x18) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x1c) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x20) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x24) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x4c) = 0xffffffff;
      *(uint32_t *)(*(int64_t *)(app + 0x3d0) + 0x50) = 0;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x28) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2e) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x34) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3a) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x29) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2f) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x35) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3b) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2a) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x30) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x36) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3c) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2b) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x31) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x37) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3d) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2c) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x32) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x38) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3e) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x2d) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x33) = 0x14;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x39) = 0x6b;
      *(uint8_t *)(*(int64_t *)(app + 0x3d0) + 0x3f) = 0x6b;
    }
    j = 0x54;
    k = 9999;
    do {
      if (*(char *)(j + 0x48 + *(int64_t *)(app + 0x3d0)) != '\0') {
        *(uint32_t *)(j + *(int64_t *)(app + 0x3d0)) = 0;
        idx = *(int64_t *)(app + 0x3d0);
        *(uint32_t *)((int64_t)*(int *)(idx + 4 + j) * 0x54 + 8 + idx) =
             *(uint32_t *)(idx + 8 + j);
        idx = *(int64_t *)(app + 0x3d0);
        *(uint32_t *)((int64_t)*(int *)(idx + 8 + j) * 0x54 + 4 + idx) =
             *(uint32_t *)(idx + 4 + j);
        *(uint8_t *)(j + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 0xc + *(int64_t *)(app + 0x3d0)) = 0xc2340000;
        *(uint32_t *)(j + 0x10 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 0x14 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 0x18 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 0x1c + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 0x20 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 0x24 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 0x4c + *(int64_t *)(app + 0x3d0)) = 0xffffffff;
        *(uint32_t *)(j + 0x50 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint8_t *)(j + 0x28 + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x2e + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x34 + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x3a + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x29 + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x2f + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x35 + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x3b + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x2a + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x30 + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x36 + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x3c + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x2b + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x31 + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x37 + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x3d + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x2c + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x32 + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x38 + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x3e + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x2d + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x33 + *(int64_t *)(app + 0x3d0)) = 0x14;
        *(uint8_t *)(j + 0x39 + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint8_t *)(j + 0x3f + *(int64_t *)(app + 0x3d0)) = 0x6b;
        *(uint32_t *)(j + 8 + *(int64_t *)(app + 0x3d0)) = 0;
        *(uint32_t *)(j + 4 + *(int64_t *)(app + 0x3d0)) = 0;
      }
      j += 0x54;
      k--;
    } while (k != 0);
    if (*(char *)(*(int64_t *)(app + 0x3d8) + 0x24) != '\0') {
      *(uint8_t *)(*(int64_t *)(app + 0x3d8) + 0x24) = 0;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x18) = 0x3f1a1cac;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x1c) = 0x3f1a1cac;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x20) = 0x3f1a1cac;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0xc) = 0xbf000000;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x10) = 0xbf800000;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 0x14) = 0x3f000000;
      *(uint32_t *)(*(int64_t *)(app + 0x3d8) + 8) = 0;
    }
    idx = 0x457;
    j = 0x28;
    k = 0x457;
    do {
      if (*(char *)(j + 0x24 + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 4 + off) * 0x28) =
             *(uint32_t *)(j + 8 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 8 + off) * 0x28) =
             *(uint32_t *)(j + 4 + off);
        *(uint8_t *)(j + 0x24 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x18 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x1c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x20 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xc + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x10 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x14 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 8 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 4 + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0x4c + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 0x28 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0x2c + off) * 0x28) =
             *(uint32_t *)(j + 0x30 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0x30 + off) * 0x28) =
             *(uint32_t *)(j + 0x2c + off);
        *(uint8_t *)(j + 0x4c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x40 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x44 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x48 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x34 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x38 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x3c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x30 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x2c + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0x74 + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 0x50 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0x54 + off) * 0x28) =
             *(uint32_t *)(j + 0x58 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0x58 + off) * 0x28) =
             *(uint32_t *)(j + 0x54 + off);
        *(uint8_t *)(j + 0x74 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x68 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x6c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x70 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x5c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x60 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 100 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x58 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x54 + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0x9c + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 0x78 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0x7c + off) * 0x28) =
             *(uint32_t *)(j + 0x80 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0x80 + off) * 0x28) =
             *(uint32_t *)(j + 0x7c + off);
        *(uint8_t *)(j + 0x9c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x90 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x94 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x98 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x84 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x88 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x8c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x80 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x7c + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0xc4 + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 0xa0 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0xa4 + off) * 0x28) =
             *(uint32_t *)(j + 0xa8 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0xa8 + off) * 0x28) =
             *(uint32_t *)(j + 0xa4 + off);
        *(uint8_t *)(j + 0xc4 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xb8 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xbc + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xc0 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xac + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xb0 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xb4 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xa8 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xa4 + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0xec + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 200 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0xcc + off) * 0x28) =
             *(uint32_t *)(j + 0xd0 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0xd0 + off) * 0x28) =
             *(uint32_t *)(j + 0xcc + off);
        *(uint8_t *)(j + 0xec + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xe0 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xe4 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xe8 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xd4 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xd8 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xdc + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xd0 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xcc + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0x114 + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 0xf0 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0xf4 + off) * 0x28) =
             *(uint32_t *)(j + 0xf8 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0xf8 + off) * 0x28) =
             *(uint32_t *)(j + 0xf4 + off);
        *(uint8_t *)(j + 0x114 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x108 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x10c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x110 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xfc + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x100 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x104 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xf8 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0xf4 + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0x13c + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 0x118 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0x11c + off) * 0x28) =
             *(uint32_t *)(j + 0x120 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0x120 + off) * 0x28) =
             *(uint32_t *)(j + 0x11c + off);
        *(uint8_t *)(j + 0x13c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x130 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x134 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x138 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x124 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x128 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 300 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x120 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x11c + *(int64_t *)(app + 0x3d8)) = 0;
      }
      if (*(char *)(j + 0x164 + *(int64_t *)(app + 0x3d8)) != '\0') {
        *(uint32_t *)(j + 0x140 + *(int64_t *)(app + 0x3d8)) = 0;
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(j + 0x144 + off) * 0x28) =
             *(uint32_t *)(j + 0x148 + off);
        off = *(int64_t *)(app + 0x3d8);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(j + 0x148 + off) * 0x28) =
             *(uint32_t *)(j + 0x144 + off);
        *(uint8_t *)(j + 0x164 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x158 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x15c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x160 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x14c + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x150 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x154 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x148 + *(int64_t *)(app + 0x3d8)) = 0;
        *(uint32_t *)(j + 0x144 + *(int64_t *)(app + 0x3d8)) = 0;
      }
      j += 0x168;
      k--;
    } while (k != 0);
    if (*(char *)(*(int64_t *)(app + 0x3e0) + 0x14) != '\0') {
      *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14) = 0;
      if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
        *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0xc) = 0;
      } else {
        *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0xc) = 1;
      }
      *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 0x10) = 0x3c3851ec;
      *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 8) = 0;
    }
    j = 0x18;
    k = 0x457;
    do {
      if (*(char *)(j + 0x14 + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 4 + j) * 0x18) =
             *(uint32_t *)(off + 8 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 8 + j) * 0x18) =
             *(uint32_t *)(off + 4 + j);
        *(uint8_t *)(j + 0x14 + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0xc + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0xc + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0x10 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 8 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 4 + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0x2c + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0x18 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 0x1c + j) * 0x18) =
             *(uint32_t *)(off + 0x20 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 0x20 + j) * 0x18) =
             *(uint32_t *)(off + 0x1c + j);
        *(uint8_t *)(j + 0x2c + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0x24 + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0x24 + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0x28 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 0x20 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 0x1c + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0x44 + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0x30 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 0x34 + j) * 0x18) =
             *(uint32_t *)(off + 0x38 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 0x38 + j) * 0x18) =
             *(uint32_t *)(off + 0x34 + j);
        *(uint8_t *)(j + 0x44 + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0x3c + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0x3c + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0x40 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 0x38 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 0x34 + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0x5c + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0x48 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 0x4c + j) * 0x18) =
             *(uint32_t *)(off + 0x50 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 0x50 + j) * 0x18) =
             *(uint32_t *)(off + 0x4c + j);
        *(uint8_t *)(j + 0x5c + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0x54 + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0x54 + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0x58 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 0x50 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 0x4c + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0x74 + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0x60 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 100 + j) * 0x18) =
             *(uint32_t *)(off + 0x68 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 0x68 + j) * 0x18) =
             *(uint32_t *)(off + 100 + j);
        *(uint8_t *)(j + 0x74 + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0x6c + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0x6c + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0x70 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 0x68 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 100 + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0x8c + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0x78 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 0x7c + j) * 0x18) =
             *(uint32_t *)(off + 0x80 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 0x80 + j) * 0x18) =
             *(uint32_t *)(off + 0x7c + j);
        *(uint8_t *)(j + 0x8c + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0x84 + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0x84 + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0x88 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 0x80 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 0x7c + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0xa4 + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0x90 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 0x94 + j) * 0x18) =
             *(uint32_t *)(off + 0x98 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 0x98 + j) * 0x18) =
             *(uint32_t *)(off + 0x94 + j);
        *(uint8_t *)(j + 0xa4 + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0x9c + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0x9c + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0xa0 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 0x98 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 0x94 + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0xbc + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0xa8 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 0xac + j) * 0x18) =
             *(uint32_t *)(off + 0xb0 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 0xb0 + j) * 0x18) =
             *(uint32_t *)(off + 0xac + j);
        *(uint8_t *)(j + 0xbc + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0xb4 + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0xb4 + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0xb8 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 0xb0 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 0xac + *(int64_t *)(app + 0x3e0)) = 0;
      }
      if (*(char *)(j + 0xd4 + *(int64_t *)(app + 0x3e0)) != '\0') {
        *(uint32_t *)(j + 0xc0 + *(int64_t *)(app + 0x3e0)) = 0;
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 8 + (int64_t)*(int *)(off + 0xc4 + j) * 0x18) =
             *(uint32_t *)(off + 200 + j);
        off = *(int64_t *)(app + 0x3e0);
        *(uint32_t *)(off + 4 + (int64_t)*(int *)(off + 200 + j) * 0x18) =
             *(uint32_t *)(off + 0xc4 + j);
        *(uint8_t *)(j + 0xd4 + *(int64_t *)(app + 0x3e0)) = 0;
        if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa44) == '\0') {
          *(uint8_t *)(j + 0xcc + *(int64_t *)(app + 0x3e0)) = 0;
        } else {
          *(uint8_t *)(j + 0xcc + *(int64_t *)(app + 0x3e0)) = 1;
        }
        *(uint32_t *)(j + 0xd0 + *(int64_t *)(app + 0x3e0)) = 0x3c3851ec;
        *(uint32_t *)(j + 200 + *(int64_t *)(app + 0x3e0)) = 0;
        *(uint32_t *)(j + 0xc4 + *(int64_t *)(app + 0x3e0)) = 0;
      }
      j += 0xd8;
      k--;
    } while (k != 0);
    if (*(char *)(*(int64_t *)(app + 1000) + 0x21) != '\0') {
      *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21) = 0;
      *(uint8_t *)(*(int64_t *)(app + 1000) + 0x20) = 0;
      *(uint32_t *)(*(int64_t *)(app + 1000) + 0x1c) = 10;
      *(uint32_t *)(*(int64_t *)(app + 1000) + 0xc) = 0x411ccccd;
      *(uint32_t *)(*(int64_t *)(app + 1000) + 0x10) = 0;
      *(uint32_t *)(*(int64_t *)(app + 1000) + 0x14) = 0xbf800000;
      *(uint32_t *)(*(int64_t *)(app + 1000) + 0x18) = 0;
      *(uint32_t *)(*(int64_t *)(app + 1000) + 8) = 0;
    }
    j = 0x24;
    do {
      if (*(char *)(j + 0x21 + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 4 + j) * 0x24) =
             *(uint32_t *)(k + 8 + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 8 + j) * 0x24) =
             *(uint32_t *)(k + 4 + j);
        *(uint8_t *)(j + 0x21 + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0x20 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x1c + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0xc + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0x10 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x14 + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0x18 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 8 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 4 + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0x45 + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0x24 + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0x28 + j) * 0x24) =
             *(uint32_t *)(k + 0x2c + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0x2c + j) * 0x24) =
             *(uint32_t *)(k + 0x28 + j);
        *(uint8_t *)(j + 0x45 + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0x44 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x40 + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0x30 + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0x34 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x38 + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0x3c + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x2c + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x28 + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0x69 + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0x48 + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0x4c + j) * 0x24) =
             *(uint32_t *)(k + 0x50 + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0x50 + j) * 0x24) =
             *(uint32_t *)(k + 0x4c + j);
        *(uint8_t *)(j + 0x69 + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0x68 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 100 + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0x54 + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0x58 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x5c + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0x60 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x50 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x4c + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0x8d + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0x6c + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0x70 + j) * 0x24) =
             *(uint32_t *)(k + 0x74 + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0x74 + j) * 0x24) =
             *(uint32_t *)(k + 0x70 + j);
        *(uint8_t *)(j + 0x8d + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0x8c + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x88 + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0x78 + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0x7c + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x80 + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0x84 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x74 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x70 + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0xb1 + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0x90 + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0x94 + j) * 0x24) =
             *(uint32_t *)(k + 0x98 + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0x98 + j) * 0x24) =
             *(uint32_t *)(k + 0x94 + j);
        *(uint8_t *)(j + 0xb1 + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0xb0 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xac + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0x9c + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0xa0 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xa4 + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0xa8 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x98 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x94 + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0xd5 + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0xb4 + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0xb8 + j) * 0x24) =
             *(uint32_t *)(k + 0xbc + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0xbc + j) * 0x24) =
             *(uint32_t *)(k + 0xb8 + j);
        *(uint8_t *)(j + 0xd5 + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0xd4 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xd0 + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0xc0 + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0xc4 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 200 + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0xcc + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xbc + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xb8 + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0xf9 + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0xd8 + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0xdc + j) * 0x24) =
             *(uint32_t *)(k + 0xe0 + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0xe0 + j) * 0x24) =
             *(uint32_t *)(k + 0xdc + j);
        *(uint8_t *)(j + 0xf9 + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0xf8 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xf4 + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0xe4 + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0xe8 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xec + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0xf0 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xe0 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0xdc + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0x11d + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0xfc + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0x100 + j) * 0x24) =
             *(uint32_t *)(k + 0x104 + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0x104 + j) * 0x24) =
             *(uint32_t *)(k + 0x100 + j);
        *(uint8_t *)(j + 0x11d + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0x11c + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x118 + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 0x108 + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0x10c + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x110 + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0x114 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x104 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x100 + *(int64_t *)(app + 1000)) = 0;
      }
      if (*(char *)(j + 0x141 + *(int64_t *)(app + 1000)) != '\0') {
        *(uint32_t *)(j + 0x120 + *(int64_t *)(app + 1000)) = 0;
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 8 + (int64_t)*(int *)(k + 0x124 + j) * 0x24) =
             *(uint32_t *)(k + 0x128 + j);
        k = *(int64_t *)(app + 1000);
        *(uint32_t *)(k + 4 + (int64_t)*(int *)(k + 0x128 + j) * 0x24) =
             *(uint32_t *)(k + 0x124 + j);
        *(uint8_t *)(j + 0x141 + *(int64_t *)(app + 1000)) = 0;
        *(uint8_t *)(j + 0x140 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x13c + *(int64_t *)(app + 1000)) = 10;
        *(uint32_t *)(j + 300 + *(int64_t *)(app + 1000)) = 0x411ccccd;
        *(uint32_t *)(j + 0x130 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x134 + *(int64_t *)(app + 1000)) = 0xbf800000;
        *(uint32_t *)(j + 0x138 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x128 + *(int64_t *)(app + 1000)) = 0;
        *(uint32_t *)(j + 0x124 + *(int64_t *)(app + 1000)) = 0;
      }
      j += 0x144;
      idx--;
    } while (idx != 0);
    ptr = (int64_t *)(app + 0x3f0);
    j = 0xff;
    do {
      if (*(char *)(*ptr + 0x18) != '\0') {
        *(uint8_t *)(*ptr + 0x18) = 0;
        *(uint32_t *)(*ptr + 0x14) = 0;
        *(uint8_t *)(*ptr + 0xc) = 1;
        *(uint8_t *)(*ptr + 0xd) = 0;
        *(uint32_t *)(*ptr + 0x10) = 0xffffffff;
        *(uint32_t *)(*ptr + 0x1c) = 0;
        *(uint32_t *)(*ptr + 0x20) = 0;
        *(uint32_t *)(*ptr + 0x24) = 0;
        *(uint32_t *)(*ptr + 0x28) = 0;
        *(uint32_t *)(*ptr + 0x2c) = 0;
        *(uint32_t *)(*ptr + 0x30) = 0;
        *(uint32_t *)(*ptr + 0x34) = 0x3f800000;
        *(uint32_t *)(*ptr + 0x38) = 0x3f800000;
      }
      k = 0x3c;
      idx = 9999;
      do {
        if (*(char *)(k + 0x18 + *ptr) != '\0') {
          *(uint32_t *)(k + *ptr) = 0;
          off = *ptr;
          *(uint32_t *)((int64_t)*(int *)(k + 4 + off) * 0x3c + 8 + off) =
               *(uint32_t *)(k + 8 + off);
          off = *ptr;
          *(uint32_t *)((int64_t)*(int *)(k + 8 + off) * 0x3c + 4 + off) =
               *(uint32_t *)(k + 4 + off);
          *(uint8_t *)(k + 0x18 + *ptr) = 0;
          *(uint32_t *)(k + 0x14 + *ptr) = 0;
          *(uint8_t *)(k + 0xc + *ptr) = 1;
          *(uint8_t *)(k + 0xd + *ptr) = 0;
          *(uint32_t *)(k + 0x10 + *ptr) = 0xffffffff;
          *(uint32_t *)(k + 0x1c + *ptr) = 0;
          *(uint32_t *)(k + 0x20 + *ptr) = 0;
          *(uint32_t *)(k + 0x24 + *ptr) = 0;
          *(uint32_t *)(k + 0x28 + *ptr) = 0;
          *(uint32_t *)(k + 0x2c + *ptr) = 0;
          *(uint32_t *)(k + 0x30 + *ptr) = 0;
          *(uint32_t *)(k + 0x34 + *ptr) = 0x3f800000;
          *(uint32_t *)(k + 0x38 + *ptr) = 0x3f800000;
          *(uint32_t *)(k + 8 + *ptr) = 0;
          *(uint32_t *)(k + 4 + *ptr) = 0;
        }
        k += 0x3c;
        idx--;
      } while (idx != 0);
      ptr++;
      j--;
    } while (j != 0);
  }
  mmd_motion_017(app);
  mmd_motion_018(app);
  if (*(char *)(app + 0x328) == '\0') {
    mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                  *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
    return;
  }
  mmd_camera_bezier_helper(app);
  mmd_light_keyframe_eval(app);
  mmd_shadow_keyframe_eval(app);
  mmd_gravity_keyframe_eval(app);
  ptr = (int64_t *)(app + 0x9e840);
  do {
    if (*ptr != 0) {
      mmd_accessory_keyframe_eval(app, i);
    }
    i++;
    ptr++;
  } while (i < 0xff);
  mmd_motion_013(app);
  return;
}
