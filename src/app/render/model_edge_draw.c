#include "mmd_unit.h"

uint64_t mmd_model_edge_draw(int64_t ctx, int64_t arg, byte n)
{
  unsigned char mmd_stack_frame[0xa8] __attribute__((aligned(16)));
  int val;
  int64_t off;
  int64_t addr;
  uint32_t i;
  int count;
  bool flag;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x5c)))

  if ((*(char *)(ctx + 0x3119) != '\0') && (*(char *)(ctx + 0x3118) == '\0')) {
    count = 0;
    i = 0;
    if (*(int *)(ctx + 0x38) != 0) {
      addr = 0;
      do {
        *(int *)(ctx + 0x3b6c) = *(int *)(ctx + 0x3b6c) + 1;
        off = *(int64_t *)(ctx + 0x40);
        val = *(int *)(addr + 0x4a4 + off);
        if (val != 0) {
          if (n == 0 && *(char *)(addr + 0x4a9 + off) == '\0') {
            count = count + val;
          } else {
            flag = *(char *)(ctx + 0x3ca6) == '\x02';
            if ((~(byte)((uint32_t)(int)*(char *)(addr + 0x8c0 + off) >> 1) & n == 1 & flag)
                == 0) {
              if (((flag & n & *(byte *)(arg + 0x3aa44)) == 0) ||
                 (0.0 < *(float *)(addr + 0x4b8 + off))) {
                if ((n == 0 & *(byte *)(arg + 0x3aa44) & flag) != 0) {
                  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x210))(*(int64_t **)(arg + 0x3aa70));
                  off = *(int64_t *)(ctx + 0x40);
                  s_val3 = *(uint32_t *)(addr + 0x4ac + off);
                  s_val4 = *(uint32_t *)(addr + 0x4b0 + off);
                  s_val5 = *(uint32_t *)(addr + 0x4b4 + off);
                  s_val6 = *(uint32_t *)(addr + 0x4b8 + off);
                  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                            (*(int64_t **)(arg + 0x3aa70), "EgColor", &s_val3, 4);
                  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))
                            (*(int64_t **)(arg + 0x3aa70), 0);
                }
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
                          (*(int64_t **)(arg + 0x3a9c0), 0x42);
                s_val0 = 0x10;
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 800))
                          (*(int64_t **)(arg + 0x3a9c0), 0, *(uint64_t *)(ctx + 0x18), 0, 0x10);
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x340))
                          (*(int64_t **)(arg + 0x3a9c0), *(uint64_t *)(ctx + 0x20));
                s_val0 = *(uint32_t *)(ctx + 8);
                s_val2 = *(uint32_t *)(addr + 0x4a4 + *(int64_t *)(ctx + 0x40)) / 3;
                s_val1 = count;
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x290))
                          (*(int64_t **)(arg + 0x3a9c0), 4, 0, 0, s_val0, s_val1, s_val2);
                count = count + *(int *)(addr + 0x4a4 + *(int64_t *)(ctx + 0x40));
              } else {
                count = count + val;
              }
            } else {
              count = count + val;
            }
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
