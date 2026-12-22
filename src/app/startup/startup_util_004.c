#include "mmd_unit.h"

int64_t * mmd_startup_004(int64_t *ctx)
{
  if ((int64_t *)*ctx != NULL) {
    (**(code **)(*(int64_t *)*ctx + 0x10))((int64_t *)*ctx);
    *ctx = 0;
  }
  if ((void *)ctx[1] != NULL) {
    operator_delete((void *)ctx[1]);
    ctx[1] = 0;
  }
  if ((void *)ctx[3] != NULL) {
    operator_delete((void *)ctx[3]);
    ctx[3] = 0;
  }
  if ((void *)ctx[2] != NULL) {
    operator_delete((void *)ctx[2]);
    ctx[2] = 0;
  }
  operator_delete(ctx);
  return ctx;
}
