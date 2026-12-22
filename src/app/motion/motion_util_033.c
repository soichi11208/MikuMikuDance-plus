#include "mmd_unit.h"

uint64_t mmd_motion_033(int arg, char *str, int n)
{
  unsigned char mmd_stack_frame[0x458] __attribute__((aligned(16)));
  int64_t off;
  int64_t addr;
  int val;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((mm8 *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((uint8_t (*)[1008])(mmd_stack_frame + 0x40)))

  off = 0;
  val = 0;
  if (n > 0) {
    do {
      _read(arg, &s_val0, 1);
      addr = off + 1;
      s_buf0[off] = (uint8_t)s_val0;
      off = addr;
      val = n;
    } while (addr < n);
  }
  s_buf0[val] = 0;
  sprintf_s(str, 1000, "%s", (char *)s_buf0);
  return;
}
