#include "mmd_unit.h"

uint64_t mmd_bt_289(uint64_t self, uint64_t *ptr, int64_t arg)
{
  int val;
  char flag;

  if (((*(int *)((int64_t)ptr + 0xec) == 2) || (*(int *)((int64_t)ptr + 0xec) == 5)) &&
     ((val = *(int *)(arg + 0xec), val == 2 || (val == 5)))) {
    return (uint64_t)(uint3)((uint32_t)val >> 8) << 8;
  }
  if (*(char *)(ptr + 0x23) != '\0') {
    flag = (**(code **)*ptr)(ptr);
    return (uint64_t)(flag != '\0');
  }
  return 1;
}
