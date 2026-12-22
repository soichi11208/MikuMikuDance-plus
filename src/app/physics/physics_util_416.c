#include "mmd_unit.h"

uint64_t mmd_bt_416(int64_t self, uint8_t (*out_vec) [16], uint8_t (*in_vec) [16])
{
  uint8_t (*vec_ptr) [16];
  uint8_t (*row_ptr) [16];
  uint64_t *ptr;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;

  vec_ptr = *(uint8_t (**) [16])(self + 8);
  if (vec_ptr == (uint8_t (*) [16])0x0) {
    ptr = *(uint64_t **)(self + 0x48);
    if (ptr != NULL) {
      off = ptr[1];
      addr = ptr[2];
      v = ptr[3];
      *(uint64_t *)*out_vec = *ptr;
      *(uint64_t *)(*out_vec + 8) = off;
      *(uint64_t *)*in_vec = addr;
      *(uint64_t *)(*in_vec + 8) = v;
      return;
    }
    xmm0 = ZEXT816(0);
    xmm1 = ZEXT816(0);
  } else {
    row_ptr = *(uint8_t (**) [16])(self + 0x48);
    xmm0 = *(mm8u*)vec_ptr;
    xmm1 = *(mm8u*)&vec_ptr[1];
    if (row_ptr != (uint8_t (*) [16])0x0) {
      xmm2 = minps(xmm0, *row_ptr);
      xmm0 = maxps(xmm1, row_ptr[1]);
      *(mm8u*)out_vec = xmm2;
      *(mm8u*)in_vec = xmm0;
      return;
    }
  }
  *(mm8u*)out_vec = xmm0;
  *(mm8u*)in_vec = xmm1;
  return;
}
