#include "mmd_unit.h"

uint64_t mmd_bt_472(uint32_t *self, uint32_t arg, int64_t n, float *vec, uint32_t flags, int64_t *ptr)
{
  uint32_t u;
  int64_t off;
  float *fv;
  mmd_u56 addr;
  uint64_t v;
  uint64_t v0;

  v = 0;
  if (*(byte *)((int64_t)vec + 0x5b) != arg) {
    v0 = (uint64_t)flags;
    v = (uint64_t)*(uint32_t *)((char *)&DAT_140129900 + v0 * 4);
    if ((-1e-05f) <=
        (*(float *)(n + 0x14) * vec[1] + *vec * *(float *)(n + 0x10) +
        *(float *)(n + 0x18) * vec[2]) - vec[4]) {
      u = *(uint32_t *)((char *)&DAT_140129918 + v0 * 4);
      *(char *)((int64_t)vec + 0x5b) = (char)arg;
      v = mmd_bt_472(self, arg, n, *(float **)(vec + v * 2 + 0xc),
                            (uint32_t)*(byte *)(v + 0x58 + (int64_t)vec), ptr);
      if ((char)v != '\0') {
        v = mmd_bt_472(self, arg, n,
                              *(float **)(vec + (uint64_t)u * 2 + 0xc),
                              (uint32_t)*(byte *)((uint64_t)u + 0x58 + (int64_t)vec), ptr);
        if ((char)v != '\0') {
          mmd_bt_467((int64_t *)(self + 0xe1a), (int64_t)vec);
          vec[0x12] = 0.0;
          vec[0x13] = 0.0;
          *(uint64_t *)(vec + 0x14) = *(uint64_t *)(self + 0xe1e);
          off = *(int64_t *)(self + 0xe1e);
          if (off != 0) {
            *(float **)(off + 0x48) = vec;
          }
          self[0xe20] = self[0xe20] + 1;
          *(float **)(self + 0xe1e) = vec;
          return CONCAT71((int7)((uint64_t)off >> 8), 1);
        }
      }
    } else {
      fv = mmd_bt_471(self, *(int64_t *)(vec + v * 2 + 6),
                             *(int64_t *)(vec + v0 * 2 + 6),n,'\0');
      v = 0;
      if (fv != NULL) {
        *(char *)(fv + 0x16) = (char)flags;
        *(float **)(fv + 0xc) = vec;
        *(uint8_t *)(v0 + 0x58 + (int64_t)vec) = 0;
        *(float **)(vec + v0 * 2 + 0xc) = fv;
        off = *ptr;
        addr = (mmd_u56)((uint64_t)fv >> 8);
        if (off != 0) {
          *(uint8_t *)(off + 0x59) = 2;
          *(float **)(off + 0x38) = fv;
          *(uint8_t *)((int64_t)fv + 0x5a) = 1;
          *(int64_t *)(fv + 0x10) = off;
          *(int *)(ptr + 2) = (int)ptr[2] + 1;
          *ptr = (int64_t)fv;
          return CONCAT71(addr, 1);
        }
        *(int *)(ptr + 2) = (int)ptr[2] + 1;
        ptr[1] = (int64_t)fv;
        *ptr = (int64_t)fv;
        return CONCAT71(addr, 1);
      }
    }
  }
  return v & 0xffffffffffffff00;
}
