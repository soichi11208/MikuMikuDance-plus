#include "mmd_unit.h"

uint64_t mmd_ui_017(int64_t app)
{
  int64_t *ptr;

  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x1c8))(ptr, 0x89, 0);
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x208))(ptr, 0, 0);
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x2c8))(ptr, 0x42);
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 800))(ptr, 0, *(uint64_t *)(app + 0x330), 0, 0x10);
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x340))(ptr, *(uint64_t *)(app + 0x338));
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x290))(ptr, 2, 0, 0, 0x5a, 0, 0x2d);
  return;
}
