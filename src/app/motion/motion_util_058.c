#include "mmd_unit.h"

uint64_t mmd_motion_058(int64_t ctx, char arg)
{
  unsigned char mmd_stack_frame[0x3b8] __attribute__((aligned(16)));
  bool flag;
  uint64_t off;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  uint32_t *ptr;
  uint64_t *node;
  int64_t addr;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  uint32_t cnt;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xf0)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0xf4)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xf8)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x104)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x108)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x110)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x114)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x118)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0x11c)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x138)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x148)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x158)))
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0x160)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0x168)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x170)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x174)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x178)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x17c)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x180)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0x184)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x188)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0x18c)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x190)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0x194)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x198)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x19c)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x1a0)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0x1a4)))
#define s_val45 (*((uint32_t *)(mmd_stack_frame + 0x1a8)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x1ac)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x1b0)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x1b4)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x1b8)))
#define s_val48 (*((uint32_t *)(mmd_stack_frame + 0x1bc)))
#define s_val49 (*((uint32_t *)(mmd_stack_frame + 0x1c0)))
#define s_val50 (*((uint32_t *)(mmd_stack_frame + 0x1c4)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x1c8)))
#define s_val51 (*((uint32_t *)(mmd_stack_frame + 0x1cc)))
#define s_val52 (*((uint32_t *)(mmd_stack_frame + 0x1d0)))
#define s_val53 (*((uint32_t *)(mmd_stack_frame + 0x1d4)))
#define s_val54 (*((uint32_t *)(mmd_stack_frame + 0x1d8)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x1dc)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x1e0)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x1e8)))
#define s_val57 (*((int64_t *)(mmd_stack_frame + 0x1f0)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val59 (*((uint64_t *)(mmd_stack_frame + 0x200)))
#define s_val60 (*((uint64_t *)(mmd_stack_frame + 0x208)))
#define s_val61 (*((uint64_t *)(mmd_stack_frame + 0x210)))
#define s_val62 (*((uint64_t *)(mmd_stack_frame + 0x218)))
#define s_val63 (*((uint64_t *)(mmd_stack_frame + 0x220)))
#define s_val64 (*((uint64_t *)(mmd_stack_frame + 0x228)))
#define s_val65 (*((int64_t *)(mmd_stack_frame + 0x230)))
#define s_val66 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val67 (*((uint32_t *)(mmd_stack_frame + 0x240)))
#define s_val68 (*((uint32_t *)(mmd_stack_frame + 0x244)))
#define s_val69 (*((uint32_t *)(mmd_stack_frame + 0x248)))
#define s_val70 (*((uint32_t *)(mmd_stack_frame + 0x24c)))
#define s_val71 (*((uint32_t *)(mmd_stack_frame + 0x250)))
#define s_val72 (*((uint32_t *)(mmd_stack_frame + 0x254)))
#define s_val73 (*((uint32_t *)(mmd_stack_frame + 0x258)))
#define s_val74 (*((uint32_t *)(mmd_stack_frame + 0x25c)))
#define s_val75 (*((uint64_t *)(mmd_stack_frame + 0x260)))
#define s_val76 (*((uint64_t *)(mmd_stack_frame + 0x268)))
#define s_val77 (*((int64_t *)(mmd_stack_frame + 0x270)))
#define s_val78 (*((uint64_t *)(mmd_stack_frame + 0x278)))
#define s_val79 (*((uint32_t *)(mmd_stack_frame + 0x280)))
#define s_val80 (*((uint32_t *)(mmd_stack_frame + 0x284)))
#define s_val81 (*((uint32_t *)(mmd_stack_frame + 0x288)))
#define s_val82 (*((uint32_t *)(mmd_stack_frame + 0x28c)))
#define s_val83 (*((uint32_t *)(mmd_stack_frame + 0x290)))
#define s_val84 (*((uint32_t *)(mmd_stack_frame + 0x294)))
#define s_val85 (*((uint32_t *)(mmd_stack_frame + 0x298)))
#define s_val86 (*((uint32_t *)(mmd_stack_frame + 0x29c)))
#define s_val87 (*((uint64_t *)(mmd_stack_frame + 0x2a0)))
#define s_val88 (*((uint64_t *)(mmd_stack_frame + 0x2a8)))
#define s_val89 (*((int64_t *)(mmd_stack_frame + 0x2b0)))
#define s_val90 (*((uint64_t *)(mmd_stack_frame + 0x2b8)))
#define s_val91 (*((uint32_t *)(mmd_stack_frame + 0x2c0)))
#define s_val92 (*((uint32_t *)(mmd_stack_frame + 0x2c4)))
#define s_val93 (*((uint32_t *)(mmd_stack_frame + 0x2c8)))
#define s_val94 (*((uint32_t *)(mmd_stack_frame + 0x2cc)))
#define s_val95 (*((uint32_t *)(mmd_stack_frame + 0x2d0)))
#define s_val96 (*((uint32_t *)(mmd_stack_frame + 0x2d4)))
#define s_val97 (*((uint32_t *)(mmd_stack_frame + 0x2d8)))
#define s_val98 (*((uint32_t *)(mmd_stack_frame + 0x2dc)))

  fw = (-999.0f);
  if (*(float *)(ctx + 0x3c90) == (-1.0f)) {
    if (*(float *)(ctx + 0x3c04) == (-999.0f) ||
        (*(float *)(ctx + 0x3c1c) == (-999.0f) ||
        *(float *)(ctx + 0x3c10) == (-999.0f))) {
      if (*(float *)(ctx + 0x3c34) == (-999.0f) ||
          (*(float *)(ctx + 0x3c4c) == (-999.0f) ||
          *(float *)(ctx + 0x3c10) == (-999.0f))) goto L1;
      s_f0 = *(float *)(ctx + 0x3c3c) - *(float *)(ctx + 0x3c30);
      f2 = *(float *)(ctx + 0x3c48) - *(float *)(ctx + 0x3c3c);
      s_f1 = *(float *)(ctx + 0x3c40) - *(float *)(ctx + 0x3c34);
      ft = *(float *)(ctx + 0x3c4c) - *(float *)(ctx + 0x3c40);
      f1 = *(float *)(ctx + 0x3c50) - *(float *)(ctx + 0x3c44);
      s_f2 = *(float *)(ctx + 0x3c44) - *(float *)(ctx + 0x3c38);
      s_val31 = CONCAT44(ft, f2);
      fz = s_f0 * s_f0 + s_f1 * s_f1 + s_f2 * s_f2;
    } else {
      s_f0 = *(float *)(ctx + 0x3c0c) - *(float *)(ctx + 0x3c00);
      s_f1 = *(float *)(ctx + 0x3c10) - *(float *)(ctx + 0x3c04);
      f2 = *(float *)(ctx + 0x3c18) - *(float *)(ctx + 0x3c0c);
      ft = *(float *)(ctx + 0x3c1c) - *(float *)(ctx + 0x3c10);
      f1 = *(float *)(ctx + 0x3c20) - *(float *)(ctx + 0x3c14);
      s_f2 = *(float *)(ctx + 0x3c14) - *(float *)(ctx + 0x3c08);
      s_val31 = CONCAT44(ft, f2);
      fz = s_f0 * s_f0 + s_f1 * s_f1 + s_f2 * s_f2;
    }
    s_val32 = CONCAT44(s_f1, s_f0);
    s_f12 = s_f2;
    s_f11 = f1;
    fz = sqrtf(fz);
    ft = sqrtf(f2 * f2 + ft * ft + f1 * f1);
    *(float *)(ctx + 0x3c90) = fz + ft;
  }
L1:
  fz = 1.0f;
  if (*(float *)(ctx + 0x3b8c) == fw ||
      ((*(float *)(ctx + 0x3bd4) == fw || *(float *)(ctx + 0x3ba4) == fw) ||
      *(float *)(ctx + 0x3b80) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0x84) = 0x3f800000;
      *(uint64_t *)(ctx + 0x78) = 0;
      *(uint32_t *)(ctx + 0x80) = 0;
    }
  } else {
    s_f0 = *(float *)(ctx + 0x3b88) - *(float *)(ctx + 0x3b7c);
    s_f1 = *(float *)(ctx + 0x3b8c) - *(float *)(ctx + 0x3b80);
    s_val32 = CONCAT44(s_f1, s_f0);
    s_f2 = *(float *)(ctx + 0x3b90) - *(float *)(ctx + 0x3b84);
    s_val31 = (uint64_t)(uint32_t)DAT_140132984 << 0x20;
    s_f11 = 0.0;
    s_f12 = s_f2;
    mmd_D3DXVec3Normalize(&s_val32, &s_val32);
    s_f0 = s_f12 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * s_f11;
    f1 = s_f12 * s_f11;
    s_f1 = mmd_float_from_bits((uint32_t)s_val32) * s_f11 - s_f12 * mmd_float_from_bits((uint32_t)s_val31);
    ft = mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31);
    s_val33 = CONCAT44(s_f1, s_f0);
    f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits((uint32_t)s_val31) - mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_f13 = s_f2;
    mmd_D3DXVec3Normalize(&s_val33, &s_val33);
    ft = acosf(f2 + ft + f1);
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, ft);
    s_val5 = CONCAT44(s_val8, s_val7);
    s_val6 = CONCAT44(s_val10, s_val9);
    s_val0 = *(uint64_t *)(ctx + 0x3ba0);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), *(uint32_t *)(ctx + 0x3ba8));
    s_f0 = *(float *)(ctx + 0x3bd0);
    s_f1 = *(float *)(ctx + 0x3bd4);
    s_f2 = *(float *)(ctx + 0x3bd8);
    ptr = (uint32_t *)
             mmd_motion_057((int64_t)&s_val11, &s_val5, &s_f0, (float *)&s_val0, '\x04');
    *(uint32_t *)(ctx + 0x78) = *ptr;
    *(uint32_t *)(ctx + 0x7c) = ptr[1];
    *(uint32_t *)(ctx + 0x80) = ptr[2];
    *(uint32_t *)(ctx + 0x84) = ptr[3];
    mmd_D3DXQuaternionMultiply(&s_val2, ctx + 0x78, &s_val7);
    *(uint32_t *)(ctx + 0x78) = s_val2;
    *(uint32_t *)(ctx + 0x7c) = s_val3;
    *(float *)(ctx + 0x80) = s_f6;
    *(uint32_t *)(ctx + 0x84) = s_val4;
  }
  u = DAT_140132b80;
  len = 3.141592f;
  if (*(float *)(ctx + 0x3b8c) == fw ||
      (*(float *)(ctx + 0x3b98) == fw || *(float *)(ctx + 0x3b74) == fw)) {
    *(uint32_t *)(ctx + 0x94) = 0x3f800000;
    *(uint64_t *)(ctx + 0x88) = 0;
    *(uint32_t *)(ctx + 0x90) = 0;
  } else {
    s_f3 = *(float *)(ctx + 0x3b88);
    s_val0 = *(uint64_t *)(ctx + 0x78);
    (*(uint32_t*)((char*)&s_val1 + 0)) = *(uint32_t *)(ctx + 0x80);
    (*(uint32_t*)((char*)&s_val1 + 4)) = *(uint32_t *)(ctx + 0x84);
    s_f4 = *(float *)(ctx + 0x3b8c);
    s_f5 = *(float *)(ctx + 0x3b90);
    s_f0 = *(float *)(ctx + 0x3b94);
    s_f1 = *(float *)(ctx + 0x3b98);
    s_f2 = *(float *)(ctx + 0x3b9c);
    mmd_D3DXQuaternionInverse(&s_val19, &s_val0);
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val19);
    mmd_D3DXMatrixRotationY(&s_f18, len);
    mmd_D3DXMatrixMultiply(&s_val87, s_fbuf, &s_f18);
    s_val55 = s_val87;
    s_val56 = s_val88;
    s_val57 = s_val89;
    s_val58 = s_val90;
    s_f10 = s_f5 - s_f2;
    s_val0 = CONCAT44(s_f4 - s_f1, s_f3 - s_f0);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f1 = s_f10;
    ft = mmd_float_from_bits((uint32_t)s_val30);
    f2 = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    ft = ft / f2;
    f1 = f1 / f2;
    fx = acosf(ft);
    if (f1 < 0.0) {
      fx = mmd_float_from_bits(mmd_float_to_bits(fx) ^ u);
    }
    s_val43 = 0;
    s_val34 = mmd_float_to_bits(f1) ^ (uint32_t)u;
    s_val42 = 0;
    s_f18 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4) ^ u);
    s_val44 = mmd_float_to_bits(f2) ^ (uint32_t)u;
    s_val41 = 0;
    s_val40 = 0;
    s_val39 = 0;
    s_val38 = 0;
    s_val37 = 0;
    s_val36 = 0;
    s_val35 = 0;
    s_fbuf[1] = 0.0;
    s_f17 = fz;
    s_f14 = fz;
    s_val54 = 0;
    s_val53 = 0;
    s_val52 = 0;
    s_val51 = 0;
    s_val50 = 0;
    s_val49 = 0;
    s_val48 = 0;
    s_val47 = 0;
    s_val46 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_fbuf[0] = ft;
    s_f15 = f1;
    s_f16 = ft;
    s_f19 = f2;
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val55 = s_val75;
    s_val56 = s_val76;
    mmd_D3DXMatrixRotationY(s_fbuf, mmd_float_from_bits(mmd_float_to_bits(fx) ^ (uint32_t)u));
    mmd_D3DXMatrixMultiply(&s_val63, &s_val55, s_fbuf);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_val59 = CONCAT44(s_val68, s_val67);
    s_val60 = CONCAT44(s_val70, s_val69);
    s_val61 = CONCAT44(s_val72, s_val71);
    s_val62 = CONCAT44(s_val74, s_val73);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    *(uint32_t *)(ctx + 0x88) = s_val2;
    s_val3 = s_val3 ^ u;
    *(uint32_t *)(ctx + 0x8c) = s_val3;
    *(float *)(ctx + 0x90) = s_f6;
    *(uint32_t *)(ctx + 0x94) = s_val4;
    if (*(float *)(ctx + 0x3c7c) != fw) {
      s_f0 = *(float *)(ctx + 0x3b94);
      s_f1 = *(float *)(ctx + 0x3b98);
      s_f2 = *(float *)(ctx + 0x3b9c);
      s_f3 = *(float *)(ctx + 0x3c78);
      s_f4 = *(float *)(ctx + 0x3c7c);
      s_f5 = *(float *)(ctx + 0x3c80);
      mmd_D3DXQuaternionMultiply(&s_val19, ctx + 0x88, ctx + 0x78);
      s_val0 = s_val19;
      s_val1 = s_val20;
      mmd_D3DXQuaternionInverse(&s_val17, &s_val0);
      mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val17);
      mmd_D3DXMatrixRotationY(&s_f18, len);
      mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
      s_val55 = s_val63;
      s_val56 = s_val64;
      s_val57 = s_val65;
      s_val58 = s_val66;
      s_f10 = s_f2 - s_f5;
      s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
      s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
      s_val30 = s_val0;
      mmd_D3DXVec3Transform(&s_val2, &s_val30, &s_val55);
      s_val30 = (uint64_t)s_val2;
      s_f10 = s_f6;
      mmd_D3DXVec3Normalize(&s_val30, &s_val30);
      f1 = s_f10;
      ft = mmd_float_from_bits((uint32_t)s_val30);
      s_f19 = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
      s_val43 = 0;
      s_val42 = 0;
      s_val41 = 0;
      s_val40 = 0;
      s_val39 = 0;
      s_f15 = ft / s_f19;
      s_fbuf[0] = mmd_float_from_bits(mmd_float_to_bits((f1 / s_f19)) ^ u);
      s_val38 = 0;
      s_val34 = mmd_float_to_bits(s_f15) ^ (uint32_t)u;
      s_val37 = 0;
      s_f18 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4) ^ u);
      s_val44 = mmd_float_to_bits(s_f19) ^ (uint32_t)u;
      s_val36 = 0;
      s_val35 = 0;
      s_fbuf[1] = 0.0;
      s_f14 = fz;
      s_f17 = fz;
      s_val55 = (uint64_t)(uint32_t)s_fbuf[0];
      s_val56 = (uint64_t)s_val34;
      s_val57 = (uint64_t)(uint32_t)fz << 0x20;
      s_val58 = 0;
      s_val54 = 0;
      s_val53 = 0;
      s_val52 = 0;
      s_val51 = 0;
      s_val59 = (uint64_t)(uint32_t)s_f15;
      s_val60 = (uint64_t)(uint32_t)s_fbuf[0];
      s_val50 = 0;
      s_val49 = 0;
      s_val48 = 0;
      s_val61 = 0;
      s_val62 = (uint64_t)(uint32_t)fz << 0x20;
      s_val47 = 0;
      s_val46 = 0;
      s_val45 = 0;
      s_f22 = fz;
      s_f21 = fz;
      s_f16 = s_fbuf[0];
      s_f20 = s_f18;
      mmd_D3DXQuaternionRotationMatrix(&s_val5, &s_val55);
      s_val8 = (*(uint32_t*)((char*)&s_val5 + 4)) ^ u;
      s_val5 = CONCAT44(s_val8, (uint32_t)s_val5);
      s_val7 = (uint32_t)s_val5;
      s_val9 = mmd_float_from_bits((uint32_t)s_val6);
      s_val10 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4));
      mmd_D3DXQuaternionMultiply(&s_val2, &s_val7, ctx + 0x88);
      *(uint32_t *)(ctx + 0x88) = s_val2;
      *(uint32_t *)(ctx + 0x8c) = s_val3;
      *(float *)(ctx + 0x90) = s_f6;
      *(uint32_t *)(ctx + 0x94) = s_val4;
    }
  }
  ft = 0.5f;
  if (*(float *)(ctx + 0x3ba4) == fw ||
      (*(float *)(ctx + 0x3c64) == fw || *(float *)(ctx + 0x3bd4) == fw)) {
    *(uint32_t *)(ctx + 0x184) = 0x3f800000;
    *(uint64_t *)(ctx + 0x17c) = 0;
    *(uint32_t *)(ctx + 0x178) = 0;
  } else {
    f1 = (*(float *)(ctx + 0x3ba0) + *(float *)(ctx + 0x3bd0)) * 0.5f;
    s_f12 = (*(float *)(ctx + 0x3bd8) + *(float *)(ctx + 0x3ba8)) * 0.5f;
    f2 = (*(float *)(ctx + 0x3bd4) + *(float *)(ctx + 0x3ba4)) * 0.5f;
    s_f11 = *(float *)(ctx + 0x3ba8) - s_f12;
    s_val0 = CONCAT44(*(float *)(ctx + 0x3ba4) - f2, *(float *)(ctx + 0x3ba0) - f1
                        );
    s_val31 = s_val0;
    s_val0 = CONCAT44(*(float *)(ctx + 0x3c64) - f2, *(float *)(ctx + 0x3c60) - f1
                        );
    s_val32 = s_val0;
    s_f12 = *(float *)(ctx + 0x3c68) - s_f12;
    (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(s_f12);
    mmd_D3DXVec3Normalize(&s_val31, &s_val31);
    mmd_D3DXVec3Normalize(&s_val32, &s_val32);
    f2 = s_f12 * s_f11;
    f1 = mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31);
    s_val0 = CONCAT44(mmd_float_from_bits((uint32_t)s_val32) * s_f11 - s_f12 * mmd_float_from_bits((uint32_t)s_val31),
                         s_f12 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * s_f11);
    fx = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_val33 = s_val0;
    s_f13 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits((uint32_t)s_val31) - mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f13);
    mmd_D3DXVec3Normalize(&s_val33, &s_val33);
    f1 = acosf(fx + f1 + f2);
    mmd_D3DXQuaternionRotationAxis(ctx + 0x178, &s_val33, f1);
  }
  flags = (-0.6108651f);
  cnt = 0.6108651f;
  addr = ctx + 0x178;
  s_val33 = 0;
  s_f13 = fz;
  if (*(float *)(ctx + 0x3b8c) == fw ||
      (*(float *)(ctx + 0x3bb0) == fw || *(float *)(ctx + 0x3ba4) == fw)) {
    if (arg != '\0') {
      mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, 0.6108651f);
      *(uint64_t *)(ctx + 200) = CONCAT44(s_val8,s_val7);
      *(uint64_t *)(ctx + 0xd0) = CONCAT44(s_val10,s_val9);
    }
  } else {
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, (-0.6108651f));
    if (*(float *)(ctx + 0x3c64) == fw) {
      s_f0 = *(float *)(ctx + 0x3bac);
      s_val17 = *(uint64_t *)(ctx + 0x78);
      s_val18 = *(uint64_t *)(ctx + 0x80);
      s_f1 = *(float *)(ctx + 0x3bb0);
      s_f2 = *(float *)(ctx + 0x3bb4);
      s_f3 = *(float *)(ctx + 0x3ba0);
      s_f4 = *(float *)(ctx + 0x3ba4);
      s_f5 = *(float *)(ctx + 0x3ba8);
      mmd_D3DXQuaternionInverse(&s_val19, &s_val17);
      node = &s_val19;
    } else {
      s_f0 = *(float *)(ctx + 0x3bac);
      s_f1 = *(float *)(ctx + 0x3bb0);
      s_f2 = *(float *)(ctx + 0x3bb4);
      s_f3 = *(float *)(ctx + 0x3c60);
      s_f4 = *(float *)(ctx + 0x3c64);
      s_f5 = *(float *)(ctx + 0x3c68);
      mmd_D3DXQuaternionMultiply(&s_val17, addr, ctx + 0x78);
      s_val19 = s_val17;
      s_val20 = s_val18;
      mmd_D3DXQuaternionInverse(&s_val15, &s_val19);
      node = &s_val15;
    }
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, node);
    mmd_D3DXMatrixRotationY(&s_f18, len);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    s_f18 = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    s_val46 = 0;
    s_val47 = 0;
    s_val48 = 0;
    s_val49 = 0;
    s_val50 = 0;
    s_f15 = f2 / s_f18;
    s_fbuf[0] = f1 / s_f18;
    s_val51 = 0;
    s_val52 = 0;
    s_val53 = 0;
    s_val54 = 0;
    s_f14 = fz;
    s_f17 = fz;
    s_val34 = mmd_float_to_bits(s_f15) ^ (uint32_t)u;
    s_fbuf[1] = 0.0;
    s_val35 = 0;
    s_val36 = 0;
    s_val37 = 0;
    s_val38 = 0;
    s_val39 = 0;
    s_val40 = 0;
    s_val41 = 0;
    s_val42 = 0;
    s_val43 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4));
    s_val44 = (*(uint32_t*)((char*)&s_val30 + 4)) ^ (uint32_t)u;
    s_f16 = s_fbuf[0];
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val55 = s_val75;
    s_val56 = s_val76;
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val59 = CONCAT44(s_val80, s_val79);
    s_val60 = CONCAT44(s_val82, s_val81);
    s_val61 = CONCAT44(s_val84, s_val83);
    s_val62 = CONCAT44(s_val86, s_val85);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    s_val3 = s_val3 ^ u;
    s_val21 = s_val2;
    s_f7 = s_f6;
    s_val23 = s_val4;
    s_val22 = s_val3;
    mmd_D3DXQuaternionMultiply(ctx + 200, &s_val7, &s_val21);
  }
  len = (-0.5235987f);
  if (*(float *)(ctx + 0x3ba4) == fw ||
      (*(float *)(ctx + 0x3bbc) == fw || *(float *)(ctx + 0x3bb0) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0xf4) = 0x3f800000;
      *(uint64_t *)(ctx + 0xe8) = 0;
      *(uint32_t *)(ctx + 0xf0) = 0;
    }
  } else {
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, (-0.5235987f));
    s_f0 = *(float *)(ctx + 0x3bb8);
    s_f1 = *(float *)(ctx + 0x3bbc);
    s_f2 = *(float *)(ctx + 0x3bc0);
    s_f3 = *(float *)(ctx + 0x3bac);
    s_f4 = *(float *)(ctx + 0x3bb0);
    s_f5 = *(float *)(ctx + 0x3bb4);
    mmd_D3DXQuaternionMultiply(&s_val15, &s_val21, addr);
    mmd_D3DXQuaternionMultiply(&s_val17, &s_val15, ctx + 0x78);
    s_val19 = s_val17;
    s_val20 = s_val18;
    mmd_D3DXQuaternionInverse(&s_val13, &s_val19);
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val13);
    mmd_D3DXMatrixRotationY(&s_f18, 3.141592f);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    s_f18 = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    s_val43 = 0;
    s_f15 = f2 / s_f18;
    s_fbuf[0] = f1 / s_f18;
    s_val42 = 0;
    s_val41 = 0;
    s_val40 = 0;
    s_val39 = 0;
    s_val38 = 0;
    s_val37 = 0;
    s_val36 = 0;
    s_val35 = 0;
    s_fbuf[1] = 0.0;
    s_f17 = fz;
    s_val34 = mmd_float_to_bits(s_f15) ^ (uint32_t)u;
    s_f14 = fz;
    s_val44 = (*(uint32_t*)((char*)&s_val30 + 4)) ^ (uint32_t)u;
    s_val54 = 0;
    s_val53 = 0;
    s_val52 = 0;
    s_val51 = 0;
    s_val50 = 0;
    s_val49 = 0;
    s_val48 = 0;
    s_val47 = 0;
    s_val46 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4));
    s_f16 = s_fbuf[0];
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val55 = s_val75;
    s_val56 = s_val76;
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val59 = CONCAT44(s_val80, s_val79);
    s_val60 = CONCAT44(s_val82, s_val81);
    s_val61 = CONCAT44(s_val84, s_val83);
    s_val62 = CONCAT44(s_val86, s_val85);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    s_val3 = s_val3 ^ u;
    s_val24 = s_val2;
    s_f8 = s_f6;
    s_val26 = s_val4;
    s_val25 = s_val3;
    mmd_D3DXQuaternionMultiply(ctx + 0xe8, &s_val7, &s_val24);
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, 0.5235987f);
    mmd_D3DXQuaternionMultiply(ctx + 0xe8, ctx + 0xe8, &s_val7);
  }
  if (*(float *)(ctx + 0x3bb0) == fw ||
      (*(float *)(ctx + 0x3bc8) == fw || *(float *)(ctx + 0x3bbc) == fw)) {
    if (arg != '\0') goto L2;
  } else if (((*(float *)(ctx + 0x3bb8) == *(float *)(ctx + 0x3bc4)) &&
           (*(float *)(ctx + 0x3bbc) == *(float *)(ctx + 0x3bc8))) &&
          (*(float *)(ctx + 0x3bc0) == *(float *)(ctx + 0x3bcc))) {
L2:
    *(uint32_t *)(ctx + 0xe0) = 0;
    *(uint64_t *)(ctx + 0xd8) = 0;
    *(uint32_t *)(ctx + 0xe4) = 0x3f800000;
  } else {
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, len);
    s_f0 = *(float *)(ctx + 0x3bc4);
    s_f1 = *(float *)(ctx + 0x3bc8);
    s_f2 = *(float *)(ctx + 0x3bcc);
    s_f3 = *(float *)(ctx + 0x3bb8);
    s_f4 = *(float *)(ctx + 0x3bbc);
    s_f5 = *(float *)(ctx + 0x3bc0);
    mmd_D3DXQuaternionMultiply(&s_val13, &s_val24, &s_val21);
    mmd_D3DXQuaternionMultiply(&s_val15, &s_val13, addr);
    mmd_D3DXQuaternionMultiply(&s_val17, &s_val15, ctx + 0x78);
    s_val19 = s_val17;
    s_val20 = s_val18;
    mmd_D3DXQuaternionInverse(&s_val11, &s_val19);
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val11);
    mmd_D3DXMatrixRotationY(&s_f18, 3.141592f);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    s_f18 = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    s_val43 = 0;
    s_val42 = 0;
    s_val41 = 0;
    s_val40 = 0;
    s_f15 = f2 / s_f18;
    s_fbuf[0] = f1 / s_f18;
    s_val39 = 0;
    s_val38 = 0;
    s_val37 = 0;
    s_val36 = 0;
    s_val35 = 0;
    s_fbuf[1] = 0.0;
    s_f17 = fz;
    s_f14 = fz;
    s_val34 = mmd_float_to_bits(s_f15) ^ (uint32_t)u;
    s_val54 = 0;
    s_val53 = 0;
    s_val52 = 0;
    s_val44 = (*(uint32_t*)((char*)&s_val30 + 4)) ^ (uint32_t)u;
    s_val51 = 0;
    s_val50 = 0;
    s_val49 = 0;
    s_val48 = 0;
    s_val47 = 0;
    s_val46 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4));
    s_f16 = s_fbuf[0];
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val55 = s_val75;
    s_val56 = s_val76;
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val59 = CONCAT44(s_val80, s_val79);
    s_val60 = CONCAT44(s_val82, s_val81);
    s_val61 = CONCAT44(s_val84, s_val83);
    s_val62 = CONCAT44(s_val86, s_val85);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    s_val3 = s_val3 ^ u;
    s_val27 = s_val2;
    s_f9 = s_f6;
    s_val29 = s_val4;
    s_val28 = s_val3;
    mmd_D3DXQuaternionMultiply(ctx + 0xd8, &s_val7, &s_val27);
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, 0.5235987f);
    mmd_D3DXQuaternionMultiply(ctx + 0xd8, ctx + 0xd8, &s_val7);
  }
  if (*(float *)(ctx + 0x3ba4) == fw ||
      (*(float *)(ctx + 0x3c70) == fw || *(float *)(ctx + 0x3bd4) == fw)) {
    *(uint32_t *)(ctx + 0x174) = 0x3f800000;
    *(uint64_t *)(ctx + 0x16c) = 0;
    *(uint32_t *)(ctx + 0x168) = 0;
  } else {
    f1 = (*(float *)(ctx + 0x3ba0) + *(float *)(ctx + 0x3bd0)) * ft;
    s_f12 = (*(float *)(ctx + 0x3bd8) + *(float *)(ctx + 0x3ba8)) * ft;
    f2 = (*(float *)(ctx + 0x3bd4) + *(float *)(ctx + 0x3ba4)) * ft;
    s_f11 = *(float *)(ctx + 0x3bd8) - s_f12;
    s_val0 = CONCAT44(*(float *)(ctx + 0x3bd4) - f2, *(float *)(ctx + 0x3bd0) - f1
                        );
    s_val31 = s_val0;
    s_val0 = CONCAT44(*(float *)(ctx + 0x3c70) - f2, *(float *)(ctx + 0x3c6c) - f1
                        );
    s_val32 = s_val0;
    s_f12 = *(float *)(ctx + 0x3c74) - s_f12;
    (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(s_f12);
    mmd_D3DXVec3Normalize(&s_val31, &s_val31);
    mmd_D3DXVec3Normalize(&s_val32, &s_val32);
    f2 = s_f12 * s_f11;
    f1 = mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31);
    s_val0 = CONCAT44(mmd_float_from_bits((uint32_t)s_val32) * s_f11 - s_f12 * mmd_float_from_bits((uint32_t)s_val31),
                         s_f12 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * s_f11);
    fx = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_val33 = s_val0;
    s_f13 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits((uint32_t)s_val31) - mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f13);
    mmd_D3DXVec3Normalize(&s_val33, &s_val33);
    f1 = acosf(fx + f1 + f2);
    mmd_D3DXQuaternionRotationAxis(ctx + 0x168, &s_val33, f1);
  }
  addr = ctx + 0x168;
  s_val33 = 0;
  s_f13 = fz;
  if (*(float *)(ctx + 0x3b8c) == fw ||
      (*(float *)(ctx + 0x3be0) == fw || *(float *)(ctx + 0x3bd4) == fw)) {
    if (arg != '\0') {
      mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, flags);
      *(uint64_t *)(ctx + 0x98) = CONCAT44(s_val8,s_val7);
      *(uint64_t *)(ctx + 0xa0) = CONCAT44(s_val10,s_val9);
    }
  } else {
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, cnt);
    if (*(float *)(ctx + 0x3c70) == fw) {
      s_f0 = *(float *)(ctx + 0x3bd0);
      s_val11 = *(uint64_t *)(ctx + 0x78);
      s_val12 = *(uint64_t *)(ctx + 0x80);
      s_f1 = *(float *)(ctx + 0x3bd4);
      s_f2 = *(float *)(ctx + 0x3bd8);
      s_f3 = *(float *)(ctx + 0x3bdc);
      s_f4 = *(float *)(ctx + 0x3be0);
      s_f5 = *(float *)(ctx + 0x3be4);
      mmd_D3DXQuaternionInverse(&s_val13, &s_val11);
      node = &s_val13;
    } else {
      s_f0 = *(float *)(ctx + 0x3c6c);
      s_f1 = *(float *)(ctx + 0x3c70);
      s_f2 = *(float *)(ctx + 0x3c74);
      s_f3 = *(float *)(ctx + 0x3bdc);
      s_f4 = *(float *)(ctx + 0x3be0);
      s_f5 = *(float *)(ctx + 0x3be4);
      mmd_D3DXQuaternionMultiply(&s_val11, addr, ctx + 0x78);
      s_val13 = s_val11;
      s_val14 = s_val12;
      mmd_D3DXQuaternionInverse(&s_val15, &s_val13);
      node = &s_val15;
    }
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, node);
    mmd_D3DXMatrixRotationY(&s_f18, 3.141592f);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    s_f18 = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    s_val46 = 0;
    s_val47 = 0;
    s_val48 = 0;
    s_val49 = 0;
    s_val50 = 0;
    s_f15 = f2 / s_f18;
    s_fbuf[0] = f1 / s_f18;
    s_val51 = 0;
    s_val52 = 0;
    s_val53 = 0;
    s_val54 = 0;
    s_f14 = fz;
    s_f17 = fz;
    s_val34 = mmd_float_to_bits(s_f15) ^ (uint32_t)u;
    s_fbuf[1] = 0.0;
    s_val35 = 0;
    s_val36 = 0;
    s_val37 = 0;
    s_val38 = 0;
    s_val39 = 0;
    s_val40 = 0;
    s_val41 = 0;
    s_val42 = 0;
    s_val43 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4));
    s_val44 = (*(uint32_t*)((char*)&s_val30 + 4)) ^ (uint32_t)u;
    s_f16 = s_fbuf[0];
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val55 = s_val75;
    s_val56 = s_val76;
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val59 = CONCAT44(s_val80, s_val79);
    s_val60 = CONCAT44(s_val82, s_val81);
    s_val61 = CONCAT44(s_val84, s_val83);
    s_val62 = CONCAT44(s_val86, s_val85);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    s_val3 = s_val3 ^ u;
    s_val21 = s_val2;
    s_f7 = s_f6;
    s_val23 = s_val4;
    s_val22 = s_val3;
    mmd_D3DXQuaternionMultiply(ctx + 0x98, &s_val7, &s_val21);
  }
  flags = 0.5235987f;
  cnt = 3.141592f;
  if (*(float *)(ctx + 0x3bd4) == fw ||
      (*(float *)(ctx + 0x3bec) == fw || *(float *)(ctx + 0x3be0) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0xc4) = 0x3f800000;
      *(uint64_t *)(ctx + 0xb8) = 0;
      *(uint32_t *)(ctx + 0xc0) = 0;
    }
  } else {
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, 0.5235987f);
    s_f0 = *(float *)(ctx + 0x3bdc);
    s_f1 = *(float *)(ctx + 0x3be0);
    s_f2 = *(float *)(ctx + 0x3be4);
    s_f3 = *(float *)(ctx + 0x3be8);
    s_f4 = *(float *)(ctx + 0x3bec);
    s_f5 = *(float *)(ctx + 0x3bf0);
    mmd_D3DXQuaternionMultiply(&s_val11, &s_val21, addr);
    mmd_D3DXQuaternionMultiply(&s_val13, &s_val11, ctx + 0x78);
    s_val15 = s_val13;
    s_val16 = s_val14;
    mmd_D3DXQuaternionInverse(&s_val17, &s_val15);
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val17);
    cnt = 3.141592f;
    mmd_D3DXMatrixRotationY(&s_f18, 3.141592f);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    s_f18 = sqrtf(mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30) + s_f10 * s_f10);
    s_val43 = 0;
    s_val42 = 0;
    s_val41 = 0;
    s_val40 = 0;
    s_f15 = f2 / s_f18;
    s_fbuf[0] = f1 / s_f18;
    s_val39 = 0;
    s_val38 = 0;
    s_val37 = 0;
    s_val36 = 0;
    s_val35 = 0;
    s_fbuf[1] = 0.0;
    s_f17 = fz;
    s_f14 = fz;
    s_val34 = mmd_float_to_bits(s_f15) ^ (uint32_t)u;
    s_val54 = 0;
    s_val53 = 0;
    s_val52 = 0;
    s_val44 = (*(uint32_t*)((char*)&s_val30 + 4)) ^ (uint32_t)u;
    s_val51 = 0;
    s_val50 = 0;
    s_val49 = 0;
    s_val48 = 0;
    s_val47 = 0;
    s_val46 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4));
    s_f16 = s_fbuf[0];
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val55 = s_val75;
    s_val56 = s_val76;
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val59 = CONCAT44(s_val80, s_val79);
    s_val60 = CONCAT44(s_val82, s_val81);
    s_val61 = CONCAT44(s_val84, s_val83);
    s_val62 = CONCAT44(s_val86, s_val85);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    s_val3 = s_val3 ^ u;
    s_val24 = s_val2;
    s_f8 = s_f6;
    s_val26 = s_val4;
    s_val25 = s_val3;
    mmd_D3DXQuaternionMultiply(ctx + 0xb8, &s_val7, &s_val24);
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, len);
    mmd_D3DXQuaternionMultiply(ctx + 0xb8, ctx + 0xb8, &s_val7);
  }
  if (*(float *)(ctx + 0x3be0) == fw ||
      (*(float *)(ctx + 0x3bf8) == fw || *(float *)(ctx + 0x3bec) == fw)) {
    if (arg != '\0') goto L3;
  } else if (((*(float *)(ctx + 0x3be8) == *(float *)(ctx + 0x3bf4)) &&
           (*(float *)(ctx + 0x3bec) == *(float *)(ctx + 0x3bf8))) &&
          (*(float *)(ctx + 0x3bf0) == *(float *)(ctx + 0x3bfc))) {
L3:
    *(uint32_t *)(ctx + 0xb0) = 0;
    *(uint64_t *)(ctx + 0xa8) = 0;
    *(uint32_t *)(ctx + 0xb4) = 0x3f800000;
  } else {
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, flags);
    s_f0 = *(float *)(ctx + 0x3be8);
    s_f1 = *(float *)(ctx + 0x3bec);
    s_f2 = *(float *)(ctx + 0x3bf0);
    s_f3 = *(float *)(ctx + 0x3bf4);
    s_f4 = *(float *)(ctx + 0x3bf8);
    s_f5 = *(float *)(ctx + 0x3bfc);
    mmd_D3DXQuaternionMultiply(&s_val11, &s_val24, &s_val21);
    mmd_D3DXQuaternionMultiply(&s_val13, &s_val11, addr);
    mmd_D3DXQuaternionMultiply(&s_val15, &s_val13, ctx + 0x78);
    s_val17 = s_val15;
    s_val18 = s_val16;
    mmd_D3DXQuaternionInverse(&s_val19, &s_val17);
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val19);
    mmd_D3DXMatrixRotationY(&s_f18, cnt);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    s_f18 = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    s_val43 = 0;
    s_val42 = 0;
    s_val41 = 0;
    s_val40 = 0;
    s_f15 = f2 / s_f18;
    s_fbuf[0] = f1 / s_f18;
    s_val39 = 0;
    s_val38 = 0;
    s_val37 = 0;
    s_val36 = 0;
    s_val35 = 0;
    s_fbuf[1] = 0.0;
    s_f17 = fz;
    s_f14 = fz;
    s_val34 = mmd_float_to_bits(s_f15) ^ (uint32_t)u;
    s_val54 = 0;
    s_val53 = 0;
    s_val52 = 0;
    s_val44 = (*(uint32_t*)((char*)&s_val30 + 4)) ^ (uint32_t)u;
    s_val51 = 0;
    s_val50 = 0;
    s_val49 = 0;
    s_val48 = 0;
    s_val47 = 0;
    s_val46 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_f19 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4));
    s_f16 = s_fbuf[0];
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val55 = s_val75;
    s_val56 = s_val76;
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val59 = CONCAT44(s_val80, s_val79);
    s_val60 = CONCAT44(s_val82, s_val81);
    s_val61 = CONCAT44(s_val84, s_val83);
    s_val62 = CONCAT44(s_val86, s_val85);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    s_val3 = s_val3 ^ u;
    s_val27 = s_val2;
    s_f9 = s_f6;
    s_val29 = s_val4;
    s_val28 = s_val3;
    mmd_D3DXQuaternionMultiply(ctx + 0xa8, &s_val7, &s_val27);
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, len);
    mmd_D3DXQuaternionMultiply(ctx + 0xa8, ctx + 0xa8, &s_val7);
  }
  f1 = (*(float *)(ctx + 0x3c34) + *(float *)(ctx + 0x3c04)) * ft;
  if (f1 == fw ||
      ((*(float *)(ctx + 0x3c34) == fw || *(float *)(ctx + 0x3c04) == fw) ||
      *(float *)(ctx + 0x3b80) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0x104) = 0x3f800000;
      *(uint64_t *)(ctx + 0xf8) = 0;
      *(uint32_t *)(ctx + 0x100) = 0;
    }
  } else {
    s_val0 = CONCAT44(*(float *)(ctx + 0x3b80) - f1,
                         *(float *)(ctx + 0x3b7c) -
                         (*(float *)(ctx + 0x3c00) + *(float *)(ctx + 0x3c30)) * ft);
    s_f12 = *(float *)(ctx + 0x3b84) -
                (*(float *)(ctx + 0x3c38) + *(float *)(ctx + 0x3c08)) * ft;
    s_val31 = (uint64_t)(uint32_t)fz << 0x20;
    s_val32 = s_val0;
    s_f11 = 0.0;
    (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(s_f12);
    mmd_D3DXVec3Normalize(&s_val32, &s_val32);
    f2 = s_f12 * s_f11;
    f1 = mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31);
    s_val0 = CONCAT44(mmd_float_from_bits((uint32_t)s_val32) * s_f11 - s_f12 * mmd_float_from_bits((uint32_t)s_val31),
                         s_f12 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * s_f11);
    fx = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_val33 = s_val0;
    s_f13 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits((uint32_t)s_val31) - mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(s_f13);
    mmd_D3DXVec3Normalize(&s_val33, &s_val33);
    f1 = acosf(fx + f1 + f2);
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, f1);
    s_val11 = CONCAT44(s_val8, s_val7);
    s_val12 = CONCAT44(s_val10, s_val9);
    s_val0 = *(uint64_t *)(ctx + 0x3c00);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), *(uint32_t *)(ctx + 0x3c08));
    s_f0 = *(float *)(ctx + 0x3c30);
    s_f1 = *(float *)(ctx + 0x3c34);
    s_f2 = *(float *)(ctx + 0x3c38);
    ptr = (uint32_t *)
             mmd_motion_057((int64_t)&s_val13, &s_val11, &s_f0, (float *)&s_val0, '\x04');
    *(uint32_t *)(ctx + 0xf8) = *ptr;
    *(uint32_t *)(ctx + 0xfc) = ptr[1];
    *(uint32_t *)(ctx + 0x100) = ptr[2];
    *(uint32_t *)(ctx + 0x104) = ptr[3];
    mmd_D3DXQuaternionMultiply(&s_val2, ctx + 0xf8, &s_val7);
    *(uint32_t *)(ctx + 0xf8) = s_val2;
    *(uint32_t *)(ctx + 0xfc) = s_val3;
    *(float *)(ctx + 0x100) = s_f6;
    *(uint32_t *)(ctx + 0x104) = s_val4;
  }
  if (*(float *)(ctx + 0x3b74) == fw ||
      (*(float *)(ctx + 0x3c10) == fw || *(float *)(ctx + 0x3c04) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0x144) = 0x3f800000;
      *(uint64_t *)(ctx + 0x138) = 0;
      *(uint32_t *)(ctx + 0x140) = 0;
    }
  } else {
    s_val11 = *(uint64_t *)(ctx + 0xf8);
    s_val12 = *(uint64_t *)(ctx + 0x100);
    s_val0 = *(uint64_t *)(ctx + 0x3c0c);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), *(uint32_t *)(ctx + 0x3c14));
    s_f0 = *(float *)(ctx + 0x3c00);
    s_f1 = *(float *)(ctx + 0x3c04);
    s_f2 = *(float *)(ctx + 0x3c08);
    ptr = (uint32_t *)
             mmd_motion_057((int64_t)&s_val13, &s_val11, &s_f0, (float *)&s_val0, '\x02');
    *(uint32_t *)(ctx + 0x138) = *ptr;
    *(uint32_t *)(ctx + 0x13c) = ptr[1];
    *(uint32_t *)(ctx + 0x140) = ptr[2];
    *(uint32_t *)(ctx + 0x144) = ptr[3];
  }
  if (*(float *)(ctx + 0x3b74) == fw ||
      (*(float *)(ctx + 0x3c40) == fw || *(float *)(ctx + 0x3c34) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0x114) = 0x3f800000;
      *(uint64_t *)(ctx + 0x108) = 0;
      *(uint32_t *)(ctx + 0x110) = 0;
    }
  } else {
    s_val11 = *(uint64_t *)(ctx + 0xf8);
    s_val12 = *(uint64_t *)(ctx + 0x100);
    s_val0 = *(uint64_t *)(ctx + 0x3c3c);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), *(uint32_t *)(ctx + 0x3c44));
    s_f0 = *(float *)(ctx + 0x3c30);
    s_f1 = *(float *)(ctx + 0x3c34);
    s_f2 = *(float *)(ctx + 0x3c38);
    ptr = (uint32_t *)
             mmd_motion_057((int64_t)&s_val13, &s_val11, &s_f0, (float *)&s_val0, '\x03');
    *(uint32_t *)(ctx + 0x108) = *ptr;
    *(uint32_t *)(ctx + 0x10c) = ptr[1];
    *(uint32_t *)(ctx + 0x110) = ptr[2];
    *(uint32_t *)(ctx + 0x114) = ptr[3];
  }
  if (*(float *)(ctx + 0x3b74) == fw ||
      (*(float *)(ctx + 0x3c1c) == fw || *(float *)(ctx + 0x3c10) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0x154) = 0x3f800000;
      *(uint64_t *)(ctx + 0x148) = 0;
      *(uint32_t *)(ctx + 0x150) = 0;
    }
  } else {
    s_f0 = *(float *)(ctx + 0x3c18);
    s_f1 = *(float *)(ctx + 0x3c1c);
    s_f2 = *(float *)(ctx + 0x3c20);
    s_f3 = *(float *)(ctx + 0x3c0c);
    s_f4 = *(float *)(ctx + 0x3c10);
    s_f5 = *(float *)(ctx + 0x3c14);
    mmd_D3DXQuaternionMultiply(&s_val11, ctx + 0x138, ctx + 0xf8);
    s_val13 = s_val11;
    s_val14 = s_val12;
    mmd_D3DXQuaternionInverse(&s_val15, &s_val13);
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val15);
    mmd_D3DXMatrixRotationY(&s_f18, cnt);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    fx = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    f1 = f1 / fx;
    f2 = f2 / fx;
    fy = acosf(f1);
    if (f2 < 0.0) {
      fy = mmd_float_from_bits(mmd_float_to_bits(fy) ^ u);
    }
    s_val43 = 0;
    s_val34 = mmd_float_to_bits(f2) ^ (uint32_t)u;
    s_val42 = 0;
    s_f18 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4) ^ u);
    s_val44 = mmd_float_to_bits(fx) ^ (uint32_t)u;
    s_val41 = 0;
    s_val40 = 0;
    s_val39 = 0;
    s_val38 = 0;
    s_val37 = 0;
    s_val36 = 0;
    s_val35 = 0;
    s_fbuf[1] = 0.0;
    s_f17 = fz;
    s_f14 = fz;
    s_val54 = 0;
    s_val53 = 0;
    s_val52 = 0;
    s_val51 = 0;
    s_val50 = 0;
    s_val49 = 0;
    s_val48 = 0;
    s_val47 = 0;
    s_val46 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_fbuf[0] = f1;
    s_f15 = f2;
    s_f16 = f1;
    s_f19 = fx;
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val55 = s_val75;
    s_val56 = s_val76;
    mmd_D3DXMatrixRotationY(s_fbuf, mmd_float_from_bits(mmd_float_to_bits(fy) ^ (uint32_t)u));
    mmd_D3DXMatrixMultiply(&s_val87, &s_val55, s_fbuf);
    s_val55 = s_val87;
    s_val56 = s_val88;
    s_val57 = s_val89;
    s_val58 = s_val90;
    s_val59 = CONCAT44(s_val92, s_val91);
    s_val60 = CONCAT44(s_val94, s_val93);
    s_val61 = CONCAT44(s_val96, s_val95);
    s_val62 = CONCAT44(s_val98, s_val97);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    *(uint32_t *)(ctx + 0x148) = s_val2;
    s_val3 = s_val3 ^ u;
    *(uint32_t *)(ctx + 0x14c) = s_val3;
    *(float *)(ctx + 0x150) = s_f6;
    *(uint32_t *)(ctx + 0x154) = s_val4;
  }
  if (*(float *)(ctx + 0x3b74) == fw ||
      (*(float *)(ctx + 0x3c4c) == fw || *(float *)(ctx + 0x3c40) == fw)) {
    if (arg != '\0') {
      *(uint32_t *)(ctx + 0x124) = 0x3f800000;
      *(uint64_t *)(ctx + 0x118) = 0;
      *(uint32_t *)(ctx + 0x120) = 0;
    }
  } else {
    s_f0 = *(float *)(ctx + 0x3c48);
    s_f1 = *(float *)(ctx + 0x3c4c);
    s_f2 = *(float *)(ctx + 0x3c50);
    s_f3 = *(float *)(ctx + 0x3c3c);
    s_f4 = *(float *)(ctx + 0x3c40);
    s_f5 = *(float *)(ctx + 0x3c44);
    mmd_D3DXQuaternionMultiply(&s_val11, ctx + 0x108, ctx + 0xf8);
    s_val13 = s_val11;
    s_val14 = s_val12;
    mmd_D3DXQuaternionInverse(&s_val15, &s_val13);
    mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val15);
    mmd_D3DXMatrixRotationY(&s_f18, 3.141592f);
    mmd_D3DXMatrixMultiply(&s_val63, s_fbuf, &s_f18);
    s_val55 = s_val63;
    s_val56 = s_val64;
    s_val57 = s_val65;
    s_val58 = s_val66;
    s_f10 = s_f2 - s_f5;
    s_val0 = CONCAT44(s_f1 - s_f4, s_f0 - s_f3);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f10);
    s_val30 = s_val0;
    mmd_D3DXVec3Transform(&s_val5, &s_val30, &s_val55);
    s_val30 = s_val5;
    s_f10 = mmd_float_from_bits((uint32_t)s_val6);
    mmd_D3DXVec3Normalize(&s_val30, &s_val30);
    f2 = s_f10;
    f1 = mmd_float_from_bits((uint32_t)s_val30);
    fx = sqrtf(s_f10 * s_f10 + mmd_float_from_bits((uint32_t)s_val30) * mmd_float_from_bits((uint32_t)s_val30));
    f1 = f1 / fx;
    f2 = f2 / fx;
    fy = acosf(f1);
    if (f2 < 0.0) {
      fy = mmd_float_from_bits(mmd_float_to_bits(fy) ^ u);
    }
    s_val43 = 0;
    s_val34 = mmd_float_to_bits(f2) ^ (uint32_t)u;
    s_val42 = 0;
    s_f18 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val30 + 4) ^ u);
    s_val44 = mmd_float_to_bits(fx) ^ (uint32_t)u;
    s_val41 = 0;
    s_val40 = 0;
    s_val39 = 0;
    s_val38 = 0;
    s_val37 = 0;
    s_val36 = 0;
    s_val35 = 0;
    s_fbuf[1] = 0.0;
    s_f17 = fz;
    s_f14 = fz;
    s_val54 = 0;
    s_val53 = 0;
    s_val52 = 0;
    s_val51 = 0;
    s_val50 = 0;
    s_val49 = 0;
    s_val48 = 0;
    s_val47 = 0;
    s_val46 = 0;
    s_val45 = 0;
    s_f22 = fz;
    s_f21 = fz;
    s_fbuf[0] = f1;
    s_f15 = f2;
    s_f16 = f1;
    s_f19 = fx;
    s_f20 = s_f18;
    mmd_D3DXMatrixMultiply(&s_val75, s_fbuf, &s_f18);
    s_val57 = s_val77;
    s_val58 = s_val78;
    s_val55 = s_val75;
    s_val56 = s_val76;
    mmd_D3DXMatrixRotationY(s_fbuf, mmd_float_from_bits(mmd_float_to_bits(fy) ^ (uint32_t)u));
    mmd_D3DXMatrixMultiply(&s_val87, &s_val55, s_fbuf);
    s_val55 = s_val87;
    s_val56 = s_val88;
    s_val57 = s_val89;
    s_val58 = s_val90;
    s_val59 = CONCAT44(s_val92, s_val91);
    s_val60 = CONCAT44(s_val94, s_val93);
    s_val61 = CONCAT44(s_val96, s_val95);
    s_val62 = CONCAT44(s_val98, s_val97);
    mmd_D3DXQuaternionRotationMatrix(&s_val2, &s_val55);
    *(uint32_t *)(ctx + 0x118) = s_val2;
    s_val3 = s_val3 ^ u;
    *(uint32_t *)(ctx + 0x11c) = s_val3;
    *(float *)(ctx + 0x120) = s_f6;
    *(uint32_t *)(ctx + 0x124) = s_val4;
  }
  f2 = (-0.7f);
  f1 = (-0.3f);
  off = DAT_140132b60;
  fz = 75.0f;
  if (*(float *)(ctx + 0x3c1c) == fw || *(float *)(ctx + 0x3c28) == fw) {
L4:
    mmd_D3DXQuaternionMultiply(&s_val11, ctx + 0x148, ctx + 0x138);
    mmd_D3DXQuaternionMultiply(&s_val2, &s_val11, ctx + 0xf8);
    fx = (-1.0f);
    *(uint32_t *)(ctx + 0x158) = s_val2;
    *(uint32_t *)(ctx + 0x15c) = s_val3;
    *(float *)(ctx + 0x160) = s_f6;
    len = s_val4;
  } else {
    s_val0 = CONCAT44(*(float *)(ctx + 0x3c1c) - *(float *)(ctx + 0x3c10),
                         *(float *)(ctx + 0x3c18) - *(float *)(ctx + 0x3c0c));
    s_val31 = s_val0;
    s_f11 = *(float *)(ctx + 0x3c20) - *(float *)(ctx + 0x3c14);
    (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(s_f11);
    mmd_D3DXVec3Normalize(&s_val31, &s_val31);
    s_val0 = CONCAT44(*(float *)(ctx + 0x3c28) - *(float *)(ctx + 0x3c1c),
                         *(float *)(ctx + 0x3c24) - *(float *)(ctx + 0x3c18));
    s_val32 = s_val0;
    s_f12 = *(float *)(ctx + 0x3c2c) - *(float *)(ctx + 0x3c20);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f12);
    mmd_D3DXVec3Normalize(&s_val32, &s_val32);
    fx = (-1.0f);
    fy = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) + mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31) +
             s_f12 * s_f11;
    if (((*(float *)(ctx + 0x3c2c) - *(float *)(ctx + 0x3c20) <= 0.0) ||
        (fz <= mmd_fabs_f(*(float *)(ctx + 0x3c24) -
                              *(float *)(ctx + 0x3c18)))) ||
       (flag = true, fy <= ft)) {
      flag = false;
    }
    if (flag || fy < f1) goto L4;
    s_val31 = (uint64_t)mmd_float_to_bits(f2) << 0x20;
    s_f11 = (-1.0f);
    mmd_D3DXVec3Normalize(&s_val31, &s_val31);
    fs = s_f12 * s_f11;
    fy = mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31);
    s_val0 = CONCAT44(mmd_float_from_bits((uint32_t)s_val32) * s_f11 - s_f12 * mmd_float_from_bits((uint32_t)s_val31),
                         s_f12 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * s_f11);
    f0 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_val33 = s_val0;
    s_f13 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits((uint32_t)s_val31) - mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f13);
    mmd_D3DXVec3Normalize(&s_val33, &s_val33);
    fy = acosf(f0 + fy + fs);
    mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, fy);
    *(uint32_t *)(ctx + 0x158) = s_val7;
    *(uint32_t *)(ctx + 0x15c) = s_val8;
    *(uint32_t *)(ctx + 0x160) = s_val9;
    len = s_val10;
  }
  *(uint32_t *)(ctx + 0x164) = len;
  if (*(float *)(ctx + 0x3c4c) != fw && *(float *)(ctx + 0x3c58) != fw) {
    s_val0 = CONCAT44(*(float *)(ctx + 0x3c4c) - *(float *)(ctx + 0x3c40),
                         *(float *)(ctx + 0x3c48) - *(float *)(ctx + 0x3c3c));
    s_val31 = s_val0;
    s_f11 = *(float *)(ctx + 0x3c50) - *(float *)(ctx + 0x3c44);
    (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(s_f11);
    mmd_D3DXVec3Normalize(&s_val31, &s_val31);
    s_val0 = CONCAT44(*(float *)(ctx + 0x3c58) - *(float *)(ctx + 0x3c4c),
                         *(float *)(ctx + 0x3c54) - *(float *)(ctx + 0x3c48));
    s_val32 = s_val0;
    s_f12 = *(float *)(ctx + 0x3c5c) - *(float *)(ctx + 0x3c50);
    s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f12);
    mmd_D3DXVec3Normalize(&s_val32, &s_val32);
    fw = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) + mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31) +
             s_f12 * s_f11;
    if (((*(float *)(ctx + 0x3c5c) - *(float *)(ctx + 0x3c50) <= 0.0) ||
        (fz <= mmd_fabs_f(*(float *)(ctx + 0x3c54) -
                              *(float *)(ctx + 0x3c48)))) ||
       (flag = true, fw <= ft)) {
      flag = false;
    }
    if (!flag && f1 <= fw) {
      (*(uint32_t*)((char*)&s_val31 + 0)) = 0;
      (*(uint32_t*)((char*)&s_val31 + 4)) = mmd_float_to_bits(f2);
      s_f11 = fx;
      mmd_D3DXVec3Normalize(&s_val31, &s_val31);
      fz = s_f12 * s_f11;
      fw = mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits((uint32_t)s_val31);
      s_val0 = CONCAT44(mmd_float_from_bits((uint32_t)s_val32) * s_f11 - s_f12 * mmd_float_from_bits((uint32_t)s_val31),
                           s_f12 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * s_f11);
      ft = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
      s_val33 = s_val0;
      s_f13 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val32 + 4)) * mmd_float_from_bits((uint32_t)s_val31) - mmd_float_from_bits((uint32_t)s_val32) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4));
      s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), s_f13);
      mmd_D3DXVec3Normalize(&s_val33, &s_val33);
      fw = acosf(ft + fw + fz);
      mmd_D3DXQuaternionRotationAxis(&s_val7, &s_val33, fw);
      *(uint32_t *)(ctx + 0x128) = s_val7;
      *(uint32_t *)(ctx + 300) = s_val8;
      *(uint32_t *)(ctx + 0x130) = s_val9;
      goto L5;
    }
  }
  mmd_D3DXQuaternionMultiply(&s_val11, ctx + 0x118, ctx + 0x108);
  mmd_D3DXQuaternionMultiply(&s_val2, &s_val11, ctx + 0xf8);
  *(uint32_t *)(ctx + 0x128) = s_val2;
  *(uint32_t *)(ctx + 300) = s_val3;
  *(float *)(ctx + 0x130) = s_f6;
  s_val10 = s_val4;
L5:
  *(uint32_t *)(ctx + 0x134) = s_val10;
  return;
}
