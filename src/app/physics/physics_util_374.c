#include "mmd_unit.h"

uint64_t mmd_bt_374(uint64_t self, uint64_t arg, uint64_t n, uint64_t flags,
                       float *vec, float *mat, uint64_t *ptr, uint64_t *src,
                       uint64_t *dst)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  uint64_t off;
  uint64_t addr;
  uint64_t *node;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_buf (*((int (*)[4])(mmd_stack_frame + 0x20)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x58)))

  s_f0 = vec[0xc] - mat[0xc];
  s_f1 = vec[0xd] - mat[0xd];
  s_f2 = vec[0xe] - mat[0xe];
  s_val0 = 0;
  off = mmd_bt_476(n, vec, flags, mat, (uint64_t *)&s_f0, s_buf, '\x01');
  if ((char)off == '\0') {
    node = (uint64_t *)
             mmd_bt_474(n, vec, flags, mat, (uint64_t *)&s_f0, s_buf);
    if ((char)node != '\0') {
      *src = s_val1;
      src[1] = s_val2;
      *dst = s_val3;
      dst[1] = s_val4;
      *ptr = s_val5;
      ptr[1] = s_val6;
      node = ptr;
    }
    addr = (uint64_t)node & 0xffffffffffffff00;
  } else {
    *src = s_val1;
    src[1] = s_val2;
    *dst = s_val3;
    dst[1] = s_val4;
    *ptr = s_val5;
    ptr[1] = s_val6;
    addr = CONCAT71((int7)((uint64_t)ptr >> 8), 1);
  }
  return addr;
}
