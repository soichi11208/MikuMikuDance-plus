#include "mmd_unit.h"

uint64_t mmd_model_011(int64_t *ctx)
{
  int i;
  uint32_t buf [2];
  int64_t *ptr;
  int64_t *node;
  int64_t *item;

  if ((int64_t *)*ctx != NULL) {
    (**(code **)(*(int64_t *)*ctx + 0x10))((int64_t *)*ctx);
    *ctx = 0;
  }
  if ((int64_t *)ctx[1] != NULL) {
    (**(code **)(*(int64_t *)ctx[1] + 0x10))((int64_t *)ctx[1]);
    ctx[1] = 0;
  }
  i = *(int *)((int64_t)ctx + 0xc4);
  item = NULL;
  CoCreateInstance((IID *)&DAT_140129e68, (LPUNKNOWN)0x0, 1, (IID *)&DAT_140129ec8, &item);
  ptr = NULL;
  (**(code **)(*item + 0x18))(item, &DAT_140129e78, &ptr, 0);
  (**(code **)(*ptr + 0x28))(ptr);
  buf[0] = 0;
  node = NULL;
  (**(code **)(*ptr + 0x18))(ptr, 1, &node, buf);
  while( true ) {
    if (node == NULL) {
      if (ptr != NULL) {
        (**(code **)(*ptr + 0x10))(ptr);
        ptr = NULL;
      }
      if (item != NULL) {
        (**(code **)(*item + 0x10))(item);
      }
      return;
    }
    if (i == 0) break;
    i--;
    if (node != NULL) {
      (**(code **)(*node + 0x10))(node);
    }
    buf[0] = 0;
    node = NULL;
    (**(code **)(*ptr + 0x18))(ptr);
  }
  (**(code **)(*node + 0x40))(node, 0, 0, &DAT_140129ee8, ctx);
  (*(code *)**(uint64_t **)*ctx)((uint64_t *)*ctx, &DAT_140129f48, ctx + 1);
  return;
}
