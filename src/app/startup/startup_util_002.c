#include "mmd_unit.h"

uint64_t mmd_startup_002(int64_t *ctx)
{
  uint64_t buf [4];

  buf[0] = 0;
  if (ctx != NULL) {
    mmd_startup_003(ctx, 1, 0, buf);
    return buf[0];
  }
  return 0;
}
