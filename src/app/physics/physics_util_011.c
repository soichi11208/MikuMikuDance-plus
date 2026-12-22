#include "mmd_unit.h"

uint32_t * mmd_bt_011(int64_t self, uint32_t *ptr, float *vec)
{
  uint32_t u;
  uint32_t flags;
  uint32_t len;

  flags = *(uint32_t *)(self + 0x38);
  if (vec[2] < 0.0) {
    flags = flags ^ DAT_140132b80;
  }
  len = *(uint32_t *)(self + 0x34);
  if (vec[1] < 0.0) {
    len = len ^ DAT_140132b80;
  }
  u = *(uint32_t *)(self + 0x30);
  if (*vec < 0.0) {
    u = u ^ DAT_140132b80;
  }
  *ptr = u;
  ptr[1] = len;
  ptr[2] = flags;
  ptr[3] = 0;
  return ptr;
}
