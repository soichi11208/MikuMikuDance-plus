#include "mmd_unit.h"

uint64_t mmd_bt_532(int64_t self, float val)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  uint32_t u;
  int64_t off;
  uint64_t addr;
  float fx;
  uint32_t flags;
  uint64_t v;
  float fy;
  float fz;
  float fw;
  float fs;
#define s_fbuf (*((float (*)[12])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x48)))
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x50)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val0 (*((uint16_t *)(mmd_stack_frame + 0x5c)))
#define s_val1 (*((uint16_t *)(mmd_stack_frame + 0x5e)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val5 (*((int64_t *)(mmd_stack_frame + 0xb0)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_ptr1 (*((uint64_t ** *)(mmd_stack_frame + 0xd0)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x110)))
  uint64_t v0;

  fx = 1.0f;
  v0 = 0;
  v = v0;
  if (0 < *(int *)(self + 0x11c)) {
    do {
      off = *(int64_t *)(v + *(int64_t *)(self + 0x128));
      *(uint32_t *)(off + 0x10c) = 0x3f800000;
      if (((*(int *)(off + 0xec) != 2) && (*(int *)(off + 0xec) != 5)) &&
         ((*(byte *)(off + 0xe0) & 3) == 0)) {
        mmd_bt_564(off, val, s_fbuf);
        fs = *(float *)(off + 0x114) * *(float *)(off + 0x114);
        fz = s_f0 - *(float *)(off + 0x40);
        fy = s_f1 - *(float *)(off + 0x44);
        fw = s_f2 - *(float *)(off + 0x48);
        if (((fs != 0.0) && (fs < fy * fy + fz * fz + fw * fw)) &&
           (*(int *)(*(int64_t *)(off + 0xd0) + 8) < 0x12)) {
          _DAT_140143d58++;
          addr = *(uint64_t *)(self + 0x28);
          s_val7 = (**(code **)(**(int64_t **)(self + 0x70) + 0x40))(*(int64_t **)(self + 0x70));
          s_val2 = *(uint64_t *)(off + 0x40);
          s_val3 = *(uint64_t *)(off + 0x48);
          u = *(uint32_t *)(off + 0x110);
          s_f3 = fx;
          s_val0 = 1;
          s_val4 = 0;
          s_val6 = 0;
          s_val1 = 0xffff;
          s_ptr0 = MMDVT_vftable_ccbe83;
          s_val5 = off;
          s_val8 = addr;
          mmd_bt_202(&s_ptr1);
          s_val9 = 8;
          s_ptr1 = MMDVT_vftable_23c3b9;
          s_val0 = *(uint16_t *)(*(int64_t *)(off + 200) + 8);
          s_val1 = *(uint16_t *)(*(int64_t *)(off + 200) + 10);
          s_val10 = u;
          s_val11 = u;
          mmd_bt_654(self, (int64_t *)&s_ptr1, (uint64_t *)(off + 0x10),
                        (uint64_t *)s_fbuf, &s_ptr0, 0);
          if (s_f3 < fx) {
            *(float *)(off + 0x10c) = s_f3;
            mmd_bt_564(off, s_f3 * val, s_fbuf);
            *(uint32_t *)(off + 0x10c) = 0;
          }
          s_ptr1 = MMDVT_vftable_fe5b8a;
          mmd_bt_389(&s_ptr1);
        }
        thunk_FUN_140110b30(off, (uint64_t *)s_fbuf);
      }
      flags = (int)v0 + 1;
      v0 = (uint64_t)flags;
      v += 8;
    } while ((int)flags < *(int *)(self + 0x11c));
  }
  return;
}
