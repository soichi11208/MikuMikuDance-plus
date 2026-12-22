#include "mmd_unit.h"

uint64_t mmd_motion_050(int64_t ctx, int arg, uint32_t n, uint32_t flags)
{
  int64_t off;
  uint32_t i;
  int64_t addr;

  if ((*(char *)(ctx + 0x3ca6) != '\x02') && (*(int *)(ctx + 8) != 0)) {
    i = 0;
    (**(code **)(**(int64_t **)(ctx + 0x18) + 0x58))
              (*(int64_t **)(ctx + 0x18), 0, *(int *)(ctx + 8) << 4, &addr, 0);
    if (*(int *)(ctx + 8) != 0) {
      off = 0;
      do {
        i++;
        *(uint32_t *)(off + 0xc + addr) =
             (n & 0xff) << 8 | arg << 0x10 | flags & 0xff | 0xff000000;
        off += 0x10;
      } while (i < *(uint32_t *)(ctx + 8));
    }
    (**(code **)(**(int64_t **)(ctx + 0x18) + 0x60))(*(int64_t **)(ctx + 0x18));
  }
  return;
}
