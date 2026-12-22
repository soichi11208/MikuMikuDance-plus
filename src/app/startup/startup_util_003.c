#include "mmd_unit.h"

uint64_t mmd_startup_003(int64_t *ctx, int arg, int n, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x38] __attribute__((aligned(16)));
  int64_t off;
  int val;
  uint64_t addr;
  int buf [2];
  uint8_t tmp_buf [8];
#define s_ptr0 (*((int64_t * *)(mmd_stack_frame + 0x10)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x18)))

  off = *ctx;
  s_ptr1 = NULL;
  *ptr = 0;
  addr = (**(code **)(off + 0x50))(ctx, &s_ptr1);
  if ((int)addr > -1) {
    addr = 0x80004005;
    val = (**(code **)(*s_ptr1 + 0x18))(s_ptr1, 1, &s_ptr0, tmp_buf);
    while (val == 0) {
      buf[0] = 3;
      (**(code **)(*s_ptr0 + 0x48))(s_ptr0, buf);
      if (buf[0] == arg) {
        if (n == 0) {
          addr = 0;
          *ptr = s_ptr0;
          break;
        }
        n--;
      }
      (**(code **)(*s_ptr0 + 0x10))(s_ptr0);
      val = (**(code **)(*s_ptr1 + 0x18))(s_ptr1, 1, &s_ptr0, tmp_buf);
    }
    (**(code **)(*s_ptr1 + 0x10))(s_ptr1);
  }
  return addr;
}
