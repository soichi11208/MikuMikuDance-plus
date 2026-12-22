#include "mmd_unit.h"

uint64_t mmd_bt_485(int64_t *self, uint8_t (*out_vec) [16], uint64_t *ptr)
{
  int val;
  uint8_t (*vec_ptr) [16];
  uint64_t off;
  uint8_t (*row_ptr) [16];
  int i;

  row_ptr = mmd_bt_481(self, (int64_t)out_vec);
  if (row_ptr != (uint8_t (*) [16])0x0) {
    val = (int)self[2];
    if (val < 0) {
      row_ptr = (uint8_t (*) [16])*self;
    } else {
      i = 0;
      if (val > 0) {
        do {
          vec_ptr = *(uint8_t (**) [16])row_ptr[2];
          if (vec_ptr == (uint8_t (*) [16])0x0) break;
          i++;
          row_ptr = vec_ptr;
        } while (i < val);
      }
    }
  }
  off = ptr[1];
  *(uint64_t *)*out_vec = *ptr;
  *(uint64_t *)(*out_vec + 8) = off;
  off = ptr[3];
  *(uint64_t *)out_vec[1] = ptr[2];
  *(uint64_t *)(out_vec[1] + 8) = off;
  mmd_bt_483(self, row_ptr, out_vec);
  return;
}
