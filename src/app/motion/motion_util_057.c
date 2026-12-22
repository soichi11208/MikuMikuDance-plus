#include "mmd_unit.h"

#define _local_e8 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define _uStack_e0 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define _local_f8 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define _fStack_f0 (*((uint64_t *)(mmd_stack_frame + 0x128)))

int64_t mmd_motion_057(int64_t ctx, uint64_t arg, float *vec, float *mat, char n)
{
  unsigned char mmd_stack_frame[0x218] __attribute__((aligned(16)));
  uint32_t u;
  float fx;
  float fy;
  float fz;
  uint32_t flags;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;
  uint32_t u1;
  uint32_t u2;
  float fw;
  float _X;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x40)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x50)))
#define s_val2 (*((mm8 *)(mmd_stack_frame + 0x58)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x70)))
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0x80)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xc0)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f10 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xe0)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0xe4)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xe8)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0xf0)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0xf4)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xf8)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val31 (*((int64_t *)(mmd_stack_frame + 0x110)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x120)))
#define s_val33 (*((uint32_t *)(mmd_stack_frame + 0x124)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x134)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x138)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val41 (*((int64_t *)(mmd_stack_frame + 0x150)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x160)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x164)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x168)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_val45 (*((uint32_t *)(mmd_stack_frame + 0x170)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x174)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x178)))
#define s_val48 (*((uint32_t *)(mmd_stack_frame + 0x17c)))

  mmd_D3DXQuaternionInverse(&s_val2, &s_val2);
  mmd_D3DXMatrixRotationQuaternion(s_fbuf, &s_val2);
  mmd_D3DXMatrixRotationY(&s_f8, 3.141592f);
  mmd_D3DXMatrixMultiply(&s_val39, s_fbuf, &s_f8);
  s_val29 = s_val39;
  s_val30 = s_val40;
  s_val31 = s_val41;
  s_val32 = s_val42;
  s_f0 = *mat - *vec;
  s_f1 = mat[1] - vec[1];
  s_f2 = mat[2] - vec[2];
  s_val3 = CONCAT44(s_f1, s_f0);
  s_f5 = s_f2;
  mmd_D3DXVec3Transform(&s_val0, &s_val3, &s_val29);
  if (n == '\x05') {
    s_val3 = (uint64_t)s_val0;
  } else {
    s_val3 = CONCAT44(s_val1, s_val0);
  }
  s_f5 = s_f4;
  mmd_D3DXVec3Normalize(&s_val3, &s_val3);
  fy = s_f5;
  fw = mmd_float_from_bits((uint32_t)s_val3);
  fx = sqrtf(s_f5 * s_f5 + mmd_float_from_bits((uint32_t)s_val3) * mmd_float_from_bits((uint32_t)s_val3));
  u = DAT_140132b80;
  if (n == '\x05') {
    _X = fw / fx;
    fw = (-((fy / fx)));
  } else {
    _X = fy / fx;
    fw = fw / fx;
    if (n == '\x01') {
      fy = acosf(fw);
      if (_X < 0.0) {
        fy = mmd_float_from_bits(mmd_float_to_bits(fy) ^ u);
      }
      goto L1;
    }
    fy = s_f3;
    if (n < '\x02') goto L1;
  }
  fy = acosf(fw);
  if (0.0 <= _X) {
    fz = acosf(_X);
    if (0.0 <= fw) {
      fz = mmd_float_from_bits(mmd_float_to_bits(fz) ^ u);
    }
    fy = fy - fz * fx;
  } else {
    fz = acosf(mmd_float_from_bits(mmd_float_to_bits(_X) ^ u));
    if (0.0 <= fw) {
      fz = mmd_float_from_bits(mmd_float_to_bits(fz) ^ u);
    }
    fy = mmd_float_from_bits(mmd_float_to_bits(fy) ^ u) - fz * fx;
  }
L1:
  s_val14 = 0;
  s_val4 = (uint32_t)_X ^ u;
  s_val13 = 0;
  s_val12 = 0;
  s_val11 = 0;
  s_val10 = 0;
  s_val9 = 0;
  s_val8 = 0;
  s_val6 = 0;
  s_val5 = 0;
  s_fbuf[1] = 0.0;
  s_val15 = DAT_140132984;
  s_val7 = DAT_140132984;
  s_f8 = fx;
  s_f9 = (*(uint32_t*)((char*)&s_val3 + 4));
  if (n != '\0') {
    s_f8 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val3 + 4)) ^ u);
    s_f9 = fx;
  }
  s_val27 = 0;
  s_val26 = 0;
  s_val25 = 0;
  s_val24 = 0;
  s_val22 = 0;
  s_val16 = (uint32_t)s_f9 ^ u;
  s_val21 = 0;
  s_val20 = 0;
  s_val19 = 0;
  s_val18 = 0;
  s_val17 = 0;
  s_val28 = DAT_140132984;
  s_val23 = DAT_140132984;
  s_fbuf[0] = fw;
  s_f6 = _X;
  s_f7 = fw;
  s_f10 = s_f8;
  if (n < '\x04') {
    mmd_D3DXMatrixMultiply(&s_val39, s_fbuf, &s_f8);
    s_val29 = s_val39;
    s_val30 = s_val40;
    s_val31 = s_val41;
    s_val32 = s_val42;
    _X = s_f13;
    flags = s_val43;
    fw = s_f14;
    len = s_val44;
    cnt = s_val45;
    u0 = s_val46;
    u1 = s_val47;
    u2 = s_val48;
  } else {
    s_val29 = (uint64_t)(uint32_t)fw;
    s_val30 = (uint64_t)s_val4;
    s_val31 = (uint64_t)(uint32_t)DAT_140132984 << 0x20;
    s_val32 = 0;
    flags = 0;
    len = 0;
    cnt = 0;
    u0 = 0;
    u1 = 0;
    u2 = DAT_140132984;
  }
  _local_e8 = CONCAT44(u0, cnt);
  _uStack_e0 = CONCAT44(u2, u1);
  _local_f8 = CONCAT44(flags, _X);
  _fStack_f0 = CONCAT44(len, fw);
  if ((n == '\x03' || n == '\x02') || n == '\x01') {
    mmd_D3DXMatrixRotationY(s_fbuf, mmd_float_from_bits(mmd_float_to_bits(fy) ^ u));
    mmd_D3DXMatrixMultiply(&s_val39, &s_val29, s_fbuf);
    s_val29 = s_val39;
    s_val30 = s_val40;
    s_val31 = s_val41;
    s_val32 = s_val42;
    _local_f8 = CONCAT44(s_val43, s_f13);
    _fStack_f0 = CONCAT44(s_val44, s_f14);
    _local_e8 = CONCAT44(s_val46, s_val45);
    _uStack_e0 = CONCAT44(s_val48, s_val47);
  }
  mmd_D3DXQuaternionRotationMatrix(ctx, &s_val29);
  *(uint32_t *)(ctx + 4) = *(uint32_t *)(ctx + 4) ^ u;
  return ctx;
}
