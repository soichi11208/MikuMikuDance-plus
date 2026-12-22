#include "mmd_unit.h"

uint64_t mmd_bt_627(int64_t self, int *ptr)
{
  char flag;
  int64_t off;
  int64_t i;
  int j;

  if (*(char *)(self + 0x551) == '\0') {
    mmd_bt_625(self, (float *)(*(int64_t *)(self + 0x18) + 0x10),
                  (float *)(*(int64_t *)(self + 0x20) + 0x10));
    j = 0;
    ptr[1] = 6;
    *ptr = 0;
    i = 0;
    off = 0x80;
    do {
      if ((*(int *)(off + 0x330 + self) != 0) || (*(char *)(i + 0x36c + self) != '\0'))
      {
        *ptr = *ptr + 1;
        ptr[1] = ptr[1] + -1;
      }
      off += 4;
      i++;
    } while (off < 0x8c);
    do {
      flag = mmd_bt_613(self, j);
      if (flag != '\0') {
        *ptr = *ptr + 1;
        ptr[1] = ptr[1] + -1;
      }
      j++;
    } while (j < 3);
    return;
  }
  ptr[0] = 0;
  ptr[1] = 0;
  return;
}
