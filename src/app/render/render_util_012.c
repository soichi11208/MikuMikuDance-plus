#include "mmd_unit.h"

uint64_t mmd_render_012(HWND wnd)
{
  unsigned char mmd_stack_frame[0x238] __attribute__((aligned(16)));
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  mm8 xmm4;
  mm8 xmm5;
  int64_t app;
  uint32_t u;
  uint32_t i;
  UINT UVar11;
  int j;
  HWND pHVar13;
  __uint64 _Var14;
  void *mem;
  uint64_t addr;
  uint64_t *ptr;
  char *_Dst;
  uint64_t k;
  uint64_t v;
  int *node;
  uint64_t *item;
  uint32_t flags;
  uint64_t idx;
  int64_t step;
  int64_t i0;
  uint32_t i1;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  int64_t i2;
  int *cur;
  int64_t v3;
  double dx;
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x30)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_hwnd (*((HWND *)(mmd_stack_frame + 0x40)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_ptr1 (*((uint64_t * *)(mmd_stack_frame + 0x50)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xe0)))
#define s_buf0 (*((CHAR (*)[256])(mmd_stack_frame + 0xf0)))
  uint64_t v4;

  app = g_mmd_app_ctx;
  s_hwnd = wnd;
  pHVar13 = GetDlgItem(wnd, 0x2ae);
  GetWindowTextA(pHVar13, s_buf0, 8);
  u = atoi(s_buf0);
  s_val2 = u;
  pHVar13 = GetDlgItem(wnd, 0x2af);
  GetWindowTextA(pHVar13, s_buf0, 8);
  i = atoi(s_buf0);
  s_val0 = i - u;
  if ((int)s_val0 > 0) {
    *(uint32_t *)(app + 0xa1914) = u;
    s_val1 = i;
    pHVar13 = GetDlgItem(wnd, 0x25d);
    GetWindowTextA(pHVar13, s_buf0, 8);
    dx = atof(s_buf0);
    fx = (float)dx;
    if ((1e-05f <= fx) && (fx != 1.0f)) {
      UVar11 = IsDlgButtonChecked(wnd, 0x2b0);
      if (UVar11 == 1) {
        k = 0;
        i1 = 0;
        i0 = 0;
        do {
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
            0x38 + i0) = 0;
          step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          i2 = *(int64_t *)(step + 0x2790);
          flags = *(uint32_t *)(i2 + i0);
          if (u <= flags && (i1 < *(uint32_t *)(step + 0x3110) || flags != 0)) {
            *(uint8_t *)(i2 + 0x38 + i0) = 1;
            k = (uint64_t)((int)k + 1);
          }
          i1++;
          i0 += 0x3c;
        } while (i1 < 600000);
        if ((int)k != 0) {
          i0 = 0;
          step = 4000;
          do {
            i0 += 100;
            step--;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x54 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x40 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x2c + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x18 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -4 + i0) = 0;
          } while (step != 0);
          i0 = 0;
          step = 200;
          do {
            i0 += 200;
            step--;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0xb0 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x88 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x60 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x38 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x10 + i0) = 0;
          } while (step != 0);
          (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
          (*(uint64_t*)((char*)&xmm0 + 0)) = k;
          _Var14 = SUB168(ZEXT816(0x54) * xmm0, 0);
          if (SUB168(ZEXT816(0x54) * xmm0, 8) != 0) {
            _Var14 = 0xffffffffffffffff;
          }
          s_ptr0 = operator_new(_Var14);
          memset(s_ptr0, 0, k * 0x54);
          k = 0;
          i1 = 0;
          i0 = 0;
          ptr = s_ptr0;
          node = (int *)(s_ptr0 + 4);
          do {
            step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            cur = node;
            if (*(char *)(i0 + 0x38 + *(int64_t *)(step + 0x2790)) != '\0') {
              flags = i1;
              if (*(uint32_t *)(step + 0x3110) <= i1) {
                do {
                  flags = *(uint32_t *)((uint64_t)flags * 0x3c + 4 + *(int64_t *)(step + 0x2790));
                } while (*(uint32_t *)(*(int64_t *)
                                    (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                  0x3110) <= flags);
              }
              strcpy_s((char *)(k * 0x54 + (int64_t)ptr), 0x1e,
                       (char *)((uint64_t)flags * 0x270 + *(int64_t *)(step + 0x2748)));
              flags = *(uint32_t *)(i0 + *(int64_t *)
                                           (*(int64_t *)
                                             (app + 0xbe8 +
                                             (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790));
              if (i < flags) {
                j = ((int)(int64_t)((float)s_val0 * fx) - i) + flags;
              } else {
                j = (int)(int64_t)((float)(flags - u) * fx);
              }
              *node = j;
              step = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x2790);
              node[1] = *(int *)(step + 0x28 + i0);
              node[2] = *(int *)(step + 0x2c + i0);
              node[3] = *(int *)(step + 0x30 + i0);
              node[4] = *(int *)(step + 0x34 + i0);
              step = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x2790);
              node[5] = *(int *)(step + 0x1c + i0);
              node[6] = *(int *)(step + 0x20 + i0);
              node[7] = *(int *)(step + 0x24 + i0);
              *(uint8_t *)(node + 8) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x39 + i0);
              *(uint8_t *)((int64_t)node + 0x21) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0xc + i0);
              *(uint8_t *)((int64_t)node + 0x25) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x10 + i0);
              *(uint8_t *)((int64_t)node + 0x29) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x14 + i0);
              *(uint8_t *)((int64_t)node + 0x2d) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x18 + i0);
              *(uint8_t *)((int64_t)node + 0x22) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0xd + i0);
              *(uint8_t *)((int64_t)node + 0x26) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x11 + i0);
              *(uint8_t *)((int64_t)node + 0x2a) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x15 + i0);
              *(uint8_t *)((int64_t)node + 0x2e) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x19 + i0);
              *(uint8_t *)((int64_t)node + 0x23) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0xe + i0);
              *(uint8_t *)((int64_t)node + 0x27) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x12 + i0);
              *(uint8_t *)((int64_t)node + 0x2b) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x16 + i0);
              k = (uint64_t)((int)k + 1);
              cur = node + 0x15;
              *(uint8_t *)((int64_t)node + 0x2f) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x1a + i0);
              *(uint8_t *)(node + 9) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0xf + i0);
              *(uint8_t *)(node + 10) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x13 + i0);
              *(uint8_t *)(node + 0xb) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x17 + i0);
              *(uint8_t *)(node + 0xc) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2790) + 0x1b + i0);
              ptr = s_ptr0;
            }
            i1++;
            i0 += 0x3c;
            node = cur;
          } while (i1 < 600000);
          mmd_motion_024(app);
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x27a8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 4;
          pHVar13 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
          EnableWindow(pHVar13, 1);
          pHVar13 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
          EnableWindow(pHVar13, 0);
          v4 = 0;
          *(uint8_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558) = 1;
          *(uint8_t *)
           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559) = 0;
          node = (int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                           + 0x3550);
          *node = *node + 1;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          if (0x1d < *(int *)(i0 + 0x3550)) {
            *(uint32_t *)(i0 + 0x3550) = 0;
          }
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x3554) = *(uint32_t *)(i0 + 0x3550);
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x27a8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 2;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x27b4 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) =
               *(uint32_t *)(app + 0x1450);
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          if (*(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) != 0) {
            operator_delete__(*(void **)(i0 + 0x27b8 +
                                        (int64_t)*(int *)(i0 + 0x3550) * 0x28));
            i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 0;
          }
          (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
          (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)
                         *(int *)(*(int64_t *)
                                   (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                 0x3110);
          _Var14 = SUB168(ZEXT816(0x24) * xmm1, 0);
          if (SUB168(ZEXT816(0x24) * xmm1, 8) != 0) {
            _Var14 = 0xffffffffffffffff;
          }
          mem = operator_new(_Var14);
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(void **)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = mem;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          memset(*(void **)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28), 0,
                 (int64_t)*(int *)(i0 + 0x3110) * 0x24);
          v = v4;
          idx = v4;
          v0 = v4;
          v2 = v4;
          if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                          0x3110)) {
            do {
              v2 += 0x270;
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              v1 = v0 + 0x24;
              *(int *)(v0 + *(int64_t *)
                                 (i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28)) =
                   (int)v;
              i1 = (int)v + 1;
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              step = *(int64_t *)(i0 + 0x2748);
              i0 = *(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28);
              *(uint32_t *)(i0 + -0x20 + v1) = *(uint32_t *)(step + -0x128 + v2);
              *(uint32_t *)(i0 + -0x1c + v1) = *(uint32_t *)(step + -0x124 + v2);
              *(uint32_t *)(i0 + -0x18 + v1) = *(uint32_t *)(step + -0x120 + v2);
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              step = *(int64_t *)(i0 + 0x2748);
              i0 = *(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28);
              *(uint32_t *)(i0 + -0x14 + v1) = *(uint32_t *)(step + -0x11c + v2);
              *(uint32_t *)(i0 + -0x10 + v1) = *(uint32_t *)(step + -0x118 + v2);
              *(uint32_t *)(i0 + -0xc + v1) = *(uint32_t *)(step + -0x114 + v2);
              *(uint32_t *)(i0 - 8 + v1) = *(uint32_t *)(step + -0x110 + v2);
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              *(uint8_t *)
               (*(int64_t *)(i0 + 0x27b8 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) - 4 +
               v1) = *(uint8_t *)(idx + *(int64_t *)(i0 + 0x3128));
              v = (uint64_t)i1;
              idx++;
              v0 = v1;
            } while ((int)i1 <
                     *(int *)(*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110))
            ;
          }
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x27ac + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 0;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          if (*(int64_t *)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) != 0) {
            operator_delete__(*(void **)(i0 + 0x27c0 +
                                        (int64_t)*(int *)(i0 + 0x3550) * 0x28));
            i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint64_t *)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = 0;
          }
          i1 = (uint32_t)k;
          xmm0 = ZEXT816(0x40) * ZEXT416(i1 * 3);
          _Var14 = (*(uint64_t*)((char*)&xmm0 + 0));
          if ((*(uint64_t*)((char*)&xmm0 + 8)) != 0) {
            _Var14 = 0xffffffffffffffff;
          }
          mem = operator_new(_Var14);
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(void **)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28) = mem;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          memset(*(void **)(i0 + 0x27c0 + (int64_t)*(int *)(i0 + 0x3550) * 0x28), 0,
                 k * 0xc0);
          memset((void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                         0x3cac), 0, 600000);
          ptr = s_ptr0;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x22b8) = *(uint32_t *)(i0 + 0x3110);
          j = *(int *)((uint64_t)*(uint32_t *)(i0 + 0x3110) * 0x3c +
                           *(int64_t *)(i0 + 0x2790));
          while ((j != 0 &&
                 (*(int *)(i0 + 0x22b8) = *(int *)(i0 + 0x22b8) + 1,
                 *(uint32_t *)(i0 + 0x22b8) < 600000))) {
            j = *(int *)((uint64_t)*(uint32_t *)(i0 + 0x22b8) * 0x3c +
                             *(int64_t *)(i0 + 0x2790));
          }
          item = s_ptr0;
          if (i1 != 0) {
            do {
              s_val8 = *item;
              s_val9 = item[1];
              s_val10 = item[2];
              s_val11 = item[3];
              s_val18 = *(uint32_t *)(item + 10);
              s_val12 = item[4];
              s_val13 = item[5];
              s_val14 = item[6];
              s_val15 = item[7];
              s_val16 = item[8];
              s_val17 = item[9];
              addr = mmd_model_029(*(uint64_t **)
                                      (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                                     (char *)&s_val8, u, '\0');
              if ((char)addr == '\0') break;
              flags = (int)v4 + 1;
              v4 = (uint64_t)flags;
              item = (uint64_t *)((int64_t)item + 0x54);
            } while (flags < i1);
          }
          wnd = s_hwnd;
          if (ptr != NULL) {
            operator_delete__(ptr);
            wnd = s_hwnd;
          }
        }
      }
      UVar11 = IsDlgButtonChecked(wnd, 0x2b1);
      if (UVar11 == 1) {
        k = 0;
        i1 = 0;
        i0 = 0;
        do {
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
            0x10 + i0) = 0;
          step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          i2 = *(int64_t *)(step + 0x2798);
          flags = *(uint32_t *)(i2 + i0);
          if (u <= flags && (i1 < *(uint32_t *)(step + 0x310c) || flags != 0)) {
            *(uint8_t *)(i2 + 0x10 + i0) = 1;
            k = (uint64_t)((int)k + 1);
          }
          i1++;
          i0 += 0x14;
        } while (i1 < 20000);
        if ((int)k != 0) {
          i0 = 0;
          step = 100000;
          do {
            i0 += 0x168;
            step--;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0x130 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0xf4 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0xb8 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0x7c + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0x40 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -4 + i0) = 0;
          } while (step != 0);
          i0 = 0;
          step = 200;
          do {
            i0 += 200;
            step--;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0xb0 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x88 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x60 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x38 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
              -0x10 + i0) = 0;
          } while (step != 0);
          (*(uint64_t*)((char*)&xmm2 + 8)) = 0;
          (*(uint64_t*)((char*)&xmm2 + 0)) = k;
          _Var14 = SUB168(ZEXT816(0x28) * xmm2, 0);
          if (SUB168(ZEXT816(0x28) * xmm2, 8) != 0) {
            _Var14 = 0xffffffffffffffff;
          }
          s_ptr0 = operator_new(_Var14);
          memset(s_ptr0, 0, k * 0x28);
          k = 0;
          i1 = 0;
          i0 = 0;
          ptr = s_ptr0;
          node = (int *)(s_ptr0 + 4);
          do {
            step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            cur = node;
            if (*(char *)(*(int64_t *)(step + 0x2798) + 0x10 + i0) != '\0') {
              flags = i1;
              if (*(uint32_t *)(step + 0x310c) <= i1) {
                do {
                  flags = *(uint32_t *)(*(int64_t *)(step + 0x2798) + 4 + (uint64_t)flags * 0x14);
                } while (*(uint32_t *)(*(int64_t *)
                                    (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                  0x310c) <= flags);
              }
              strcpy_s((char *)(ptr + k * 5), 0x1e,
                       (char *)((uint64_t)flags * 0xc0 + *(int64_t *)(step + 0x2758)));
              flags = *(uint32_t *)(i0 + *(int64_t *)
                                           (*(int64_t *)
                                             (app + 0xbe8 +
                                             (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798));
              if (i < flags) {
                j = ((int)(int64_t)((float)s_val0 * fx) - i) + flags;
              } else {
                j = (int)(int64_t)((float)(flags - u) * fx);
              }
              *node = j;
              k = (uint64_t)((int)k + 1);
              cur = node + 10;
              node[1] = *(int *)(*(int64_t *)
                                     (*(int64_t *)
                                       (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                     0x2798) + 0xc + i0);
              ptr = s_ptr0;
            }
            i1++;
            i0 += 0x14;
            node = cur;
          } while (i1 < 20000);
          mmd_motion_024(app);
          ptr = s_ptr0;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x22b8) = *(uint32_t *)(i0 + 0x310c);
          j = *(int *)(*(int64_t *)(i0 + 0x2798) +
                           (uint64_t)*(uint32_t *)(i0 + 0x310c) * 0x14);
          while ((j != 0 &&
                 (*(int *)(i0 + 0x22b8) = *(int *)(i0 + 0x22b8) + 1,
                 *(uint32_t *)(i0 + 0x22b8) < 20000))) {
            j = *(int *)(*(int64_t *)(i0 + 0x2798) +
                             (uint64_t)*(uint32_t *)(i0 + 0x22b8) * 0x14);
          }
          i = 0;
          item = s_ptr0;
          if ((uint32_t)k != 0) {
            do {
              s_val3 = *item;
              s_val4 = item[1];
              s_val5 = item[2];
              s_val6 = item[3];
              s_val7 = item[4];
              addr = mmd_model_032(*(uint64_t **)
                                      (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                                     (char *)&s_val3, u);
              if ((char)addr == '\0') break;
              i++;
              item += 5;
            } while (i < (uint32_t)k);
          }
          if (ptr != NULL) {
            operator_delete__(ptr);
          }
        }
      }
      i0 = 100000;
      UVar11 = IsDlgButtonChecked(s_hwnd, 0x2b2);
      if (UVar11 == 1) {
        i = 0;
        i2 = 1000;
        step = 0;
        do {
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
            0x18 + step) = 0;
          v3 = *(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x27a0);
          i1 = *(uint32_t *)(v3 + step);
          if (i1 != 0 && u <= i1) {
            *(uint8_t *)(v3 + 0x18 + step) = 1;
            i++;
          }
          step += 0x28;
          i2--;
        } while (i2 != 0);
        if (i != 0) {
          step = 0;
          do {
            step += 0x168;
            i0--;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0x130 + step) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0xf4 + step) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0xb8 + step) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0x7c + step) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -0x40 + step) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
              -4 + step) = 0;
          } while (i0 != 0);
          i0 = 0;
          step = 4000;
          do {
            i0 += 100;
            step--;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x54 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x40 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x2c + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -0x18 + i0) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
              -4 + i0) = 0;
          } while (step != 0);
          (*(uint64_t*)((char*)&xmm3 + 8)) = 0;
          (*(uint64_t*)((char*)&xmm3 + 0)) = CONCAT44(0, i);
          _Var14 = SUB168(ZEXT816(0x28) * xmm3, 0);
          if (SUB168(ZEXT816(0x28) * xmm3, 8) != 0) {
            _Var14 = 0xffffffffffffffff;
          }
          ptr = operator_new(_Var14);
          s_ptr1 = ptr;
          memset(ptr, 0, CONCAT44(0, i) * 0x28);
          i1 = 0;
          node = (int *)(ptr + 1);
          s_ptr0 = (uint64_t *)((uint64_t)s_ptr0 & 0xffffffff00000000);
          s_hwnd = (HWND)0x3e8;
          i0 = 0;
          i = s_val1;
          do {
            step = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x27a0);
            if (*(char *)(step + 0x18 + i0) != '\0') {
              flags = *(uint32_t *)(step + i0);
              if (i < flags) {
                j = ((int)(int64_t)((float)s_val0 * fx) - i) + flags;
              } else {
                j = (int)(int64_t)((float)(flags - u) * fx);
              }
              node[-2] = j;
              *(uint8_t *)(node - 1) =
                   *(uint8_t *)
                    (*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x27a0) + 0xc + i0);
              j = *(int *)(*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3114
                               );
              *node = j;
              (*(uint64_t*)((char*)&xmm4 + 8)) = 0;
              (*(uint64_t*)((char*)&xmm4 + 0)) = (int64_t)j;
              _Var14 = SUB168(ZEXT816(0x15) * xmm4, 0);
              if (SUB168(ZEXT816(0x15) * xmm4, 8) != 0) {
                _Var14 = 0xffffffffffffffff;
              }
              mem = operator_new(_Var14);
              j = 0;
              *(void **)(node + 2) = mem;
              if (0 < *node) {
                v3 = 0;
                step = 0;
                i2 = 0;
                do {
                  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  strcpy_s((char *)((int64_t)j * 0x15 + *(int64_t *)(node + 2)), 0x14,
                           (char *)((uint64_t)*(uint32_t *)(*(int64_t *)(off + 0x2750) + v3) *
                                    0x270 + *(int64_t *)(off + 0x2748)));
                  j++;
                  v3 += 0x20;
                  *(uint8_t *)(step + 0x14 + *(int64_t *)(node + 2)) =
                       *(uint8_t *)
                        (i2 + *(int64_t *)
                                   (*(int64_t *)
                                     (*(int64_t *)
                                       (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                     0x27a0) + 0x10 + i0));
                  step += 0x15;
                  i2++;
                } while (j < *node);
                i1 = (uint32_t)s_ptr0;
              }
              j = *(int *)(*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                               0x96478);
              node[4] = j;
              (*(uint64_t*)((char*)&xmm5 + 8)) = 0;
              (*(uint64_t*)((char*)&xmm5 + 0)) = (int64_t)j;
              _Var14 = SUB168(ZEXT816(0x1c) * xmm5, 0);
              if (SUB168(ZEXT816(0x1c) * xmm5, 8) != 0) {
                _Var14 = 0xffffffffffffffff;
              }
              _Dst = operator_new(_Var14);
              *(char **)(node + 6) = _Dst;
              strcpy_s(_Dst, 0x14, &DAT_14012da5c);
              j = 1;
              *(uint32_t *)(*(int64_t *)(node + 6) + 0x14) =
                   **(uint32_t **)
                     (*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x27a0) + 0x20 + i0);
              *(uint32_t *)(*(int64_t *)(node + 6) + 0x18) =
                   *(uint32_t *)
                    (*(int64_t *)
                      (*(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                        0x27a0) + 0x20 + i0) + 4);
              if (1 < *(int *)(*(int64_t *)
                                (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x96478
                              )) {
                v3 = 0x14;
                step = 0x1c;
                i2 = 8;
                do {
                  off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  strcpy_s((char *)((int64_t)j * 0x1c + *(int64_t *)(node + 6)), 0x14,
                           (char *)((int64_t)*(int *)(*(int64_t *)(off + 0x96470) + v3) *
                                    0x270 + *(int64_t *)(off + 0x2748)));
                  j++;
                  v3 += 0x14;
                  *(uint32_t *)(step + 0x14 + *(int64_t *)(node + 6)) =
                       *(uint32_t *)
                        (i2 + *(int64_t *)
                                   (*(int64_t *)
                                     (*(int64_t *)
                                       (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                     0x27a0) + 0x20 + i0));
                  *(uint32_t *)(step + 0x18 + *(int64_t *)(node + 6)) =
                       *(uint32_t *)
                        (*(int64_t *)
                          (*(int64_t *)
                            (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                            + 0x27a0) + 0x20 + i0) - 4 + i2 + 8);
                  step += 0x1c;
                  i2 += 8;
                } while (j < *(int *)(*(int64_t *)
                                            (app + 0xbe8 +
                                            (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x96478));
                i1 = (uint32_t)s_ptr0;
              }
              i1++;
              node += 10;
              s_ptr0 = (uint64_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), i1);
              i = s_val1;
              u = s_val2;
            }
            i0 += 0x28;
            s_hwnd = (HWND)((int64_t)&s_hwnd[-1] + 3);
          } while (s_hwnd != NULL);
          mmd_motion_024(app);
          ptr = s_ptr1;
          i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint32_t *)(i0 + 0x22b8) = 1;
          j = *(int *)(*(int64_t *)(i0 + 0x27a0) + 0x28);
          while ((j != 0 &&
                 (*(int *)(i0 + 0x22b8) = *(int *)(i0 + 0x22b8) + 1,
                 *(uint32_t *)(i0 + 0x22b8) < 1000))) {
            j = *(int *)(*(int64_t *)(i0 + 0x27a0) +
                             (uint64_t)*(uint32_t *)(i0 + 0x22b8) * 0x28);
          }
          i = 0;
          item = s_ptr1;
          if (i1 != 0) {
            do {
              s_val3 = *item;
              s_val4 = item[1];
              s_val5 = item[2];
              s_val6 = item[3];
              s_val7 = item[4];
              k = mmd_motion_042(*(uint64_t **)
                                      (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                                     (int *)&s_val3, u);
              if ((char)k == '\0') break;
              i++;
              item += 5;
            } while (i < i1);
            if (i1 != 0) {
              item = ptr + 4;
              k = (uint64_t)i1;
              do {
                if ((void *)item[-2] != NULL) {
                  operator_delete__((void *)item[-2]);
                  item[-2] = 0;
                }
                if ((void *)*item != NULL) {
                  operator_delete__((void *)*item);
                  *item = 0;
                }
                item += 5;
                k--;
              } while (k != 0);
            }
          }
          if (ptr != NULL) {
            operator_delete__(ptr);
          }
        }
      }
      u = *(uint32_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x354c);
      if (*(uint32_t *)(app + 0x9f038) < u) {
        *(uint32_t *)(app + 0x9f038) = u;
      }
      mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                    *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
      mmd_motion_017(app);
      mmd_motion_018(app);
      *(uint8_t *)(app + 0xa1b31) = 1;
    }
  }
  return;
}
