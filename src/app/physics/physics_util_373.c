#include "mmd_unit.h"

uint64_t mmd_bt_373(int64_t self, int64_t arg, int64_t n, uint64_t flags, int64_t *ptr)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  uint64_t off;
  uint64_t addr;
  int64_t v;
  float *fv;
  float *fp_cur;
#define s_buf (*((uint64_t (*)[4])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xb8)))

  if (*(int64_t *)(self + 0x18) != 0) {
    off = *(uint64_t *)(arg + 0xd0);
    addr = *(uint64_t *)(n + 0xd0);
    s_val16 = 1e+18f;
    ptr[1] = *(int64_t *)(self + 0x18);
    s_val17 = 0;
    s_val0 = *(uint64_t *)(arg + 0x10);
    s_val1 = *(uint64_t *)(arg + 0x18);
    s_val2 = *(uint64_t *)(arg + 0x20);
    s_val3 = *(uint64_t *)(arg + 0x28);
    s_val4 = *(uint64_t *)(arg + 0x30);
    s_val5 = *(uint64_t *)(arg + 0x38);
    s_val6 = *(uint64_t *)(arg + 0x40);
    s_val7 = *(uint64_t *)(arg + 0x48);
    s_val8 = *(uint64_t *)(n + 0x10);
    s_val9 = *(uint64_t *)(n + 0x18);
    s_val10 = *(uint64_t *)(n + 0x20);
    s_val11 = *(uint64_t *)(n + 0x28);
    s_val12 = *(uint64_t *)(n + 0x30);
    s_val13 = *(uint64_t *)(n + 0x38);
    s_val14 = *(uint64_t *)(n + 0x40);
    s_val15 = *(uint64_t *)(n + 0x48);
    mmd_bt_458(s_buf, off, addr);
    mmd_bt_459((int64_t)s_buf, (float *)&s_val0, ptr);
    if ((*(char *)(self + 0x10) != '\0') && (v = ptr[1], *(int *)(v + 0x2e0) != 0)) {
      if (*(int64_t *)(v + 0x2d0) == ptr[0x12]) {
        fp_cur = (float *)(ptr + 10);
        fv = (float *)(ptr + 2);
      } else {
        fp_cur = (float *)(ptr + 2);
        fv = (float *)(ptr + 10);
      }
      mmd_bt_432(v, fv, fp_cur);
    }
  }
  return;
}
