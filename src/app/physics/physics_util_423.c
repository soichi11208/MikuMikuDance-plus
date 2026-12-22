#include "mmd_unit.h"

uint64_t mmd_bt_423(int64_t self, int64_t arg, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  int64_t off;
  uint64_t addr;
  bool flag;
  char ok;
  uint8_t (*vec_ptr) [16];
  int64_t v;
  int val;
  int count;
  float fx;
  float fy;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x1c)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x28)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x2c)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x3c)))

  s_f1 = *vec;
  s_f2 = vec[1];
  s_f3 = vec[2];
  s_f4 = vec[3];
  s_f5 = *mat;
  s_f6 = mat[1];
  s_f7 = mat[2];
  s_f8 = mat[3];
  flag = false;
  if (*(int *)(arg + 0x58) == 2) {
    mmd_bt_482((int64_t *)(self + 0x48), *(int64_t *)(arg + 0x40));
    vec_ptr = mmd_bt_484((int64_t *)(self + 8), (uint64_t *)&s_f1, arg);
    *(uint8_t (**) [16])(arg + 0x40) = vec_ptr;
  } else {
    *(int *)(self + 0xc4) = *(int *)(self + 0xc4) + 1;
    vec_ptr = *(uint8_t (**) [16])(arg + 0x40);
    val = -(uint32_t)(*(float *)vec_ptr[1] < s_f1 || s_f5 < *(float *)*vec_ptr);
    count = -(uint32_t)(*(float *)(vec_ptr[1] + 4) < s_f2 || s_f6 < *(float *)(*vec_ptr + 4));
    s_f0 = (float)-(uint32_t)(*(float *)(vec_ptr[1] + 8) < s_f3 ||
                              s_f7 < *(float *)(*vec_ptr + 8));
    s_val1 = -(uint32_t)(*(float *)(vec_ptr[1] + 0xc) < s_f4 ||
                       s_f8 < *(float *)(*vec_ptr + 0xc));
    s_val0 = CONCAT44(count, val);
    if ((val == 0 && count == 0) && s_f0 == 0.0) {
      fx = *(float *)(self + 0xa8);
      fy = fx * (*(float *)(arg + 0x30) - *(float *)(arg + 0x20)) * 0.5f;
      s_f0 = fx * (*(float *)(arg + 0x38) - *(float *)(arg + 0x28)) * 0.5f;
      fx = fx * (*(float *)(arg + 0x34) - *(float *)(arg + 0x24)) * 0.5f;
      s_val1 = 0;
      if (*vec - *(float *)(arg + 0x20) < 0.0) {
        fy = (-fy);
      }
      if (vec[1] - *(float *)(arg + 0x24) < 0.0) {
        fx = (-fx);
      }
      s_val0 = CONCAT44(fx, fy);
      if (vec[2] - *(float *)(arg + 0x28) < 0.0) {
        s_f0 = (-s_f0);
      }
      ok = mmd_bt_486((int64_t *)(self + 8), vec_ptr, &s_f1, (float *)&s_val0,
                            0.05f);
      if (ok == '\0') goto L1;
    } else {
      mmd_bt_485((int64_t *)(self + 8), vec_ptr, (uint64_t *)&s_f1);
    }
    *(int *)(self + 200) = *(int *)(self + 200) + 1;
  }
  flag = true;
L1:
  if (*(int64_t *)(arg + 0x48) == 0) {
    *(uint64_t *)(self + 0x88 + (int64_t)*(int *)(arg + 0x58) * 8) =
         *(uint64_t *)(arg + 0x50);
  } else {
    *(uint64_t *)(*(int64_t *)(arg + 0x48) + 0x50) = *(uint64_t *)(arg + 0x50);
  }
  if (*(int64_t *)(arg + 0x50) != 0) {
    *(uint64_t *)(*(int64_t *)(arg + 0x50) + 0x48) = *(uint64_t *)(arg + 0x48);
  }
  addr = *(uint64_t *)(vec + 2);
  *(uint64_t *)(arg + 0x20) = *(uint64_t *)vec;
  *(uint64_t *)(arg + 0x28) = addr;
  addr = *(uint64_t *)(mat + 2);
  *(uint64_t *)(arg + 0x30) = *(uint64_t *)mat;
  *(uint64_t *)(arg + 0x38) = addr;
  *(uint32_t *)(arg + 0x58) = *(uint32_t *)(self + 0xac);
  v = (int64_t)*(int *)(self + 0xac);
  *(uint64_t *)(arg + 0x48) = 0;
  *(uint64_t *)(arg + 0x50) = *(uint64_t *)(self + 0x88 + v * 8);
  off = *(int64_t *)(self + 0x88 + v * 8);
  if (off != 0) {
    *(int64_t *)(off + 0x48) = arg;
  }
  *(int64_t *)(self + 0x88 + v * 8) = arg;
  if ((flag) && (*(uint8_t *)(self + 0xde) = 1, *(char *)(self + 0xdd) == '\0')) {
    s_val0 = self;
    mmd_bt_420(self + 0x48, *(int64_t *)(self + 0x48), *(int64_t *)(arg + 0x40),
                  &s_val0);
    mmd_bt_420(self + 8, *(int64_t *)(self + 8), *(int64_t *)(arg + 0x40), &s_val0);
  }
  return;
}
