#include "mmd_unit.h"

uint64_t mmd_bt_659(int64_t self, int64_t arg)
{
  int64_t off;
  int val;
  int64_t addr;
  int i;
  int64_t v;
  int64_t v0;

  i = 0;
  if (0 < *(int *)(arg + 0xc)) {
    v = 0;
    do {
      off = *(int64_t *)(v + *(int64_t *)(arg + 0x18));
      if ((*(byte *)(off + 0xe0) & 3) == 0) {
        v0 = *(int64_t *)(self + 0x18);
        val = i;
        if (i != *(int *)(v + v0)) {
          addr = (int64_t)i * 8;
          do {
            *(uint32_t *)(addr + v0) =
                 *(uint32_t *)(v0 + (int64_t)*(int *)(addr + v0) * 8);
            v0 = *(int64_t *)(self + 0x18);
            val = *(int *)(addr + v0);
            addr = (int64_t)val * 8;
          } while (val != *(int *)(addr + v0));
        }
        *(int *)(off + 0xe4) = val;
        *(uint32_t *)(off + 0xe8) = 0xffffffff;
      } else {
        *(uint32_t *)(off + 0xe4) = 0xffffffff;
        *(uint32_t *)(off + 0xe8) = 0xfffffffe;
      }
      i++;
      v += 8;
    } while (i < *(int *)(arg + 0xc));
  }
  return;
}
