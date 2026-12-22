#include "mmd_unit.h"

uint64_t mmd_bt_669(int64_t *self, uint64_t *ptr, uint32_t arg, uint32_t n)
{
  unsigned char mmd_stack_frame[0x348] __attribute__((aligned(16)));
  uint64_t off;
  float fx;
  float fy;
  uint64_t **node;
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_buf (*((uint64_t (*)[6])(mmd_stack_frame + 0x90)))
#define s_buf0 (*((uint64_t ** (*)[18])(mmd_stack_frame + 0xc0)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x150)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x154)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x158)))
#define s_val8 (*((mm8 *)(mmd_stack_frame + 0x160)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x170)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x178)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x180)))
#define s_buf1 (*((uint8_t (*)[352])(mmd_stack_frame + 0x190)))
#define s_val11 (*((uint16_t *)(mmd_stack_frame + 0x2f0)))

  mmd_bt_206(&s_ptr0);
  s_val2 = *ptr;
  s_val3 = ptr[1];
  s_val4 = ptr[2];
  s_val5 = ptr[3];
  s_val6 = ptr[4];
  s_val7 = ptr[5];
  s_val1 = *(uint32_t *)((int64_t)self + 0xd4);
  s_val11 = s_val11 & 0xfff0;
  s_ptr0 = MMDVT_vftable_7c6d6e;
  s_val0 = 1;
  node = MMDVT_vftable_aa2f7e;
  mmd_bt_673(s_buf, self[1], &s_ptr0, s_buf1, &node);
  fy = 1.0f;
  s_val10 = 0;
  s_f3 = 1.0f;
  s_buf0[0] = MMDVT_vftable_db89da;
  s_val9 = 0;
  off = mmd_bt_674((int64_t)s_buf, (float *)(self + 2), (float *)(self + 10),
                        (float *)(self + 0x12), (float *)(self + 0x12), s_buf0);
  if ((char)off != '\0') {
    fx = s_f1 * s_f1 + s_f0 * s_f0 + s_f2 * s_f2;
    if ((0.0001f < fx) && (s_f3 < *(float *)(self + 0x1a))) {
      fy = fy / SQRT(fx);
      s_f2 = s_f2 * fy;
      s_f0 = s_f0 * fy;
      s_f1 = s_f1 * fy;
      (**(code **)(*self + 0x10))(self, &s_f0, &s_val8, s_f3, arg, n);
    }
  }
  s_buf0[0] = MMDVT_vftable_db89da;
  mmd_bt_443(s_buf);
  node = MMDVT_vftable_02ab5f;
  s_ptr0 = MMDVT_vftable_fe5b8a;
  mmd_bt_389(&s_ptr0);
  return;
}
