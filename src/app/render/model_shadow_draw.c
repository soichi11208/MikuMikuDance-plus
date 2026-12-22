#include "mmd_unit.h"

uint64_t mmd_model_shadow_draw(int64_t ctx, int64_t arg)
{
  char flag;
  int val;
  int64_t off;
  float fx;
  int count;
  int64_t addr;
  uint32_t u;
  uint32_t i;
  bool ok;

  fx = 0.98f;
  if (*(char *)(ctx + 0x3119) != '\0') {
    count = 0;
    i = 0;
    if (*(int *)(ctx + 0x38) != 0) {
      addr = 0;
      do {
        *(int *)(ctx + 0x3b6c) = *(int *)(ctx + 0x3b6c) + 1;
        off = *(int64_t *)(ctx + 0x40);
        val = *(int *)(addr + 0x4a4 + off);
        if (val != 0) {
          ok = *(char *)(ctx + 0x3ca6) == '\x02';
          if (0.0 < *(float *)(addr + 0x4b8 + off) || !ok) {
            if ((~((uint32_t)(int)*(char *)(addr + 0x8c0 + off) >> 2) & (uint32_t)ok) == 0 &&
                *(float *)(addr + 0xc + off) != fx) {
              u = 1;
              if (*(char *)(addr + 0x4a9 + off) == '\0') {
                u = 3;
              }
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
                        (*(int64_t **)(arg + 0x3a9c0), 0x16, u);
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))
                        (*(int64_t **)(arg + 0x3aa70), 0);
              flag = *(char *)(ctx + 0x21f1);
              if (flag == '\0') {
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
                          (*(int64_t **)(arg + 0x3a9c0), 0x112);
                u = 0x20;
L1:
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 800))
                          (*(int64_t **)(arg + 0x3a9c0), 0, *(uint64_t *)(ctx + 0x10), 0,
                           u);
              } else {
                if (flag == '\x01') {
                  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
                            (*(int64_t **)(arg + 0x3a9c0), 0x80212);
                  u = 0x30;
                  goto L1;
                }
                if (flag == '\x02') {
                  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
                            (*(int64_t **)(arg + 0x3a9c0), 0x280312);
                  u = 0x40;
                  goto L1;
                }
                if (flag == '\x03') {
                  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
                            (*(int64_t **)(arg + 0x3a9c0), 0xa80412);
                  u = 0x50;
                  goto L1;
                }
                if (flag == '\x04') {
                  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
                            (*(int64_t **)(arg + 0x3a9c0), 0x2a80512);
                  u = 0x60;
                  goto L1;
                }
              }
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x340))
                        (*(int64_t **)(arg + 0x3a9c0), *(uint64_t *)(ctx + 0x20));
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x290))
                        (*(int64_t **)(arg + 0x3a9c0), 4, 0, 0, *(uint32_t *)(ctx + 8), count,
                         *(uint32_t *)(addr + 0x4a4 + *(int64_t *)(ctx + 0x40)) / 3);
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x210))(*(int64_t **)(arg + 0x3aa70));
              count = count + *(int *)(addr + 0x4a4 + *(int64_t *)(ctx + 0x40));
            } else {
              count = count + val;
            }
          } else {
            count = count + val;
          }
        }
        i++;
        addr += 0x8f4;
      } while (i < *(uint32_t *)(ctx + 0x38));
    }
    *(uint32_t *)(ctx + 0x3b6c) = 0xffffffff;
  }
  return;
}
