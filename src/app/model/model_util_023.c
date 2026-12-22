#include "mmd_unit.h"

uint64_t mmd_model_023(int64_t ctx, int arg, char n)
{
  uint32_t *ptr;
  int64_t off;
  int64_t addr;
  int i;

  i = 0;
  if (0 < *(int *)(ctx + 0x3578)) {
    addr = 0;
    do {
      off = *(int64_t *)(ctx + 0x3568);
      if ((*(char *)(addr + 0x5e + off) == '\0') && (*(int *)(addr + 0x28 + off) == arg))
      {
        off = *(int64_t *)(addr + 0x78 + off);
        if (n == '\0') {
          ptr = (uint32_t *)(off + 0xe0);
          *ptr = *ptr & 0xfffffffd;
          off = *(int64_t *)(ctx + 0x3568);
          if (*(char *)(addr + 0x5d + off) == '\0') {
            *(uint8_t *)(addr + 0x5c + off) = 1;
          } else {
            *(uint8_t *)(addr + 0x5c + off) = 2;
          }
        } else {
          ptr = (uint32_t *)(off + 0xe0);
          *ptr = *ptr | 2;
          *(uint8_t *)(addr + 0x5c + *(int64_t *)(ctx + 0x3568)) = 0;
        }
      }
      i++;
      addr += 0xc0;
    } while (i < *(int *)(ctx + 0x3578));
  }
  return;
}
