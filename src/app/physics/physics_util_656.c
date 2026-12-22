#include "mmd_unit.h"

uint64_t mmd_bt_656(uint64_t *self)
{
  int64_t off;
  int64_t addr;
  int64_t *ptr;
  uint64_t v;
  uint32_t u;
  uint64_t v0;

  v = 0;
  *self = MMDVT_vftable_f0a432;
  v0 = v;
  if (0 < *(int *)((int64_t)self + 0xc)) {
    do {
      off = *(int64_t *)(v + self[3]);
      addr = *(int64_t *)(off + 200);
      if (addr != 0) {
        ptr = (int64_t *)(**(code **)(*(int64_t *)self[0xe] + 0x40))((int64_t *)self[0xe]);
        (**(code **)(*ptr + 0x48))(ptr, addr, self[5]);
        (**(code **)(*(int64_t *)self[0xe] + 0x10))((int64_t *)self[0xe], addr, self[5]);
        *(uint64_t *)(off + 200) = 0;
      }
      u = (int)v0 + 1;
      v += 8;
      v0 = (uint64_t)u;
    } while ((int)u < *(int *)((int64_t)self + 0xc));
  }
  if (self[3] != 0) {
    if (*(char *)(self + 4) != '\0') {
      mmd_bt_aligned_free(self[3]);
    }
    self[3] = 0;
  }
  *(uint8_t *)(self + 4) = 1;
  self[3] = 0;
  *(uint64_t *)((int64_t)self + 0xc) = 0;
  return;
}
