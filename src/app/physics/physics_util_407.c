#include "mmd_unit.h"

int64_t * mmd_bt_407(int64_t self, int64_t arg, int64_t n)
{
  char flag;
  int64_t *ptr;

  _DAT_140143d2c++;
  if (*(int64_t *)(self + 0x28) == 0) {
    if (((*(uint16_t *)(n + 10) & *(uint16_t *)(arg + 8)) == 0) ||
       ((*(uint16_t *)(n + 8) & *(uint16_t *)(arg + 10)) == 0)) {
      flag = '\0';
    } else {
      flag = '\x01';
    }
  } else {
    flag = (**(code **)(**(int64_t **)(self + 0x28) + 8))();
  }
  if (flag == '\0') {
    return NULL;
  }
  ptr = mmd_bt_405(self, arg, n);
  return ptr;
}
