#include "mmd_unit.h"

uint64_t mmd_render_006(int64_t app, HWND wnd)
{
  unsigned char mmd_stack_frame[0x278] __attribute__((aligned(16)));
  uint32_t *ptr;
  uint32_t u;
  float fx;
  int extraout_EAX;
  HWND pHVar4;
  BOOL bEnable;
  int64_t off;
  uint64_t *node;
  int64_t i;
  int j;
  int64_t addr;
  int64_t v;
  uint64_t *item;
  float fy;
  float _X;
  float fz;
  float fw;
  float fs;
  float ft;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xdc)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0xf0)))
  LRESULT LVar5;

  pHVar4 = GetDlgItem(wnd, 0x29d);
  LVar5 = SendMessageA(pHVar4, 0x147, 0, 0);
  extraout_EAX = (int)LVar5;
  pHVar4 = GetDlgItem(wnd, 0x2a1);
  LVar5 = SendMessageA(pHVar4, 0x147, 0, 0);
  u = DAT_140132b80;
  if (extraout_EAX == 0) {
    j = 0;
    do {
      pHVar4 = GetDlgItem(wnd, j + 0x2b0);
      SetWindowTextA(pHVar4, "------");
      j++;
    } while (j < 6);
    pHVar4 = GetDlgItem(wnd, 0x276);
    bEnable = 0;
    goto L3;
  }
  if ((int)LVar5 == 0) {
    i = (int64_t)extraout_EAX * 0x14;
    v = (int64_t)*(int *)(i + *(int64_t *)(app + 0xa1670));
    off = *(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
    addr = v * 0x270;
    if (*(int *)(off + 0x38 + addr) < 0) {
      v = v * 0x270;
      goto L2;
    }
    off = *(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
    mmd_D3DXMatrixInverse(&s_val9, 0, (int64_t)*(int *)(off + 0x38 + addr) * 0x270 + 0x3c + off)
    ;
    item = &s_val9;
    node = (uint64_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748
               ) + 0x3c + addr);
L1:
    mmd_D3DXMatrixMultiply(&s_val1, node, item);
  } else {
    i = (int64_t)extraout_EAX * 0x14;
    if ((int)LVar5 != 1) {
      off = *(int64_t *)(app + 0xa1670);
      addr = (int64_t)*(int *)(i + 0x10 + off) * 0x270;
      v = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(i + 0xc + off) * 8) +
                0x2748);
      item = (uint64_t *)(v + 0x3c + addr);
      s_val1 = *item;
      s_val2 = item[1];
      item = (uint64_t *)(v + 0x4c + addr);
      s_val3 = *item;
      s_val4 = item[1];
      item = (uint64_t *)(v + 0x5c + addr);
      s_val5 = *item;
      s_val6 = item[1];
      item = (uint64_t *)(v + 0x6c + addr);
      s_val7 = *item;
      s_val8 = item[1];
      v = (int64_t)*(int *)(i + 0x10 + off) * 0x270;
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(i + 0xc + off) * 8) +
               0x2748);
      mmd_D3DXMatrixTranslation
                (&s_val9, *(float *)(off + 0x13c + v),
                 *(float *)(off + 0x140 + v),*(float *)(off + 0x144 + v));
      mmd_D3DXMatrixMultiply(&s_val1, &s_val9, &s_val1);
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748
               );
      v = (int64_t)*(int *)(i + *(int64_t *)(app + 0xa1670)) * 0x270;
      mmd_D3DXMatrixTranslation
                (&s_val9, mmd_float_from_bits(*(uint32_t *)(off + 0x13c + v) ^ u),
                 mmd_float_from_bits(*(uint32_t *)(off + 0x140 + v) ^ u),
                 mmd_float_from_bits(*(uint32_t *)(off + 0x144 + v) ^ u));
      mmd_D3DXMatrixMultiply(&s_val1, &s_val9, &s_val1);
      mmd_D3DXMatrixInverse(&s_val1, 0, &s_val1);
      item = &s_val1;
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748
               );
      v = (int64_t)*(int *)(i + *(int64_t *)(app + 0xa1670)) * 0x270;
      node = (uint64_t *)(off + 0x3c + v);
      s_val9 = *node;
      s_val10 = node[1];
      node = (uint64_t *)(off + 0x4c + v);
      s_val11 = *node;
      s_val12 = node[1];
      ptr = (uint32_t *)(off + 0x5c + v);
      s_val13 = *ptr;
      s_val14 = ptr[1];
      s_val15 = ptr[2];
      s_val16 = ptr[3];
      node = (uint64_t *)(off + 0x6c + v);
      s_val17 = *node;
      s_val18 = node[1];
      node = &s_val9;
      goto L1;
    }
    v = *(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748)
    ;
    off = (int64_t)*(int *)(i + *(int64_t *)(app + 0xa1670)) * 0x270;
L2:
    item = (uint64_t *)(v + 0x3c + off);
    s_val1 = *item;
    s_val2 = item[1];
    item = (uint64_t *)(v + 0x4c + off);
    s_val3 = *item;
    s_val4 = item[1];
    item = (uint64_t *)(v + 0x5c + off);
    s_val5 = *item;
    s_val6 = item[1];
    item = (uint64_t *)(v + 0x6c + off);
    s_val7 = *item;
    s_val8 = item[1];
  }
  off = *(int64_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
  i = (int64_t)*(int *)(i + *(int64_t *)(app + 0xa1670)) * 0x270;
  s_f4 = *(float *)(off + 0x13c + i);
  s_f5 = *(float *)(off + 0x140 + i);
  s_f3 = *(float *)(off + 0x144 + i);
  s_val0 = CONCAT44(s_f5, s_f4);
  s_f6 = s_f3;
  mmd_D3DXVec3Transform(&s_f0, &s_val0, &s_val1);
  s_f6 = s_f2 - s_f3;
  s_f5 = s_f1 - *(float *)((char *)&s_val0 + 4);
  s_f4 = s_f0 - *(float *)&s_val0;
  fs = *(float *)((char *)&s_val1 + 4);
  fy = atan2f(*(float *)((char *)&s_val1 + 4), *(float *)((char *)&s_val3 + 4));
  _X = asinf(mmd_float_from_bits((*(uint32_t *)((char *)&s_val5 + 4)) ^ u));
  fx = *(float *)&s_val5;
  fz = atan2f(*(float *)&s_val5, *(float *)&s_val6);
  fw = cosf(_X);
  ft = 0.0;
  if (mmd_fabs_f(fw) < 1e-06f) {
    fw = (-3.141592f);
    if (0.0 < fs) {
      fw = 3.141592f;
    }
    fy = fy + fw;
    fs = (-3.141592f);
    if (0.0 < fx) {
      fs = 3.141592f;
    }
    fz = fz + fs;
  }
  if (mmd_fabs_f(_X) < 1e-06f) {
    _X = ft;
  }
  if (mmd_fabs_f(fz) < 1e-06f) {
    fz = ft;
  }
  if (mmd_fabs_f(fy) < 1e-06f) {
    fy = ft;
  }
  s_f7 = (_X / 3.141592f) * 180.0f;
  s_f8 = (fz / (-3.141592f)) * 180.0f;
  s_f9 = (fy / (-3.141592f)) * 180.0f;
  if (mmd_fabs_f(s_f7) < 1e-07f) {
    s_f7 = 0.0;
  }
  if (mmd_fabs_f(s_f8) < 1e-07f) {
    s_f8 = 0.0;
  }
  if (mmd_fabs_f(s_f9) < 1e-07f) {
    s_f9 = 0.0;
  }
  float local_vals[6] = { s_f4, s_f5, s_f6, s_f7, s_f8, s_f9 };
  i = 0;
  j = 0x2b0;
  do {
    sprintf_s(s_buf0, 0x100, "%f", (double)local_vals[i]);
    pHVar4 = GetDlgItem(wnd, j);
    SetWindowTextA(pHVar4, s_buf0);
    i++;
    j++;
  } while (i < 6);
  pHVar4 = GetDlgItem(wnd, 0x276);
  bEnable = 1;
L3:
  EnableWindow(pHVar4, bEnable);
  return;
}
