#include "mmd_unit.h"

int mmd_bt_622(int64_t self, float *vec, int arg, int64_t n, int64_t flags, float *mat, float *out, float *in_vec, float *fv0)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  uint64_t off;
  char *str;
  int64_t i;
  float *fv;
  uint64_t *ptr;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))

  ptr = (uint64_t *)(self + 0x500);
  fv = (float *)(self + 0x3c0);
  str = (char *)(self + 0x3e4);
  i = 3;
  do {
    if ((*(int *)(str + 0xc) != 0) || (*str != '\0')) {
      s_val0 = *ptr;
      s_val1 = ptr[1];
      off = mmd_bt_616(self, fv, n, flags, mat, out, in_vec, fv0, vec,
                            arg, (float *)&s_val0, 1);
      arg = arg + (int)off;
    }
    fv += 0xe;
    ptr += 2;
    str += 0x38;
    i--;
  } while (i != 0);
  return arg;
}
