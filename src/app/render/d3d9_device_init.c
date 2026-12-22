#include "mmd_unit.h"

#include "mmd_d3d_native_calls.h"
uint64_t mmd_d3d9_device_init(int64_t app, uint64_t arg, uint64_t n)
{
  unsigned char mmd_stack_frame[0x388] __attribute__((aligned(16)));
  int64_t *ptr;
  uint32_t *node;
  uint64_t *item;
  int64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  float fx;
  float fy;
  uint32_t u;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  uint64_t *cur;
  int64_t *p0;
  uint64_t v1;
  int64_t v2;
  uint64_t *p1;
  float *fv;
  int64_t i;
  int64_t j;
  float f1;
  float f2;
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x8)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x68)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x88)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x94)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x98)))
#define s_fbuf (*((float (*)[6])(mmd_stack_frame + 0xa0)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_f10 (*((float *)(mmd_stack_frame + 0xbc)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xdc)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val18 (*((int64_t *)(mmd_stack_frame + 0xf0)))
#define s_val19 (*((int64_t *)(mmd_stack_frame + 0xf8)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x104)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x108)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val24 (*((int64_t *)(mmd_stack_frame + 0x118)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x128)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x134)))
#define s_fbuf0 (*((float (*)[5])(mmd_stack_frame + 0x140)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x154)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x168)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x17c)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x180)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x188)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x1b0)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x1b8)))
#define s_buf0 (*((uint64_t (*)[3])(mmd_stack_frame + 0x1c0)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x1e0)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0x1e4)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x1e8)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0x1ec)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x1f0)))
#define s_val42 (*((int64_t *)(mmd_stack_frame + 0x1f8)))
#define s_buf1 (*((uint8_t (*)[32])(mmd_stack_frame + 0x200)))
#define s_buf2 (*((uint8_t (*)[64])(mmd_stack_frame + 0x220)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0x260)))

  i = *(int64_t *)(app + 0xa16e0);
  s_val0 = arg;
  if (*(int64_t *)(i + 0x3aa48) == 0) {
    D3DXCreateTexture(*(void **)(i + 0x3a9c0), *(uint32_t *)(i + 0x3aa68),
                      *(uint32_t *)(i + 0x3aa6c),1,1,0x72,0,(void **)(i + 0x3aa48));
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa48);
    (**(code **)(*p0 + 0x90))(p0, 0, *(int64_t *)(app + 0xa16e0) + 0x3aa58);
  }
  i = *(int64_t *)(app + 0xa16e0);
  if (*(int64_t *)(i + 0x3aa60) == 0) {
    (**(int (**)(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int, void *, void *))(*(int64_t *)(*(int64_t *)(i + 0x3a9c0)) + 0xe8))
              (*(void **)(i + 0x3a9c0), *(uint32_t *)(i + 0x3aa68),
               *(uint32_t *)(i + 0x3aa6c),0x4d,0,0,0,(void *)(i + 0x3aa60),(void *)0);
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa30) == 0) {
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(int (**)(void *, uint32_t, uint32_t, uint32_t, void *))(*p0 + 0x90))
              (p0, 0, 0, 0, (void *)(*(int64_t *)(app + 0xa16e0) + 0x3aa30));
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x140))(p0, *(int64_t *)(app + 0xa16e0) + 0x3aa38);
  }
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x180))(p0, s_buf1);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x1d0))(p0, "ZValuePlotTec");
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x218))(p0, 1, 0xb, 1);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x218))(p0, 2, 0xb, 2);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x128))
            (p0, 0, *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa58));
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x138))
            (p0, *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa60));
  fx = 1.0f;
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(int (**)(void *, uint32_t, void *, uint32_t, uint32_t, float, uint32_t))(*p0 + 0x158))
            (p0, 0, (void *)0, 3, 0xffffffffU, fx, 0);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x208))(p0, 0, 0);
  i = *(int64_t *)(app + 0xa16e0);
  s_val25 = 0;
  s_val26 = *(uint32_t *)(i + 0x3aa68);
  s_val27 = *(uint32_t *)(i + 0x3aa6c);
  s_val28 = 0;
  s_f15 = fx;
  (**(code **)(**(int64_t **)(i + 0x3a9c0) + 0x178))
            (*(int64_t **)(i + 0x3a9c0), &s_val25);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x168))(p0, 3, s_buf2);
  s_val9 = *(uint64_t *)(app + 0x340);
  s_f0 = 0.0;
  s_f1 = 0.0;
  s_f2 = fx;
  s_f6 = *(float *)(app + 0xa1900);
  s_f3 = *(float *)(app + 0x340) - *(float *)(app + 0x9f08c) * 50.0f;
  s_f5 = s_f6 - *(float *)(app + 0x9f094) * 50.0f;
  s_f4 = *(float *)(app + 0x344) - *(float *)(app + 0x9f090) * 50.0f;
  mmd_D3DXMatrixLookAtLH(s_buf3, &s_f3, &s_val9, &s_f0);
  s_f0 = *(float *)(app + 0x9f08c);
  s_f1 = *(float *)(app + 0x9f090);
  s_f2 = *(float *)(app + 0x9f094);
  s_f9 = s_f2;
  s_f7 = s_f0;
  s_f8 = s_f1;
  mmd_D3DXVec3Normalize(&s_f7, &s_f7);
  f1 = (s_f8 * 0.0 + s_f7 * 0.0) - s_f9 * fx;
  { double _d24 = (double)f1; uint64_t _b24; memcpy(&_b24, &_d24, 8); _b24 &= DAT_140132b60; memcpy(&_d24, &_b24, 8); f2 = fx - (float)_d24; }
  memset(s_fbuf0, 0, 0x40);
  f0 = (-0.9f);
  ft = 0.9f;
  fs = 0.8f;
  fw = (-0.8f);
  if (*(int *)(app + 0xa1dd0) == 1) {
    if (f1 <= ft && f0 <= f1) {
      if (fw <= f1) {
        if (f1 <= fs) {
          v1 = 0;
          s_fbuf0[0] = *(float *)(app + 0xa1dcc) + *(float *)(app + 0xa1dcc);
        } else {
          v1 = 0;
          s_fbuf0[0] = (10.0f - (f1 + 0.1f) * 10.0f) *
                         *(float *)(app + 0xa1dcc) + *(float *)(app + 0xa1dcc);
        }
      } else {
        v1 = 0;
        s_fbuf0[0] = ((f1 - 0.1f) * 10.0f + 10.0f) *
                       *(float *)(app + 0xa1dcc) + *(float *)(app + 0xa1dcc);
      }
    } else {
      s_fbuf0[0] = *(float *)(app + 0xa1dcc);
      v1 = 0;
    }
  } else {
    if (f1 <= ft && f0 <= f1) {
      if (f1 < fw) {
        s_fbuf0[0] = (f1 * 20.0f + 19.0f) * *(float *)(app + 0xa1dcc);
      } else if (f1 <= fs) {
        s_fbuf0[0] = *(float *)(app + 0xa1dcc) * 3.0f;
      } else {
        s_fbuf0[0] = (19.0f - f1 * 20.0f) * *(float *)(app + 0xa1dcc);
      }
    } else {
      s_fbuf0[0] = *(float *)(app + 0xa1dcc);
    }
    v1 = 1;
  }
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0xb0))(p0, "parthf", v1);
  s_f17 = *(float *)(app + 0xa1dcc) * 0.15f;
  s_f16 = s_fbuf0[0];
  s_f18 = fx;
  mmd_D3DXMatrixMultiply(&s_val29, n, s_buf3);
  mmd_D3DXMatrixMultiply(&s_val16, &s_val29, s_fbuf0);
  u = (uint32_t)DAT_140132b08;
  *(uint64_t *)(app + 0xa1158) = s_val16;
  *(uint64_t *)(app + 0xa1160) = s_val17;
  *(int64_t *)(app + 0xa1168) = s_val18;
  *(int64_t *)(app + 0xa1170) = s_val19;
  *(uint32_t *)(app + 0xa1178) = s_val20;
  *(uint32_t *)(app + 0xa117c) = s_val21;
  *(float *)(app + 0xa1180) = s_f14;
  *(uint32_t *)(app + 0xa1184) = s_val22;
  *(uint64_t *)(app + 0xa1188) = s_val23;
  *(int64_t *)(app + 0xa1190) = s_val24;
  mmd_D3DXMatrixScaling(app + 0xa1198, fx, fx, mmd_float_from_bits(u));
  mmd_D3DXMatrixMultiply(app + 0xa1158, app + 0xa1158, app + 0xa1198);
  fz = (-1.0f);
  mmd_D3DXMatrixTranslation(app + 0xa1198, 0.0f, 0.0f, fz);
  mmd_D3DXMatrixMultiply(app + 0xa1158, app + 0xa1158, app + 0xa1198);
  fy = 0.5f;
  s_val15 = 0;
  s_val14 = 0;
  s_val13 = 0;
  s_val12 = 0;
  s_val11 = 0;
  s_val10 = 0;
  s_fbuf[4] = 0.0;
  s_fbuf[3] = 0.0;
  s_fbuf[2] = 0.0;
  s_fbuf[1] = 0.0;
  s_f13 = fx;
  s_f11 = fx;
  s_fbuf[5] = fx;
  s_fbuf[0] = fx;
  if (*(int *)(app + 0xa1dd0) == 1) {
    if (ft < f1 || f1 < f0) {
L1:
      s_f12 = (-f2);
      s_f10 = f2;
      goto L3;
    }
    if (fw <= f1) {
      if (fs < f1) {
        s_f12 = f1 * 9.0f - 8.2f;
        s_f10 = 3.7f - f1 * 4.0f;
        goto L3;
      }
      s_f10 = 0.5f;
L2:
      s_f12 = fz;
      goto L3;
    }
    s_f10 = f1 * 4.0f + 3.7f;
  } else {
    if (ft < f1 || f1 < f0) goto L1;
    if (fw <= f1) {
      if (fs < f1) {
        s_f10 = 8.2f - f1 * 9.0f;
        s_f12 = f1 * 9.0f - 8.2f;
        goto L3;
      }
      s_f10 = fx;
      goto L2;
    }
    s_f10 = f1 * 9.0f + 8.2f;
  }
  s_f12 = f1 * (-9.0f) - 8.2f;
L3:
  mmd_D3DXMatrixMultiply(app + 0xa1158, app + 0xa1158, s_fbuf);
  mmd_D3DXMatrixTranslation(app + 0xa1198, 0.0f, 0.0f, fx);
  mmd_D3DXMatrixMultiply(app + 0xa1158, app + 0xa1158, app + 0xa1198);
  mmd_D3DXMatrixScaling(app + 0xa1198, fx, fx, fy);
  mmd_D3DXMatrixMultiply(app + 0xa1158, app + 0xa1158, app + 0xa1198);
  *(uint32_t *)(app + 0xa11dc) = 5;
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x1f8))(p0, s_buf, 0);
  i = 0xff;
  p0 = (int64_t *)(app + 0x9e840);
  j = 0xff;
  do {
    if (*p0 != 0) {
      v1 = *(uint64_t *)(app + 0xa1158);
      addr = *(uint64_t *)(app + 0xa1160);
      v = *(uint64_t *)(app + 0xa1168);
      v0 = *(uint64_t *)(app + 0xa1170);
      *(int *)(app + 0xa11d8) = (int)*p0;
      item = (uint64_t *)*p0;
      if (*(int *)(item + 0x48) == -1) {
        s_val5 = *(uint64_t *)(app + 0xa1178);
        s_val6 = *(uint64_t *)(app + 0xa1180);
        s_val7 = *(uint64_t *)(app + 0xa1188);
        s_val8 = *(uint64_t *)(app + 0xa1190);
        s_val19 = 0;
        s_val17 = 0;
        s_val18 = (uint64_t)mmd_float_to_bits(fx) << 0x20;
        s_buf0[2] = s_val18;
        s_val37 = 0;
        s_val16 = (uint64_t)mmd_float_to_bits(fx);
        s_f0 = 0.0;
        s_buf0[0] = s_val16;
        s_buf0[1] = 0;
        s_f1 = 0.0;
        s_val9 = 0;
        s_val23 = 0;
        s_val22 = 0;
        s_val21 = 0;
        s_val20 = 0;
        s_val24 = (uint64_t)mmd_float_to_bits(fx) << 0x20;
        s_f14 = fx;
        s_f2 = 0.0;
        s_val38 = 0;
        s_val39 = 0;
        s_f19 = fx;
        s_val40 = 0;
        s_val41 = 0;
        s_val42 = s_val24;
        s_f6 = 0.0;
        s_val1 = v1;
        s_val2 = addr;
        s_val3 = v;
        s_val4 = v0;
        if (*(char *)(item + 0x44) != '\0') {
          cur = &s_val1;
          fv = (float *)&s_val9;
          p1 = s_buf0;
L4:
          mmd_x_accessory_shadow(item, *(int64_t *)(app + 0xa16e0), p1, fv, cur);
        }
      } else {
        s_val33 = *(uint64_t *)(app + 0xa1178);
        s_val34 = *(uint64_t *)(app + 0xa1180);
        s_val35 = *(uint64_t *)(app + 0xa1188);
        s_val36 = *(uint64_t *)(app + 0xa1190);
        v2 = (int64_t)*(int *)((int64_t)item + 0x244) * 0x270;
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(item + 0x48) * 8) + 0x2748);
        s_f3 = *(float *)(off + 0x13c + v2);
        s_f4 = *(float *)(off + 0x140 + v2);
        s_f5 = *(float *)(off + 0x144 + v2);
        v2 = (int64_t)*(int *)((int64_t)item + 0x244) * 0x270;
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(item + 0x48) * 8) + 0x2748);
        p1 = (uint64_t *)(off + 0x3c + v2);
        s_val16 = *p1;
        s_val17 = p1[1];
        ptr = (int64_t *)(off + 0x4c + v2);
        s_val18 = *ptr;
        s_val19 = ptr[1];
        node = (uint32_t *)(off + 0x5c + v2);
        s_val20 = *node;
        s_val21 = node[1];
        s_f14 = mmd_float_from_bits(node[2]);
        s_val22 = node[3];
        cur = (uint64_t *)(off + 0x6c + v2);
        s_val23 = *cur;
        s_val24 = cur[1];
        s_val29 = v1;
        s_val30 = addr;
        s_val31 = v;
        s_val32 = v0;
        if (*(char *)(item + 0x44) != '\0') {
          cur = &s_val29;
          fv = &s_f3;
          p1 = &s_val16;
          goto L4;
        }
      }
      *(uint32_t *)(app + 0xa11d8) = 0;
    }
    p0++;
    j--;
    if (j == 0) {
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
      (**(code **)(*p0 + 0x130))(p0, "matLightViewProj", app + 0xa1158);
      mmd_D3DXMatrixMultiply(s_buf0, n, s_val0);
      mmd_D3DXMatrixMultiply(&s_val29, s_buf0, s_buf2);
      *(uint64_t *)(app + 0xa1198) = s_val29;
      *(uint64_t *)(app + 0xa11a0) = s_val30;
      *(uint64_t *)(app + 0xa11a8) = s_val31;
      *(uint64_t *)(app + 0xa11b0) = s_val32;
      *(uint32_t *)(app + 0xa11b8) = (uint32_t)s_val33;
      *(uint32_t *)(app + 0xa11bc) = (*(uint32_t*)((char*)&s_val33 + 4));
      *(uint32_t *)(app + 0xa11c0) = (uint32_t)s_val34;
      *(uint32_t *)(app + 0xa11c4) = (*(uint32_t*)((char*)&s_val34 + 4));
      *(uint32_t *)(app + 0xa11c8) = (uint32_t)s_val35;
      *(uint32_t *)(app + 0xa11cc) = (*(uint32_t*)((char*)&s_val35 + 4));
      *(uint32_t *)(app + 0xa11d0) = (uint32_t)s_val36;
      *(uint32_t *)(app + 0xa11d4) = (*(uint32_t*)((char*)&s_val36 + 4));
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
      (**(code **)(*p0 + 0x130))(p0, "matWorldViewProj", app + 0xa1198);
      p0 = (int64_t *)(app + 0xbe8);
      do {
        j = *p0;
        if ((j != 0) && (*(char *)(j + 0x3b68) != '\0')) {
          *(int *)(app + 0xa11d8) = (int)j;
          mmd_model_shadow_draw(*p0, *(int64_t *)(app + 0xa16e0));
          *(uint32_t *)(app + 0xa11d8) = 0;
        }
        p0++;
        i--;
      } while (i != 0);
      (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70) + 0x218))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70));
      *(uint32_t *)(app + 0xa11dc) = 0;
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x2e0))(p0, 0);
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x358))(p0, 0);
      i = *(int64_t *)(app + 0xa16e0);
      if (*(char *)(i + 0x3a9e0) == '\0' && *(int64_t *)(app + 0xa1dc0) != 0) {
        v1 = *(uint64_t *)(i + 0x3aa28);
      } else {
        v1 = *(uint64_t *)(i + 0x3aa30);
      }
      (**(code **)(**(int64_t **)(i + 0x3a9c0) + 0x128))
                (*(int64_t **)(i + 0x3a9c0), 0, v1);
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x138))
                (p0, *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa38));
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x178))(p0, s_buf1);
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x160))(p0, 3, s_buf2);
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x1c8))(p0, 0x1b, 1);
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x1c8))(p0, 0x16, 3);
      return;
    }
  } while( true );
}
