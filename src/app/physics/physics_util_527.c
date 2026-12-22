#include "mmd_unit.h"

uint64_t mmd_bt_527(int64_t self)
{
  float fbuf[16];
  int64_t off;
  uint32_t u;
  uint64_t addr;
  uint64_t v;

  addr = 0;
  if (*(char *)(self + 0x156) == '\0') {
    v = addr;
    if (0 < *(int *)(self + 0x11c)) {
      do {
        off = *(int64_t *)(*(int64_t *)(self + 0x128) + v);
        if ((((*(int *)(off + 0xec) != 2) && (*(int *)(off + 0xec) != 5)) &&
            (*(int64_t *)(off + 0x218) != 0)) && ((*(byte *)(off + 0xe0) & 3) == 0)) {
          mmd_bt_522((float *)(off + 0x50), (float *)(off + 0x90), (float *)(off + 0xa0),
                        *(float *)(off + 0x10c) * *(float *)(self + 0x150),fbuf);
          (**(code **)(**(int64_t **)(off + 0x218) + 0x10))
                    (*(int64_t **)(off + 0x218), fbuf);
        }
        u = (int)addr + 1;
        addr = (uint64_t)u;
        v += 8;
      } while ((int)u < *(int *)(self + 0x11c));
    }
  } else {
    v = addr;
    if (0 < *(int *)(self + 0xc)) {
      do {
        off = *(int64_t *)(*(int64_t *)(self + 0x18) + v);
        if (((*(int *)(off + 0x108) == 2) && (*(int64_t *)(off + 0x218) != 0)) &&
           ((*(byte *)(off + 0xe0) & 3) == 0)) {
          mmd_bt_522((float *)(off + 0x50), (float *)(off + 0x90), (float *)(off + 0xa0),
                        *(float *)(self + 0x150) * *(float *)(off + 0x10c),fbuf);
          (**(code **)(**(int64_t **)(off + 0x218) + 0x10))
                    (*(int64_t **)(off + 0x218), fbuf);
        }
        u = (int)addr + 1;
        addr = (uint64_t)u;
        v += 8;
      } while ((int)u < *(int *)(self + 0xc));
    }
  }
  return;
}
