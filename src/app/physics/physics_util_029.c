#include "mmd_unit.h"

uint64_t mmd_bt_029(int64_t self)
{
  int64_t *ptr;
  int val;
  uint64_t *node;
  int64_t i;

  mmd_physics_shutdown((void *)self);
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
