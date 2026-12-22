#include "mmd_unit.h"

void mmd_bt_370(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
  unsigned char mmd_stack_frame[0xd8] __attribute__((aligned(16)));
  uint64_t off;
  uint64_t addr;
  void *mem;
  void *obj;
  uint64_t v;
  float fx;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0xa0)))

  if (*(int64_t *)(a0 + 0x18) != 0) {
    v = a2;
    if (*(char *)(a0 + 0x20) != '\0') {
      v = a1;
      a1 = a2;
    }
    off = *(uint64_t *)(a1 + 0xd0);
    addr = *(uint64_t *)(v + 0xd0);
    *(uint64_t *)((int64_t)a4 + 8) = *(uint64_t *)(a0 + 0x18);
    fx = mmd_bt_429(*(uint64_t *)(a0 + 0x18));
    mmd_bt_452(s_buf, off, addr, fx);
    s_val0 = *(uint64_t *)(a1 + 0x10);
    s_val1 = *(uint64_t *)(a1 + 0x18);
    s_val16 = 0x5d5e0b6b;
    s_val2 = *(uint64_t *)(a1 + 0x20);
    s_val3 = *(uint64_t *)(a1 + 0x28);
    s_val4 = *(uint64_t *)(a1 + 0x30);
    s_val5 = *(uint64_t *)(a1 + 0x38);
    s_val17 = 0;
    s_val6 = *(uint64_t *)(a1 + 0x40);
    s_val7 = *(uint64_t *)(a1 + 0x48);
    s_val8 = *(uint64_t *)(v + 0x10);
    s_val9 = *(uint64_t *)(v + 0x18);
    s_val10 = *(uint64_t *)(v + 0x20);
    s_val11 = *(uint64_t *)(v + 0x28);
    s_val12 = *(uint64_t *)(v + 0x30);
    s_val13 = *(uint64_t *)(v + 0x38);
    s_val14 = *(uint64_t *)(v + 0x40);
    s_val15 = *(uint64_t *)(v + 0x48);
    mmd_bt_454((uint64_t)s_buf, &s_val0, a4, *(uint64_t *)(a3 + 0x18),
                  *(uint8_t *)(a0 + 0x20));
    if ((*(char *)(a0 + 0x10) != '\0') &&
       (v = *(uint64_t *)((int64_t)a4 + 8), *(int *)(v + 0x2e0) != 0)) {
      if (*(int64_t *)(v + 0x2d0) == *(int64_t *)((int64_t)a4 + 0x90)) {
        obj = (void *)((int64_t)a4 + 0x50);
        mem = (void *)((int64_t)a4 + 0x10);
      } else {
        obj = (void *)((int64_t)a4 + 0x10);
        mem = (void *)((int64_t)a4 + 0x50);
      }
      mmd_bt_432(v, mem, obj);
    }
  }
}
