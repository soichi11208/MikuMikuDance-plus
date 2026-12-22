#include "mmd_unit.h"

uint64_t mmd_bt_406(int64_t *self, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  int64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t *ptr;
  uint64_t *node;
  uint64_t v0;
  uint32_t u;
  uint64_t v1;
  uint64_t v2;
  int64_t i;
  uint64_t v3;
  uint32_t flags;
  uint64_t v4;
#define s_buf (*((uint8_t (*)[4])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((char *)(mmd_stack_frame + 0x28)))

  v1 = 0;
  s_val2 = 0;
  s_val0 = 0;
  s_val1 = 0;
  addr = v1;
  v0 = v1;
  v2 = v1;
  v = v1;
  v3 = v1;
  v4 = v1;
  if (0 < *(int *)((int64_t)self + 0xc)) {
    do {
      s_val3 = '\x01';
      off = self[3];
      flags = (uint32_t)addr;
      v = v2;
      if (flags == (uint32_t)v0) {
        u = flags * 2;
        if (flags == 0) {
          u = 1;
        }
        if ((int)(uint32_t)v0 < (int)u) {
          v = v1;
          if (u != 0) {
            v = mmd_bt_aligned_alloc((int64_t)(int)u << 5, 0x10);
            v2 = s_val2;
            flags = s_val0;
          }
          i = (int64_t)(int)flags;
          if ((int)flags > 0) {
            node = (uint64_t *)(v + 0x10);
            do {
              if (node - 2 != NULL) {
                ptr = (uint64_t *)((int64_t)node + v2 + (-0x10 - v));
                node[-2] = *ptr;
                node[-1] = ptr[1];
                *node = ptr[2];
                node[1] = ptr[3];
                v2 = s_val2;
              }
              node += 4;
              i--;
              flags = s_val0;
            } while (i != 0);
          }
          if ((v2 != 0) && (s_val3 != '\0')) {
            mmd_bt_aligned_free(v2);
            flags = s_val0;
          }
          v0 = (uint64_t)u;
          s_val1 = u;
          s_val2 = v;
        }
      }
      node = (uint64_t *)((int64_t)(int)flags * 0x20 + v);
      if (node != NULL) {
        *node = *(uint64_t *)(v3 + off);
        node[1] = *(uint64_t *)(v3 + 8 + off);
        node[2] = *(uint64_t *)(v3 + 0x10 + off);
        node[3] = *(uint64_t *)(v3 + 0x18 + off);
        v0 = (uint64_t)s_val1;
        v = s_val2;
        flags = s_val0;
      }
      s_val0 = flags + 1;
      flags = (int)v4 + 1;
      addr = (uint64_t)s_val0;
      v2 = v;
      v3 += 0x20;
      v4 = (uint64_t)flags;
    } while ((int)flags < *(int *)((int64_t)self + 0xc));
  }
  s_val3 = '\x01';
  addr = v1;
  if ((int)s_val0 > 0) {
    do {
      (**(code **)(*self + 0x10))
                (self, *(uint64_t *)(v1 + v), *(uint64_t *)(v1 + 8 + v), arg);
      flags = (int)addr + 1;
      v1 += 0x20;
      addr = (uint64_t)flags;
      v = s_val2;
    } while ((int)flags < (int)s_val0);
  }
  v2 = 0;
  addr = v2;
  v0 = v2;
  if (0 < *(int *)((int64_t)self + 0x5c)) {
    do {
      flags = (int)addr + 1;
      *(uint32_t *)(v0 + self[0xd]) = 0xffffffff;
      addr = (uint64_t)flags;
      v0 += 4;
      v = s_val2;
    } while ((int)flags < *(int *)((int64_t)self + 0x5c));
  }
  if (1 < (int)s_val0) {
    mmd_bt_260((int64_t)s_buf, 0, 0, s_val0 - 1);
    v = s_val2;
  }
  addr = v2;
  if ((int)s_val0 > 0) {
    do {
      (**(code **)(*self + 8))
                (self, *(uint64_t *)(v2 + v), *(uint64_t *)(v2 + 8 + v));
      flags = (int)addr + 1;
      v2 += 0x20;
      v = s_val2;
      addr = (uint64_t)flags;
    } while ((int)flags < (int)s_val0);
  }
  if ((v != 0) && (s_val3 != '\0')) {
    mmd_bt_aligned_free(v);
  }
  return;
}
