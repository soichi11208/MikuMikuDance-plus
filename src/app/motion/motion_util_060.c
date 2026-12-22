#include "mmd_unit.h"

uint64_t mmd_motion_060(int64_t ctx, int arg)
{
  if (0x1e < arg) {
    arg = 0x1e;
  }
  mmd_motion_061((float *)(ctx + 0x3b70), (uint32_t *)(ctx + 0x188), arg);
  mmd_motion_061((float *)(ctx + 0x3b88), (uint32_t *)(ctx + 0x458), arg);
  mmd_motion_061((float *)(ctx + 0x3b94), (uint32_t *)(ctx + 0x5c0), arg);
  mmd_motion_061((float *)(ctx + 0x3ba0), (uint32_t *)(ctx + 0x728), arg);
  mmd_motion_061((float *)(ctx + 0x3bac), (uint32_t *)(ctx + 0x890), arg);
  mmd_motion_061((float *)(ctx + 0x3bb8), (uint32_t *)(ctx + 0x9f8), arg);
  mmd_motion_061((float *)(ctx + 0x3bc4), (uint32_t *)(ctx + 0xb60), arg);
  mmd_motion_061((float *)(ctx + 0x3bd0), (uint32_t *)(ctx + 0xcc8), arg);
  mmd_motion_061((float *)(ctx + 0x3bdc), (uint32_t *)(ctx + 0xe30), arg);
  mmd_motion_061((float *)(ctx + 0x3be8), (uint32_t *)(ctx + 0xf98), arg);
  mmd_motion_061((float *)(ctx + 0x3bf4), (uint32_t *)(ctx + 0x1100), arg);
  mmd_motion_061((float *)(ctx + 0x3c00), (uint32_t *)(ctx + 0x1268), arg);
  mmd_motion_061((float *)(ctx + 0x3c0c), (uint32_t *)(ctx + 0x13d0), arg);
  mmd_motion_061((float *)(ctx + 0x3c18), (uint32_t *)(ctx + 0x1538), arg);
  mmd_motion_061((float *)(ctx + 0x3c30), (uint32_t *)(ctx + 0x1808), arg);
  mmd_motion_061((float *)(ctx + 0x3c3c), (uint32_t *)(ctx + 0x1970), arg);
  mmd_motion_061((float *)(ctx + 0x3c48), (uint32_t *)(ctx + 0x1ad8), arg);
  mmd_motion_061((float *)(ctx + 0x3b7c), (uint32_t *)(ctx + 0x2f0), arg);
  mmd_motion_061((float *)(ctx + 0x3c24), (uint32_t *)(ctx + 0x16a0), arg);
  mmd_motion_061((float *)(ctx + 0x3c54), (uint32_t *)(ctx + 0x1c40), arg);
  mmd_motion_061((float *)(ctx + 0x3c60), (uint32_t *)(ctx + 0x1da8), arg);
  mmd_motion_061((float *)(ctx + 0x3c6c), (uint32_t *)(ctx + 0x1f10), arg);
  mmd_motion_061((float *)(ctx + 0x3c78), (uint32_t *)(ctx + 0x2078), arg);
  return;
}
