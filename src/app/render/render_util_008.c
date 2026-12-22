#include "mmd_unit.h"

uint64_t mmd_render_008(HWND wnd)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
  uint32_t *ptr;
  uint32_t u;
  int64_t app;
  HWND pHVar4;
  LRESULT LVar5;
  LRESULT LVar6;
  int i;
  int64_t off;
  uint64_t *node;
  int64_t addr;
  int64_t v;
  uint64_t *item;
  int64_t j;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xd8)))

  app = g_mmd_app_ctx;
  pHVar4 = GetDlgItem(wnd, 0x29d);
  LVar5 = SendMessageA(pHVar4, 0x147, 0, 0);
  pHVar4 = GetDlgItem(wnd, 0x2a1);
  LVar6 = SendMessageA(pHVar4, 0x147, 0, 0);
  if ((int)LVar6 == 0) {
    addr = (int64_t)(int)LVar5 * 0x14;
    off = (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670));
    j = *(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
    v = off * 0x270;
    if (*(int *)(v + 0x38 + j) < 0) {
      off = off * 0x270;
      item = (uint64_t *)(off + 0x3c + j);
      s_val0 = *item;
      s_val1 = item[1];
      item = (uint64_t *)(off + 0x4c + j);
      s_val2 = *item;
      s_val3 = item[1];
      item = (uint64_t *)(off + 0x5c + j);
      s_val4 = *item;
      s_val5 = item[1];
      item = (uint64_t *)(off + 0x6c + j);
      s_val6 = *item;
      s_val7 = item[1];
      goto L1;
    }
    D3DXMatrixInverse(&s_val8, 0, (int64_t)*(int *)(j + 0x38 + v) * 0x270 + 0x3c + j
                     );
    item = &s_val8;
    node = (uint64_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
              0x3c + v);
  } else {
    addr = (int64_t)(int)LVar5 * 0x14;
    if ((int)LVar6 == 1) {
      j = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
      off = (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270;
      item = (uint64_t *)(j + 0x3c + off);
      s_val0 = *item;
      s_val1 = item[1];
      item = (uint64_t *)(j + 0x4c + off);
      s_val2 = *item;
      s_val3 = item[1];
      item = (uint64_t *)(j + 0x5c + off);
      s_val4 = *item;
      s_val5 = item[1];
      item = (uint64_t *)(j + 0x6c + off);
      s_val6 = *item;
      s_val7 = item[1];
      goto L1;
    }
    j = *(int64_t *)(app + 0xa1670);
    v = (int64_t)*(int *)(addr + 0x10 + j) * 0x270;
    off = *(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(addr + 0xc + j) * 8) + 0x2748)
    ;
    item = (uint64_t *)(off + 0xfc + v);
    s_val0 = *item;
    s_val1 = item[1];
    item = (uint64_t *)(off + 0x10c + v);
    s_val2 = *item;
    s_val3 = item[1];
    item = (uint64_t *)(off + 0x11c + v);
    s_val4 = *item;
    s_val5 = item[1];
    item = (uint64_t *)(off + 300 + v);
    s_val6 = *item;
    s_val7 = item[1];
    off = (int64_t)*(int *)(addr + 0x10 + j) * 0x270;
    j = *(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(addr + 0xc + j) * 8) + 0x2748
              );
    D3DXMatrixTranslation
              (&s_val8, *(uint32_t *)(j + 0x13c + off),
               *(uint32_t *)(j + 0x140 + off),*(uint32_t *)(j + 0x144 + off));
    D3DXMatrixMultiply(&s_val0, &s_val8, &s_val0);
    j = *(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
    off = (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270;
    D3DXMatrixTranslation
              (&s_val8, *(uint32_t *)(j + 0x13c + off) ^ DAT_140132b80,
               *(uint32_t *)(j + 0x140 + off) ^ DAT_140132b80,
               *(uint32_t *)(j + 0x144 + off) ^ DAT_140132b80);
    D3DXMatrixMultiply(&s_val0, &s_val8, &s_val0);
    D3DXMatrixInverse(&s_val0, 0, &s_val0);
    item = &s_val0;
    j = *(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
    off = (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270;
    node = (uint64_t *)(j + 0x3c + off);
    s_val8 = *node;
    s_val9 = node[1];
    node = (uint64_t *)(j + 0x4c + off);
    s_val10 = *node;
    s_val11 = node[1];
    ptr = (uint32_t *)(j + 0x5c + off);
    s_val12 = *ptr;
    s_val13 = ptr[1];
    s_val14 = ptr[2];
    s_val15 = ptr[3];
    node = (uint64_t *)(j + 0x6c + off);
    s_val16 = *node;
    s_val17 = node[1];
    node = &s_val8;
  }
  D3DXMatrixMultiply(&s_val0, node, item);
L1:
  j = *(int64_t *)
            (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
  off = (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270;
  s_f0 = *(float *)(j + 0x13c + off);
  s_f1 = *(float *)(j + 0x140 + off);
  s_f2 = *(float *)(j + 0x144 + off);
  s_f8 = s_f2;
  s_f6 = s_f0;
  s_f7 = s_f1;
  D3DXVec3Transform(&s_f3, &s_f6, &s_val0);
  *(float *)(*(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
             0x148 + (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270) =
       s_f3 - s_f6;
  *(float *)(*(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
             0x14c + (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270) =
       s_f4 - s_f7;
  *(float *)(*(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
             0x150 + (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270) =
       s_f5 - s_f8;
  s_val7 = s_val7 & 0xffffffff00000000;
  s_val6 = 0;
  D3DXQuaternionRotationMatrix
            (*(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748) +
             0x154 + (int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) * 0x270);
  *(uint8_t *)(app + 0xa1b31) = 1;
  i = 0;
  j = 0;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110)
     ) {
    do {
      i++;
      *(uint8_t *)
       (j + *(int64_t *)
                  (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3120)
       ) = 0;
      j++;
    } while (i < *(int *)(*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110))
    ;
  }
  *(uint8_t *)
   ((int64_t)*(int *)(addr + *(int64_t *)(app + 0xa1670)) +
   *(int64_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3120))
       = 1;
  mmd_model_025(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
  u = *(uint32_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x354c
                   );
  if (*(uint32_t *)(app + 0x9f038) < u) {
    *(uint32_t *)(app + 0x9f038) = u;
  }
  mmd_motion_017(app);
  mmd_motion_018(app);
  *(uint8_t *)(app + 0xa166c) = 1;
  return;
}
