#include "mmd_unit.h"

uint64_t mmd_render_010(HWND wnd)
{
  unsigned char mmd_stack_frame[0x2e8] __attribute__((aligned(16)));
  int64_t off;
  float fx;
  int64_t app;
  HWND pHVar4;
  int64_t addr;
  uint32_t u;
  uint64_t v;
  float fy;
  float fz;
  float fw;
  double dx;
  double dy;
  double dz;
  double dw;
  uint32_t extraout_XMM0_Db;
  uint32_t extraout_XMM0_Db_00;
  uint32_t extraout_XMM0_Db_01;
  float fs;
  float ft;
  uint32_t flags;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x3c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x50)))
#define s_buf0 (*((uint8_t (*)[4])(mmd_stack_frame + 0x60)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x80)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x88)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0xa0)))
#define s_buf2 (*((uint8_t (*)[64])(mmd_stack_frame + 0xe0)))
#define s_buf3 (*((CHAR (*)[256])(mmd_stack_frame + 0x120)))

  app = g_mmd_app_ctx;
  pHVar4 = GetDlgItem(wnd, 0x2ae);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dx = atof(s_buf3);
  pHVar4 = GetDlgItem(wnd, 0x2af);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dy = atof(s_buf3);
  f2 = (float)dy;
  s_f8 = f2;
  pHVar4 = GetDlgItem(wnd, 0x2b0);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dy = atof(s_buf3);
  pHVar4 = GetDlgItem(wnd, 0x2b1);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dz = atof(s_buf3);
  f0 = (float)dz;
  s_f5 = f0;
  pHVar4 = GetDlgItem(wnd, 0x2b2);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dz = atof(s_buf3);
  pHVar4 = GetDlgItem(wnd, 0x2b3);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dw = atof(s_buf3);
  f1 = (float)dw;
  s_f6 = f1;
  pHVar4 = GetDlgItem(wnd, 0x2b4);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dw = atof(s_buf3);
  f3 = (float)dw;
  s_f7 = f3;
  pHVar4 = GetDlgItem(wnd, 0x2b5);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dw = atof(s_buf3);
  fx = 180.0f;
  s_f3 = ((float)dw * 3.141592f) / fx;
  pHVar4 = GetDlgItem(wnd, 0x2b6);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dw = atof(s_buf3);
  s_f1 = (float)dw;
  pHVar4 = GetDlgItem(wnd, 0x2b7);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dw = atof(s_buf3);
  s_f2 = ((float)dw * (-3.141592f)) / fx;
  pHVar4 = GetDlgItem(wnd, 0x2b8);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dw = atof(s_buf3);
  s_f0 = (float)dw;
  pHVar4 = GetDlgItem(wnd, 0x2b9);
  GetWindowTextA(pHVar4, s_buf3, 0x14);
  dw = atof(s_buf3);
  s_f4 = ((float)dw * (-3.141592f)) / fx;
  mmd_motion_046(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                *(uint32_t *)(app + 0x1450));
  fx = 1.0f;
  v = 0;
  addr = 0;
  ft = s_f3;
  fy = s_f0;
  fz = s_f2;
  fw = s_f4;
  flags = DAT_140132b80;
  fs = s_f1;
  do {
    if (*(char *)(*(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                   ) + 0x38 + addr) != '\0') {
      if (f2 != 0.0 || (float)dx != fx) {
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790);
        *(float *)(off + 0x1c + addr) = (float)dx * *(float *)(off + 0x1c + addr) + f2
        ;
      }
      if (f0 != 0.0 || (float)dy != fx) {
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790);
        *(float *)(off + 0x20 + addr) = (float)dy * *(float *)(off + 0x20 + addr) + f0
        ;
      }
      if (f1 != 0.0 || (float)dz != fx) {
        off = *(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790);
        *(float *)(off + 0x24 + addr) = (float)dz * *(float *)(off + 0x24 + addr) + f1
        ;
      }
      if (((((fw != 0.0 || fz != 0.0) || ft != 0.0) || fy != fx) || fs != fx
          ) || f3 != fx) {
        mmd_D3DXMatrixRotationQuaternion
                  (s_buf0,
                   *(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x2790) + 0x28 + v * 0x3c);
        f3 = s_f9;
        fy = atan2f(s_f9, s_f10);
        fz = asinf(mmd_float_from_bits(s_val0 ^ (uint32_t)flags));
        ft = s_f11;
        fw = atan2f(s_f11, s_f12);
        f0 = cosf(fz);
        if (mmd_fabs_f(f0) < 1e-06f) {
          f0 = (-3.141592f);
          if (0.0 < f3) {
            f0 = 3.141592f;
          }
          fy = fy + f0;
          f3 = (-3.141592f);
          if (0.0 < ft) {
            f3 = 3.141592f;
          }
          fw = fw + f3;
        }
        mmd_D3DXMatrixRotationZ(s_buf1, fy * s_f0 + s_f4);
        f3 = s_f7;
        mmd_D3DXMatrixRotationX(s_buf2, fz * s_f7 + s_f3);
        mmd_D3DXMatrixMultiply(s_buf1, s_buf1, s_buf2);
        mmd_D3DXMatrixRotationY(s_buf2, fw * s_f1 + s_f2);
        mmd_D3DXMatrixMultiply(s_buf1, s_buf1, s_buf2);
        mmd_D3DXQuaternionRotationMatrix
                  (*(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x2790) + 0x28 + v * 0x3c, s_buf1);
        ft = s_f3;
        fy = s_f0;
        fz = s_f2;
        fw = s_f4;
        flags = DAT_140132b80;
        f0 = s_f5;
        f1 = s_f6;
        f2 = s_f8;
        fs = s_f1;
      }
    }
    u = (int)v + 1;
    v = (uint64_t)u;
    addr += 0x3c;
  } while (u < 600000);
  mmd_motion_017(app);
  mmd_motion_018(app);
  mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
  *(uint8_t *)(app + 0xa1b31) = 1;
  mmd_ui_006(app);
  return;
}
