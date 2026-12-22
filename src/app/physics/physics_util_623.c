#include "mmd_unit.h"

void mmd_bt_623(int64_t in_RCX, float *self, float *vec, float val)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  float *fv;
  uint64_t off;
  float fx;
  float fRet;
  float *fp_cur;
  int i;
  int64_t j;
  int64_t addr;
  uint64_t *ptr;
  char *str;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x38)))

  if (*(char *)(in_RCX + 0x551) != '\0') {
    s_val5 = *(uint64_t *)(in_RCX + 0x4a0);
    s_val6 = *(uint64_t *)(in_RCX + 0x4a8);
    s_val3 = *(uint64_t *)(in_RCX + 0x4e0);
    s_val4 = *(uint64_t *)(in_RCX + 0x4e8);
    *(uint32_t *)(in_RCX + 0x468) = val;
    fx = 1.0f;
    i = 0;
    addr = 0x10;
    fp_cur = (float *)(in_RCX + 0x140);
    do {
      fRet = *(float *)(in_RCX + 800 + addr);
      fv = (float *)(in_RCX + 0x330 + addr);
      if (fRet < *fv || fRet == *fv) {
        if (*(char *)(in_RCX + 0x550) == '\0') {
          s_f0 = *(float *)(addr + 0x4a0 + in_RCX);
          s_val0 = *(uint32_t *)(addr + 0x4b0 + in_RCX);
          s_val1 = *(uint32_t *)(addr + 0x4c0 + in_RCX);
        } else {
          s_f0 = *(float *)(addr + 0x460 + in_RCX);
          s_val0 = *(uint32_t *)(addr + 0x470 + in_RCX);
          s_val1 = *(uint32_t *)(addr + 0x480 + in_RCX);
        }
        s_val2 = 0;
        off = mmd_bt_612(in_RCX + 0x330, *(float *)(in_RCX + 0x468), fx / *fp_cur,
                              *(int64_t *)(in_RCX + 0x18),self,(float *)&s_val5,
                              *(int64_t *)(in_RCX + 0x20),vec,(float *)&s_val3,i,
                              &s_f0, (float *)(in_RCX + 0x540));
        fRet = mmd_float_from_bits((uint32_t)off);
      }
      i++;
      fp_cur += 0x18;
      addr += 4;
    } while (i < 3);
    fp_cur = (float *)(in_RCX + 0x260);
    ptr = (uint64_t *)(in_RCX + 0x500);
    addr = in_RCX + 0x3c0;
    str = (char *)(in_RCX + 0x3e4);
    j = 3;
    do {
      if ((*(int *)(str + 0xc) != 0) || (*str != '\0')) {
        s_val5 = *ptr;
        s_val6 = ptr[1];
        fRet = mmd_bt_611(addr, *(float *)(in_RCX + 0x468), (float *)&s_val5, fx / *fp_cur,
                                *(int64_t *)(in_RCX + 0x18),self,*(int64_t *)(in_RCX + 0x20),
                                vec);
      }
      addr += 0x38;
      ptr += 2;
      str += 0x38;
      fp_cur += 0x18;
      j--;
    } while (j != 0);
  }
  return fRet;
}
