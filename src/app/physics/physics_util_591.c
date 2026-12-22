#include "mmd_unit.h"

uint64_t mmd_bt_591(uint64_t self, int64_t arg, int64_t n, float *vec)
{
  float fx;
  float fy;
  float fz;

  if (vec[0x28] != 0.0) {
    _DAT_140143d64++;
    fy = vec[0x26];
    fz = ((vec[0x28] - vec[0x14] * vec[0x25]) -
            (vec[1] * *(float *)(arg + 100) + *(float *)(arg + 0x60) * *vec +
             vec[2] * *(float *)(arg + 0x68) +
            vec[4] * *(float *)(arg + 0x50) + vec[5] * *(float *)(arg + 0x54) +
            vec[6] * *(float *)(arg + 0x58)) * vec[0x1d]) -
            ((vec[9] * *(float *)(n + 100) + vec[8] * *(float *)(n + 0x60) +
             vec[10] * *(float *)(n + 0x68)) -
            (vec[4] * *(float *)(n + 0x50) + vec[5] * *(float *)(n + 0x54) +
            vec[6] * *(float *)(n + 0x58))) * vec[0x1d];
    fx = vec[0x14] + fz;
    if (fx < fy) {
      fz = fy - vec[0x14];
      fx = fy;
    }
    vec[0x14] = fx;
    vec[0x15] = fx;
    vec[0x16] = fx;
    vec[0x17] = fx;
    fy = vec[5];
    fx = vec[6];
    if (*(int64_t *)(arg + 0x48) != 0) {
      *(float *)(arg + 0x50) =
           *(float *)(arg + 0x30) * vec[4] * fz + *(float *)(arg + 0x50);
      *(float *)(arg + 0x54) =
           *(float *)(arg + 0x34) * fy * fz + *(float *)(arg + 0x54);
      *(float *)(arg + 0x58) =
           *(float *)(arg + 0x38) * fx * fz + *(float *)(arg + 0x58);
      fy = vec[0xd];
      fx = vec[0xe];
      *(float *)(arg + 0x60) =
           fz * *(float *)(arg + 0x20) * vec[0xc] + *(float *)(arg + 0x60);
      *(float *)(arg + 100) =
           fz * *(float *)(arg + 0x24) * fy + *(float *)(arg + 100);
      *(float *)(arg + 0x68) =
           fz * *(float *)(arg + 0x28) * fx + *(float *)(arg + 0x68);
    }
    fy = (-vec[5]);
    fx = (-vec[6]);
    if (*(int64_t *)(n + 0x48) != 0) {
      *(float *)(n + 0x50) =
           (-vec[4]) * *(float *)(n + 0x30) * fz +
           *(float *)(n + 0x50);
      *(float *)(n + 0x54) =
           fy * *(float *)(n + 0x34) * fz + *(float *)(n + 0x54);
      *(float *)(n + 0x58) =
           fx * *(float *)(n + 0x38) * fz + *(float *)(n + 0x58);
      fy = vec[0x12];
      fx = vec[0x11];
      *(float *)(n + 0x60) =
           fz * *(float *)(n + 0x20) * vec[0x10] + *(float *)(n + 0x60);
      *(float *)(n + 0x68) =
           fz * *(float *)(n + 0x28) * fy + *(float *)(n + 0x68);
      *(float *)(n + 100) =
           fz * *(float *)(n + 0x24) * fx + *(float *)(n + 100);
    }
  }
  return;
}
