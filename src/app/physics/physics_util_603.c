#include "mmd_unit.h"

typedef void mmd_call_v_qppf(int64_t, float *, float *, float);

float mmd_bt_603(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, void *a5, uint32_t a6, void *a7)
{
  int val;
  uint32_t u;
  int i;
  uint64_t j;
  int64_t *ptr;
  uint32_t flags;
  uint32_t k;
  void *mem;
  int idx;
  int64_t step;
  int64_t off;
  uint32_t i0;
  float fx;

  i = *(int *)(a0 + 0x6c);
  i0 = 0;
  val = *(int *)(a0 + 0x2c);
  if (0 < *(int *)((int64_t)a7 + 0x14)) {
    do {
      if (((*(byte *)((int64_t)a7 + 0x3c) & 1) != 0) && ((i0 & 7) == 0)) {
        step = 0;
        if ((int64_t)val > 0) {
          k = 0;
          do {
            k++;
            off = *(int64_t *)(a0 + 0x98);
            u = *(uint32_t *)(off + step * 4);
            flags = *(int *)(a0 + 0xe8) * 0x19660d + 0x3c6ef35f;
            *(uint32_t *)(a0 + 0xe8) = flags;
            if ((((k < 0x10001) && (flags = flags ^ flags >> 0x10, k < 0x101)) &&
                (flags = flags ^ flags >> 8, k < 0x11)) &&
               ((flags = flags ^ flags >> 4, k < 5 && (flags = flags ^ flags >> 2, k < 3))))
            {
              flags = flags ^ flags >> 1;
            }
            step++;
            *(uint32_t *)(off - 4 + step * 4) =
                 *(uint32_t *)(off + (int64_t)(int)(flags % k) * 4);
            *(uint32_t *)(*(int64_t *)(a0 + 0x98) + (int64_t)(int)(flags % k) * 4) = u;
          } while (step < val);
        }
        step = 0;
        if ((int64_t)i > 0) {
          k = 0;
          do {
            k++;
            off = *(int64_t *)(a0 + 0xb8);
            u = *(uint32_t *)(off + step * 4);
            flags = *(int *)(a0 + 0xe8) * 0x19660d + 0x3c6ef35f;
            *(uint32_t *)(a0 + 0xe8) = flags;
            if (((k < 0x10001) && (flags = flags ^ flags >> 0x10, k < 0x101)) &&
               ((flags = flags ^ flags >> 8, k < 0x11 &&
                ((flags = flags ^ flags >> 4, k < 5 && (flags = flags ^ flags >> 2, k < 3)))
                ))) {
              flags = flags ^ flags >> 1;
            }
            step++;
            *(uint32_t *)(off - 4 + step * 4) =
                 *(uint32_t *)(off + (int64_t)(int)(flags % k) * 4);
            *(uint32_t *)(*(int64_t *)(a0 + 0xb8) + (int64_t)(int)(flags % k) * 4) = u;
          } while (step < i);
        }
      }
      idx = 0;
      if ((*(uint32_t *)((int64_t)a7 + 0x3c) & 0x100) == 0) {
        if (0 < *(int *)(a0 + 0x4c)) {
          step = 0;
          do {
            mem = (void *)(step + *(int64_t *)(a0 + 0x58));
            mmd_bt_588(a0, (void *)((int64_t)*(int *)(step + 0x80 + *(int64_t *)(a0 + 0x58)) *
                                      0x70 + *(int64_t *)(a0 + 0x18)),
                          (void *)((int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                                  *(int64_t *)(a0 + 0x18)),mem);
            idx++;
            step += 0xb0;
          } while (idx < *(int *)(a0 + 0x4c));
        }
        j = (uint64_t)a6;
        ptr = a5;
        if ((int)a6 > 0) {
          do {
            k = mmd_bt_600(a0, *(uint64_t *)(*ptr + 0x18));
            flags = mmd_bt_600(a0, *(uint64_t *)(*ptr + 0x20));
            (**(mmd_call_v_qppf **)(*(int64_t *)*ptr + 0x28))
                      (*ptr, (float *)((int64_t)(int)k * 0x70 + *(int64_t *)(a0 + 0x18)),
                       (float *)((int64_t)(int)flags * 0x70 + *(int64_t *)(a0 + 0x18)),
                       *(float *)((int64_t)a7 + 0xc));
            j--;
            ptr++;
          } while (j != 0);
        }
        off = (int64_t)*(int *)(a0 + 0x2c);
        step = 0;
        if (off > 0) {
          do {
            mem = (void *)((int64_t)*(int *)(*(int64_t *)(a0 + 0x98) + step * 4) * 0xb0 +
                             *(int64_t *)(a0 + 0x38));
            mmd_bt_590(a0, (void *)((int64_t)*(int *)((int64_t)mem + 0x80) * 0x70 +
                                     *(int64_t *)(a0 + 0x18)),
                          (void *)((int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                                  *(int64_t *)(a0 + 0x18)),mem);
            step++;
          } while (step < off);
        }
        off = (int64_t)*(int *)(a0 + 0x6c);
        step = 0;
        if (off > 0) {
          do {
            mem = (void *)((int64_t)*(int *)(*(int64_t *)(a0 + 0xb8) + step * 4) * 0xb0 +
                             *(int64_t *)(a0 + 0x78));
            fx = *(float *)((int64_t)*(int *)((int64_t)mem + 0x7c) * 0xb0 + 0x60 +
                               *(int64_t *)(a0 + 0x38));
            if (0.0 < fx) {
              fx = fx * *(float *)((int64_t)mem + 0x70);
              *(float *)((int64_t)mem + 0x9c) = fx;
              *(float *)((int64_t)mem + 0x98) = -fx;
              mmd_bt_588(a0, (void *)((int64_t)*(int *)((int64_t)mem + 0x80) * 0x70 +
                                       *(int64_t *)(a0 + 0x18)),
                            (void *)((int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                                    *(int64_t *)(a0 + 0x18)),mem);
            }
            step++;
          } while (step < off);
        }
      } else {
        if (0 < *(int *)(a0 + 0x4c)) {
          step = 0;
          do {
            mem = (void *)(step + *(int64_t *)(a0 + 0x58));
            mmd_bt_587(a0, (void *)((int64_t)*(int *)(step + 0x80 + *(int64_t *)(a0 + 0x58)) *
                                      0x70 + *(int64_t *)(a0 + 0x18)),
                          (void *)((int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                                  *(int64_t *)(a0 + 0x18)),mem);
            idx++;
            step += 0xb0;
          } while (idx < *(int *)(a0 + 0x4c));
        }
        j = (uint64_t)a6;
        ptr = a5;
        if ((int)a6 > 0) {
          do {
            k = mmd_bt_600(a0, *(uint64_t *)(*ptr + 0x18));
            flags = mmd_bt_600(a0, *(uint64_t *)(*ptr + 0x20));
            (**(mmd_call_v_qppf **)(*(int64_t *)*ptr + 0x28))
                      (*ptr, (float *)((int64_t)(int)k * 0x70 + *(int64_t *)(a0 + 0x18)),
                       (float *)((int64_t)(int)flags * 0x70 + *(int64_t *)(a0 + 0x18)),
                       *(float *)((int64_t)a7 + 0xc));
            j--;
            ptr++;
          } while (j != 0);
        }
        off = (int64_t)*(int *)(a0 + 0x2c);
        step = 0;
        if (off > 0) {
          do {
            mem = (void *)((int64_t)*(int *)(*(int64_t *)(a0 + 0x98) + step * 4) * 0xb0 +
                             *(int64_t *)(a0 + 0x38));
            mmd_bt_589(a0, (void *)((int64_t)*(int *)((int64_t)mem + 0x80) * 0x70 +
                                     *(int64_t *)(a0 + 0x18)),
                          (void *)((int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                                  *(int64_t *)(a0 + 0x18)),mem);
            step++;
          } while (step < off);
        }
        off = (int64_t)*(int *)(a0 + 0x6c);
        step = 0;
        if (off > 0) {
          do {
            mem = (void *)((int64_t)*(int *)(*(int64_t *)(a0 + 0xb8) + step * 4) * 0xb0 +
                             *(int64_t *)(a0 + 0x78));
            fx = *(float *)((int64_t)*(int *)((int64_t)mem + 0x7c) * 0xb0 + 0x60 +
                               *(int64_t *)(a0 + 0x38));
            if (0.0 < fx) {
              fx = fx * *(float *)((int64_t)mem + 0x70);
              *(float *)((int64_t)mem + 0x9c) = fx;
              *(float *)((int64_t)mem + 0x98) = -fx;
              mmd_bt_587(a0, (void *)((int64_t)*(int *)((int64_t)mem + 0x80) * 0x70 +
                                       *(int64_t *)(a0 + 0x18)),
                            (void *)((int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                                    *(int64_t *)(a0 + 0x18)),mem);
            }
            step++;
          } while (step < off);
        }
      }
      i0++;
    } while ((int)i0 < *(int *)((int64_t)a7 + 0x14));
  }
  if (*(int *)((int64_t)a7 + 0x2c) != 0) {
    i = 0;
    if ((*(uint32_t *)((int64_t)a7 + 0x3c) & 0x100) == 0) {
      if (0 < *(int *)((int64_t)a7 + 0x14)) {
        do {
          off = (int64_t)*(int *)(a0 + 0x2c);
          step = 0;
          if (off > 0) {
            do {
              mem = (void *)((int64_t)*(int *)(*(int64_t *)(a0 + 0x98) + step * 4) * 0xb0 +
                               *(int64_t *)(a0 + 0x38));
              mmd_bt_591(a0, (int64_t)*(int *)((int64_t)mem + 0x80) * 0x70 +
                               *(int64_t *)(a0 + 0x18),
                            (int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                            *(int64_t *)(a0 + 0x18),mem);
              step++;
            } while (step < off);
          }
          i++;
        } while (i < *(int *)((int64_t)a7 + 0x14));
      }
    } else if (0 < *(int *)((int64_t)a7 + 0x14)) {
      do {
        off = (int64_t)*(int *)(a0 + 0x2c);
        step = 0;
        if (off > 0) {
          do {
            mem = (void *)((int64_t)*(int *)(*(int64_t *)(a0 + 0x98) + step * 4) * 0xb0 +
                             *(int64_t *)(a0 + 0x38));
            mmd_bt_592(a0, (int64_t)*(int *)((int64_t)mem + 0x80) * 0x70 +
                             *(int64_t *)(a0 + 0x18),
                          (int64_t)*(int *)((int64_t)mem + 0x84) * 0x70 +
                          *(int64_t *)(a0 + 0x18),mem);
            step++;
          } while (step < off);
        }
        i++;
      } while (i < *(int *)((int64_t)a7 + 0x14));
      return 0.0;
    }
  }
  return 0.0;
}
