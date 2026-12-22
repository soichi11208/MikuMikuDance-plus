#include "mmd_unit.h"

uint64_t mmd_bt_033(int64_t *self, uint64_t arg)
{
  unsigned char mmd_stack_frame[0xb8] __attribute__((aligned(16)));
  int64_t *ptr;
  float fx;
  float fy;
  float fz;
  uint32_t u;
  int64_t off;
  int val;
  uint32_t flags;
  uint64_t addr;
  int64_t v;
  int i;
  int64_t v0;
  float fw;
  float fs;
  float ft;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x4c)))

  addr = CONCAT71((int7)((uint64_t)arg >> 8), 0xff);
  mmd_bt_037((int64_t)self, (uint32_t)addr, 0, 0);
  u = 1.0f;
  off = self[0x10];
  i = 0;
  if (0 < *(int *)(off + 0xc)) {
    v0 = 0;
    do {
      off = *(int64_t *)(v0 + *(int64_t *)(off + 0x18));
      v = 0;
      if (*(int *)(off + 0x108) == 2) {
        v = off;
      }
      ptr = *(int64_t **)(v + 0xd0);
      if (*(float *)(v + 0x170) != 0.0) {
        val = (int)ptr[1];
        if (val == 8) {
          s_val1 = *(uint32_t *)(v + 0x20);
          s_val0 = *(uint32_t *)(v + 0x10);
          s_val4 = *(uint32_t *)(v + 0x14);
          s_val2 = *(uint32_t *)(v + 0x30);
          s_val6 = *(uint32_t *)(v + 0x34);
          s_val9 = *(uint32_t *)(v + 0x28);
          s_val5 = *(uint32_t *)(v + 0x24);
          s_val12 = *(uint32_t *)(v + 0x40);
          s_val14 = *(uint32_t *)(v + 0x48);
          s_val8 = *(uint32_t *)(v + 0x18);
          s_val10 = *(uint32_t *)(v + 0x38);
          s_val3 = 0;
          s_val13 = *(uint32_t *)(v + 0x44);
          s_val7 = 0;
          s_val11 = 0;
          s_val15 = u;
          mmd_bt_034(self, *(float *)(ptr + 6) * *(float *)(ptr + 4), &s_val0);
        } else if (val == 0) {
          fx = *(float *)(ptr + 6);
          fy = *(float *)((int64_t)ptr + 0x34);
          fz = *(float *)(ptr + 7);
          fw = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
          fs = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
          ft = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
          s_val1 = *(uint32_t *)(v + 0x20);
          s_val12 = *(uint32_t *)(v + 0x40);
          s_val0 = *(uint32_t *)(v + 0x10);
          s_val4 = *(uint32_t *)(v + 0x14);
          s_val2 = *(uint32_t *)(v + 0x30);
          s_val6 = *(uint32_t *)(v + 0x34);
          s_val5 = *(uint32_t *)(v + 0x24);
          s_val8 = *(uint32_t *)(v + 0x18);
          s_val9 = *(uint32_t *)(v + 0x28);
          s_val10 = *(uint32_t *)(v + 0x38);
          s_val13 = *(uint32_t *)(v + 0x44);
          s_val14 = *(uint32_t *)(v + 0x48);
          s_val3 = 0;
          s_val7 = 0;
          s_val11 = 0;
          s_val15 = u;
          mmd_bt_035(self, fx + ft, fy + fs, fz + fw, &s_val0);
        } else if (val == 10) {
          s_val1 = *(uint32_t *)(v + 0x20);
          s_val0 = *(uint32_t *)(v + 0x10);
          s_val4 = *(uint32_t *)(v + 0x14);
          val = (int)ptr[10] + 2;
          s_val2 = *(uint32_t *)(v + 0x30);
          flags = val / 3 + (val >> 0x1f) +
                  (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU) >> 0x1f);
          addr = (uint64_t)flags;
          s_val6 = *(uint32_t *)(v + 0x34);
          s_val5 = *(uint32_t *)(v + 0x24);
          s_val9 = *(uint32_t *)(v + 0x28);
          s_val8 = *(uint32_t *)(v + 0x18);
          s_val12 = *(uint32_t *)(v + 0x40);
          s_val10 = *(uint32_t *)(v + 0x38);
          s_val14 = *(uint32_t *)(v + 0x48);
          s_val13 = *(uint32_t *)(v + 0x44);
          s_val3 = 0;
          s_val7 = 0;
          s_val11 = 0;
          s_val15 = u;
          mmd_bt_036(self, *(uint32_t *)((int64_t)ptr +
                                         (int64_t)(int)(val + flags * -3) * 4 + 0x30),
                        *(float *)((int64_t)ptr + (int64_t)(int)ptr[10] * 4 + 0x30),
                        &s_val0);
        }
      }
      off = self[0x10];
      i++;
      v0 += 8;
    } while (i < *(int *)(off + 0xc));
  }
  mmd_bt_037((int64_t)self, (uint32_t)CONCAT71((int7)(addr >> 8), 0x9b), 0xff, 0);
  off = self[0x10];
  i = 0;
  if (0 < *(int *)(off + 0xc)) {
    v0 = 0;
    do {
      off = *(int64_t *)(v0 + *(int64_t *)(off + 0x18));
      v = 0;
      if (*(int *)(off + 0x108) == 2) {
        v = off;
      }
      ptr = *(int64_t **)(v + 0xd0);
      if (*(float *)(v + 0x170) == 0.0) {
        val = (int)ptr[1];
        if (val == 8) {
          s_val1 = *(uint32_t *)(v + 0x20);
          s_val0 = *(uint32_t *)(v + 0x10);
          s_val4 = *(uint32_t *)(v + 0x14);
          s_val2 = *(uint32_t *)(v + 0x30);
          s_val6 = *(uint32_t *)(v + 0x34);
          s_val9 = *(uint32_t *)(v + 0x28);
          s_val5 = *(uint32_t *)(v + 0x24);
          s_val12 = *(uint32_t *)(v + 0x40);
          s_val14 = *(uint32_t *)(v + 0x48);
          s_val8 = *(uint32_t *)(v + 0x18);
          s_val10 = *(uint32_t *)(v + 0x38);
          s_val3 = 0;
          s_val13 = *(uint32_t *)(v + 0x44);
          s_val7 = 0;
          s_val11 = 0;
          s_val15 = u;
          mmd_bt_034(self, *(float *)(ptr + 6) * *(float *)(ptr + 4), &s_val0);
        } else if (val == 0) {
          fx = *(float *)(ptr + 6);
          fy = *(float *)((int64_t)ptr + 0x34);
          fz = *(float *)(ptr + 7);
          fw = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
          fs = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
          ft = (**(float (**)(int64_t *))(*ptr + 0x50))(ptr);
          s_val1 = *(uint32_t *)(v + 0x20);
          s_val12 = *(uint32_t *)(v + 0x40);
          s_val0 = *(uint32_t *)(v + 0x10);
          s_val4 = *(uint32_t *)(v + 0x14);
          s_val2 = *(uint32_t *)(v + 0x30);
          s_val6 = *(uint32_t *)(v + 0x34);
          s_val5 = *(uint32_t *)(v + 0x24);
          s_val8 = *(uint32_t *)(v + 0x18);
          s_val9 = *(uint32_t *)(v + 0x28);
          s_val10 = *(uint32_t *)(v + 0x38);
          s_val13 = *(uint32_t *)(v + 0x44);
          s_val14 = *(uint32_t *)(v + 0x48);
          s_val3 = 0;
          s_val7 = 0;
          s_val11 = 0;
          s_val15 = u;
          mmd_bt_035(self, fx + ft, fy + fs, fz + fw, &s_val0);
        } else if (val == 10) {
          s_val1 = *(uint32_t *)(v + 0x20);
          s_val0 = *(uint32_t *)(v + 0x10);
          s_val4 = *(uint32_t *)(v + 0x14);
          val = (int)ptr[10] + 2;
          s_val2 = *(uint32_t *)(v + 0x30);
          s_val6 = *(uint32_t *)(v + 0x34);
          s_val5 = *(uint32_t *)(v + 0x24);
          s_val9 = *(uint32_t *)(v + 0x28);
          s_val8 = *(uint32_t *)(v + 0x18);
          s_val12 = *(uint32_t *)(v + 0x40);
          s_val10 = *(uint32_t *)(v + 0x38);
          s_val14 = *(uint32_t *)(v + 0x48);
          s_val13 = *(uint32_t *)(v + 0x44);
          s_val3 = 0;
          s_val7 = 0;
          s_val11 = 0;
          s_val15 = u;
          mmd_bt_036(self, *(uint32_t *)((int64_t)ptr +
                                         (int64_t)
                                         (val + (val / 3 + (val >> 0x1f) +
                                                  (int)(((int64_t)val / 3 +
                                                         ((int64_t)val >> 0x3f) & 0xffffffffU) >>
                                                       0x1f)) * -3) * 4 + 0x30),
                        *(float *)((int64_t)ptr + (int64_t)(int)ptr[10] * 4 + 0x30),
                        &s_val0);
        }
      }
      off = self[0x10];
      i++;
      v0 += 8;
    } while (i < *(int *)(off + 0xc));
  }
  return;
}
