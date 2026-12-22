#include "mmd_unit.h"

#pragma STDC FP_CONTRACT OFF

uint8_t mmd_bt_499(int *self)
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  uint16_t *wptr;
  float fx;
  int val;
  uint64_t off;
  float fy;
  float fz;
  float fw;
  float fs;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))

  if ((char)self[0x60] == '\0') goto done;
  *(uint8_t *)(self + 0x5d) = 0;
  self[0x59] = 0;
  self[0x5a] = 0;
  self[0x5b] = 0;
  self[0x5c] = 0;
  *(uint16_t *)(self + 0x58) = *(uint16_t *)(self + 0x58) & 0xfff0;
  *(uint8_t *)(self + 0x60) = 0;
  fx = 1.0f;
  val = *self;
  if (val == 0) goto L1;
  if (val == 1) {
    *(uint64_t *)(self + 0x40) = *(uint64_t *)(self + 0x18);
    *(uint64_t *)(self + 0x42) = *(uint64_t *)(self + 0x1a);
    *(uint64_t *)(self + 0x44) = *(uint64_t *)(self + 0x2c);
    *(uint64_t *)(self + 0x46) = *(uint64_t *)(self + 0x2e);
    *(uint64_t *)(self + 0x48) =
         CONCAT44(mmd_float_from_bits(self[0x41]) - mmd_float_from_bits(self[0x45]),
                  mmd_float_from_bits(self[0x40]) - mmd_float_from_bits(self[0x44]));
    *(uint64_t *)(self + 0x4a) = (uint64_t)mmd_float_to_bits(mmd_float_from_bits(self[0x42]) - mmd_float_from_bits(self[0x46]));
    *(uint8_t *)(self + 0x5d) = 0;
    self[0x59] = 0;
    self[0x5a] = 0;
    self[0x5b] = 0;
    self[0x5c] = 0;
    *(uint16_t *)(self + 0x58) = *(uint16_t *)(self + 0x58) & 0xfff0;
    self[0x59] = 0x3f800000;
    self[0x5a] = 0;
    self[0x5b] = 0;
    self[0x5c] = 0;

    if (!(mmd_float_from_bits(self[0x59]) < 0.0f ||
           mmd_float_from_bits(self[0x5a]) < 0.0f ||
           mmd_float_from_bits(self[0x5b]) < 0.0f ||
           mmd_float_from_bits(self[0x5c]) < 0.0f)) {
      *(uint8_t *)(self + 0x50) = 1;
      goto done;
    }
  } else if (val == 2) {
    wptr = (uint16_t *)(self + 0x58);
    fs = mmd_float_from_bits(self[8]) - mmd_float_from_bits(self[4]);
    fz = mmd_float_from_bits(self[9]) - mmd_float_from_bits(self[5]);
    fy = mmd_float_from_bits(self[10]) - mmd_float_from_bits(self[6]);
    fw = fs * mmd_float_from_bits(self[4] ^ 0x80000000u) +
            fz * mmd_float_from_bits(self[5] ^ 0x80000000u) +
            fy * mmd_float_from_bits(self[6] ^ 0x80000000u);
    if (fw <= 0.0) {
      *wptr = *wptr | 1;
      fy = 0.0;
    } else {
      fy = fs * fs + fz * fz + fy * fy;
      if (fy <= fw) {
        *wptr = *wptr | 2;
        fy = fx;
      } else {
        *wptr = *wptr | 3;
        fy = fw / fy;
      }
    }
    self[0x5a] = mmd_float_to_bits(fy);
    self[0x5b] = 0;
    self[0x5c] = 0;
    self[0x59] = mmd_float_to_bits(fx - fy);
    *(uint64_t *)(self + 0x40) =
         CONCAT44((mmd_float_from_bits(self[0x1d]) - mmd_float_from_bits(self[0x19])) * fy + mmd_float_from_bits(self[0x19]),
                  (mmd_float_from_bits(self[0x1c]) - mmd_float_from_bits(self[0x18])) * fy + mmd_float_from_bits(self[0x18]));
    *(uint64_t *)(self + 0x42) =
         (uint64_t)
         mmd_float_to_bits((mmd_float_from_bits(self[0x1e]) - mmd_float_from_bits(self[0x1a])) * fy + mmd_float_from_bits(self[0x1a]));
    s_val0 = 0;
    *(uint64_t *)(self + 0x44) =
         CONCAT44((mmd_float_from_bits(self[0x31]) - mmd_float_from_bits(self[0x2d])) * fy + mmd_float_from_bits(self[0x2d]),
                  (mmd_float_from_bits(self[0x30]) - mmd_float_from_bits(self[0x2c])) * fy + mmd_float_from_bits(self[0x2c]));
    *(uint64_t *)(self + 0x46) =
         (uint64_t)
         mmd_float_to_bits((mmd_float_from_bits(self[0x32]) - mmd_float_from_bits(self[0x2e])) * fy + mmd_float_from_bits(self[0x2e]));
    s_f0 = mmd_float_from_bits(self[0x40]) - mmd_float_from_bits(self[0x44]);
    s_f1 = mmd_float_from_bits(self[0x41]) - mmd_float_from_bits(self[0x45]);
    s_f2 = mmd_float_from_bits(self[0x42]) - mmd_float_from_bits(self[0x46]);
    *(uint64_t *)(self + 0x48) = CONCAT44(s_f1,s_f0);
    *(uint64_t *)(self + 0x4a) = (uint64_t)mmd_float_to_bits(s_f2);
    mmd_bt_491(self, (byte *)wptr);

    if (!(mmd_float_from_bits(self[0x59]) < 0.0f ||
           mmd_float_from_bits(self[0x5a]) < 0.0f ||
           mmd_float_from_bits(self[0x5b]) < 0.0f ||
           mmd_float_from_bits(self[0x5c]) < 0.0f)) {
      *(uint8_t *)(self + 0x50) = 1;
      goto done;
    }
  } else {
    if (val != 3) {
      if (val == 4) {
        s_f0 = 0.0;
        s_f1 = 0.0;
        s_f2 = 0.0;
        s_val0 = 0;
        off = mmd_bt_498(self, &s_f0, (float *)(self + 4), (float *)(self + 8),
                              (float *)(self + 0xc), (float *)(self + 0x10),
                              (uint64_t *)(self + 0x54));
        if ((char)off != '\0') {
          fx = mmd_float_from_bits(self[0x5a]);
          fy = mmd_float_from_bits(self[0x59]);
          fz = mmd_float_from_bits(self[0x5b]);
          fw = mmd_float_from_bits(self[0x5c]);
          *(uint64_t *)(self + 0x40) =
               CONCAT44(fy * mmd_float_from_bits(self[0x19]) + fx * mmd_float_from_bits(self[0x1d]) +
                        fz * mmd_float_from_bits(self[0x21]) + fw * mmd_float_from_bits(self[0x25]),
                        fy * mmd_float_from_bits(self[0x18]) + fx * mmd_float_from_bits(self[0x1c]) +
                        fz * mmd_float_from_bits(self[0x20]) + fw * mmd_float_from_bits(self[0x24]));
          *(uint64_t *)(self + 0x42) =
               (uint64_t)
               mmd_float_to_bits(fy * mmd_float_from_bits(self[0x1a]) + fx * mmd_float_from_bits(self[0x1e]) +
                      fz * mmd_float_from_bits(self[0x22]) + fw * mmd_float_from_bits(self[0x26]));
          fx = mmd_float_from_bits(self[0x5a]);
          fy = mmd_float_from_bits(self[0x59]);
          fz = mmd_float_from_bits(self[0x5b]);
          fw = mmd_float_from_bits(self[0x5c]);
          *(uint64_t *)(self + 0x44) =
               CONCAT44(fy * mmd_float_from_bits(self[0x2d]) + fx * mmd_float_from_bits(self[0x31]) +
                        fz * mmd_float_from_bits(self[0x35]) + fw * mmd_float_from_bits(self[0x39]),
                        fy * mmd_float_from_bits(self[0x2c]) + fx * mmd_float_from_bits(self[0x30]) +
                        fz * mmd_float_from_bits(self[0x34]) + fw * mmd_float_from_bits(self[0x38]));
          *(uint64_t *)(self + 0x46) =
               (uint64_t)
               mmd_float_to_bits(fy * mmd_float_from_bits(self[0x2e]) + fx * mmd_float_from_bits(self[0x32]) +
                      fz * mmd_float_from_bits(self[0x36]) + fw * mmd_float_from_bits(self[0x3a]));
          s_f0 = mmd_float_from_bits(self[0x40]) - mmd_float_from_bits(self[0x44]);
          s_val0 = 0;
          s_f1 = mmd_float_from_bits(self[0x41]) - mmd_float_from_bits(self[0x45]);
          s_f2 = mmd_float_from_bits(self[0x42]) - mmd_float_from_bits(self[0x46]);
          *(uint64_t *)(self + 0x48) = CONCAT44(s_f1,s_f0);
          *(uint64_t *)(self + 0x4a) = (uint64_t)mmd_float_to_bits(s_f2);
          mmd_bt_491(self, (byte *)(self + 0x58));

          if (!(mmd_float_from_bits(self[0x59]) < 0.0f ||
                 mmd_float_from_bits(self[0x5a]) < 0.0f ||
                 mmd_float_from_bits(self[0x5b]) < 0.0f ||
                 mmd_float_from_bits(self[0x5c]) < 0.0f)) {
            *(uint8_t *)(self + 0x50) = 1;
            goto done;
          }
          goto L2;
        }
        if ((char)self[0x5d] == '\0') {
          *(uint8_t *)(self + 0x50) = 1;
          self[0x48] = 0;
          self[0x49] = 0;
          self[0x4a] = 0;
          self[0x4b] = 0;
          goto done;
        }
      }
L1:
      *(uint8_t *)(self + 0x50) = 0;
      goto done;
    }
    s_f0 = 0.0;
    s_f1 = 0.0;
    s_f2 = 0.0;
    s_val0 = 0;
    mmd_bt_495(self, &s_f0, (float *)(self + 4), (float *)(self + 8),
                  (float *)(self + 0xc), (float *)(self + 0x54));
    fx = mmd_float_from_bits(self[0x5a]);
    fy = mmd_float_from_bits(self[0x59]);
    fz = mmd_float_from_bits(self[0x5b]);
    *(uint64_t *)(self + 0x40) =
         CONCAT44(fy * mmd_float_from_bits(self[0x19]) + fx * mmd_float_from_bits(self[0x1d]) +
                  fz * mmd_float_from_bits(self[0x21]),
                  fy * mmd_float_from_bits(self[0x18]) + fx * mmd_float_from_bits(self[0x1c]) +
                  fz * mmd_float_from_bits(self[0x20]));
    *(uint64_t *)(self + 0x42) =
         (uint64_t)
         mmd_float_to_bits(fy * mmd_float_from_bits(self[0x1a]) + fx * mmd_float_from_bits(self[0x1e]) +
               fz * mmd_float_from_bits(self[0x22]));
    fx = mmd_float_from_bits(self[0x5a]);
    fy = mmd_float_from_bits(self[0x59]);
    fz = mmd_float_from_bits(self[0x5b]);
    *(uint64_t *)(self + 0x44) =
         CONCAT44(fy * mmd_float_from_bits(self[0x2d]) + fx * mmd_float_from_bits(self[0x31]) +
                  fz * mmd_float_from_bits(self[0x35]),
                  fy * mmd_float_from_bits(self[0x2c]) + fx * mmd_float_from_bits(self[0x30]) +
                  fz * mmd_float_from_bits(self[0x34]));
    *(uint64_t *)(self + 0x46) =
         (uint64_t)
         mmd_float_to_bits(fy * mmd_float_from_bits(self[0x2e]) + fx * mmd_float_from_bits(self[0x32]) +
               fz * mmd_float_from_bits(self[0x36]));
    s_f0 = mmd_float_from_bits(self[0x40]) - mmd_float_from_bits(self[0x44]);
    s_f1 = mmd_float_from_bits(self[0x41]) - mmd_float_from_bits(self[0x45]);
    s_f2 = mmd_float_from_bits(self[0x42]) - mmd_float_from_bits(self[0x46]);
    s_val0 = 0;
    *(uint64_t *)(self + 0x48) = CONCAT44(s_f1,s_f0);
    *(uint64_t *)(self + 0x4a) = (uint64_t)mmd_float_to_bits(s_f2);
    mmd_bt_491(self, (byte *)(self + 0x58));

    if (!(mmd_float_from_bits(self[0x59]) < 0.0f ||
           mmd_float_from_bits(self[0x5a]) < 0.0f ||
           mmd_float_from_bits(self[0x5b]) < 0.0f ||
           mmd_float_from_bits(self[0x5c]) < 0.0f)) {
      *(uint8_t *)(self + 0x50) = 1;
      goto done;
    }
  }
L2:
  *(uint8_t *)(self + 0x50) = 0;
done:
  return (char)self[0x50];
}
