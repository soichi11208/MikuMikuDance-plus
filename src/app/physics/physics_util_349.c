#include "mmd_unit.h"

uint64_t mmd_bt_349(int64_t self, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x3b8] __attribute__((aligned(16)));
  uint32_t u;
  uint64_t off;
#define s_fbuf (*((float (*)[6])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_buf (*((uint64_t (*)[4])(mmd_stack_frame + 0xa0)))
#define s_ptr1 (*((uint64_t ** *)(mmd_stack_frame + 0xc0)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_buf0 (*((uint64_t ** (*)[22])(mmd_stack_frame + 0x140)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x1f0)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x200)))
#define s_buf1 (*((uint8_t (*)[352])(mmd_stack_frame + 0x210)))
#define s_val21 (*((uint16_t *)(mmd_stack_frame + 0x370)))

  s_val19 = 0;
  s_buf0[0] = MMDVT_vftable_db89da;
  u = *(uint32_t *)(self + 0xd0);
  s_fbuf[0] = 1.0f;
  s_fbuf[5] = 1.0f;
  s_f0 = 1.0f;
  s_f1 = *(float *)(self + 0xd4);
  s_fbuf[1] = 0.0;
  s_fbuf[2] = 0.0;
  s_fbuf[3] = 0.0;
  s_fbuf[4] = 0.0;
  s_val0 = 0;
  s_val1 = 0;
  s_val2 = 0;
  s_val3 = 0;
  s_val4 = 0;
  s_val5 = 0;
  s_val6 = 0;
  s_val7 = 0;
  s_val8 = 0;
  s_val20 = 0;
  mmd_bt_202(&s_ptr0);
  s_ptr0 = MMDVT_vftable_23c3b9;
  s_val9 = 8;
  s_val10 = u;
  s_val11 = u;
  mmd_bt_206(&s_ptr1);
  s_val13 = *ptr;
  s_val14 = ptr[1];
  s_val15 = ptr[2];
  s_val16 = ptr[3];
  s_val17 = ptr[4];
  s_val18 = ptr[5];
  s_val21 = s_val21 & 0xfff0;
  s_ptr1 = MMDVT_vftable_7c6d6e;
  s_val12 = 1;
  mmd_bt_447(s_buf, &s_ptr0, &s_ptr1, s_buf1);
  off = mmd_bt_449((int64_t)s_buf, (float *)(self + 0x10), self + 0x50, s_fbuf,
                        (int64_t)s_fbuf, (int64_t)s_buf0);
  if (((char)off != '\0') && (s_f1 < *(float *)(self + 0xd4))) {
    *(float *)(self + 0xd4) = s_f1;
  }
  mmd_bt_443(s_buf);
  s_ptr1 = MMDVT_vftable_fe5b8a;
  mmd_bt_389(&s_ptr1);
  s_ptr0 = MMDVT_vftable_fe5b8a;
  mmd_bt_389(&s_ptr0);
  return;
}
