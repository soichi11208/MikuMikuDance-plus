#include "mmd_unit.h"

void mmd_project_038(void)
{
  unsigned char mmd_stack_frame[0x208] __attribute__((aligned(16)));
  uint64_t *ptr;
  uint64_t *node;
  uint64_t *item;
  uint64_t *cur;
  mm8 xmm0;
  mm8 xmm1;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  int64_t app;
  uint32_t u;
  int *p0;
  __uint64 _Var14;
  void *mem;
  int64_t i;
  int val;
  uint64_t v1;
  int64_t v2;
  uint32_t flags;
  uint64_t v3;
  uint64_t v4;
  uint64_t v5;
  uint32_t len;
  uint64_t v6;
  uint64_t v7;
  int64_t j;
  float fx;
  float fy;
  uint32_t cnt;
  uint32_t u0;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x130)))

  app = g_mmd_app_ctx;
  v5 = 0;
  i = *(int64_t *)(g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8);
  v1 = v5;
  v3 = v5;
  if (0 < *(int *)(i + 0x357c)) {
    do {
      mmd_bt_031(*(int64_t *)(app + 0x9fcb8),
                    *(int *)(*(int64_t *)(i + 0x3570) + 0x90 + v3));
      flags = (int)v1 + 1;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v1 = (uint64_t)flags;
      v3 += 0x98;
    } while ((int)flags < *(int *)(i + 0x357c));
  }
  mem = *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3570);
  if (mem != NULL) {
    operator_delete__(mem);
    *(uint64_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3570) = 0;
  }
  i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  v1 = v5;
  v3 = v5;
  if (0 < *(int *)(i + 0x3578)) {
    do {
      mmd_bt_032(*(int64_t *)(app + 0x9fcb8),
                    *(int *)(*(int64_t *)(i + 0x3568) + 0x60 + v1));
      flags = (int)v3 + 1;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v1 += 0xc0;
      v3 = (uint64_t)flags;
    } while ((int)flags < *(int *)(i + 0x3578));
  }
  mem = *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3568);
  if (mem != NULL) {
    operator_delete__(mem);
    *(uint64_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568) = 0;
  }
  j = 100000;
  p0 = (int *)(*(int64_t *)(app + 0xa1bd8) + 0x60);
  i = 100000;
  v1 = v5;
  do {
    if (-1 < *p0) {
      v1 = (uint64_t)((int)v1 + 1);
    }
    p0 += 0x30;
    i--;
  } while (i != 0);
  val = (int)v1;
  *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3578) =
       val;
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)val;
  _Var14 = SUB168(ZEXT816(0xc0) * xmm0, 0);
  if (SUB168(ZEXT816(0xc0) * xmm0, 8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var14);
  *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568) =
       mem;
  memset(*(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3568), 0, (int64_t)val * 0xc0);
  i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  v1 = v5;
  v3 = v5;
  v4 = v5;
  v6 = v5;
  v7 = v5;
  flags = DAT_140132b80;
  if (0 < *(int *)(i + 0x3110)) {
    do {
      len = (int)v6 + 1;
      *(uint8_t *)(*(int64_t *)(i + 0x2748) + -0x7c + v1 + 0x270) = 0;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v1 += 0x270;
      v6 = (uint64_t)len;
      flags = DAT_140132b80;
    } while ((int)len < *(int *)(i + 0x3110));
  }
  do {
    i = *(int64_t *)(app + 0xa1bd8);
    if (-1 < *(int *)(i + 0x60 + v3)) {
      *(uint16_t *)(i + 0x2e + v3) = ~*(uint16_t *)(i + 0x2e + v3);
      memcpy((void *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x3568) + v4), (void *)(*(int64_t *)(app + 0xa1bd8) + v3), 0xc0);
      mmd_D3DXMatrixRotationZ(&s_val27,
                          *(float *)(*(int64_t *)(app + 0xa1bd8) + 0x54 + v3));
      mmd_D3DXMatrixRotationX(s_buf, *(float *)(*(int64_t *)(app + 0xa1bd8) + 0x4c + v3))
      ;
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationY(s_buf, *(float *)(*(int64_t *)(app + 0xa1bd8) + 0x50 + v3))
      ;
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      i = *(int64_t *)(app + 0xa1bd8);
      mmd_D3DXMatrixTranslation
                (s_buf, *(float *)(i + 0x40 + v3),
                 *(float *)(i + 0x44 + v3),*(float *)(i + 0x48 + v3));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int *)(*(int64_t *)(app + 0xa1bd8) + 0x28 + v3) < 0) {
        i = *(int64_t *)(i + 0x2748);
        mmd_D3DXMatrixTranslation
                  (s_buf, *(float *)(i + 0x13c), *(float *)(i + 0x140),
                   *(float *)(i + 0x144));
        mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
        i = *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                  0x2748) + 0x3c;
      } else {
        i = *(int64_t *)(i + 0x2748);
        v2 = (int64_t)*(int *)(*(int64_t *)(app + 0xa1bd8) + 0x28 + v3) * 0x270;
        mmd_D3DXMatrixTranslation
                  (s_buf, *(float *)(i + 0x13c + v2),
                   *(float *)(i + 0x140 + v2),*(float *)(i + 0x144 + v2)
                  );
        mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
        i = *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                  0x2748) + 0x3c +
                 (int64_t)*(int *)(*(int64_t *)(app + 0xa1bd8) + 0x28 + v3) * 0x270;
      }
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, i);
      i = *(int64_t *)(app + 0xa1bd8);
      s_f0 = *(float *)(i + 0x34 + v3);
      s_f1 = *(float *)(i + 0x38 + v3);
      s_f2 = *(float *)(i + 0x3c + v3);
      mmd_bt_rigidbody_create(*(int64_t *)(app + 0x9fcb8), &s_val0, *(char *)(i + 0x30 + v3),
                    &s_f0, (uint32_t *)&s_val27, *(char *)(i + 0x5c + v3),
                    *(float *)(i + 0x58 + v3),*(float *)(i + 100 + v3),
                    *(float *)(i + 0x68 + v3),*(uint32_t *)(i + 0x6c + v3),
                    *(uint32_t *)(i + 0x70 + v3),*(byte *)(i + 0x2c + v3),
                    *(uint16_t *)(i + 0x2e + v3));
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568) + 0x60
       + v4) = (uint32_t)s_val0;
      *(uint64_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568) + 0x78
       + v4) = CONCAT44(s_val1, s_f6);
      *(int *)(*(int64_t *)(app + 0xa1bd8) + 0x60 + v3) = (int)v7;
      val = *(int *)(*(int64_t *)(app + 0xa1bd8) + 0x28 + v3);
      if (val > -1 && '\0' < *(char *)(*(int64_t *)(app + 0xa1bd8) + 0x5c + v3)) {
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
          500 + (int64_t)val * 0x270) = 1;
      }
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int *)(*(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x3568) + 0x28 + v3) < 0) {
        i = *(int64_t *)(i + 0x2748);
        len = *(uint32_t *)(i + 0x144);
        u0 = *(uint32_t *)(i + 0x140);
        cnt = *(uint32_t *)(i + 0x13c);
      } else {
        v2 = *(int64_t *)(i + 0x2748);
        i = (int64_t)*(int *)(*(int64_t *)(i + 0x3568) + 0x28 + v3) * 0x270;
        len = *(uint32_t *)(i + 0x144 + v2);
        u0 = *(uint32_t *)(i + 0x140 + v2);
        cnt = *(uint32_t *)(i + 0x13c + v2);
      }
      mmd_D3DXMatrixTranslation(&s_val27, mmd_float_from_bits(cnt ^ flags), mmd_float_from_bits(u0 ^ flags), mmd_float_from_bits(len ^ flags));
      i = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
      ;
      mmd_D3DXMatrixTranslation
                (s_buf, mmd_float_from_bits(*(uint32_t *)(i + 0x40 + v3) ^ flags),
                 mmd_float_from_bits(*(uint32_t *)(i + 0x44 + v3) ^ flags),
                 mmd_float_from_bits(*(uint32_t *)(i + 0x48 + v3) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationY(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x50 + v3) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationX(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x4c + v3) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationZ(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x54 + v3) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      v7 = (uint64_t)((int)v7 + 1);
      v4 += 0xc0;
      i = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
      ;
      ptr = (uint64_t *)(i + -0x40 + v4);
      *ptr = s_val27;
      ptr[1] = s_val28;
      ptr = (uint64_t *)(i + -0x30 + v4);
      *ptr = s_val29;
      ptr[1] = s_val30;
      ptr = (uint64_t *)(i + -0x20 + v4);
      *ptr = s_val31;
      ptr[1] = s_val32;
      ptr = (uint64_t *)(i + -0x10 + v4);
      *ptr = s_val33;
      ptr[1] = s_val34;
    }
    v3 += 0xc0;
  } while ((int64_t)v3 < 19200000);
  p0 = (int *)(*(int64_t *)(app + 0xa1ca8) + 0x90);
  v1 = v5;
  do {
    if (-1 < *p0) {
      v1 = (uint64_t)((int)v1 + 1);
    }
    p0 += 0x26;
    j--;
  } while (j != 0);
  val = (int)v1;
  *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x357c) =
       val;
  (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)val;
  _Var14 = SUB168(ZEXT816(0x98) * xmm1, 0);
  if (SUB168(ZEXT816(0x98) * xmm1, 8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var14);
  *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3570) =
       mem;
  memset(*(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3570), 0, (int64_t)val * 0x98);
  v1 = DAT_140132b60;
  v3 = v5;
  do {
    i = *(int64_t *)(app + 0xa1ca8);
    if (-1 < *(int *)(i + 0x90 + v5)) {
      *(uint32_t *)(i + 0x28 + v5) =
           *(uint32_t *)
            ((int64_t)*(int *)(i + 0x28 + v5) * 0xc0 + 0x60 +
            *(int64_t *)(app + 0xa1bd8));
      *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x2c + v5) =
           *(uint32_t *)
            ((int64_t)*(int *)(*(int64_t *)(app + 0xa1ca8) + 0x2c + v5) * 0xc0 + 0x60 +
            *(int64_t *)(app + 0xa1bd8));
      memcpy((void *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x3570) + v3), (void *)(*(int64_t *)(app + 0xa1ca8) + v5), 0x98);
      v4 = (uint64_t)*(byte *)(app + 0x13e0);
      i = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v4 * 8) + 0x3568);
      j = *(int64_t *)(app + 0xa1ca8);
      v2 = (int64_t)*(int *)(*(int64_t *)(app + 0xa1ca8) + 0x28 + v5) * 0xc0;
      ptr = (uint64_t *)(v2 + 0x80 + i);
      off = *ptr;
      node = (uint64_t *)(v2 + 0x90 + i);
      addr = *node;
      item = (uint64_t *)(v2 + 0xa0 + i);
      v = *item;
      cur = (uint64_t *)(v2 + 0xb0 + i);
      v0 = *cur;
      fx = *(float *)(j + 0x34 + v5);
      fy = *(float *)(j + 0x30 + v5);
      fw = *(float *)(j + 0x38 + v5);
      (*(uint32_t*)((char*)&s_val28 + 0)) = (uint32_t)ptr[1];
      f1 = fy * mmd_float_from_bits((uint32_t)s_val28);
      (*(uint32_t*)((char*)&s_val29 + 0)) = (uint32_t)addr;
      (*(uint32_t*)((char*)&s_val27 + 0)) = (uint32_t)off;
      (*(uint32_t*)((char*)&s_val27 + 4)) = (uint32_t)(off >> 32);
      i = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v4 * 8) + 0x3568);
      j = (int64_t)*(int *)(j + 0x2c + v5) * 0xc0;
      (*(uint32_t*)((char*)&s_val31 + 0)) = (uint32_t)v;
      (*(uint32_t*)((char*)&s_val29 + 4)) = (uint32_t)(addr >> 32);
      (*(uint32_t*)((char*)&s_val30 + 0)) = (uint32_t)node[1];
      fz = fx * mmd_float_from_bits((uint32_t)s_val30);
      ptr = (uint64_t *)(j + 0x80 + i);
      off = *ptr;
      s_val28 = ptr[1];
      (*(uint32_t*)((char*)&s_val31 + 4)) = (uint32_t)(v >> 32);
      (*(uint32_t*)((char*)&s_val32 + 0)) = (uint32_t)item[1];
      fs = fw * mmd_float_from_bits((uint32_t)s_val32);
      (*(uint32_t*)((char*)&s_val33 + 0)) = (uint32_t)v0;
      f0 = fy * mmd_float_from_bits((uint32_t)s_val27) + fx * mmd_float_from_bits((uint32_t)s_val29) + fw * mmd_float_from_bits((uint32_t)s_val31) +
               mmd_float_from_bits((uint32_t)s_val33);
      ptr = (uint64_t *)(j + 0x90 + i);
      addr = *ptr;
      s_val30 = ptr[1];
      ptr = (uint64_t *)(j + 0xa0 + i);
      v = *ptr;
      s_val32 = ptr[1];
      (*(uint32_t*)((char*)&s_val33 + 4)) = (uint32_t)(v0 >> 32);
      ft = fy * mmd_float_from_bits(*(uint32_t*)((char*)&s_val27 + 4)) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val29 + 4)) + fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) +
               mmd_float_from_bits(*(uint32_t*)((char*)&s_val33 + 4));
      (*(uint32_t*)((char*)&s_val34 + 0)) = (uint32_t)cur[1];
      fz = f1 + fz + fs + mmd_float_from_bits((uint32_t)s_val34);
      ptr = (uint64_t *)(j + 0xb0 + i);
      v0 = *ptr;
      s_val34 = ptr[1];
      i = *(int64_t *)(app + 0xa1ca8);
      fx = *(float *)(i + 0x34 + v5);
      fy = *(float *)(i + 0x30 + v5);
      fw = *(float *)(i + 0x38 + v5);
      (*(uint32_t*)((char*)&s_val27 + 4)) = (uint32_t)(off >> 32);
      (*(uint32_t*)((char*)&s_val27 + 0)) = (uint32_t)off;
      (*(uint32_t*)((char*)&s_val29 + 0)) = (uint32_t)addr;
      (*(uint32_t*)((char*)&s_val31 + 0)) = (uint32_t)v;
      (*(uint32_t*)((char*)&s_val29 + 4)) = (uint32_t)(addr >> 32);
      (*(uint32_t*)((char*)&s_val33 + 0)) = (uint32_t)v0;
      s_f3 = fy * mmd_float_from_bits((uint32_t)s_val27) + fx * mmd_float_from_bits((uint32_t)s_val29) + fw * mmd_float_from_bits((uint32_t)s_val31) +
                  mmd_float_from_bits((uint32_t)s_val33);
      (*(uint32_t*)((char*)&s_val31 + 4)) = (uint32_t)(v >> 32);
      (*(uint32_t*)((char*)&s_val33 + 4)) = (uint32_t)(v0 >> 32);
      s_f4 = fy * mmd_float_from_bits(*(uint32_t*)((char*)&s_val27 + 4)) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val29 + 4)) + fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val31 + 4)) +
                   mmd_float_from_bits(*(uint32_t*)((char*)&s_val33 + 4));
      s_f5 = fy * mmd_float_from_bits((uint32_t)s_val28) + fx * mmd_float_from_bits((uint32_t)s_val30) +
                  fw * mmd_float_from_bits((uint32_t)s_val32) + mmd_float_from_bits((uint32_t)s_val34);
      s_f0 = f0;
      s_f1 = ft;
      s_f2 = fz;
      s_val27 = off;
      s_val29 = addr;
      s_val31 = v;
      s_val33 = v0;
      fx = sqrtf(s_f4 * s_f4 + s_f3 * s_f3 + s_f5 * s_f5);
      fy = sqrtf(ft * ft + f0 * f0 + fz * fz);
      *(float *)(*(int64_t *)(*(int64_t *)(app + 0xbe8 + v4 * 8) + 0x3570) + 0x94 + v5)
           = fx + fy;
      i = *(int64_t *)(app + 0xa1ca8);
      fx = *(float *)(i + 0x54 + v5);
      fy = mmd_fabs_f(*(float *)(i + 0x48 + v5));
      if (fy < mmd_fabs_f(fx)) {
        fy = fx;
      }
      fx = *(float *)(i + 0x58 + v5);
      fw = mmd_fabs_f(*(float *)(i + 0x4c + v5));
      if (fw < mmd_fabs_f(fx)) {
        fw = fx;
      }
      fx = *(float *)(i + 0x5c + v5);
      fz = mmd_fabs_f(*(float *)(i + 0x50 + v5));
      if (fz < mmd_fabs_f(fx)) {
        fz = fx;
      }
      i = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3570)
      ;
      fx = sqrtf(fw * fw + fy * fy + fz * fz);
      *(float *)(i + 0x94 + v5) = fx + *(float *)(i + 0x94 + v5);
      mmd_D3DXMatrixRotationZ(&s_val27,
                          *(float *)(*(int64_t *)(app + 0xa1ca8) + 0x44 + v5));
      mmd_D3DXMatrixRotationX(s_buf, *(float *)(*(int64_t *)(app + 0xa1ca8) + 0x3c + v5))
      ;
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationY(s_buf, *(float *)(*(int64_t *)(app + 0xa1ca8) + 0x40 + v5))
      ;
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationY(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x50 + (int64_t)
                                                      *(int *)(*(int64_t *)(app + 0xa1ca8) +
                                                               0x28 + v5) * 0xc0) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationX(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x4c + (int64_t)
                                                      *(int *)(*(int64_t *)(app + 0xa1ca8) +
                                                               0x28 + v5) * 0xc0) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationZ(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x54 + (int64_t)
                                                      *(int *)(*(int64_t *)(app + 0xa1ca8) +
                                                               0x28 + v5) * 0xc0) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXQuaternionRotationMatrix(&s_val23, &s_val27);
      mmd_D3DXMatrixRotationZ(&s_val27,
                          *(float *)(*(int64_t *)(app + 0xa1ca8) + 0x44 + v5));
      mmd_D3DXMatrixRotationX(s_buf, *(float *)(*(int64_t *)(app + 0xa1ca8) + 0x3c + v5))
      ;
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationY(s_buf, *(float *)(*(int64_t *)(app + 0xa1ca8) + 0x40 + v5))
      ;
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationY(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x50 + (int64_t)
                                                      *(int *)(*(int64_t *)(app + 0xa1ca8) +
                                                               0x2c + v5) * 0xc0) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationX(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x4c + (int64_t)
                                                      *(int *)(*(int64_t *)(app + 0xa1ca8) +
                                                               0x2c + v5) * 0xc0) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXMatrixRotationZ(s_buf, mmd_float_from_bits(*(uint32_t *)(*(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 +
                                                (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
                                             + 0x54 + (int64_t)
                                                      *(int *)(*(int64_t *)(app + 0xa1ca8) +
                                                               0x2c + v5) * 0xc0) ^ flags));
      mmd_D3DXMatrixMultiply(&s_val27, &s_val27, s_buf);
      mmd_D3DXQuaternionRotationMatrix(&s_val19, &s_val27);
      i = *(int64_t *)(app + 0xa1ca8);
      s_f8 = *(float *)(i + 0x84 + v5);
      s_val7 = *(uint32_t *)(i + 0x88 + v5);
      s_val8 = *(uint32_t *)(i + 0x8c + v5);
      s_f7 = *(float *)(i + 0x78 + v5);
      s_val5 = *(uint32_t *)(i + 0x7c + v5);
      s_val6 = *(uint32_t *)(i + 0x80 + v5);
      s_val12 = *(uint32_t *)(i + 0x6c + v5);
      s_val13 = *(uint32_t *)(i + 0x70 + v5);
      s_val14 = *(uint32_t *)(i + 0x74 + v5);
      s_val25 = s_val19;
      s_val26 = s_val20;
      s_val21 = s_val23;
      s_val22 = s_val24;
      s_val9 = *(uint32_t *)(i + 0x60 + v5);
      s_val10 = *(uint32_t *)(i + 100 + v5);
      s_val11 = *(uint32_t *)(i + 0x68 + v5);
      s_val15 = *(uint32_t *)(i + 0x54 + v5);
      s_val16 = *(uint32_t *)(i + 0x58 + v5);
      s_val17 = *(uint32_t *)(i + 0x5c + v5);
      s_val2 = *(uint32_t *)(i + 0x48 + v5);
      s_val3 = *(uint32_t *)(i + 0x4c + v5);
      s_val4 = *(uint32_t *)(i + 0x50 + v5);
      s_val18 = CONCAT44(s_f4, s_f3);
      s_f9 = s_f5;
      s_val0 = CONCAT44(s_f1, s_f0);
      s_f6 = s_f2;
      j = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568)
      ;
      u = mmd_bt_constraint_setup(*(int64_t *)(app + 0x9fcb8),
                             *(uint64_t *)
                              ((int64_t)*(int *)(i + 0x28 + v5) * 0xc0 + 0x78 + j),
                             *(uint64_t *)
                              ((int64_t)*(int *)(i + 0x2c + v5) * 0xc0 + 0x78 + j),
                             &s_val0, &s_val21, &s_val18, &s_val25, (uint64_t *)&s_val2,
                             (uint64_t *)&s_val15, (uint64_t *)&s_val9,
                             (uint64_t *)&s_val12, &s_f7, &s_f8);
      v3 += 0x98;
      *(uint32_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3570) - 8 +
       v3) = u;
    }
    v5 += 0x98;
  } while ((int64_t)v5 < 15200000);
}
