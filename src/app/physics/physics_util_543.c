#include "mmd_unit.h"

uint64_t mmd_bt_543(int64_t *self)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
  uint32_t u;
  uint32_t flags;
  int val;
  int64_t off;
  int64_t *ptr;
  uint64_t addr;
  uint64_t v;
  uint32_t len;
  uint32_t *node;
  uint64_t v0;
  int64_t i;
  uint64_t v1;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x90)))
#define s_fbuf0 (*((float (*)[16])(mmd_stack_frame + 0xa0)))

  off = (**(code **)(*self + 0x18))(self);
  v0 = 0;
  if (off != 0) {
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    addr = (**(code **)(*ptr + 0x58))(ptr);
    if ((addr & 8) != 0) {
      val = (**(code **)(*(int64_t *)self[5] + 0x40))((int64_t *)self[5]);
      (*(uint32_t*)((char*)&s_val0 + 0)) = 0;
      (*(uint32_t*)((char*)&s_val0 + 4)) = 0;
      s_val1 = 0;
      s_val2 = 0;
      addr = v0;
      if (val > 0) {
        do {
          off = (**(code **)(*(int64_t *)self[5] + 0x48))((int64_t *)self[5], addr);
          i = (int64_t)*(int *)(off + 0x2e0);
          if (i > 0) {
            node = (uint32_t *)(off + 0x60);
            do {
              ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
              (**(code **)(*ptr + 0x38))
                        (ptr, node + -0xc, node - 4, *node, node[0xe], &s_val0);
              node += 0x2c;
              i--;
            } while (i != 0);
          }
          len = (int)addr + 1;
          addr = (uint64_t)len;
        } while ((int)len < val);
      }
    }
  }
  off = (**(code **)(*self + 0x18))(self);
  if (off != 0) {
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    addr = (**(code **)(*ptr + 0x58))(ptr);
    if ((addr & 0x1800) != 0) {
      val = (**(code **)(*self + 0xa0))(self);
      while (val = val - 1, val > -1) {
        off = (**(code **)(*self + 0xb0))(self, val);
        mmd_bt_539(self, off);
      }
    }
  }
  off = (**(code **)(*self + 0x18))(self);
  if (off != 0) {
    ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
    addr = (**(code **)(*ptr + 0x58))(ptr);
    flags = 255.0f;
    u = 1.0f;
    if ((addr & 3) != 0) {
      addr = v0;
      v1 = v0;
      if (0 < *(int *)((int64_t)self + 0xc)) {
        do {
          off = *(int64_t *)(v1 + self[3]);
          i = (**(code **)(*self + 0x18))(self);
          if (i != 0) {
            ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
            v = (**(code **)(*ptr + 0x58))(ptr);
            if ((v & 1) != 0) {
              val = *(int *)(off + 0xec);
              (*(uint32_t*)((char*)&s_val0 + 0)) = flags;
              (*(uint32_t*)((char*)&s_val0 + 4)) = flags;
              s_val1 = flags;
              if (val == 1) {
                s_val11 = flags;
                s_val12 = flags;
                s_val13 = flags;
                s_val14 = 0;
              } else if (val == 2) {
                s_val7 = 0;
                s_val8 = flags;
                s_val9 = 0;
                s_val10 = 0;
                (*(uint32_t*)((char*)&s_val0 + 0)) = 0;
                s_val1 = 0;
              } else if (val == 3) {
                s_val3 = 0;
                s_val4 = flags;
                s_val5 = flags;
                s_val6 = 0;
                (*(uint32_t*)((char*)&s_val0 + 0)) = 0;
              } else if (val == 4) {
                s_val15 = flags;
                s_val16 = 0;
                s_val17 = 0;
                s_val18 = 0;
                (*(uint32_t*)((char*)&s_val0 + 4)) = 0;
                s_val1 = 0;
              } else if (val == 5) {
                s_val23 = flags;
                s_val24 = flags;
                s_val25 = 0;
                s_val26 = 0;
                s_val1 = 0;
              } else {
                s_val27 = flags;
                s_val28 = 0;
                s_val29 = 0;
                s_val30 = 0;
                (*(uint32_t*)((char*)&s_val0 + 4)) = 0;
                s_val1 = 0;
              }
              s_val2 = 0;
              mmd_bt_538(self, (float *)(off + 0x10), *(int64_t **)(off + 0xd0), &s_val0);
            }
          }
          if ((self[0xf] != 0) &&
             (v = (**(code **)(*(int64_t *)self[0xf] + 0x58))((int64_t *)self[0xf]), (v & 2) != 0)) {
            s_val19 = u;
            s_val20 = 0;
            s_val21 = 0;
            s_val22 = 0;
            (**(code **)(**(int64_t **)(off + 0xd0) + 8))
                      (*(int64_t **)(off + 0xd0), off + 0x10, s_fbuf0, s_fbuf);
            mmd_bt_351((int64_t *)self[0xf], s_fbuf0, s_fbuf, &s_val19);
          }
          len = (int)addr + 1;
          addr = (uint64_t)len;
          v1 += 8;
        } while ((int)len < *(int *)((int64_t)self + 0xc));
      }
      off = (**(code **)(*self + 0x18))(self);
      if (off != 0) {
        ptr = (int64_t *)(**(code **)(*self + 0x18))(self);
        val = (**(code **)(*ptr + 0x58))(ptr);
        if ((val != 0) && (addr = v0, 0 < *(int *)((int64_t)self + 0x15c))) {
          do {
            (**(code **)(**(int64_t **)(v0 + self[0x2d]) + 0x10))
                      (*(int64_t **)(v0 + self[0x2d]), self[0xf]);
            len = (int)addr + 1;
            v0 += 8;
            addr = (uint64_t)len;
          } while ((int)len < *(int *)((int64_t)self + 0x15c));
        }
      }
    }
  }
  return;
}
