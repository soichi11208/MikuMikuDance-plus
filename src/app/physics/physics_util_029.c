#include "mmd_unit.h"

uint64_t mmd_bt_029(int64_t self)
{
  int64_t *ptr;
  int val;
  uint64_t *node;
  int64_t i;

  if (*(int64_t **)(self + 0x80) != NULL) {
    val = (**(code **)(**(int64_t **)(self + 0x80) + 0xa0))(*(int64_t **)(self + 0x80));
    while (val = val - 1, val > -1) {
      node = (uint64_t *)
               (**(code **)(**(int64_t **)(self + 0x80) + 0xb0))
                         (*(int64_t **)(self + 0x80), val);
      (**(code **)(**(int64_t **)(self + 0x80) + 0x50))(*(int64_t **)(self + 0x80), node);
      if (node != NULL) {
        (**(code **)*node)(node, 1);
      }
    }
    val = *(int *)(*(int64_t *)(self + 0x80) + 0xc) - 1;
    i = (int64_t)val;
    if (val > -1) {
      do {
        ptr = *(int64_t **)(*(int64_t *)(*(int64_t *)(self + 0x80) + 0x18) + i * 8);
        if ((int)ptr[0x21] == 2) {
          node = (uint64_t *)ptr[0x43];
          if (node != NULL) {
            (**(code **)*node)(node, 1);
          }
          node = (uint64_t *)ptr[0x1a];
          if (node != NULL) {
            (**(code **)*node)(node, 1);
          }
        }
        (**(code **)(**(int64_t **)(self + 0x80) + 0x28))(*(int64_t **)(self + 0x80), ptr)
        ;
        (**(code **)(*ptr + 8))(ptr, 1);
        i--;
      } while (i > -1);
    }
  }
  node = *(uint64_t **)(self + 0x80);
  if (node != NULL) {
    (**(code **)*node)(node, 1);
    *(uint64_t *)(self + 0x80) = 0;
  }
  node = *(uint64_t **)(self + 0x78);
  if (node != NULL) {
    (**(code **)*node)(node, 1);
    *(uint64_t *)(self + 0x78) = 0;
  }
  node = *(uint64_t **)(self + 0x68);
  if (node != NULL) {
    (**(code **)*node)(node, 1);
    *(uint64_t *)(self + 0x68) = 0;
  }
  node = *(uint64_t **)(self + 0x60);
  if (node != NULL) {
    (**(code **)*node)(node, 1);
    *(uint64_t *)(self + 0x60) = 0;
  }
  node = *(uint64_t **)(self + 0x58);
  if (node != NULL) {
    (**(code **)*node)(node, 1);
    *(uint64_t *)(self + 0x58) = 0;
  }
  if (*(int64_t **)(self + 0x48) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x48) + 0x10))(*(int64_t **)(self + 0x48));
    *(uint64_t *)(self + 0x48) = 0;
  }
  if (*(int64_t **)(self + 8) != NULL) {
    (**(code **)(**(int64_t **)(self + 8) + 0x10))(*(int64_t **)(self + 8));
    *(uint64_t *)(self + 8) = 0;
  }
  if (*(int64_t **)(self + 0x18) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x18) + 0x10))(*(int64_t **)(self + 0x18));
    *(uint64_t *)(self + 0x18) = 0;
  }
  if (*(int64_t **)(self + 0x28) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x28) + 0x10))(*(int64_t **)(self + 0x28));
    *(uint64_t *)(self + 0x28) = 0;
  }
  if (*(int64_t **)(self + 0x38) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x38) + 0x10))(*(int64_t **)(self + 0x38));
    *(uint64_t *)(self + 0x38) = 0;
  }
  if (*(int64_t **)(self + 0x10) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x10) + 0x10))(*(int64_t **)(self + 0x10));
    *(uint64_t *)(self + 0x10) = 0;
  }
  if (*(int64_t **)(self + 0x20) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x20) + 0x10))(*(int64_t **)(self + 0x20));
    *(uint64_t *)(self + 0x20) = 0;
  }
  if (*(int64_t **)(self + 0x30) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x30) + 0x10))(*(int64_t **)(self + 0x30));
    *(uint64_t *)(self + 0x30) = 0;
  }
  if (*(int64_t **)(self + 0x40) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x40) + 0x10))(*(int64_t **)(self + 0x40));
    *(uint64_t *)(self + 0x40) = 0;
  }
  if (*(int64_t **)(self + 0x50) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x50) + 0x10))(*(int64_t **)(self + 0x50));
    *(uint64_t *)(self + 0x50) = 0;
  }
  return;
}
