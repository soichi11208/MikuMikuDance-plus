#include "mmd_unit.h"

uint64_t mmd_bt_487(int64_t *self, int arg)
{
  int64_t off;
  int64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  uint64_t v3;
  uint8_t (*vec_ptr) [16];
  uint8_t (*row_ptr) [16];
  byte flag;
  uint8_t (*blk) [16];
  uint32_t u;
  int64_t v4;

  if (arg < 0) {
    arg = *(int *)((int64_t)self + 0x14);
  }
  if ((*self != 0) && (arg > 0)) {
    do {
      blk = (uint8_t (*) [16])*self;
      flag = 0;
      off = *(int64_t *)blk[3];
      while (off != 0) {
        row_ptr = *(uint8_t (**) [16])blk[2];
        if (blk < row_ptr) {
          off = *(int64_t *)row_ptr[2];
          u = (uint32_t)(*(uint8_t (**) [16])row_ptr[3] == blk);
          v4 = (int64_t)(int)(1 - u);
          addr = *(int64_t *)(row_ptr[2] + v4 * 8 + 8);
          if (off == 0) {
            *self = (int64_t)blk;
          } else {
            *(uint8_t (**) [16])
             (off + 0x28 + (uint64_t)(*(uint8_t (**) [16])(off + 0x30) == row_ptr) * 8) =
                 blk;
          }
          *(uint8_t (**) [16])(addr + 0x20) = blk;
          *(uint8_t (**) [16])row_ptr[2] = blk;
          v = *(uint64_t *)(blk[2] + 8);
          *(int64_t *)blk[2] = off;
          *(uint64_t *)(row_ptr[2] + 8) = v;
          *(uint64_t *)row_ptr[3] = *(uint64_t *)blk[3];
          *(uint8_t (**) [16])(*(int64_t *)(blk[2] + 8) + 0x20) = row_ptr;
          *(uint8_t (**) [16])(*(int64_t *)blk[3] + 0x20) = row_ptr;
          *(uint8_t (**) [16])(blk[2] + (int64_t)(int)u * 8 + 8) = row_ptr;
          *(int64_t *)(blk[2] + v4 * 8 + 8) = addr;
          v = *(uint64_t *)(*blk + 8);
          v0 = *(uint64_t *)*row_ptr;
          v1 = *(uint64_t *)(*row_ptr + 8);
          v2 = *(uint64_t *)row_ptr[1];
          v3 = *(uint64_t *)(row_ptr[1] + 8);
          *(uint64_t *)*row_ptr = *(uint64_t *)*blk;
          *(uint64_t *)(*row_ptr + 8) = v;
          v = *(uint64_t *)(blk[1] + 8);
          *(uint64_t *)row_ptr[1] = *(uint64_t *)blk[1];
          *(uint64_t *)(row_ptr[1] + 8) = v;
          *(uint64_t *)*blk = v0;
          *(uint64_t *)(*blk + 8) = v1;
          *(uint64_t *)blk[1] = v2;
          *(uint64_t *)(blk[1] + 8) = v3;
          blk = row_ptr;
        }
        blk = *(uint8_t (**) [16])
                    (blk[2] + (uint64_t)(*(uint32_t *)(self + 3) >> flag & 1) * 8 + 8);
        flag = flag + 1 & 0x1f;
        off = *(int64_t *)blk[3];
      }
      vec_ptr = mmd_bt_481(self, (int64_t)blk);
      row_ptr = (uint8_t (*) [16])0x0;
      if (vec_ptr != (uint8_t (*) [16])0x0) {
        row_ptr = (uint8_t (*) [16])*self;
      }
      mmd_bt_483(self, row_ptr, blk);
      *(int *)(self + 3) = (int)self[3] + 1;
      arg--;
    } while (arg != 0);
  }
  return;
}
