#include "mmd_unit.h"

uint64_t mmd_morph_apply(int64_t ctx)
{
  unsigned char mmd_stack_frame[0x108] __attribute__((aligned(16)));
  char flag;
  int val;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  uint32_t u;
  int64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  uint64_t v3;
  uint64_t v4;
  uint64_t v5;
  int64_t v6;
  uint64_t v7;
  int64_t v8;
  uint32_t flags;
  int64_t v9;
  float ft;
  float f0;
  float f1;
  float f2;
  int i;
  uint32_t len;
  uint32_t cnt;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x1c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x28)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x2c)))

  if (*(char *)(ctx + 0x3ca6) == '\x02') {
    addr = 0;
    v0 = addr;
    v = addr;
    if (0 < *(int *)(ctx + 0x224c)) {
      do {
        v8 = *(int64_t *)(ctx + 0x2268);
        u = (int)v + 1;
        *(uint64_t *)(v0 + 0x14 + v8) = 0;
        *(uint32_t *)(v0 + 0x10 + v8) = 0;
        *(uint32_t *)(v0 + 0x1c + v8) = 0x3f800000;
        *(uint32_t *)(v0 + 0xc + *(int64_t *)(ctx + 0x2268)) = 0;
        *(uint32_t *)(v0 + 8 + *(int64_t *)(ctx + 0x2268)) = 0;
        *(uint32_t *)(v0 + 4 + *(int64_t *)(ctx + 0x2268)) = 0;
        v0 += 0x20;
        v = (uint64_t)u;
      } while ((int)u < *(int *)(ctx + 0x224c));
    }
    fz = 1.1920929e-07f;
    fy = 3.14f;
    f1 = (-1.0f);
    fx = 1.0f;
    cnt = 0;
    if (0 < *(int *)(ctx + 0x310c)) {
      v8 = *(int64_t *)(ctx + 0x2758);
      v0 = addr;
      v = addr;
      do {
        u = (uint32_t)v;
        if (*(float *)(v8 + 0x38 + v0) != 0.0) {
          flag = *(char *)(v8 + 0x61 + v0);
          if (flag == '\0') {
            len = 0;
            v = addr;
            v4 = addr;
            if (0 < *(int *)(v8 + 0x58 + v0)) {
              do {
                v9 = (int64_t)
                         *(int *)(v4 + *(int64_t *)
                                            (*(int64_t *)(ctx + 0x2758) + 0x78 + v0)) *
                         0xc0;
                u = (uint32_t)v;
                if ((*(char *)(v9 + 0x61 + *(int64_t *)(ctx + 0x2758)) == '\x02') &&
                   (i = 0, v2 = addr, 0 < *(int *)(v9 + 0x54 + v8))) {
                  do {
                    v6 = *(int64_t *)(v8 + v9 + 0x70);
                    s_f0 = *(float *)(v2 + 0x10 + v6);
                    s_f1 = *(float *)(v2 + 0x14 + v6);
                    s_f2 = *(float *)(v2 + 0x18 + v6);
                    f0 = *(float *)(v2 + 0x1c + v6);
                    f2 = fx;
                    if ((fx < f0) || (f2 = f1, f0 < f1)) {
                      f0 = f2;
                    }
                    s_f3 = f0;
                    ft = acosf(f0);
                    fs = s_f2;
                    fw = s_f1;
                    f2 = s_f0;
                    if (f0 < 0.0) {
                      ft = ft - fy;
                    }
                    f0 = sqrtf(s_f1 * s_f1 + s_f0 * s_f0 + s_f2 * s_f2);
                    if ((ft == 0.0) || (f0 < fz)) {
                      s_f0 = 0.0;
                      s_f1 = 0.0;
                      s_f2 = 0.0;
                      s_f3 = fx;
                    } else {
                      ft = ft * *(float *)(v0 + 0x38 + *(int64_t *)(ctx + 0x2758))
                               * *(float *)(*(int64_t *)
                                             (v0 + 0x78 + *(int64_t *)(ctx + 0x2758)) + 4 +
                                           v4);
                      s_f2 = sinf(ft);
                      s_f2 = s_f2 / f0;
                      s_f0 = f2 * s_f2;
                      s_f1 = fw * s_f2;
                      s_f2 = fs * s_f2;
                      s_f3 = cosf(ft);
                    }
                    v8 = (int64_t)*(int *)(v2 + *(int64_t *)(v8 + v9 + 0x70)) *
                             0x20 + 0x10 + *(int64_t *)(ctx + 0x2268);
                    mmd_D3DXQuaternionMultiply(v8, v8, &s_f0);
                    v8 = *(int64_t *)(ctx + 0x2758);
                    v6 = *(int64_t *)(v8 + 0x70 + v9);
                    v2 += 0x20;
                    off = (int64_t)*(int *)(v6 + -0x20 + v2) * 0x20;
                    *(float *)(off + 4 + *(int64_t *)(ctx + 0x2268)) =
                         *(float *)(v6 + -0x1c + v2) * *(float *)(v8 + 0x38 + v0) *
                         *(float *)(*(int64_t *)(v8 + 0x78 + v0) + 4 + v4) +
                         *(float *)(off + 4 + *(int64_t *)(ctx + 0x2268));
                    v8 = *(int64_t *)(ctx + 0x2758);
                    v6 = *(int64_t *)(v8 + 0x70 + v9);
                    off = (int64_t)*(int *)(v6 + -0x20 + v2) * 0x20;
                    *(float *)(off + 8 + *(int64_t *)(ctx + 0x2268)) =
                         *(float *)(v6 + -0x18 + v2) * *(float *)(v8 + 0x38 + v0) *
                         *(float *)(*(int64_t *)(v8 + 0x78 + v0) + 4 + v4) +
                         *(float *)(off + 8 + *(int64_t *)(ctx + 0x2268));
                    v8 = *(int64_t *)(ctx + 0x2758);
                    v6 = *(int64_t *)(v8 + 0x70 + v9);
                    off = (int64_t)*(int *)(v6 + -0x20 + v2) * 0x20;
                    i++;
                    *(float *)(off + 0xc + *(int64_t *)(ctx + 0x2268)) =
                         *(float *)(v6 + -0x14 + v2) * *(float *)(v8 + 0x38 + v0) *
                         *(float *)(*(int64_t *)(v8 + 0x78 + v0) + 4 + v4) +
                         *(float *)(off + 0xc + *(int64_t *)(ctx + 0x2268));
                    v8 = *(int64_t *)(ctx + 0x2758);
                    u = len;
                  } while (i < *(int *)(v9 + 0x54 + v8));
                }
                v8 = *(int64_t *)(ctx + 0x2758);
                len = u + 1;
                v = (uint64_t)len;
                v4 += 8;
                u = cnt;
              } while ((int)len < *(int *)(v8 + 0x58 + v0));
            }
          } else if ((flag == '\x02') &&
                  (v = addr, v4 = addr, 0 < *(int *)(v8 + 0x54 + v0))) {
            do {
              v9 = *(int64_t *)(v8 + 0x70 + v0);
              s_f4 = *(float *)(v + 0x10 + v9);
              s_f5 = *(float *)(v + 0x14 + v9);
              s_f6 = *(float *)(v + 0x18 + v9);
              f0 = *(float *)(v + 0x1c + v9);
              f2 = fx;
              if ((fx < f0) || (f2 = f1, f0 < f1)) {
                f0 = f2;
              }
              s_f7 = f0;
              ft = acosf(f0);
              fs = s_f6;
              fw = s_f5;
              f2 = s_f4;
              if (f0 < 0.0) {
                ft = ft - fy;
              }
              f0 = sqrtf(s_f5 * s_f5 + s_f4 * s_f4 + s_f6 * s_f6);
              if ((ft == 0.0) || (f0 < fz)) {
                s_f4 = 0.0;
                s_f5 = 0.0;
                s_f6 = 0.0;
                s_f7 = fx;
              } else {
                ft = ft * *(float *)(v8 + 0x38 + v0);
                s_f6 = sinf(ft);
                s_f6 = s_f6 / f0;
                s_f4 = f2 * s_f6;
                s_f5 = fw * s_f6;
                s_f6 = fs * s_f6;
                s_f7 = cosf(ft);
              }
              v8 = (int64_t)*(int *)(v + *(int64_t *)(v8 + 0x70 + v0)) * 0x20 +
                       0x10 + *(int64_t *)(ctx + 0x2268);
              mmd_D3DXQuaternionMultiply(v8, v8, &s_f4);
              v8 = *(int64_t *)(v0 + 0x70 + *(int64_t *)(ctx + 0x2758));
              flags = (int)v4 + 1;
              v += 0x20;
              v9 = (int64_t)*(int *)(v8 + -0x20 + v) * 0x20;
              *(float *)(v9 + 4 + *(int64_t *)(ctx + 0x2268)) =
                   *(float *)(v8 + -0x1c + v) *
                   *(float *)(v0 + 0x38 + *(int64_t *)(ctx + 0x2758)) +
                   *(float *)(v9 + 4 + *(int64_t *)(ctx + 0x2268));
              v8 = *(int64_t *)(v0 + 0x70 + *(int64_t *)(ctx + 0x2758));
              v9 = (int64_t)*(int *)(v8 + -0x20 + v) * 0x20;
              *(float *)(v9 + 8 + *(int64_t *)(ctx + 0x2268)) =
                   *(float *)(v8 + -0x18 + v) *
                   *(float *)(v0 + 0x38 + *(int64_t *)(ctx + 0x2758)) +
                   *(float *)(v9 + 8 + *(int64_t *)(ctx + 0x2268));
              v8 = *(int64_t *)(v0 + 0x70 + *(int64_t *)(ctx + 0x2758));
              v9 = (int64_t)*(int *)(v8 + -0x20 + v) * 0x20;
              *(float *)(v9 + 0xc + *(int64_t *)(ctx + 0x2268)) =
                   *(float *)(v8 + -0x14 + v) *
                   *(float *)(v0 + 0x38 + *(int64_t *)(ctx + 0x2758)) +
                   *(float *)(v9 + 0xc + *(int64_t *)(ctx + 0x2268));
              v8 = *(int64_t *)(ctx + 0x2758);
              v4 = (uint64_t)flags;
            } while ((int)flags < *(int *)(v8 + 0x54 + v0));
          }
        }
        cnt = u + 1;
        v = (uint64_t)cnt;
        v0 += 0xc0;
      } while ((int)cnt < *(int *)(ctx + 0x310c));
    }
    memset(*(void **)(ctx + 0x22a8), 0, (uint64_t)*(uint32_t *)(ctx + 0x38) << 7);
    v0 = addr;
    v = addr;
    if (*(int *)(ctx + 0x38) != 0) {
      do {
        u = (int)v + 1;
        *(uint32_t *)(v0 + 0x2c + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x30 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x34 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x14 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 8 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0xc + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x10 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x48 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x3c + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x40 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x44 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x4c + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x18 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x1c + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x20 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x28 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x6c + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x60 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 100 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x68 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x5c + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x50 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x54 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x58 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x7c + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x70 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x74 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        *(uint32_t *)(v0 + 0x78 + *(int64_t *)(ctx + 0x22b0)) = 0x3f800000;
        v0 += 0x80;
        v = (uint64_t)u;
      } while (u < *(uint32_t *)(ctx + 0x38));
    }
    v0 = addr;
    v = addr;
    if (0 < *(int *)(ctx + 0x310c)) {
      do {
        v9 = *(int64_t *)(ctx + 0x2758);
        v8 = v0 + v9;
        if (*(float *)(v0 + 0x38 + v9) != 0.0) {
          if (*(char *)(v8 + 0x61) == '\0') {
            v4 = addr;
            v2 = addr;
            if (0 < *(int *)(v8 + 0x58)) {
              do {
                v8 = (int64_t)
                         *(int *)(v4 + *(int64_t *)
                                            (*(int64_t *)(ctx + 0x2758) + 0x78 + v0)) *
                         0xc0;
                if ((*(char *)(v8 + 0x61 + *(int64_t *)(ctx + 0x2758)) == '\b') &&
                   (v1 = addr, v7 = addr, 0 < *(int *)(v8 + 0x5c + v9))) {
                  do {
                    v6 = *(int64_t *)(ctx + 0x2758);
                    val = *(int *)(v7 + *(int64_t *)(v8 + 0xa8 + v6));
                    v9 = *(int64_t *)(v8 + 0xa8 + v9);
                    f1 = *(float *)(*(int64_t *)(v6 + 0x78 + v0) + 4 + v4) *
                             *(float *)(v6 + 0x38 + v0);
                    if (val == -1) {
                      if (*(char *)(v9 + 4 + v7) == '\0') {
                        v3 = addr;
                        v5 = addr;
                        if (*(int *)(ctx + 0x38) != 0) {
                          do {
                            *(float *)(v5 + 0x2c + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x2c + v7)) * f1) *
                                 *(float *)(v5 + 0x2c + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x30 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x30 + v7)) * f1) *
                                 *(float *)(v5 + 0x30 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x34 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x34 + v7)) * f1) *
                                 *(float *)(v5 + 0x34 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x14 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x14 + v7)) * f1) *
                                 *(float *)(v5 + 0x14 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 8 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) + 8
                                                             + v7)) * f1) *
                                 *(float *)(v5 + 8 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0xc + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0xc + v7)) * f1) *
                                 *(float *)(v5 + 0xc + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x10 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x10 + v7)) * f1) *
                                 *(float *)(v5 + 0x10 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x48 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x48 + v7)) * f1) *
                                 *(float *)(v5 + 0x48 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x3c + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x3c + v7)) * f1) *
                                 *(float *)(v5 + 0x3c + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x40 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x40 + v7)) * f1) *
                                 *(float *)(v5 + 0x40 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x44 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x44 + v7)) * f1) *
                                 *(float *)(v5 + 0x44 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x4c + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x4c + v7)) * f1) *
                                 *(float *)(v5 + 0x4c + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x18 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x18 + v7)) * f1) *
                                 *(float *)(v5 + 0x18 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x1c + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x1c + v7)) * f1) *
                                 *(float *)(v5 + 0x1c + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x20 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x20 + v7)) * f1) *
                                 *(float *)(v5 + 0x20 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x28 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x28 + v7)) * f1) *
                                 *(float *)(v5 + 0x28 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x6c + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x6c + v7)) * f1) *
                                 *(float *)(v5 + 0x6c + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x60 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x60 + v7)) * f1) *
                                 *(float *)(v5 + 0x60 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 100 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              100 + v7)) * f1) *
                                 *(float *)(v5 + 100 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x68 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x68 + v7)) * f1) *
                                 *(float *)(v5 + 0x68 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x5c + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x5c + v7)) * f1) *
                                 *(float *)(v5 + 0x5c + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x50 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x50 + v7)) * f1) *
                                 *(float *)(v5 + 0x50 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x54 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x54 + v7)) * f1) *
                                 *(float *)(v5 + 0x54 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x58 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x58 + v7)) * f1) *
                                 *(float *)(v5 + 0x58 + *(int64_t *)(ctx + 0x22b0));
                            u = (int)v3 + 1;
                            *(float *)(v5 + 0x7c + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x7c + v7)) * f1) *
                                 *(float *)(v5 + 0x7c + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x70 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x70 + v7)) * f1) *
                                 *(float *)(v5 + 0x70 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x74 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x74 + v7)) * f1) *
                                 *(float *)(v5 + 0x74 + *(int64_t *)(ctx + 0x22b0));
                            *(float *)(v5 + 0x78 + *(int64_t *)(ctx + 0x22b0)) =
                                 (fx - (fx - *(float *)(*(int64_t *)
                                                               (v8 + 0xa8 +
                                                               *(int64_t *)(ctx + 0x2758)) +
                                                              0x78 + v7)) * f1) *
                                 *(float *)(v5 + 0x78 + *(int64_t *)(ctx + 0x22b0));
                            v3 = (uint64_t)u;
                            v5 += 0x80;
                          } while (u < *(uint32_t *)(ctx + 0x38));
                        }
                      } else {
                        v3 = addr;
                        v5 = addr;
                        if (*(int *)(ctx + 0x38) != 0) {
                          do {
                            *(float *)(v5 + 0x2c + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x2c +
                                                    v7) +
                                 *(float *)(v5 + 0x2c + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x30 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x30 +
                                                    v7) +
                                 *(float *)(v5 + 0x30 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x34 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x34 +
                                                    v7) +
                                 *(float *)(v5 + 0x34 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x14 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x14 +
                                                    v7) +
                                 *(float *)(v5 + 0x14 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 8 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 8 + v7)
                                 + *(float *)(v5 + 8 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0xc + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0xc +
                                                    v7) +
                                 *(float *)(v5 + 0xc + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x10 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x10 +
                                                    v7) +
                                 *(float *)(v5 + 0x10 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x48 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x48 +
                                                    v7) +
                                 *(float *)(v5 + 0x48 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x3c + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x3c +
                                                    v7) +
                                 *(float *)(v5 + 0x3c + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x40 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x40 +
                                                    v7) +
                                 *(float *)(v5 + 0x40 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x44 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x44 +
                                                    v7) +
                                 *(float *)(v5 + 0x44 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x4c + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x4c +
                                                    v7) +
                                 *(float *)(v5 + 0x4c + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x18 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x18 +
                                                    v7) +
                                 *(float *)(v5 + 0x18 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x1c + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x1c +
                                                    v7) +
                                 *(float *)(v5 + 0x1c + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x20 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x20 +
                                                    v7) +
                                 *(float *)(v5 + 0x20 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x28 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x28 +
                                                    v7) +
                                 *(float *)(v5 + 0x28 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x6c + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x6c +
                                                    v7) +
                                 *(float *)(v5 + 0x6c + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x60 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x60 +
                                                    v7) +
                                 *(float *)(v5 + 0x60 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 100 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 100 +
                                                    v7) +
                                 *(float *)(v5 + 100 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x68 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x68 +
                                                    v7) +
                                 *(float *)(v5 + 0x68 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x5c + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x5c +
                                                    v7) +
                                 *(float *)(v5 + 0x5c + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x50 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x50 +
                                                    v7) +
                                 *(float *)(v5 + 0x50 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x54 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x54 +
                                                    v7) +
                                 *(float *)(v5 + 0x54 + *(int64_t *)(ctx + 0x22a8));
                            u = (int)v3 + 1;
                            *(float *)(v5 + 0x58 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x58 +
                                                    v7) +
                                 *(float *)(v5 + 0x58 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x7c + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x7c +
                                                    v7) +
                                 *(float *)(v5 + 0x7c + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x70 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x70 +
                                                    v7) +
                                 *(float *)(v5 + 0x70 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x74 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x74 +
                                                    v7) +
                                 *(float *)(v5 + 0x74 + *(int64_t *)(ctx + 0x22a8));
                            *(float *)(v5 + 0x78 + *(int64_t *)(ctx + 0x22a8)) =
                                 f1 * *(float *)(*(int64_t *)
                                                      (v8 + 0xa8 +
                                                      *(int64_t *)(ctx + 0x2758)) + 0x78 +
                                                    v7) +
                                 *(float *)(v5 + 0x78 + *(int64_t *)(ctx + 0x22a8));
                            v3 = (uint64_t)u;
                            v5 += 0x80;
                          } while (u < *(uint32_t *)(ctx + 0x38));
                        }
                      }
                    } else {
                      off = (int64_t)val * 0x80;
                      v6 = *(int64_t *)(v8 + 0xa8 + *(int64_t *)(ctx + 0x2758));
                      if (*(char *)(v9 + 4 + v7) == '\0') {
                        *(float *)(off + 0x2c + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(v6 + 0x2c + v7)) * f1) *
                             *(float *)(off + 0x2c + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x30 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x30 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x30 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x34 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x34 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x34 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x14 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x14 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x14 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 8 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 8 +
                                                         v7)) * f1) *
                             *(float *)(off + 8 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0xc + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0xc +
                                                         v7)) * f1) *
                             *(float *)(off + 0xc + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x10 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x10 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x10 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x48 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x48 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x48 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x3c + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x3c +
                                                         v7)) * f1) *
                             *(float *)(off + 0x3c + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x40 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x40 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x40 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x44 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x44 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x44 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x4c + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x4c +
                                                         v7)) * f1) *
                             *(float *)(off + 0x4c + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x18 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x18 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x18 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x1c + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x1c +
                                                         v7)) * f1) *
                             *(float *)(off + 0x1c + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x20 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x20 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x20 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x28 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x28 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x28 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x6c + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x6c +
                                                         v7)) * f1) *
                             *(float *)(off + 0x6c + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x60 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x60 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x60 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 100 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 100 +
                                                         v7)) * f1) *
                             *(float *)(off + 100 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x68 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x68 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x68 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x5c + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x5c +
                                                         v7)) * f1) *
                             *(float *)(off + 0x5c + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x50 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x50 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x50 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x54 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x54 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x54 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x58 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x58 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x58 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x7c + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x7c +
                                                         v7)) * f1) *
                             *(float *)(off + 0x7c + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x70 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x70 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x70 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x74 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x74 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x74 + *(int64_t *)(ctx + 0x22b0));
                        *(float *)(off + 0x78 + *(int64_t *)(ctx + 0x22b0)) =
                             (fx - (fx - *(float *)(*(int64_t *)
                                                           (v8 + 0xa8 +
                                                           *(int64_t *)(ctx + 0x2758)) + 0x78 +
                                                         v7)) * f1) *
                             *(float *)(off + 0x78 + *(int64_t *)(ctx + 0x22b0));
                      } else {
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x2c + off) =
                             f1 * *(float *)(v6 + 0x2c + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x2c + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x30 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x30 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x30 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x34 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x34 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x34 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x14 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x14 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x14 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 8 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 8 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 8 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0xc + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0xc + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0xc + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x10 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x10 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x10 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x48 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x48 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x48 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x3c + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x3c + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x3c + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x40 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x40 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x40 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x44 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x44 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x44 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x4c + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x4c + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x4c + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x18 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x18 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x18 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x1c + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x1c + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x1c + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x20 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x20 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x20 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x28 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x28 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x28 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x6c + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x6c + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x6c + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x60 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x60 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x60 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 100 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 100 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 100 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x68 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x68 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x68 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x5c + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x5c + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x5c + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x50 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x50 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x50 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x54 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x54 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x54 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x58 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x58 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x58 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x7c + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x7c + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x7c + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x70 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x70 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x70 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x74 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x74 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x74 + off);
                        *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x78 + off) =
                             f1 * *(float *)(*(int64_t *)
                                                  (v8 + 0xa8 + *(int64_t *)(ctx + 0x2758))
                                                 + 0x78 + v7) +
                             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x78 + off);
                      }
                    }
                    v9 = *(int64_t *)(ctx + 0x2758);
                    u = (int)v1 + 1;
                    v1 = (uint64_t)u;
                    v7 += 0x80;
                  } while ((int)u < *(int *)(v8 + 0x5c + v9));
                }
                v9 = *(int64_t *)(ctx + 0x2758);
                u = (int)v2 + 1;
                v4 += 8;
                v2 = (uint64_t)u;
              } while ((int)u < *(int *)(v0 + 0x58 + v9));
            }
          } else if ((*(char *)(v8 + 0x61) == '\b') &&
                  (v4 = addr, v2 = addr, 0 < *(int *)(v8 + 0x5c))) {
            do {
              f1 = *(float *)(v0 + 0x38 + *(int64_t *)(ctx + 0x2758));
              val = *(int *)(v2 + *(int64_t *)
                                         (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)));
              if (val == -1) {
                if (*(char *)(*(int64_t *)(v8 + 0xa8) + 4 + v2) == '\0') {
                  v1 = addr;
                  v7 = addr;
                  if (*(int *)(ctx + 0x38) != 0) {
                    do {
                      *(float *)(v1 + 0x2c + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x2c +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x2c + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x30 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x30 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x30 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x34 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x34 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x34 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x14 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x14 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x14 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 8 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 8 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 8 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0xc + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0xc +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0xc + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x10 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x10 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x10 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x48 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x48 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x48 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x3c + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x3c +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x3c + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x40 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x40 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x40 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x44 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x44 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x44 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x4c + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x4c +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x4c + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x18 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x18 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x18 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x1c + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x1c +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x1c + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x20 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x20 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x20 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x28 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x28 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x28 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x6c + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x6c +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x6c + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x60 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x60 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x60 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 100 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 100 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 100 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x68 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x68 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x68 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x5c + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x5c +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x5c + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x50 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x50 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x50 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x54 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x54 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x54 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x58 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x58 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x58 + *(int64_t *)(ctx + 0x22b0));
                      u = (int)v7 + 1;
                      *(float *)(v1 + 0x7c + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x7c +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x7c + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x70 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x70 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x70 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x74 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x74 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x74 + *(int64_t *)(ctx + 0x22b0));
                      *(float *)(v1 + 0x78 + *(int64_t *)(ctx + 0x22b0)) =
                           (fx - (fx - *(float *)(*(int64_t *)
                                                         (v0 + 0xa8 +
                                                         *(int64_t *)(ctx + 0x2758)) + 0x78 +
                                                       v2)) * f1) *
                           *(float *)(v1 + 0x78 + *(int64_t *)(ctx + 0x22b0));
                      v1 += 0x80;
                      v7 = (uint64_t)u;
                    } while (u < *(uint32_t *)(ctx + 0x38));
                  }
                } else {
                  v1 = addr;
                  v7 = addr;
                  if (*(int *)(ctx + 0x38) != 0) {
                    do {
                      *(float *)(v1 + 0x2c + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x2c + v2) +
                           *(float *)(v1 + 0x2c + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x30 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x30 + v2) +
                           *(float *)(v1 + 0x30 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x34 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x34 + v2) +
                           *(float *)(v1 + 0x34 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x14 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x14 + v2) +
                           *(float *)(v1 + 0x14 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 8 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               8 + v2) +
                           *(float *)(v1 + 8 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0xc + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0xc + v2) +
                           *(float *)(v1 + 0xc + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x10 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x10 + v2) +
                           *(float *)(v1 + 0x10 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x48 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x48 + v2) +
                           *(float *)(v1 + 0x48 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x3c + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x3c + v2) +
                           *(float *)(v1 + 0x3c + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x40 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x40 + v2) +
                           *(float *)(v1 + 0x40 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x44 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x44 + v2) +
                           *(float *)(v1 + 0x44 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x4c + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x4c + v2) +
                           *(float *)(v1 + 0x4c + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x18 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x18 + v2) +
                           *(float *)(v1 + 0x18 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x1c + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x1c + v2) +
                           *(float *)(v1 + 0x1c + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x20 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x20 + v2) +
                           *(float *)(v1 + 0x20 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x28 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x28 + v2) +
                           *(float *)(v1 + 0x28 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x6c + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x6c + v2) +
                           *(float *)(v1 + 0x6c + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x60 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x60 + v2) +
                           *(float *)(v1 + 0x60 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 100 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               100 + v2) +
                           *(float *)(v1 + 100 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x68 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x68 + v2) +
                           *(float *)(v1 + 0x68 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x5c + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x5c + v2) +
                           *(float *)(v1 + 0x5c + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x50 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x50 + v2) +
                           *(float *)(v1 + 0x50 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x54 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x54 + v2) +
                           *(float *)(v1 + 0x54 + *(int64_t *)(ctx + 0x22a8));
                      u = (int)v7 + 1;
                      *(float *)(v1 + 0x58 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x58 + v2) +
                           *(float *)(v1 + 0x58 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x7c + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x7c + v2) +
                           *(float *)(v1 + 0x7c + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x70 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x70 + v2) +
                           *(float *)(v1 + 0x70 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x74 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x74 + v2) +
                           *(float *)(v1 + 0x74 + *(int64_t *)(ctx + 0x22a8));
                      *(float *)(v1 + 0x78 + *(int64_t *)(ctx + 0x22a8)) =
                           f1 * *(float *)(*(int64_t *)
                                                (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) +
                                               0x78 + v2) +
                           *(float *)(v1 + 0x78 + *(int64_t *)(ctx + 0x22a8));
                      v1 += 0x80;
                      v7 = (uint64_t)u;
                    } while (u < *(uint32_t *)(ctx + 0x38));
                  }
                }
              } else {
                v6 = (int64_t)val * 0x80;
                v9 = *(int64_t *)(v0 + 0xa8 + *(int64_t *)(ctx + 0x2758));
                if (*(char *)(*(int64_t *)(v8 + 0xa8) + 4 + v2) == '\0') {
                  *(float *)(v6 + 0x2c + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(v9 + 0x2c + v2)) * f1) *
                       *(float *)(v6 + 0x2c + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x30 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x30 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x30 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x34 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x34 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x34 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x14 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x14 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x14 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 8 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 8 + v2))
                                * f1) * *(float *)(v6 + 8 + *(int64_t *)(ctx + 0x22b0))
                  ;
                  *(float *)(v6 + 0xc + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0xc + v2
                                                   )) * f1) *
                       *(float *)(v6 + 0xc + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x10 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x10 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x10 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x48 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x48 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x48 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x3c + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x3c +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x3c + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x40 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x40 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x40 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x44 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x44 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x44 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x4c + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x4c +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x4c + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x18 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x18 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x18 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x1c + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x1c +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x1c + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x20 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x20 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x20 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x28 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x28 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x28 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x6c + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x6c +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x6c + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x60 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x60 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x60 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 100 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 100 + v2
                                                   )) * f1) *
                       *(float *)(v6 + 100 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x68 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x68 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x68 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x5c + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x5c +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x5c + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x50 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x50 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x50 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x54 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x54 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x54 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x58 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x58 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x58 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x7c + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x7c +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x7c + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x70 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x70 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x70 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x74 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x74 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x74 + *(int64_t *)(ctx + 0x22b0));
                  *(float *)(v6 + 0x78 + *(int64_t *)(ctx + 0x22b0)) =
                       (fx - (fx - *(float *)(*(int64_t *)
                                                     (v0 + 0xa8 +
                                                     *(int64_t *)(ctx + 0x2758)) + 0x78 +
                                                   v2)) * f1) *
                       *(float *)(v6 + 0x78 + *(int64_t *)(ctx + 0x22b0));
                } else {
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x2c + v6) =
                       f1 * *(float *)(v9 + 0x2c + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x2c + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x30 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x30
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x30 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x34 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x34
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x34 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x14 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x14
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x14 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 8 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 8 +
                                          v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 8 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0xc + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0xc
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0xc + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x10 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x10
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x10 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x48 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x48
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x48 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x3c + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x3c
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x3c + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x40 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x40
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x40 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x44 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x44
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x44 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x4c + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x4c
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x4c + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x18 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x18
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x18 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x1c + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x1c
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x1c + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x20 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x20
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x20 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x28 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x28
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x28 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x6c + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x6c
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x6c + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x60 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x60
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x60 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 100 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 100
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 100 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x68 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x68
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x68 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x5c + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x5c
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x5c + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x50 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x50
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x50 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x54 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x54
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x54 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x58 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x58
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x58 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x7c + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x7c
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x7c + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x70 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x70
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x70 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x74 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x74
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x74 + v6);
                  *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x78 + v6) =
                       f1 * *(float *)(*(int64_t *)
                                            (v0 + 0xa8 + *(int64_t *)(ctx + 0x2758)) + 0x78
                                          + v2) +
                       *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x78 + v6);
                }
              }
              u = (int)v4 + 1;
              v8 = v0 + *(int64_t *)(ctx + 0x2758);
              v4 = (uint64_t)u;
              v2 += 0x80;
            } while ((int)u < *(int *)(v0 + 0x5c + *(int64_t *)(ctx + 0x2758)));
          }
        }
        u = (int)v + 1;
        v0 += 0xc0;
        v = (uint64_t)u;
      } while ((int)u < *(int *)(ctx + 0x310c));
    }
    v0 = addr;
    v = addr;
    if (*(int *)(ctx + 0x38) != 0) {
      do {
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x4b8 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x48 + addr) *
             *(float *)(addr + 0x48 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x48 + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x4ac + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x3c + addr) *
             *(float *)(addr + 0x3c + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x3c + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x4b0 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x40 + addr) *
             *(float *)(addr + 0x40 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x40 + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x4b4 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x44 + addr) *
             *(float *)(addr + 0x44 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x44 + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x4bc + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x4c + addr) *
             *(float *)(addr + 0x4c + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x4c + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x30 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x2c + addr) *
             *(float *)(addr + 0x2c + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x2c + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x34 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x30 + addr) *
             *(float *)(addr + 0x30 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x30 + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x38 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x34 + addr) *
             *(float *)(addr + 0x34 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x34 + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0xc + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0x14 + addr) *
             *(float *)(addr + 0x14 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 0x14 + addr);
        *(float *)(*(int64_t *)(ctx + 0x40) + 0x10 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 8 + addr) *
             *(float *)(addr + 8 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + 8 + addr);
        u = (int)v + 1;
        v0 += 0x8f4;
        v = addr + 0x80;
        *(float *)(*(int64_t *)(ctx + 0x40) + -0x8e0 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + 0xc + addr) *
             *(float *)(addr + 0xc + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + -0x74 + v);
        *(float *)(*(int64_t *)(ctx + 0x40) + -0x8dc + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + -0x70 + v) *
             *(float *)(addr + 0x10 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + -0x70 + v);
        *(float *)(*(int64_t *)(ctx + 0x40) + -0x8d4 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + -0x68 + v) *
             *(float *)(addr + 0x18 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + -0x68 + v);
        *(float *)(*(int64_t *)(ctx + 0x40) + -0x8d0 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) - 100 + v) *
             *(float *)(addr + 0x1c + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) - 100 + v);
        *(float *)(*(int64_t *)(ctx + 0x40) + -0x8cc + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + -0x60 + v) *
             *(float *)(addr + 0x20 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + -0x60 + v);
        *(float *)(*(int64_t *)(ctx + 0x40) + -0x8b4 + v0) =
             *(float *)(*(int64_t *)(ctx + 0x22a0) + -0x58 + v) *
             *(float *)(addr + 0x28 + *(int64_t *)(ctx + 0x22b0)) +
             *(float *)(*(int64_t *)(ctx + 0x22a8) + -0x58 + v);
        addr = v;
        v = (uint64_t)u;
      } while (u < *(uint32_t *)(ctx + 0x38));
    }
  }
  return;
}
