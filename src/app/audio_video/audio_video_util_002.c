#include "mmd_unit.h"

uint64_t mmd_av_002(int64_t app)
{
  int64_t off;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float *fv;

  (**(code **)(**(int64_t **)(app + 0x9f320) + 0x58))
            (*(int64_t **)(app + 0x9f320), 0, 0xa8, &fv, 0);
  fx = 1.2f;
  fy = 1.0f;
  off = *(int64_t *)(app + 0xa16e0);
  fz = (float)*(int *)(app + 0x9f328);
  if (*(int64_t *)(app + 0xa1dc0) == 0) {
    fz = ((fz * *(float *)(off + 0x3a9d4)) / 1.2f +
            (float)*(int *)(app + 0xa1dec)) - 1.0f;
    fv[0x23] = fz;
    fv[0x15] = fz;
    fv[0xe] = fz;
    fz = ((float)*(int *)(app + 0x9f334) * *(float *)(app + 0x9f330) *
            *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4)) / fx + fz + fy;
    fv[0x1c] = fz;
    fv[7] = fz;
    *fv = fz;
    fz = (((float)*(int *)(app + 0x9f32c) *
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4)) / fx +
            (float)*(int *)(app + 0xa1df0)) - fy;
    fv[0x16] = fz;
    fv[0xf] = fz;
    fv[1] = fz;
    fy = ((float)*(int *)(app + 0x9f338) * *(float *)(app + 0x9f330) *
            *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4)) / fx + fz + fy;
  } else if (*(char *)(off + 0x3a9e0) == '\0') {
    fw = (float)*(int *)(off + 0x3a9c8) /
            (float)(*(int *)(app + 0xa1df4) - *(int *)(app + 0xa1dec));
    fs = (float)*(int *)(off + 0x3a9cc) /
            (float)(*(int *)(app + 0xa1df8) - *(int *)(app + 0xa1df0));
    fz = (fz * *(float *)(off + 0x3a9d4) * fw) / 1.2f - 1.0f;
    fv[0x23] = fz;
    fv[0x15] = fz;
    fv[0xe] = fz;
    fz = ((float)*(int *)(app + 0x9f334) * *(float *)(app + 0x9f330) *
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fw) / fx + fz + fy
    ;
    fv[0x1c] = fz;
    fv[7] = fz;
    *fv = fz;
    fz = ((float)*(int *)(app + 0x9f32c) *
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fs) / fx - fy;
    fv[0x16] = fz;
    fv[0xf] = fz;
    fv[1] = fz;
    fy = ((float)*(int *)(app + 0x9f338) * *(float *)(app + 0x9f330) *
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fs) / fx + fz + fy
    ;
  } else {
    fw = (float)*(int *)(app + 0xa18f8) /
            (float)(*(int *)(app + 0xa1df4) - *(int *)(app + 0xa1dec));
    fz = (fz * *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fw) / 1.2f
            - 1.0f;
    fv[0x23] = fz;
    fv[0x15] = fz;
    fv[0xe] = fz;
    fz = ((float)*(int *)(app + 0x9f334) * *(float *)(app + 0x9f330) *
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fw) / fx + fz + fy
    ;
    fv[0x1c] = fz;
    fv[7] = fz;
    *fv = fz;
    fz = ((float)*(int *)(app + 0x9f32c) *
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fw) / fx - fy;
    fv[0x16] = fz;
    fv[0xf] = fz;
    fv[1] = fz;
    fy = ((float)*(int *)(app + 0x9f338) * *(float *)(app + 0x9f330) *
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fw) / fx + fz + fy
    ;
  }
  fv[0x24] = fy;
  fv[0x1d] = fy;
  fv[8] = fy;
  fv[0x28] = 0.0;
  fv[0x1a] = 0.0;
  fv[0x13] = 0.0;
  fv[0x21] = 1.0;
  fv[0xc] = 1.0;
  fv[5] = 1.0;
  fv[0x1b] = 0.0;
  fv[0x14] = 0.0;
  fv[6] = 0.0;
  fv[0x29] = 1.0;
  fv[0x22] = 1.0;
  fv[0xd] = 1.0;
  fv[2] = 0.0;
  fv[3] = 1.0;
  ((uint32_t *)fv)[4] = 0xffffffffu;
  fv[9] = 0.0;
  fv[10] = 1.0;
  ((uint32_t *)fv)[0xb] = 0xffffffffu;
  fv[0x10] = 0.0;
  fv[0x11] = 1.0;
  ((uint32_t *)fv)[0x12] = 0xffffffffu;
  fv[0x17] = 0.0;
  fv[0x18] = 1.0;
  ((uint32_t *)fv)[0x19] = 0xffffffffu;
  fv[0x1e] = 0.0;
  fv[0x1f] = 1.0;
  ((uint32_t *)fv)[0x20] = 0xffffffffu;
  fv[0x25] = 0.0;
  fv[0x26] = 1.0;
  ((uint32_t *)fv)[0x27] = 0xffffffffu;
  (**(code **)(**(int64_t **)(app + 0x9f320) + 0x60))(*(int64_t **)(app + 0x9f320));
  return;
}
