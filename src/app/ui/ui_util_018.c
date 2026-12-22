#include "mmd_unit.h"

typedef uint32_t mmd_call_i_pi(void *, uint32_t);
typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piii(void *, uint32_t, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pipii(void *, uint32_t, void *, uint32_t, uint32_t);

uint64_t mmd_ui_018(int64_t a0)
{
  int64_t *ptr;
  uint32_t u;
  uint32_t extraout_var;
  uint32_t extraout_var_00;
  uint64_t off;

  if (*(char *)(*(int64_t *)(a0 + 0xa16e0) + 0x3aa78) != '\0') {
    ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*ptr + 0x1c8))(ptr, 0x34, 0);
  }
  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pipii **)(*ptr + 800))(ptr, 0, *(void **)(a0 + 0xa0080), 0, 0x10);
  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pi **)(*ptr + 0x2c8))(ptr, 0x42);
  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_piii **)(*ptr + 0x288))(ptr, 4, 0, 2);
  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  u = (**(mmd_call_i_pii **)(*ptr + 0x1c8))(ptr, 0x1b, 0);
  off = CONCAT44(extraout_var, u);
  if (*(char *)(*(int64_t *)(a0 + 0xa16e0) + 0x3aa78) != '\0') {
    ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    u = (**(mmd_call_i_pii **)(*ptr + 0x1c8))(ptr, 0x34, 1);
    off = CONCAT44(extraout_var_00, u);
  }
  return off;
}
