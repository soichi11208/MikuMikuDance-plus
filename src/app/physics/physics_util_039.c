#include "mmd_unit.h"

uint64_t mmd_bt_039(int64_t self)
{
  int64_t i;
  int64_t *ptr;

  if (*(int64_t **)(self + 0x3aa70) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa70) + 0x10))(*(int64_t **)(self + 0x3aa70));
    *(uint64_t *)(self + 0x3aa70) = 0;
  }
  if (*(int64_t **)(self + 0x3aa58) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa58) + 0x10))(*(int64_t **)(self + 0x3aa58));
    *(uint64_t *)(self + 0x3aa58) = 0;
  }
  if (*(int64_t **)(self + 0x3aa48) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa48) + 0x10))(*(int64_t **)(self + 0x3aa48));
    *(uint64_t *)(self + 0x3aa48) = 0;
  }
  if (*(int64_t **)(self + 0x3aa50) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa50) + 0x10))(*(int64_t **)(self + 0x3aa50));
    *(uint64_t *)(self + 0x3aa50) = 0;
  }
  if (*(int64_t **)(self + 0x3aa60) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa60) + 0x10))(*(int64_t **)(self + 0x3aa60));
    *(uint64_t *)(self + 0x3aa60) = 0;
  }
  if (*(int64_t **)(self + 0x3aa38) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa38) + 0x10))(*(int64_t **)(self + 0x3aa38));
    *(uint64_t *)(self + 0x3aa38) = 0;
  }
  if (*(int64_t **)(self + 0x3aa30) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa30) + 0x10))(*(int64_t **)(self + 0x3aa30));
    *(uint64_t *)(self + 0x3aa30) = 0;
  }
  if (*(int64_t **)(self + 0x3aa28) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3aa28) + 0x10))(*(int64_t **)(self + 0x3aa28));
    *(uint64_t *)(self + 0x3aa28) = 0;
  }
  if (*(int64_t **)(self + 0x3a9d8) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3a9d8) + 0x10))(*(int64_t **)(self + 0x3a9d8));
    *(uint64_t *)(self + 0x3a9d8) = 0;
  }
  if (*(int64_t **)(self + 0x3a9c0) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3a9c0) + 0x10))(*(int64_t **)(self + 0x3a9c0));
    *(uint64_t *)(self + 0x3a9c0) = 0;
  }
  if (*(int64_t **)(self + 0x3a9b8) != NULL) {
    (**(code **)(**(int64_t **)(self + 0x3a9b8) + 0x10))(*(int64_t **)(self + 0x3a9b8));
    *(uint64_t *)(self + 0x3a9b8) = 0;
  }
  ptr = (int64_t *)(self + 0x10);
  i = 10000;
  do {
    if ((void *)ptr[-1] != NULL) {
      operator_delete((void *)ptr[-1]);
      ptr[-1] = 0;
    }
    if ((int64_t *)*ptr != NULL) {
      (**(code **)(*(int64_t *)*ptr + 0x10))((int64_t *)*ptr);
      *ptr = 0;
    }
    ptr += 3;
    i--;
  } while (i != 0);
  if (*(char *)(self + 0x3aa7a) != '\0') {
    mmd_bt_115(*(uint64_t *)(self + 0x3a9a8));
  }
  return;
}
