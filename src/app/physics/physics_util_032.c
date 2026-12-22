#include "mmd_unit.h"

uint64_t mmd_bt_032(int64_t self, int arg)
{
  int64_t *ptr;
  uint64_t *node;
  int64_t *item;
  int64_t i;
  int val;

  val = *(int *)(*(int64_t *)(self + 0x80) + 0xc) - 1;
  i = (int64_t)val;
  if (val > -1) {
    do {
      ptr = *(int64_t **)(*(int64_t *)(*(int64_t *)(self + 0x80) + 0x18) + i * 8);
      item = NULL;
      if ((int)ptr[0x21] == 2) {
        item = ptr;
      }
      if ((int)item[0x49] == arg) {
        node = (uint64_t *)item[0x43];
        if (node != NULL) {
          (**(code **)*node)(node, 1);
        }
        node = (uint64_t *)item[0x1a];
        if (node != NULL) {
          (**(code **)*node)(node, 1);
        }
        (**(code **)(**(int64_t **)(self + 0x80) + 0x28))(*(int64_t **)(self + 0x80), ptr)
        ;
        (**(code **)(*ptr + 8))(ptr, 1);
      }
      i--;
    } while (i > -1);
  }
  return;
}
