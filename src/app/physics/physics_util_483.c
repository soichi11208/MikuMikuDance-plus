#include "mmd_unit.h"

uint64_t mmd_bt_483(int64_t *self, uint8_t (*out_vec) [16], uint8_t (*in_vec) [16])
{
  uint8_t (*vec_ptr) [16];
  float *fv;
  float *fp_cur;
  uint8_t (*row_ptr) [16];
  uint8_t (*blk) [16];
  mm8 xmm0;
  mm8 xmm1;
  float fx;
  float fy;
  float fz;
  float fw;

  if (*self == 0) {
    *self = (int64_t)in_vec;
    *(uint64_t *)in_vec[2] = 0;
  } else {
    if (*(int64_t *)out_vec[3] != 0) {
      fx = *(float *)in_vec[1] + *(float *)*in_vec;
      fy = *(float *)(in_vec[1] + 4) + *(float *)(*in_vec + 4);
      fz = *(float *)(in_vec[1] + 8) + *(float *)(*in_vec + 8);
      fw = *(float *)(in_vec[1] + 0xc) + *(float *)(*in_vec + 0xc);
      do {
        fv = *(float **)(out_vec[2] + 8);
        fp_cur = *(float **)out_vec[3];
        out_vec = *(uint8_t (**) [16])
                   (out_vec[2] +
                   (uint64_t)
                   (-(uint32_t)(mmd_fabs_f(((fp_cur[4] + *fp_cur) - fx)) +
                            mmd_float_from_bits(mmd_float_to_bits(((fp_cur[6] + fp_cur[2]) - fz)) & _UNK_140129978) +
                            mmd_float_from_bits(mmd_float_to_bits(((fp_cur[5] + fp_cur[1]) - fy)) & _UNK_140129974) +
                            mmd_float_from_bits(mmd_float_to_bits(((fp_cur[7] + fp_cur[3]) - fw)) & _UNK_14012997c) <=
                           mmd_fabs_f(((fv[4] + *fv) - fx)) +
                           mmd_float_from_bits(mmd_float_to_bits(((fv[6] + fv[2]) - fz)) & _UNK_140129978) +
                           mmd_float_from_bits(mmd_float_to_bits(((fv[5] + fv[1]) - fy)) & _UNK_140129974) +
                           mmd_float_from_bits(mmd_float_to_bits(((fv[7] + fv[3]) - fw)) & _UNK_14012997c)) & 1)
                   * 8 + 8);
      } while (*(int64_t *)out_vec[3] != 0);
    }
    row_ptr = (uint8_t (*) [16])self[1];
    blk = *(uint8_t (**) [16])out_vec[2];
    if (row_ptr == (uint8_t (*) [16])0x0) {
      row_ptr = (uint8_t (*) [16])mmd_bt_aligned_alloc(0x40, 0x10);
    } else {
      self[1] = 0;
    }
    *(uint8_t (**) [16])row_ptr[2] = blk;
    *(uint64_t *)(row_ptr[2] + 8) = 0;
    *(uint64_t *)row_ptr[3] = 0;
    xmm0 = minps(*in_vec, *out_vec);
    xmm1 = maxps(in_vec[1], out_vec[1]);
    *(mm8u*)row_ptr = xmm0;
    *(mm8u*)&row_ptr[1] = xmm1;
    if (blk == (uint8_t (*) [16])0x0) {
      *(uint8_t (**) [16])(row_ptr[2] + 8) = out_vec;
      *(uint8_t (**) [16])out_vec[2] = row_ptr;
      *(uint8_t (**) [16])row_ptr[3] = in_vec;
      *(uint8_t (**) [16])in_vec[2] = row_ptr;
      *self = (int64_t)row_ptr;
    } else {
      *(uint8_t (**) [16])
       (blk[2] +
       (uint64_t)(*(uint8_t (**) [16])(*(int64_t *)out_vec[2] + 0x30) == out_vec) * 8 + 8) =
           row_ptr;
      *(uint8_t (**) [16])(row_ptr[2] + 8) = out_vec;
      *(uint8_t (**) [16])out_vec[2] = row_ptr;
      *(uint8_t (**) [16])row_ptr[3] = in_vec;
      *(uint8_t (**) [16])in_vec[2] = row_ptr;
      do {
        if ((((*(float *)*blk <= *(float *)*row_ptr) &&
             (*(float *)(*blk + 4) <= *(float *)(*row_ptr + 4))) &&
            (*(float *)(*blk + 8) <= *(float *)(*row_ptr + 8))) &&
           (((*(float *)row_ptr[1] < *(float *)blk[1] ||
              *(float *)row_ptr[1] == *(float *)blk[1] &&
             (*(float *)(row_ptr[1] + 4) < *(float *)(blk[1] + 4) ||
              *(float *)(row_ptr[1] + 4) == *(float *)(blk[1] + 4))) &&
            (*(float *)(row_ptr[1] + 8) < *(float *)(blk[1] + 8) ||
             *(float *)(row_ptr[1] + 8) == *(float *)(blk[1] + 8))))) {
          return;
        }
        xmm0 = minps(**(uint8_t (**) [16])(blk[2] + 8), **(uint8_t (**) [16])blk[3]);
        xmm1 = maxps((*(uint8_t (**) [16])(blk[2] + 8))[1],
                       (*(uint8_t (**) [16])blk[3])[1]);
        *(mm8u*)blk = xmm0;
        *(mm8u*)&blk[1] = xmm1;
        vec_ptr = blk + 2;
        row_ptr = blk;
        blk = *(uint8_t (**) [16])*vec_ptr;
      } while (*(uint8_t (**) [16])*vec_ptr != (uint8_t (*) [16])0x0);
    }
  }
  return;
}
