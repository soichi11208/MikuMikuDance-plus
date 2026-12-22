#include "mmd_unit.h"

uint64_t mmd_bt_626(int64_t *self)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  float *fv;
  float fx;
  char flag;
  float *fp_cur;
  int64_t *ptr;
  int i;
  int64_t off;
  int64_t *node;
  int64_t j;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((int64_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((int64_t *)(mmd_stack_frame + 0x38)))

  if (*(char *)((int64_t)self + 0x551) != '\0') {
    i = 0;
    self[0x6a] = 0;
    self[0x6b] = 0;
    *(uint32_t *)((int64_t)self + 0x3f4) = 0;
    *(uint32_t *)((int64_t)self + 0x42c) = 0;
    *(uint32_t *)((int64_t)self + 0x464) = 0;
    mmd_bt_625((int64_t)self, (float *)(self[3] + 0x10), (float *)(self[4] + 0x10));
    (**(code **)(*self + 0x30))(self);
    off = 0x10;
    fp_cur = (float *)(self + 0x1e);
    s_val2 = self[0xa8];
    s_val3 = self[0xa9];
    j = 3;
    s_val4 = s_val2;
    s_val5 = s_val3;
    do {
      fx = *(float *)(off + 800 + (int64_t)self);
      fv = (float *)(off + 0x330 + (int64_t)self);
      if (fx < *fv || fx == *fv) {
        if ((char)self[0xaa] == '\0') {
          u = *(uint32_t *)(off + 0x4a0 + (int64_t)self);
          flags = *(uint32_t *)(off + 0x4b0 + (int64_t)self);
          len = *(uint32_t *)(off + 0x4c0 + (int64_t)self);
        } else {
          u = *(uint32_t *)(off + 0x460 + (int64_t)self);
          flags = *(uint32_t *)(off + 0x470 + (int64_t)self);
          len = *(uint32_t *)(off + 0x480 + (int64_t)self);
        }
        s_val0 = CONCAT44(flags, u);
        s_val1 = (uint64_t)len;
        mmd_bt_619((int64_t)self, fp_cur, &s_val0, (float *)&s_val4, (float *)&s_val2);
      }
      fp_cur += 0x18;
      off += 4;
      j--;
    } while (j != 0);
    node = self + 0xa0;
    ptr = self + 0x42;
    do {
      flag = mmd_bt_613((int64_t)self, i);
      if (flag != '\0') {
        s_val0 = *node;
        s_val1 = node[1];
        mmd_bt_620((int64_t)self, ptr, (float *)&s_val0);
      }
      i++;
      ptr += 0xc;
      node += 2;
    } while (i < 3);
  }
  return;
}
