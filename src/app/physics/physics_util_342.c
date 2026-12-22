#include "mmd_unit.h"

uint64_t mmd_bt_342(int64_t self, float *vec, uint32_t arg, uint32_t n)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  int64_t off;
  int64_t *ptr;
  int64_t addr;
  uint64_t v;
  uint64_t v0;
  int64_t *node;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xb0)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xb4)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xb8)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xbc)))

  off = *(int64_t *)(self + 0x50);
  ptr = *(int64_t **)(self + 0x48);
  addr = *(int64_t *)(self + 0x10);
  if ((off != 0) && (*(int64_t *)(off + 0x18) != 0)) {
    v0 = (**(code **)(**(int64_t **)(off + 0x18) + 0x58))(*(int64_t **)(off + 0x18));
    if ((v0 & 1) != 0) {
      fx = vec[5];
      fy = vec[6];
      fz = vec[4];
      s_val2 = 255.0f;
      s_val3 = 255.0f;
      s_val4 = 0;
      s_val5 = 0;
      s_f0 = fz * *(float *)(addr + 0x10) + fx * *(float *)(addr + 0x14) +
                  fy * *(float *)(addr + 0x18) + *(float *)(addr + 0x40);
      s_val0 = 0;
      fw = *vec;
      s_f1 = *(float *)(addr + 0x20) * fz + *(float *)(addr + 0x24) * fx +
                  *(float *)(addr + 0x28) * fy + *(float *)(addr + 0x44);
      fs = vec[1];
      ft = vec[2];
      s_f2 = *(float *)(addr + 0x30) * fz + *(float *)(addr + 0x34) * fx +
                  *(float *)(addr + 0x38) * fy + *(float *)(addr + 0x48);
      s_f3 = fw * *(float *)(addr + 0x10) + fs * *(float *)(addr + 0x14) +
                  ft * *(float *)(addr + 0x18) + *(float *)(addr + 0x40);
      s_f4 = fw * *(float *)(addr + 0x20) + fs * *(float *)(addr + 0x24) +
                  ft * *(float *)(addr + 0x28) + *(float *)(addr + 0x44);
      s_val1 = 0;
      s_f5 = fw * *(float *)(addr + 0x30) + fs * *(float *)(addr + 0x34) +
                  ft * *(float *)(addr + 0x38) + *(float *)(addr + 0x48);
      node = *(int64_t **)(*(int64_t *)(self + 0x50) + 0x18);
      (**(code **)(*node + 8))(node, &s_f3, &s_f0, &s_val2);
      fx = vec[9];
      fy = vec[10];
      fz = vec[8];
      s_val0 = 0;
      s_f3 = fz * *(float *)(addr + 0x10) + fx * *(float *)(addr + 0x14) +
                  fy * *(float *)(addr + 0x18) + *(float *)(addr + 0x40);
      fw = vec[4];
      s_f5 = fx * *(float *)(addr + 0x34) + fz * *(float *)(addr + 0x30) +
                  fy * *(float *)(addr + 0x38) + *(float *)(addr + 0x48);
      fs = vec[5];
      s_f4 = fz * *(float *)(addr + 0x20) + fx * *(float *)(addr + 0x24) +
                  fy * *(float *)(addr + 0x28) + *(float *)(addr + 0x44);
      s_val1 = 0;
      fx = vec[6];
      s_f0 = fs * *(float *)(addr + 0x14) + fw * *(float *)(addr + 0x10) +
                  fx * *(float *)(addr + 0x18) + *(float *)(addr + 0x40);
      s_f2 = *(float *)(addr + 0x30) * fw + fs * *(float *)(addr + 0x34) +
                  fx * *(float *)(addr + 0x38) + *(float *)(addr + 0x48);
      s_f1 = *(float *)(addr + 0x20) * fw + fs * *(float *)(addr + 0x24) +
                  fx * *(float *)(addr + 0x28) + *(float *)(addr + 0x44);
      node = *(int64_t **)(*(int64_t *)(self + 0x50) + 0x18);
      (**(code **)(*node + 8))(node, &s_f0, &s_f3, &s_val2);
      fx = vec[1];
      fy = vec[2];
      fz = *vec;
      s_val1 = 0;
      fw = vec[9];
      s_f3 = fx * *(float *)(addr + 0x14) + fz * *(float *)(addr + 0x10) +
                  fy * *(float *)(addr + 0x18) + *(float *)(addr + 0x40);
      s_f4 = fx * *(float *)(addr + 0x24) + fz * *(float *)(addr + 0x20) +
                  fy * *(float *)(addr + 0x28) + *(float *)(addr + 0x44);
      fs = vec[8];
      s_f5 = fx * *(float *)(addr + 0x34) + fz * *(float *)(addr + 0x30) +
                  fy * *(float *)(addr + 0x38) + *(float *)(addr + 0x48);
      fx = vec[10];
      s_f0 = fs * *(float *)(addr + 0x10) + fw * *(float *)(addr + 0x14) +
                  fx * *(float *)(addr + 0x18) + *(float *)(addr + 0x40);
      s_val0 = 0;
      s_f1 = fs * *(float *)(addr + 0x20) + fw * *(float *)(addr + 0x24) +
                  fx * *(float *)(addr + 0x28) + *(float *)(addr + 0x44);
      s_f2 = fw * *(float *)(addr + 0x34) + fs * *(float *)(addr + 0x30) +
                  fx * *(float *)(addr + 0x38) + *(float *)(addr + 0x48);
      node = *(int64_t **)(*(int64_t *)(self + 0x50) + 0x18);
      (**(code **)(*node + 8))(node, &s_f0, &s_f3, &s_val2);
    }
  }
  if (*(int *)(*(int64_t *)(*(int64_t *)(self + 8) + 0xd0) + 8) < 0x12) {
    mmd_bt_206(&s_ptr0);
    v = *(uint64_t *)(addr + 0xd0);
    s_val8 = *(uint64_t *)vec;
    s_val9 = *(uint64_t *)(vec + 2);
    s_val10 = *(uint64_t *)(vec + 4);
    s_val11 = *(uint64_t *)(vec + 6);
    s_val6 = 1;
    s_f6 = vec[8];
    s_f7 = vec[9];
    s_f8 = vec[10];
    s_f9 = vec[0xb];
    s_val7 = *(uint32_t *)(self + 0x58);
    *(uint64_t ****)(addr + 0xd0) = &s_ptr0;
    s_ptr0 = MMDVT_vftable_7c6d6e;
    node = (int64_t *)
              (**(code **)(*ptr + 8))
                        (ptr, *(uint64_t *)(self + 8), *(uint64_t *)(self + 0x10),
                         *(uint64_t *)(self + 0x60));
    (**(code **)(**(int64_t **)(self + 0x40) + 0x10))
              (*(int64_t **)(self + 0x40), arg, n);
    (**(code **)(*node + 8))
              (node, *(uint64_t *)(self + 8), *(uint64_t *)(self + 0x10),
               *(uint64_t *)(self + 0x50),*(uint64_t *)(self + 0x40));
    (**(code **)*node)(node, 0);
    (**(code **)(*ptr + 0x60))(ptr, node);
    s_ptr0 = MMDVT_vftable_fe5b8a;
    *(uint64_t *)(addr + 0xd0) = v;
    mmd_bt_389(&s_ptr0);
  }
  return;
}
