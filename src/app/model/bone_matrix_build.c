#include "mmd_unit.h"

#define UNK_1401323c4 (*(char *)0x101323c4ULL)
#define UNK_1401323cc (*(char *)0x101323ccULL)

void mmd_bone_matrix_build(int64_t a0, unsigned char a1, int a2, int64_t a3, int a4)
{
  unsigned char mmd_stack_frame[0x478] __attribute__((aligned(16)));
  uint32_t *ptr;
  void *mem;
  uint64_t *node;
  uint64_t *item;
  uint64_t *cur;
  float fx;
  int val;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  mm8 xmm4;
  mm8 xmm5;
  uint32_t u;
  uint32_t flags;
  int64_t v2;
  uint8_t *str;
  int64_t v3;
  float *fv;
  uint8_t *p;
  int64_t i;
  int64_t v4;
  int64_t v5;
  int j;
  uint64_t v6;
  bool flag;
  float fy;
  float fz;
  float fw;
  float fs;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;
  uint32_t u1;
  float ft;
  float f0;
  float f1;
  float f2;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint8_t *)(mmd_stack_frame + 0x30)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val5 (*((int *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((int *)(mmd_stack_frame + 0x5c)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val14 (*((int64_t *)(mmd_stack_frame + 0x88)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f3 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xac)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xb0)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xb4)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xb8)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_f10 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_f14 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f16 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xf0)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xf4)))
#define s_f17 (*((float *)(mmd_stack_frame + 0xf8)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x134)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x138)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_val23 (*((int64_t *)(mmd_stack_frame + 0x140)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x180)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x184)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x188)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x18c)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x198)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x1a0)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x1a4)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x1a8)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x1ac)))
#define s_f23 (*((float *)(mmd_stack_frame + 0x1b0)))
#define s_f24 (*((float *)(mmd_stack_frame + 0x1b4)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x1b8)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x1bc)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x1d0)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x1e0)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x1e8)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x1f0)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x200)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x208)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x210)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x214)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x218)))
#define s_f30 (*((float *)(mmd_stack_frame + 0x220)))
#define s_f31 (*((float *)(mmd_stack_frame + 0x224)))
#define s_f32 (*((float *)(mmd_stack_frame + 0x228)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x230)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x240)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x248)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x250)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x258)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x260)))
#define s_val47 (*((uint64_t *)(mmd_stack_frame + 0x268)))
#define s_val48 (*((uint64_t *)(mmd_stack_frame + 0x270)))
#define s_f33 (*((float *)(mmd_stack_frame + 0x278)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x280)))
#define s_f34 (*((float *)(mmd_stack_frame + 0x288)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x290)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x2d0)))
#define s_buf2 (*((uint8_t (*)[64])(mmd_stack_frame + 0x310)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0x350)))

  j = 0;
  s_val0 = a1;
  s_val4 = a2;
  s_val13 = a3;
  if (0 < *(int *)(a0 + 0x3110)) {
    i = 0;
    do {
      v3 = i + *(int64_t *)(a0 + 0x2748);
      if (a1 == '\0') {
        if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) == 0) goto L1;
      } else if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) != 0) {
L1:
        if ((*(uint32_t *)(v3 + 0x1f8) == a2) && (*(char *)(v3 + 0x264) != '\0')) {
          s_val1 = *(uint64_t *)(v3 + 0x180);
          s_val2 = *(uint64_t *)(v3 + 0x188);
          if ((*(uint16_t *)(v3 + 0x1fc) & 0x100) != 0) {
            mmd_D3DXQuaternionRotationMatrix
                      (&s_f19,
                       (void *)((int64_t)*(int *)(i + 0x1f0 + *(int64_t *)(a0 + 0x2748)) *
                                0x270 + 0x7c + *(int64_t *)(a0 + 0x2748)));
            if (s_f22 <= 1.0) {
              if (s_f22 < -1.0) {
                s_f22 = -1.0;
              }
            } else {
              s_f22 = 1.0;
            }
            fz = s_f22;
            fy = acosf(s_f22);
            f2 = s_f21;
            f1 = s_f20;
            f0 = s_f19;
            if (fz < 0.0) {
              fy = fy - 3.14;
            }
            fz = sqrtf(s_f20 * s_f20 + s_f19 * s_f19 +
                           s_f21 * s_f21);
            if ((fy == 0.0) || (fz < 1.1920929e-07)) {
              s_f19 = 0.0;
              s_f20 = 0.0;
              s_f21 = 0.0;
              s_f22 = 1.0;
            } else {
              fy = fy * *(float *)(i + 0x200 + *(int64_t *)(a0 + 0x2748));
              s_f21 = sinf(fy);
              s_f21 = s_f21 / fz;
              s_f19 = f0 * s_f21;
              s_f20 = f1 * s_f21;
              s_f21 = f2 * s_f21;
              s_f22 = cosf(fy);
              mmd_D3DXQuaternionMultiply(&s_val9, &s_f19, &s_val1);
              s_val1 = CONCAT44(s_val10, s_val9);
              s_val2 = CONCAT44(s_val12, s_val11);
            }
          }
          v4 = (int64_t)j * 0x270;
          mmd_D3DXMatrixRotationQuaternion
                    ((void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4), &s_val1);
          v3 = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(i + 0x1fc + v3) & 0x200) != 0) {
            f0 = *(float *)(i + 0x200 + v3);
            v2 = (int64_t)*(int *)(i + 0x1f0 + v3) * 0x270;
            mmd_D3DXMatrixTranslation
                      (&s_val30, f0 * *(float *)(v2 + 0x174 + v3),
                       f0 * *(float *)(v2 + 0x178 + v3),
                       f0 * *(float *)(v2 + 0x17c + v3));
            mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
            mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, -*(float *)(i + 0x13c + v3),
                     -*(float *)(i + 0x140 + v3), -*(float *)(i + 0x144 + v3));
          mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
          mmd_D3DXMatrixMultiply(mem, &s_val30, mem);
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, *(float *)(i + 0x174 + v3),
                     *(float *)(i + 0x178 + v3),*(float *)(i + 0x17c + v3));
          mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
          mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, *(float *)(i + 0x13c + v3),
                     *(float *)(i + 0x140 + v3),*(float *)(i + 0x144 + v3));
          mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
          mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          a1 = s_val0;
        }
      }
      j++;
      i += 0x270;
    } while (j < *(int *)(a0 + 0x3110));
  }
  j = 0;
  if (0 < *(int *)(a0 + 0x3110)) {
    i = 0;
    f0 = s_f0;
    f1 = s_f0;
    f2 = s_f0;
    do {
      v3 = i + *(int64_t *)(a0 + 0x2748);
      if (a1 == '\0') {
        if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) == 0) goto L2;
      } else if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) != 0) {
L2:
        if ((*(uint32_t *)(v3 + 0x1f8) == a2) && (*(char *)(v3 + 0x264) == '\0')) {
          if (*(char *)(v3 + 0x1ec) == '\x04') {
            *(uint32_t *)(i + 0x164 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(i + 0x168 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(i + 0x16c + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(i + 0x170 + *(int64_t *)(a0 + 0x2748)) = 0x3f800000;
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          if (*(char *)(i + 0x1ec + v3) == '\t') {
            v4 = (int64_t)*(int *)(i + 0x1d4 + v3) * 0x270;
            s_f23 = *(float *)(v4 + 0x180 + v3);
            s_f24 = *(float *)(v4 + 0x184 + v3);
            s_f25 = *(float *)(v4 + 0x188 + v3);
            s_f26 = *(float *)(v4 + 0x18c + v3);
            fz = 1.0;
            if ((1.0 < s_f26) || (fy = s_f26, fz = -1.0, s_f26 < -1.0)) {
              fy = fz;
            }
            fw = acosf(fy);
            fs = s_f25;
            fx = s_f24;
            fz = s_f23;
            if (fy < 0.0) {
              fw = fw - 3.14;
            }
            fy = sqrtf(s_f24 * s_f24 + s_f23 * s_f23 +
                           s_f25 * s_f25);
            if ((fw == 0.0) || (fy < 1.1920929e-07)) {
              *(uint32_t *)(i + 0x180 + *(int64_t *)(a0 + 0x2748)) = 0;
              *(uint32_t *)(i + 0x184 + *(int64_t *)(a0 + 0x2748)) = 0;
              *(uint32_t *)(i + 0x188 + *(int64_t *)(a0 + 0x2748)) = 0;
              *(uint32_t *)(i + 0x18c + *(int64_t *)(a0 + 0x2748)) = 0x3f800000;
            } else {
              ft = ((float)*(int *)(i + 0x1f0 + v3) * fw) / 100.0;
              fw = sinf(ft);
              fw = fw / fy;
              *(float *)(i + 0x180 + *(int64_t *)(a0 + 0x2748)) = fw * fz;
              *(float *)(i + 0x184 + *(int64_t *)(a0 + 0x2748)) = fw * fx;
              *(float *)(i + 0x188 + *(int64_t *)(a0 + 0x2748)) = fw * fs;
              fz = cosf(ft);
              *(float *)(i + 0x18c + *(int64_t *)(a0 + 0x2748)) = fz;
            }
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          item = (uint64_t *)(i + 0x180 + v3);
          s_val38 = *item;
          s_val39 = item[1];
          if (*(char *)(i + 0x1ec + v3) == '\x05') {
            mmd_D3DXQuaternionMultiply
                      (&s_val1,
                       (void *)((int64_t)*(int *)(i + 0x1f0 + v3) * 0x270 + 0x180 + v3
                               ), &s_val38);
            s_val38 = s_val1;
            s_val39 = s_val2;
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(i + 0x1fc + v3) & 0x100) != 0) {
            mmd_D3DXQuaternionRotationMatrix
                      (&s_f19,
                       (void *)((int64_t)*(int *)(i + 0x1f0 + v3) * 0x270 + 0x7c + v3)
                      );
            if (s_f22 <= 1.0) {
              if (s_f22 < -1.0) {
                s_f22 = -1.0;
              }
            } else {
              s_f22 = 1.0;
            }
            fs = s_f22;
            fw = acosf(s_f22);
            fx = s_f21;
            fy = s_f20;
            fz = s_f19;
            if (fs < 0.0) {
              fw = fw - 3.14;
            }
            fs = sqrtf(s_f20 * s_f20 + s_f19 * s_f19 +
                           s_f21 * s_f21);
            if ((fw == 0.0) || (fs < 1.1920929e-07)) {
              s_f19 = 0.0;
              s_f20 = 0.0;
              s_f21 = 0.0;
              s_f22 = 1.0;
            } else {
              fw = fw * *(float *)(i + 0x200 + *(int64_t *)(a0 + 0x2748));
              s_f21 = sinf(fw);
              s_f21 = s_f21 / fs;
              s_f19 = fz * s_f21;
              s_f20 = fy * s_f21;
              s_f21 = fx * s_f21;
              s_f22 = cosf(fw);
              mmd_D3DXQuaternionMultiply(&s_val9, &s_f19, &s_val38);
              s_val38 = CONCAT44(s_val10, s_val9);
              s_val39 = CONCAT44(s_val12, s_val11);
            }
          }
          v4 = (int64_t)j * 0x270;
          mmd_D3DXMatrixRotationQuaternion
                    ((void *)(v4 + 0x7c + *(int64_t *)(a0 + 0x2748)), &s_val38);
          v3 = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(i + 0x1fc + v3) & 0x200) != 0) {
            f0 = *(float *)(i + 0x200 + v3);
            v2 = (int64_t)*(int *)(i + 0x1f0 + v3) * 0x270;
            f1 = f0 * *(float *)(v2 + 0x174 + v3);
            f2 = f0 * *(float *)(v2 + 0x178 + v3);
            f0 = f0 * *(float *)(v2 + 0x17c + v3);
            mmd_D3DXMatrixTranslation(&s_val30, f1, f2, f0);
            mem = (void *)(v4 + 0x7c + *(int64_t *)(a0 + 0x2748));
            mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, -*(float *)(i + 0x13c + v3),
                     -*(float *)(i + 0x140 + v3), -*(float *)(i + 0x144 + v3));
          mem = (void *)(v4 + 0x7c + *(int64_t *)(a0 + 0x2748));
          mmd_D3DXMatrixMultiply(mem, &s_val30, mem);
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, *(float *)(i + 0x174 + v3),
                     *(float *)(i + 0x178 + v3),*(float *)(i + 0x17c + v3));
          mem = (void *)(v4 + 0x7c + *(int64_t *)(a0 + 0x2748));
          mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, *(float *)(i + 0x13c + v3),
                     *(float *)(i + 0x140 + v3),*(float *)(i + 0x144 + v3));
          mem = (void *)(v4 + 0x7c + *(int64_t *)(a0 + 0x2748));
          mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          v3 = *(int64_t *)(a0 + 0x2748);
          a1 = s_val0;
          if ((*(uint16_t *)(i + 0x1fc + v3) & 0x200) != 0) {
            *(float *)(i + 0x174 + v3) = f1 + *(float *)(i + 0x174 + v3);
            *(float *)(i + 0x178 + *(int64_t *)(a0 + 0x2748)) =
                 f2 + *(float *)(i + 0x178 + *(int64_t *)(a0 + 0x2748));
            *(float *)(i + 0x17c + *(int64_t *)(a0 + 0x2748)) =
                 f0 + *(float *)(i + 0x17c + *(int64_t *)(a0 + 0x2748));
          }
        }
      }
      j++;
      i += 0x270;
      a3 = s_val13;
    } while (j < *(int *)(a0 + 0x3110));
  }
  j = 0;
  if (0 < *(int *)(a0 + 0x3110)) {
    i = 0;
    do {
      v3 = *(int64_t *)(a0 + 0x2748) + i;
      if (a1 == '\0') {
        if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) == 0) goto L3;
      } else if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) != 0) {
L3:
        if (*(uint32_t *)(v3 + 0x1f8) == a2) {
          if (*(int *)(v3 + 0x268) < 0) {
            if (*(int *)(v3 + 0x38) < 0) {
              val = *(int *)(*(int64_t *)(a0 + 0x96470) + 0xc);
L4:
              if (val < 0) {
L5:
                memcpy((void *)(v3 + 0x3c), (void *)(v3 + 0x7c), 0x40);
                v3 = *(int64_t *)(a0 + 0x2748);
                *(uint32_t *)(v3 + 0xbc + i) = 0x3f800000;
                *(uint32_t *)(v3 + 0xd0 + i) = 0x3f800000;
                *(uint32_t *)(v3 + 0xe4 + i) = 0x3f800000;
                *(uint32_t *)(v3 + 0xf8 + i) = 0x3f800000;
                *(uint64_t *)(v3 + 0xc0 + i) = 0;
                *(uint64_t *)(v3 + 200 + i) = 0;
                *(uint64_t *)(v3 + 0xd4 + i) = 0;
                *(uint64_t *)(v3 + 0xdc + i) = 0;
                *(uint64_t *)(v3 + 0xe8 + i) = 0;
                *(uint64_t *)(v3 + 0xf0 + i) = 0;
              } else {
                v3 = *(int64_t *)(a0 + 0x96470);
                v2 = (int64_t)*(int *)(v3 + 0x10) * 0x270;
                v4 = *(int64_t *)
                          (*(int64_t *)(a3 + (int64_t)*(int *)(v3 + 0xc) * 8) + 0x2748);
                item = (uint64_t *)(v4 + 0xfc + v2);
                s_val40 = *item;
                s_val41 = item[1];
                item = (uint64_t *)(v4 + 0x10c + v2);
                s_val42 = *item;
                s_val43 = item[1];
                cur = (uint64_t *)(v4 + 0x11c + v2);
                s_val44 = *cur;
                s_val45 = cur[1];
                item = (uint64_t *)(v4 + 300 + v2);
                s_val46 = *item;
                s_val47 = item[1];
                v4 = (int64_t)*(int *)(v3 + 0x10) * 0x270;
                v3 = *(int64_t *)
                          (*(int64_t *)(a3 + (int64_t)*(int *)(v3 + 0xc) * 8) + 0x2748);
                mmd_D3DXMatrixTranslation
                          (&s_val30, *(float *)(v3 + 0x13c + v4),
                           *(float *)(v3 + 0x140 + v4),*(float *)(v3 + 0x144 + v4));
                mmd_D3DXMatrixMultiply(&s_val30, &s_val30, &s_val40);
                mmd_D3DXMatrixMultiply((void *)((int64_t)j * 0x270 + 0x3c +
                                           *(int64_t *)(a0 + 0x2748)),
                                   (void *)((int64_t)j * 0x270 + 0x7c +
                                           *(int64_t *)(a0 + 0x2748)),&s_val30);
                v3 = *(int64_t *)(a0 + 0x2748);
                s_val46 = 0;
                s_val47 = 0x3f80000000000000;
                item = (uint64_t *)(v3 + 0xbc + i);
                *item = s_val40;
                item[1] = s_val41;
                item = (uint64_t *)(v3 + 0xcc + i);
                *item = s_val42;
                item[1] = s_val43;
                (*(uint64_t*)((char*)&xmm5 + 8)) = s_val45;
                (*(uint64_t*)((char*)&xmm5 + 0)) = s_val44;
                *(mm8u*)(v3 + 0xdc + i) = xmm5;
                item = (uint64_t *)(v3 + 0xec + i);
                *item = 0;
                item[1] = 0x3f80000000000000;
              }
            } else {
              v3 = *(int64_t *)(a0 + 0x2748);
              mmd_D3DXMatrixMultiply((void *)((int64_t)j * 0x270 + 0x3c + v3),
                                 (void *)((int64_t)j * 0x270 + 0x7c + v3),
                                 (void *)((int64_t)*(int *)(i + 0x38 + v3) * 0x270 + 0x3c
                                         + v3));
              v3 = *(int64_t *)(a0 + 0x2748);
              v4 = (int64_t)*(int *)(i + 0x38 + v3) * 0x270;
              item = (uint64_t *)(v4 + 0x3c + v3);
              off = item[1];
              node = (uint64_t *)(v4 + 0x4c + v3);
              addr = *node;
              v = node[1];
              node = (uint64_t *)(v4 + 0x5c + v3);
              v0 = *node;
              v1 = node[1];
              s_val21 = 0;
              s_val20 = 0;
              node = (uint64_t *)(v3 + 0xbc + i);
              *node = *item;
              node[1] = off;
              item = (uint64_t *)(v3 + 0xcc + i);
              *item = addr;
              item[1] = v;
              s_val19 = 0;
              s_val22 = 0x3f800000;
              item = (uint64_t *)(v3 + 0xdc + i);
              *item = v0;
              item[1] = v1;
              (*(uint32_t*)((char*)&xmm0 + 12)) = 0x3f800000;
              (*(mm12*)((char*)&xmm0 + 0)) = ZEXT812(0);
              *(mm8u*)(v3 + 0xec + i) = xmm0;
            }
          } else {
            v4 = *(int64_t *)(a0 + 0x96470);
            val = *(int *)(v4 + 0xc + (int64_t)*(int *)(v3 + 0x268) * 0x14);
            if (val < 0) {
              if (val != -1) goto L5;
              if (*(int *)(v3 + 0x38) < 0) {
                val = *(int *)(v4 + 0xc);
                goto L4;
              }
              v3 = *(int64_t *)(a0 + 0x2748);
              mmd_D3DXMatrixMultiply((void *)((int64_t)j * 0x270 + 0x3c + v3),
                                 (void *)((int64_t)j * 0x270 + 0x7c + v3),
                                 (void *)((int64_t)*(int *)(i + 0x38 + v3) * 0x270 + 0x3c
                                         + v3));
              v3 = *(int64_t *)(a0 + 0x2748);
              v4 = (int64_t)*(int *)(i + 0x38 + v3) * 0x270;
              item = (uint64_t *)(v4 + 0x3c + v3);
              off = item[1];
              node = (uint64_t *)(v4 + 0x4c + v3);
              addr = *node;
              v = node[1];
              node = (uint64_t *)(v4 + 0x5c + v3);
              v0 = *node;
              v1 = node[1];
              s_val27 = 0;
              s_val26 = 0;
              node = (uint64_t *)(v3 + 0xbc + i);
              *node = *item;
              node[1] = off;
              item = (uint64_t *)(v3 + 0xcc + i);
              *item = addr;
              item[1] = v;
              s_val25 = 0;
              s_val28 = 0x3f800000;
              item = (uint64_t *)(v3 + 0xdc + i);
              *item = v0;
              item[1] = v1;
              (*(uint32_t*)((char*)&xmm2 + 12)) = 0x3f800000;
              (*(mm12*)((char*)&xmm2 + 0)) = ZEXT812(0);
              *(mm8u*)(v3 + 0xec + i) = xmm2;
            } else {
              v2 = *(int64_t *)(a3 + (int64_t)val * 8);
              v5 = *(int64_t *)(v2 + 0x2748);
              v3 = (int64_t)*(int *)(v4 + 0x10 + (int64_t)*(int *)(v3 + 0x268) * 0x14)
                       * 0x270;
              item = (uint64_t *)(v3 + 0xfc + v5);
              s_val40 = *item;
              s_val41 = item[1];
              item = (uint64_t *)(v3 + 0x10c + v5);
              s_val42 = *item;
              s_val43 = item[1];
              cur = (uint64_t *)(v3 + 0x11c + v5);
              s_val44 = *cur;
              s_val45 = cur[1];
              item = (uint64_t *)(v3 + 300 + v5);
              s_val46 = *item;
              s_val47 = item[1];
              v3 = *(int64_t *)(v2 + 0x2748);
              v4 = (int64_t)
                       *(int *)(v4 + 0x10 +
                               (int64_t)*(int *)(*(int64_t *)(a0 + 0x2748) + 0x268 + i) *
                               0x14) * 0x270;
              mmd_D3DXMatrixTranslation
                        (&s_val30, *(float *)(v4 + 0x13c + v3),
                         *(float *)(v4 + 0x140 + v3),*(float *)(v4 + 0x144 + v3));
              mmd_D3DXMatrixMultiply(&s_val40, &s_val30, &s_val40);
              v3 = *(int64_t *)(a0 + 0x2748);
              mmd_D3DXMatrixTranslation
                        (&s_val30, -*(float *)(v3 + 0x13c + i),
                         -*(float *)(v3 + 0x140 + i), -*(float *)(v3 + 0x144 + i));
              mmd_D3DXMatrixMultiply(&s_val40, &s_val30, &s_val40);
              mmd_D3DXMatrixMultiply((void *)((int64_t)j * 0x270 + 0x3c +
                                         *(int64_t *)(a0 + 0x2748)),
                                 (void *)((int64_t)j * 0x270 + 0x7c +
                                         *(int64_t *)(a0 + 0x2748)),&s_val40);
              v3 = *(int64_t *)(a0 + 0x2748);
              s_val46 = 0;
              s_val47 = 0x3f80000000000000;
              item = (uint64_t *)(v3 + 0xbc + i);
              *item = s_val40;
              item[1] = s_val41;
              item = (uint64_t *)(v3 + 0xcc + i);
              *item = s_val42;
              item[1] = s_val43;
              (*(uint64_t*)((char*)&xmm4 + 8)) = s_val45;
              (*(uint64_t*)((char*)&xmm4 + 0)) = s_val44;
              *(mm8u*)(v3 + 0xdc + i) = xmm4;
              item = (uint64_t *)(v3 + 0xec + i);
              *item = 0;
              item[1] = 0x3f80000000000000;
            }
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          a1 = s_val0;
          if ((*(byte *)(v3 + 500 + i) &
              (*(char *)(v3 + 0x1f5 + i) == '\0' && 1 < (int)a4 || a4 == 1)) == 0) {
            memcpy((void *)(v3 + 0xfc + i), (void *)(v3 + 0x3c + i), 0x40);
            a1 = s_val0;
          }
        }
      }
      j++;
      i += 0x270;
    } while (j < *(int *)(a0 + 0x3110));
  }
  s_val6 = 0;
  s_val13 = 0;
  if (0 < *(int *)(a0 + 0x3114)) {
    do {
      v3 = s_val13 * 0x20;
      ptr = (uint32_t *)(v3 + *(int64_t *)(a0 + 0x2750));
      i = (uint64_t)*ptr * 0x270 + *(int64_t *)(a0 + 0x2748);
      if (a1 == '\0') {
        if ((*(uint16_t *)(i + 0x1fc) & 0x1000) == 0) goto L6;
      } else if ((*(uint16_t *)(i + 0x1fc) & 0x1000) != 0) {
L6:
        if ((*(uint32_t *)(i + 0x1f8) == s_val4) &&
           (*(char *)((int64_t)ptr + 0x1a) != '\0')) {
          i = *(int64_t *)(a0 + 0x2748);
          s_val7 = (uint32_t)(1 < (int)a4);
          s_val8 = (uint32_t)(a4 == 1);
          a1 = s_val0;
          if ((*(byte *)((int64_t)*(int *)(i + 0x38 + (uint64_t)ptr[1] * 0x270) * 0x270 +
                         500 + i) &
              (*(char *)((int64_t)*(int *)(i + 0x38 + (uint64_t)ptr[1] * 0x270) * 0x270 +
                         0x1f5 + i) == '\0' && 1 < (int)a4 || a4 == 1)) == 0) {
            v4 = (int64_t)*(int *)(v3 + *(int64_t *)(a0 + 0x2750)) * 0x270;
            v2 = (int64_t)*(int *)(v3 + 4 + *(int64_t *)(a0 + 0x2750)) * 0x270;
            f0 = *(float *)(v4 + 0x140 + i);
            f1 = *(float *)(v4 + 0x13c + i);
            f2 = *(float *)(v4 + 0x144 + i);
            s_f2 = f1 * *(float *)(v4 + 0x3c + i) +
                         f0 * *(float *)(v4 + 0x4c + i) +
                         f2 * *(float *)(v4 + 0x5c + i) +
                         *(float *)(v4 + 0x6c + i);
            s_f0 = f1 * *(float *)(v4 + 0x40 + i) +
                         f0 * *(float *)(v4 + 0x50 + i) +
                         f2 * *(float *)(v4 + 0x60 + i) +
                         *(float *)(v4 + 0x70 + i);
            f0 = f1 * *(float *)(v4 + 0x44 + i) +
                     f0 * *(float *)(v4 + 0x54 + i) +
                     f2 * *(float *)(v4 + 100 + i) + *(float *)(v4 + 0x74 + i)
            ;
            s_f1 = f0;
            mmd_D3DXMatrixRotationQuaternion
                      ((void *)(i + 0x7c + v2), (void *)(i + 0x180 + v2));
            i = *(int64_t *)(a0 + 0x2748);
            mmd_D3DXMatrixTranslation
                      (&s_val30, -*(float *)(i + 0x13c + v2),
                       -*(float *)(i + 0x140 + v2), -*(float *)(i + 0x144 + v2));
            mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v2);
            mmd_D3DXMatrixMultiply(mem, &s_val30, mem);
            i = *(int64_t *)(a0 + 0x2748);
            mmd_D3DXMatrixTranslation
                      (&s_val30, *(float *)(i + 0x174 + v2),
                       *(float *)(i + 0x178 + v2),*(float *)(i + 0x17c + v2));
            mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v2);
            mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
            i = *(int64_t *)(a0 + 0x2748);
            mmd_D3DXMatrixTranslation
                      (&s_val30, *(float *)(i + 0x13c + v2),
                       *(float *)(i + 0x140 + v2),*(float *)(i + 0x144 + v2));
            mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v2);
            mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
            i = v3 + *(int64_t *)(a0 + 0x2750);
            s_val3 = 0;
            flags = (uint32_t)*(uint16_t *)(i + 0x18);
            a1 = s_val0;
            if (*(uint16_t *)(i + 0x18) != 0) {
              do {
                v4 = (int64_t)(int)s_val3;
                v6 = (uint64_t)(flags >> 1);
                j = 0;
                s_val14 = 0;
                s_val23 = v4;
                s_val24 = v6;
                if (*(char *)(i + 8) != '\0') {
                  do {
                    i = *(int64_t *)(a0 + 0x2748);
                    v2 = (int64_t)*(int *)(v3 + 4 + *(int64_t *)(a0 + 0x2750)) * 0x270;
                    f1 = *(float *)(v2 + 0x140 + i);
                    f2 = *(float *)(v2 + 0x144 + i);
                    fz = *(float *)(v2 + 0x13c + i);
                    v5 = (uint64_t)
                             *(uint16_t *)
                              (*(int64_t *)(v3 + 0x10 + *(int64_t *)(a0 + 0x2750)) +
                              s_val14 * 2) * 0x270;
                    fy = *(float *)(i + 0x13c + v5);
                    fx = *(float *)(i + 0x140 + v5);
                    fs = *(float *)(i + 0x144 + v5);
                    s_f30 = fy * *(float *)(i + 0x3c + v5) +
                                 fx * *(float *)(i + 0x4c + v5) +
                                 fs * *(float *)(i + 0x5c + v5) +
                                 *(float *)(i + 0x6c + v5);
                    s_f27 = s_f30 - s_f2;
                    s_f30 = s_f30 -
                                 (fz * *(float *)(v2 + 0x3c + i) +
                                  f1 * *(float *)(v2 + 0x4c + i) +
                                  f2 * *(float *)(v2 + 0x5c + i) +
                                 *(float *)(v2 + 0x6c + i));
                    s_f31 = fy * *(float *)(i + 0x40 + v5) +
                                 fx * *(float *)(i + 0x50 + v5) +
                                 fs * *(float *)(i + 0x60 + v5) +
                                 *(float *)(i + 0x70 + v5);
                    s_f29 = fy * *(float *)(i + 0x44 + v5) +
                                 fx * *(float *)(i + 0x54 + v5) +
                                 fs * *(float *)(i + 100 + v5) +
                                 *(float *)(i + 0x74 + v5);
                    s_f28 = s_f31 - s_f0;
                    s_f31 = s_f31 -
                                 (fz * *(float *)(v2 + 0x40 + i) +
                                  f1 * *(float *)(v2 + 0x50 + i) +
                                  f2 * *(float *)(v2 + 0x60 + i) +
                                 *(float *)(v2 + 0x70 + i));
                    s_f32 = s_f29 -
                                 (fz * *(float *)(v2 + 0x44 + i) +
                                  f1 * *(float *)(v2 + 0x54 + i) +
                                  f2 * *(float *)(v2 + 100 + i) +
                                 *(float *)(v2 + 0x74 + i));
                    s_f29 = s_f29 - f0;
                    mmd_D3DXVec3Normalize(&s_f30, &s_f30);
                    mmd_D3DXVec3Normalize(&s_f27, &s_f27);
                    if ((s_f30 - s_f27) * (s_f30 - s_f27) +
                        (s_f31 - s_f28) * (s_f31 - s_f28) +
                        (s_f32 - s_f29) * (s_f32 - s_f29) < 1e-07) {
                      s_val3 = (uint32_t)*(uint16_t *)(v3 + 0x18 + *(int64_t *)(a0 + 0x2750));
                      f0 = s_f1;
                      break;
                    }
                    s_f7 = s_f29 * s_f31 - s_f28 * s_f32;
                    s_f9 = s_f28 * s_f30 - s_f27 * s_f31;
                    s_f8 = s_f27 * s_f32 - s_f29 * s_f30;
                    f0 = 1.0;
                    s_val29 = CONCAT44(s_f8, s_f7);
                    i = *(int64_t *)(a0 + 0x2748);
                    s_f18 = s_f9;
                    if (*(char *)(a0 + 0x3ca6) == '\x02') {
                      if ((*(char *)(i + 0x248 + v5) == '\0') ||
                         ((int64_t)v6 <= v4)) {
                        v2 = *(int64_t *)(a0 + 0x2748);
                        f1 = s_f8 * *(float *)(v2 + 0xc0 + v5) +
                                 s_f7 * *(float *)(v2 + 0xbc + v5) +
                                 s_f9 * *(float *)(v2 + 0xc4 + v5);
                        if ((*(uint16_t *)(i + 0x1fc + v5) & 0x400) == 0) {
                          fv = &s_f23;
                          s_f24 = s_f8 * *(float *)(v2 + 0xd0 + v5) +
                                       s_f7 * *(float *)(v2 + 0xcc + v5) +
                                       s_f9 * *(float *)(v2 + 0xd4 + v5);
                          s_f25 = s_f8 * *(float *)(v2 + 0xe0 + v5) +
                                       s_f7 * *(float *)(v2 + 0xdc + v5) +
                                       s_f9 * *(float *)(v2 + 0xe4 + v5);
                          s_f23 = f1;
                          goto override_prt_1400bc0a2_f7c271a9;
                        }
                        s_val48 = CONCAT44(s_f8 * *(float *)(v2 + 0xd0 + v5) +
                                              s_f7 * *(float *)(v2 + 0xcc + v5) +
                                              s_f9 * *(float *)(v2 + 0xd4 + v5), f1
                                             );
                        s_f33 = s_f8 * *(float *)(v2 + 0xe0 + v5) +
                                     s_f7 * *(float *)(v2 + 0xdc + v5) +
                                     s_f9 * *(float *)(v2 + 0xe4 + v5);
                        mmd_D3DXVec3Normalize(&s_val29, &s_val48);
                        i = *(int64_t *)(a0 + 0x2748);
                        s_f11 = *(float *)(i + 0x204 + v5);
                        s_f12 = *(float *)(i + 0x208 + v5);
                        s_f13 = *(float *)(i + 0x20c + v5);
                        s_val48 = CONCAT44(s_f12, s_f11);
                        s_val17 = *(uint32_t *)(i + 0x204 + v5);
                        f0 = mmd_float_from_bits((uint32_t)s_val29) * s_f11 + mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) * s_f12 +
                                 s_f18 * s_f13;
                        s_val18 = *(uint32_t *)(i + 0x208 + v5);
                        s_f17 = *(float *)(i + 0x20c + v5);
                        s_val29 = CONCAT44(s_val18, s_val17);
                        s_f18 = s_f17;
                        s_f33 = s_f13;
                      } else {
                        f1 = *(float *)(i + 0x250 + v5);
                        if ((((f1 == 0.0) && (*(float *)(i + 0x25c + v5) == 0.0)) &&
                            (*(float *)(i + 0x254 + v5) == 0.0)) &&
                           (*(float *)(i + 0x260 + v5) == 0.0)) {
                          if (s_f8 * *(float *)(i + 0xc0 + v5) +
                              s_f7 * *(float *)(i + 0xbc + v5) +
                              s_f9 * *(float *)(i + 0xc4 + v5) < 0.0)
                          goto L8;
                          s_val29 = 0x3f800000;
                          s_f18 = 0.0;
                        } else {
                          f2 = *(float *)(i + 0x24c + v5);
                          if (__builtin_isnan(f2)) {
L7:
                            v2 = *(int64_t *)(a0 + 0x2748);
                            f1 = s_f8 * *(float *)(v2 + 0xc0 + v5) +
                                     s_f7 * *(float *)(v2 + 0xbc + v5) +
                                     s_f9 * *(float *)(v2 + 0xc4 + v5);
                            if ((*(uint16_t *)(i + 0x1fc + v5) & 0x400) == 0) {
                              fv = (float *)&s_val38;
                              s_val38 = CONCAT44(s_f8 * *(float *)(v2 + 0xd0 + v5)
                                                    + s_f7 *
                                                      *(float *)(v2 + 0xcc + v5) +
                                                    s_f9 * *(float *)(v2 + 0xd4 + v5),
                                                    f1);
                              s_val39 = CONCAT44((*(uint32_t*)((char*)&s_val39 + 4)),
                                                    s_f8 * *(float *)(v2 + 0xe0 + v5)
                                                    + s_f7 *
                                                      *(float *)(v2 + 0xdc + v5) +
                                                    s_f9 * *(float *)(v2 + 0xe4 + v5))
                              ;
                              goto override_prt_1400bc0a2_f7c271a9;
                            }
                            s_val49 = CONCAT44(s_f8 * *(float *)(v2 + 0xd0 + v5) +
                                                  s_f7 * *(float *)(v2 + 0xcc + v5) +
                                                  s_f9 * *(float *)(v2 + 0xd4 + v5),
                                                  f1);
                            s_f34 = s_f8 * *(float *)(v2 + 0xe0 + v5) +
                                         s_f7 * *(float *)(v2 + 0xdc + v5) +
                                         s_f9 * *(float *)(v2 + 0xe4 + v5);
                            mmd_D3DXVec3Normalize(&s_val29, &s_val49);
                            i = *(int64_t *)(a0 + 0x2748);
                            s_f15 = *(float *)(i + 0x208 + v5);
                            s_f14 = *(float *)(i + 0x204 + v5);
                            s_f16 = *(float *)(i + 0x20c + v5);
                            s_val49 = CONCAT44(s_f15, s_f14);
                            s_val15 = *(uint32_t *)(i + 0x204 + v5);
                            f0 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) * s_f15 + mmd_float_from_bits((uint32_t)s_val29) * s_f14
                                     + s_f18 * s_f16;
                            s_val16 = *(uint32_t *)(i + 0x208 + v5);
                            s_f10 = *(float *)(i + 0x20c + v5);
                            s_val29 = CONCAT44(s_val16, s_val15);
                            s_f18 = s_f10;
                            s_f34 = s_f16;
                          } else if (((f2 == 0.0) && (*(float *)(i + 600 + v5) == 0.0))
                                  && ((*(float *)(i + 0x254 + v5) == 0.0 &&
                                      (*(float *)(i + 0x260 + v5) == 0.0)))) {
                            i = *(int64_t *)(a0 + 0x2748);
                            if (s_f8 * *(float *)(i + 0xd0 + v5) +
                                s_f7 * *(float *)(i + 0xcc + v5) +
                                s_f9 * *(float *)(i + 0xd4 + v5) < 0.0) {
                              s_val29 = 0xbf80000000000000;
                              s_f18 = 0.0;
                            } else {
                              s_val29 = 0x3f80000000000000;
                              s_f18 = 0.0;
                            }
                          } else {
                            if (((f2 != 0.0) || (*(float *)(i + 600 + v5) != 0.0)) ||
                               ((f1 != 0.0 || (*(float *)(i + 0x25c + v5) != 0.0))))
                            goto L7;
                            i = *(int64_t *)(a0 + 0x2748);
                            if (s_f8 * *(float *)(i + 0xe0 + v5) +
                                s_f7 * *(float *)(i + 0xdc + v5) +
                                s_f9 * *(float *)(i + 0xe4 + v5) < 0.0) {
                              s_f18 = -1.0;
                              s_val29 = 0;
                            } else {
                              s_f18 = 1.0;
                              s_val29 = 0;
                            }
                          }
                        }
                      }
                    } else {
                      flags = strncmp((void *)(v5 + i), &UNK_1401323cc, 6);
                      u = strncmp((void *)(v5 + *(int64_t *)(a0 + 0x2748)), &UNK_1401323c4,
                                       6);
                      i = *(int64_t *)(a0 + 0x2748);
                      if (u == 0 || flags == 0) {
                        if (mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) * *(float *)(i + 0xc0 + v5) +
                            mmd_float_from_bits((uint32_t)s_val29) * *(float *)(i + 0xbc + v5) +
                            s_f18 * *(float *)(i + 0xc4 + v5) < 0.0) {
L8:
                          s_val29 = 0xbf800000;
                          s_f18 = 0.0;
                        } else {
                          s_val29 = 0x3f800000;
                          s_f18 = 0.0;
                        }
                      } else {
                        fv = &s_f19;
                        s_f19 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) * *(float *)(i + 0xc0 + v5) +
                                     mmd_float_from_bits((uint32_t)s_val29) * *(float *)(i + 0xbc + v5) +
                                     s_f18 * *(float *)(i + 0xc4 + v5);
                        s_f20 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) * *(float *)(i + 0xd0 + v5) +
                                     mmd_float_from_bits((uint32_t)s_val29) * *(float *)(i + 0xcc + v5) +
                                     s_f18 * *(float *)(i + 0xd4 + v5);
                        s_f21 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) * *(float *)(i + 0xe0 + v5) +
                                     mmd_float_from_bits((uint32_t)s_val29) * *(float *)(i + 0xdc + v5) +
                                     s_f18 * *(float *)(i + 0xe4 + v5);
override_prt_1400bc0a2_f7c271a9:
                        mmd_D3DXVec3Normalize(&s_val29, fv);
                      }
                    }
                    f1 = s_f28 * s_f31 + s_f27 * s_f30 +
                             s_f29 * s_f32;
                    if (f1 <= 1.0) {
                      if (f1 < -1.0) {
                        f1 = -1.0;
                      }
                    } else {
                      f1 = 1.0;
                    }
                    f1 = acosf(f1);
                    j++;
                    f0 = f1 * 0.5 * f0;
                    f1 = (float)j * *(float *)(v3 + 0x1c + *(int64_t *)(a0 + 0x2750));
                    if (0.0 <= f0) {
                      f1 = f1 * 2.0;
                      flag = f0 < f1;
                    } else {
                      f1 = f1 * -2.0;
                      flag = f1 < f0;
                    }
                    if (!flag && f1 != f0) {
                      f0 = f1;
                    }
                    s_val5 = j;
                    s_f5 = sinf(f0);
                    s_f3 = mmd_float_from_bits((uint32_t)s_val29) * s_f5;
                    s_f4 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) * s_f5;
                    s_f5 = s_f18 * s_f5;
                    s_f6 = cosf(f0);
                    mmd_D3DXQuaternionMultiply
                              (&s_val9, (void *)(*(int64_t *)(a0 + 0x2748) + 0x164 + v5),
                               &s_f3);
                    i = *(int64_t *)(a0 + 0x2748);
                    *(uint32_t *)(i + 0x164 + v5) = s_val9;
                    *(uint32_t *)(i + 0x168 + v5) = s_val10;
                    *(uint32_t *)(i + 0x16c + v5) = s_val11;
                    *(uint32_t *)(i + 0x170 + v5) = s_val12;
                    if (v4 == 0) {
                      mmd_D3DXQuaternionMultiply
                                (&s_val1, (void *)(*(int64_t *)(a0 + 0x2748) + 0x180 + v5),
                                 (void *)(*(int64_t *)(a0 + 0x2748) + 0x164 + v5));
                      i = *(int64_t *)(a0 + 0x2748);
                      *(uint32_t *)(i + 0x164 + v5) = (uint32_t)s_val1;
                      *(uint32_t *)(i + 0x168 + v5) = (*(uint32_t*)((char*)&s_val1 + 4));
                      *(uint32_t *)(i + 0x16c + v5) = (uint32_t)s_val2;
                      *(uint32_t *)(i + 0x170 + v5) = (*(uint32_t*)((char*)&s_val2 + 4));
                    }
                    mmd_D3DXMatrixRotationQuaternion
                              (&s_val30, (void *)(*(int64_t *)(a0 + 0x2748) + 0x164 + v5));
                    if (*(char *)(a0 + 0x3ca6) == '\x02') {
                      i = *(int64_t *)(a0 + 0x2748);
                      if (*(char *)(i + 0x248 + v5) != '\0') {
                        fv = (float *)(i + 600 + v5);
                        if (*(float *)(i + 0x24c + v5) <= -1.570796 ||
                            (1.570796 < *fv || *fv == 1.570796)) {
                          fv = (float *)(i + 0x25c + v5);
                          if (*(float *)(i + 0x250 + v5) <= -1.570796 ||
                              (1.570796 < *fv || *fv == 1.570796)) {
                            f0 = asinf(-mmd_float_from_bits((uint32_t)s_val32));
                            f1 = cosf(f0);
                            if (1.535889 < ABS(f0)) {
                              if (0.0 <= f0) {
                                f0 = 1.535889;
                              } else {
                                f0 = -1.535889;
                              }
                              f1 = cosf(f0);
                            }
                            fz = atan2f(mmd_float_from_bits((uint32_t)s_val33) / f1, mmd_float_from_bits((*(uint32_t*)((char*)&s_val32 + 4))) / f1);
                            f2 = atan2f(mmd_float_from_bits((uint32_t)s_val34) / f1, mmd_float_from_bits((uint32_t)s_val30) / f1);
                            f1 = *(float *)(i + 0x24c + v5);
                            if ((fz < f1) &&
                               ((fz = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x24c + v5) *
                                          2.0 - fz,
                                *(float *)(*(int64_t *)(a0 + 0x2748) + 600 + v5) < fz ||
                                ((int64_t)v6 <= v4)))) {
                              fz = f1;
                            }
                            f1 = *(float *)(i + 600 + v5);
                            if ((f1 < fz) &&
                               ((fz = *(float *)(*(int64_t *)(a0 + 0x2748) + 600 + v5) *
                                          2.0 - fz,
                                fz < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x24c + v5) ||
                                ((int64_t)v6 <= v4)))) {
                              fz = f1;
                            }
                            f1 = *(float *)(i + 0x250 + v5);
                            if ((f2 < f1) &&
                               ((f2 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x250 + v5) *
                                          2.0 - f2,
                                *(float *)(*(int64_t *)(a0 + 0x2748) + 0x25c + v5) < f2 ||
                                ((int64_t)v6 <= v4)))) {
                              f2 = f1;
                            }
                            f1 = *(float *)(i + 0x25c + v5);
                            if ((f1 < f2) &&
                               ((f2 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x25c + v5) *
                                          2.0 - f2,
                                f2 < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x250 + v5) ||
                                ((int64_t)v6 <= v4)))) {
                              f2 = f1;
                            }
                            f1 = *(float *)(i + 0x254 + v5);
                            if ((f0 < f1) &&
                               ((f0 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x254 + v5) *
                                          2.0 - f0,
                                *(float *)(*(int64_t *)(a0 + 0x2748) + 0x260 + v5) < f0 ||
                                ((int64_t)v6 <= v4)))) {
                              f0 = f1;
                            }
                            f1 = *(float *)(i + 0x260 + v5);
                            if ((f1 < f0) &&
                               ((f0 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x260 + v5) *
                                          2.0 - f0,
                                f0 < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x254 + v5) ||
                                ((int64_t)v6 <= v4)))) {
                              f0 = f1;
                            }
                            mmd_D3DXMatrixRotationX(s_buf0, fz);
                            mmd_D3DXMatrixRotationY(s_buf1, f2);
                            str = s_buf3;
                          } else {
                            f1 = asinf(-mmd_float_from_bits((uint32_t)s_val31));
                            f0 = cosf(f1);
                            if (1.535889 < ABS(f1)) {
                              if (0.0 <= f1) {
                                f1 = 1.535889;
                              } else {
                                f1 = -1.535889;
                              }
                              f0 = cosf(f1);
                            }
                            fz = atan2f(mmd_float_from_bits((uint32_t)s_val33) / f0, mmd_float_from_bits((uint32_t)s_val35) / f0);
                            f0 = atan2f(mmd_float_from_bits((*(uint32_t*)((char*)&s_val30 + 4))) / f0, mmd_float_from_bits((uint32_t)s_val30) / f0);
                            f2 = *(float *)(i + 0x24c + v5);
                            if ((fz < f2) &&
                               ((fz = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x24c + v5) *
                                          2.0 - fz,
                                *(float *)(*(int64_t *)(a0 + 0x2748) + 600 + v5) < fz ||
                                ((int64_t)v6 <= v4)))) {
                              fz = f2;
                            }
                            f2 = *(float *)(i + 600 + v5);
                            if ((f2 < fz) &&
                               ((fz = *(float *)(*(int64_t *)(a0 + 0x2748) + 600 + v5) *
                                          2.0 - fz,
                                fz < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x24c + v5) ||
                                ((int64_t)v6 <= v4)))) {
                              fz = f2;
                            }
                            f2 = *(float *)(i + 0x250 + v5);
                            if ((f1 < f2) &&
                               ((f1 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x250 + v5) *
                                          2.0 - f1,
                                *(float *)(*(int64_t *)(a0 + 0x2748) + 0x25c + v5) < f1 ||
                                ((int64_t)v6 <= v4)))) {
                              f1 = f2;
                            }
                            f2 = *(float *)(i + 0x25c + v5);
                            if ((f2 < f1) &&
                               ((f1 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x25c + v5) *
                                          2.0 - f1,
                                f1 < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x250 + v5) ||
                                ((int64_t)v6 <= v4)))) {
                              f1 = f2;
                            }
                            f2 = *(float *)(i + 0x254 + v5);
                            if ((f0 < f2) &&
                               ((f0 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x254 + v5) *
                                          2.0 - f0,
                                *(float *)(*(int64_t *)(a0 + 0x2748) + 0x260 + v5) < f0 ||
                                ((int64_t)v6 <= v4)))) {
                              f0 = f2;
                            }
                            f2 = *(float *)(i + 0x260 + v5);
                            if ((f2 < f0) &&
                               ((f0 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x260 + v5) *
                                          2.0 - f0,
                                f0 < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x254 + v5) ||
                                ((int64_t)v6 <= v4)))) {
                              f0 = f2;
                            }
                            mmd_D3DXMatrixRotationX(s_buf1, fz);
                            mmd_D3DXMatrixRotationY(s_buf3, f1);
                            str = s_buf0;
                          }
                          mmd_D3DXMatrixRotationZ(str, f0);
                          mmd_D3DXMatrixMultiply(s_buf2, s_buf1, s_buf3);
                          p = s_buf2;
                          str = s_buf0;
                        } else {
                          f0 = asinf(-mmd_float_from_bits((*(uint32_t*)((char*)&s_val34 + 4))));
                          f1 = cosf(f0);
                          if (1.535889 < ABS(f0)) {
                            if (0.0 <= f0) {
                              f0 = 1.535889;
                            } else {
                              f0 = -1.535889;
                            }
                            f1 = cosf(f0);
                          }
                          fz = atan2f(mmd_float_from_bits((uint32_t)s_val34) / f1, mmd_float_from_bits((uint32_t)s_val35) / f1);
                          f2 = atan2f(mmd_float_from_bits((*(uint32_t*)((char*)&s_val30 + 4))) / f1, mmd_float_from_bits((*(uint32_t*)((char*)&s_val32 + 4))) / f1);
                          f1 = *(float *)(i + 0x24c + v5);
                          if ((f0 < f1) &&
                             ((f0 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x24c + v5) *
                                        2.0 - f0,
                              *(float *)(*(int64_t *)(a0 + 0x2748) + 600 + v5) < f0 ||
                              ((int64_t)v6 <= v4)))) {
                            f0 = f1;
                          }
                          f1 = *(float *)(i + 600 + v5);
                          if ((f1 < f0) &&
                             ((f0 = *(float *)(*(int64_t *)(a0 + 0x2748) + 600 + v5) * 2.0
                                        - f0,
                              f0 < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x24c + v5) ||
                              ((int64_t)v6 <= v4)))) {
                            f0 = f1;
                          }
                          f1 = *(float *)(i + 0x250 + v5);
                          if ((fz < f1) &&
                             ((fz = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x250 + v5) *
                                        2.0 - fz,
                              *(float *)(*(int64_t *)(a0 + 0x2748) + 0x25c + v5) < fz ||
                              ((int64_t)v6 <= v4)))) {
                            fz = f1;
                          }
                          f1 = *(float *)(i + 0x25c + v5);
                          if ((f1 < fz) &&
                             ((fz = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x25c + v5) *
                                        2.0 - fz,
                              fz < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x250 + v5) ||
                              ((int64_t)v6 <= v4)))) {
                            fz = f1;
                          }
                          f1 = *(float *)(i + 0x254 + v5);
                          if ((f2 < f1) &&
                             ((f2 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x254 + v5) *
                                        2.0 - f2,
                              *(float *)(*(int64_t *)(a0 + 0x2748) + 0x260 + v5) < f2 ||
                              ((int64_t)v6 <= v4)))) {
                            f2 = f1;
                          }
                          f1 = *(float *)(i + 0x260 + v5);
                          if ((f1 < f2) &&
                             ((f2 = *(float *)(*(int64_t *)(a0 + 0x2748) + 0x260 + v5) *
                                        2.0 - f2,
                              f2 < *(float *)(*(int64_t *)(a0 + 0x2748) + 0x254 + v5) ||
                              ((int64_t)v6 <= v4)))) {
                            f2 = f1;
                          }
                          mmd_D3DXMatrixRotationX(s_buf2, f0);
                          mmd_D3DXMatrixRotationY(s_buf1, fz);
                          mmd_D3DXMatrixRotationZ(s_buf0, f2);
                          mmd_D3DXMatrixMultiply(s_buf3, s_buf0, s_buf2);
                          str = s_buf1;
                          p = s_buf3;
                        }
                        mmd_D3DXMatrixMultiply(&s_val40, p, str);
                        s_val30 = s_val40;
                        s_val31 = s_val41;
                        s_val32 = s_val42;
                        s_val33 = s_val43;
                        s_val34 = s_val44;
                        s_val35 = s_val45;
                        s_val36 = s_val46;
                        s_val37 = s_val47;
                        mmd_D3DXQuaternionRotationMatrix
                                  ((void *)(*(int64_t *)(a0 + 0x2748) + 0x164 + v5), &s_val30
                                  );
                      }
                    } else {
                      flags = strncmp((void *)(v5 + *(int64_t *)(a0 + 0x2748)), &UNK_1401323cc,
                                       6);
                      u = strncmp((void *)(v5 + *(int64_t *)(a0 + 0x2748)), &UNK_1401323c4,
                                       6);
                      if (u == 0 || flags == 0) {
                        f0 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val34 + 4)));
                        f1 = atan2f(mmd_float_from_bits((*(uint32_t*)((char*)&s_val34 + 4))), mmd_float_from_bits((uint32_t)s_val35));
                        if (f1 < 0.0) {
                          s_val34 = CONCAT44(f0, mmd_float_from_bits((uint32_t)s_val34)) ^ 0x8000000000000000;
                          s_val33 = s_val33 ^ 0x80000000;
                          *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x164 + v5) =
                               *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x164 + v5) ^ 0x80000000;
                        }
                      }
                    }
                    i = *(int64_t *)(a0 + 0x2748);
                    item = (uint64_t *)(i + 0x7c + v5);
                    *item = s_val30;
                    item[1] = s_val31;
                    item = (uint64_t *)(i + 0x8c + v5);
                    *item = s_val32;
                    item[1] = s_val33;
                    cur = (uint64_t *)(i + 0x9c + v5);
                    *cur = s_val34;
                    cur[1] = s_val35;
                    item = (uint64_t *)(i + 0xac + v5);
                    *item = s_val36;
                    item[1] = s_val37;
                    i = *(int64_t *)(a0 + 0x2748);
                    mmd_D3DXMatrixTranslation
                              (&s_val30, -*(float *)(i + 0x13c + v5),
                               -*(float *)(i + 0x140 + v5),
                               -*(float *)(i + 0x144 + v5));
                    mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v5);
                    mmd_D3DXMatrixMultiply(mem, &s_val30, mem);
                    i = *(int64_t *)(a0 + 0x2748);
                    mmd_D3DXMatrixTranslation
                              (&s_val30, *(float *)(i + 0x174 + v5),
                               *(float *)(i + 0x178 + v5),
                               *(float *)(i + 0x17c + v5));
                    mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v5);
                    mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
                    i = *(int64_t *)(a0 + 0x2748);
                    mmd_D3DXMatrixTranslation
                              (&s_val30, *(float *)(i + 0x13c + v5),
                               *(float *)(i + 0x140 + v5),
                               *(float *)(i + 0x144 + v5));
                    mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v5);
                    mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
                    u = s_val8;
                    flags = s_val7;
                    if (s_val14 > -1) {
                      i = s_val14;
                      do {
                        v4 = (uint64_t)
                                 *(uint16_t *)
                                  (*(int64_t *)(v3 + 0x10 + *(int64_t *)(a0 + 0x2750)) +
                                  i * 2) * 0x270;
                        if ((a4 == 3 &
                            *(char *)(*(int64_t *)(a0 + 0x2748) + 0x1f5 + v4) == '\0' &
                            *(byte *)(*(int64_t *)(a0 + 0x2748) + 500 + v4)) == 0) {
                          v2 = *(int64_t *)(a0 + 0x2748);
                          mmd_D3DXMatrixMultiply((void *)(v2 + 0x3c + v4),
                                             (void *)(v2 + 0x7c + v4),
                                             (void *)((int64_t)*(int *)(v2 + 0x38 + v4) *
                                                      0x270 + 0x3c + v2));
                          v2 = *(int64_t *)(a0 + 0x2748);
                          v5 = (int64_t)*(int *)(v2 + 0x38 + v4) * 0x270;
                          item = (uint64_t *)(v5 + 0x3c + v2);
                          off = item[1];
                          node = (uint64_t *)(v5 + 0x4c + v2);
                          addr = *node;
                          v = node[1];
                          node = (uint64_t *)(v5 + 0x5c + v2);
                          v0 = *node;
                          v1 = node[1];
                          s_val21 = 0;
                          s_val20 = 0;
                          node = (uint64_t *)(v2 + 0xbc + v4);
                          *node = *item;
                          node[1] = off;
                          item = (uint64_t *)(v2 + 0xcc + v4);
                          *item = addr;
                          item[1] = v;
                          item = (uint64_t *)(v2 + 0xdc + v4);
                          *item = v0;
                          item[1] = v1;
                          s_val19 = 0;
                          s_val22 = 0x3f800000;
                          item = (uint64_t *)(v2 + 0xec + v4);
                          *item = 0;
                          item[1] = 0x3f80000000000000;
                          v2 = *(int64_t *)(a0 + 0x2748);
                          if ((*(byte *)(v2 + 500 + v4) &
                              (*(char *)(v2 + 0x1f5 + v4) == '\0' & (byte)flags |
                              (byte)u)) == 0) {
                            memcpy((void *)(v2 + 0xfc + v4), (void *)(v2 + 0x3c + v4)
                                   , 0x40);
                          }
                        }
                        i--;
                        v4 = s_val23;
                        v6 = s_val24;
                        j = s_val5;
                      } while (i > -1);
                    }
                    i = *(int64_t *)(a0 + 0x2748);
                    v5 = (int64_t)*(int *)(v3 + 4 + *(int64_t *)(a0 + 0x2750)) * 0x270;
                    mmd_D3DXMatrixMultiply((void *)(i + 0x3c + v5),
                                       (void *)(i + 0x7c + v5),
                                       (void *)((int64_t)*(int *)(i + 0x38 + v5) * 0x270 +
                                                0x3c + i));
                    i = *(int64_t *)(a0 + 0x2748);
                    v2 = (int64_t)*(int *)(i + 0x38 + v5) * 0x270;
                    item = (uint64_t *)(v2 + 0x3c + i);
                    off = item[1];
                    node = (uint64_t *)(v2 + 0x4c + i);
                    addr = *node;
                    v = node[1];
                    node = (uint64_t *)(v2 + 0x5c + i);
                    v0 = *node;
                    v1 = node[1];
                    s_val27 = 0;
                    s_val26 = 0;
                    node = (uint64_t *)(i + 0xbc + v5);
                    *node = *item;
                    node[1] = off;
                    item = (uint64_t *)(i + 0xcc + v5);
                    *item = addr;
                    item[1] = v;
                    item = (uint64_t *)(i + 0xdc + v5);
                    *item = v0;
                    item[1] = v1;
                    s_val25 = 0;
                    s_val28 = 0x3f800000;
                    (*(uint32_t*)((char*)&xmm3 + 12)) = 0x3f800000;
                    (*(mm12*)((char*)&xmm3 + 0)) = ZEXT812(0);
                    *(mm8u*)(i + 0xec + v5) = xmm3;
                    i = *(int64_t *)(a0 + 0x2748);
                    if ((*(byte *)(i + 500 + v5) &
                        (*(char *)(i + 0x1f5 + v5) == '\0' & (byte)s_val7 |
                        (byte)s_val8)) == 0) {
                      memcpy((void *)(i + 0xfc + v5), (void *)(i + 0x3c + v5), 0x40)
                      ;
                    }
                    s_val14++;
                    f0 = s_f1;
                  } while (j < (int)(uint32_t)*(byte *)(v3 + 8 + *(int64_t *)(a0 + 0x2750)));
                }
                s_val3++;
                i = v3 + *(int64_t *)(a0 + 0x2750);
                flags = (uint32_t)*(uint16_t *)(i + 0x18);
                a1 = s_val0;
              } while ((int)s_val3 < (int)flags);
            }
          }
        }
      }
      s_val6++;
      s_val13++;
      a2 = s_val4;
    } while (s_val6 < *(int *)(a0 + 0x3114));
  }
  j = 0;
  if (0 < *(int *)(a0 + 0x3110)) {
    i = 0;
    f0 = s_f0;
    f1 = s_f0;
    f2 = s_f0;
    do {
      v3 = *(int64_t *)(a0 + 0x2748) + i;
      if (a1 == '\0') {
        if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) == 0) goto L9;
      } else if ((*(uint16_t *)(v3 + 0x1fc) & 0x1000) != 0) {
L9:
        if (((*(uint32_t *)(v3 + 0x1f8) == a2) && (*(char *)(v3 + 0x1ec) != '\x04')) &&
           (*(char *)(v3 + 0x264) != '\0')) {
          if (*(char *)(v3 + 0x1ec) == '\t') {
            v4 = *(int64_t *)(a0 + 0x2748);
            v2 = (int64_t)*(int *)(v4 + 0x1d4 + i);
            if (*(char *)((int64_t)*(int *)(v4 + 0x1d4 + i) * 0x270 + 0x1ec + v4) ==
                '\x04') {
              v2 = v2 * 0x270;
              s_f23 = *(float *)(v2 + 0x164 + v4);
              s_f24 = *(float *)(v2 + 0x168 + v4);
              s_f25 = *(float *)(v2 + 0x16c + v4);
              s_f26 = *(float *)(v2 + 0x170 + v4);
            } else {
              v2 = v2 * 0x270;
              s_f23 = *(float *)(v2 + 0x180 + v4);
              s_f24 = *(float *)(v2 + 0x184 + v4);
              s_f25 = *(float *)(v2 + 0x188 + v4);
              s_f26 = *(float *)(v2 + 0x18c + v4);
            }
            fz = 1.0;
            if ((1.0 < s_f26) || (fy = s_f26, fz = -1.0, s_f26 < -1.0)) {
              fy = fz;
            }
            fw = acosf(fy);
            fs = s_f25;
            fx = s_f24;
            fz = s_f23;
            if (fy < 0.0) {
              fw = fw - 3.14;
            }
            fy = sqrtf(s_f24 * s_f24 + s_f23 * s_f23 +
                           s_f25 * s_f25);
            if ((fw == 0.0) || (fy < 1.1920929e-07)) {
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x180 + i) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x184 + i) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x188 + i) = 0;
              *(uint32_t *)(*(int64_t *)(a0 + 0x2748) + 0x18c + i) = 0x3f800000;
            } else {
              ft = ((float)*(int *)(v3 + 0x1f0) * fw) / 100.0;
              fw = sinf(ft);
              fw = fw / fy;
              *(float *)(*(int64_t *)(a0 + 0x2748) + 0x180 + i) = fw * fz;
              *(float *)(*(int64_t *)(a0 + 0x2748) + 0x184 + i) = fw * fx;
              *(float *)(*(int64_t *)(a0 + 0x2748) + 0x188 + i) = fw * fs;
              fz = cosf(ft);
              *(float *)(*(int64_t *)(a0 + 0x2748) + 0x18c + i) = fz;
            }
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          item = (uint64_t *)(v3 + 0x180 + i);
          s_val38 = *item;
          s_val39 = item[1];
          if (*(char *)(v3 + 0x1ec + i) == '\x05') {
            v4 = (int64_t)*(int *)(v3 + 0x1f0 + i);
            if (*(char *)((int64_t)*(int *)(v3 + 0x1f0 + i) * 0x270 + 0x1ec + v3) ==
                '\x04') {
              mmd_D3DXQuaternionMultiply
                        (&s_val1, (void *)(v4 * 0x270 + 0x164 + v3), &s_val38);
              len = (uint32_t)s_val1;
              cnt = (*(uint32_t*)((char*)&s_val1 + 4));
              u0 = (uint32_t)s_val2;
              u1 = (*(uint32_t*)((char*)&s_val2 + 4));
            } else {
              mmd_D3DXQuaternionMultiply
                        (&s_val9, (void *)(v4 * 0x270 + 0x180 + v3), &s_val38);
              len = s_val9;
              cnt = s_val10;
              u0 = s_val11;
              u1 = s_val12;
            }
            s_val38 = CONCAT44(cnt, len);
            s_val39 = CONCAT44(u1, u0);
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(v3 + 0x1fc + i) & 0x100) != 0) {
            mmd_D3DXQuaternionRotationMatrix
                      (&s_f19,
                       (void *)((int64_t)*(int *)(v3 + 0x1f0 + i) * 0x270 + 0x7c + v3)
                      );
            if (s_f22 <= 1.0) {
              if (s_f22 < -1.0) {
                s_f22 = -1.0;
              }
            } else {
              s_f22 = 1.0;
            }
            fs = s_f22;
            fw = acosf(s_f22);
            fx = s_f21;
            fy = s_f20;
            fz = s_f19;
            if (fs < 0.0) {
              fw = fw - 3.14;
            }
            fs = sqrtf(s_f20 * s_f20 + s_f19 * s_f19 +
                           s_f21 * s_f21);
            if ((fw == 0.0) || (fs < 1.1920929e-07)) {
              s_f19 = 0.0;
              s_f20 = 0.0;
              s_f21 = 0.0;
              s_f22 = 1.0;
            } else {
              fw = fw * *(float *)(*(int64_t *)(a0 + 0x2748) + 0x200 + i);
              s_f21 = sinf(fw);
              s_f21 = s_f21 / fs;
              s_f19 = fz * s_f21;
              s_f20 = fy * s_f21;
              s_f21 = fx * s_f21;
              s_f22 = cosf(fw);
              mmd_D3DXQuaternionMultiply(&s_f3, &s_f19, &s_val38);
              s_val38 = CONCAT44(s_f4, s_f3);
              s_val39 = CONCAT44(s_f6, s_f5);
            }
          }
          v4 = (int64_t)j * 0x270;
          mmd_D3DXMatrixRotationQuaternion
                    ((void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4), &s_val38);
          v3 = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(v3 + 0x1fc + i) & 0x200) != 0) {
            f0 = *(float *)(v3 + 0x200 + i);
            v2 = (int64_t)*(int *)(v3 + 0x1f0 + i) * 0x270;
            f1 = f0 * *(float *)(v2 + 0x174 + v3);
            f2 = f0 * *(float *)(v2 + 0x178 + v3);
            f0 = f0 * *(float *)(v2 + 0x17c + v3);
            mmd_D3DXMatrixTranslation(&s_val30, f1, f2, f0);
            mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
            mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, -*(float *)(v3 + 0x13c + i),
                     -*(float *)(v3 + 0x140 + i), -*(float *)(v3 + 0x144 + i));
          mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
          mmd_D3DXMatrixMultiply(mem, &s_val30, mem);
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, *(float *)(v3 + 0x174 + i),
                     *(float *)(v3 + 0x178 + i),*(float *)(v3 + 0x17c + i));
          mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
          mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val30, *(float *)(v3 + 0x13c + i),
                     *(float *)(v3 + 0x140 + i),*(float *)(v3 + 0x144 + i));
          mem = (void *)(*(int64_t *)(a0 + 0x2748) + 0x7c + v4);
          mmd_D3DXMatrixMultiply(mem, mem, &s_val30);
          v3 = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(v3 + 0x1fc + i) & 0x200) != 0) {
            *(float *)(v3 + 0x174 + i) = f1 + *(float *)(v3 + 0x174 + i);
            *(float *)(*(int64_t *)(a0 + 0x2748) + 0x178 + i) =
                 f2 + *(float *)(*(int64_t *)(a0 + 0x2748) + 0x178 + i);
            *(float *)(*(int64_t *)(a0 + 0x2748) + 0x17c + i) =
                 f0 + *(float *)(*(int64_t *)(a0 + 0x2748) + 0x17c + i);
          }
          v3 = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixMultiply((void *)(v3 + 0x3c + v4), (void *)(v3 + 0x7c + v4),
                             (void *)((int64_t)*(int *)(v3 + 0x38 + i) * 0x270 + 0x3c +
                                     v3));
          v3 = *(int64_t *)(a0 + 0x2748);
          v4 = (int64_t)*(int *)(v3 + 0x38 + i) * 0x270;
          item = (uint64_t *)(v4 + 0x3c + v3);
          off = item[1];
          node = (uint64_t *)(v4 + 0x4c + v3);
          addr = *node;
          v = node[1];
          node = (uint64_t *)(v4 + 0x5c + v3);
          v0 = *node;
          v1 = node[1];
          s_val21 = 0;
          s_val20 = 0;
          node = (uint64_t *)(v3 + 0xbc + i);
          *node = *item;
          node[1] = off;
          item = (uint64_t *)(v3 + 0xcc + i);
          *item = addr;
          item[1] = v;
          item = (uint64_t *)(v3 + 0xdc + i);
          *item = v0;
          item[1] = v1;
          s_val19 = 0;
          s_val22 = 0x3f800000;
          (*(uint32_t*)((char*)&xmm1 + 12)) = 0x3f800000;
          (*(mm12*)((char*)&xmm1 + 0)) = ZEXT812(0);
          *(mm8u*)(v3 + 0xec + i) = xmm1;
          v3 = *(int64_t *)(a0 + 0x2748);
          a1 = s_val0;
          if ((*(byte *)(v3 + 500 + i) &
              (*(char *)(v3 + 0x1f5 + i) == '\0' && 1 < (int)a4 || a4 == 1)) == 0) {
            memcpy((void *)(v3 + 0xfc + i), (void *)(v3 + 0x3c + i), 0x40);
            a1 = s_val0;
          }
        }
      }
      j++;
      i += 0x270;
    } while (j < *(int *)(a0 + 0x3110));
  }
}
