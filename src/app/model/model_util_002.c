#include "mmd_unit.h"

bool mmd_model_002(int64_t ctx)
{
  int val;
  int buf [8];

  buf[0] = 0;
  mmd_nvapi_query_state(*(uint64_t *)(ctx + 0x3a9a8), buf);
  if (buf[0] == 0) {
    val = mmd_nvapi_check_context(*(uint64_t *)(ctx + 0x3a9a8));
    return val == 0;
  }
  return true;
}
