#include "mmd_unit.h"

typedef uint32_t mmd_call_i_pi(void *, uint32_t);
typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piii(void *, uint32_t, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef uint32_t mmd_call_i_pipii(void *, uint32_t, void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pp(void *, void *);

void mmd_render_016(int64_t a0, uint64_t a1)
{
  unsigned char mmd_stack_frame[0x238] __attribute__((aligned(16)));
  uint32_t u;
  uint64_t *ptr;
  int64_t *node;
  uint32_t flags;
  int64_t i;
  uint64_t *item;
  uint32_t j;
  int64_t off;
  uint64_t addr;
  int64_t v;
  uint64_t k;
  uint64_t idx;
  uint64_t *cur;
  uint64_t v0;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x120)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0x124)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x150)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x190)))
  uint64_t v1;

  v0 = 0;
  *(uint32_t *)(a0 + 0xa11d8) = 0;
  s_val35 = 0;
  s_val36 = 0;
  s_val33 = 0x3f800000;
  s_val34 = 0;
  s_val39 = 0x3dcccccd00000000;
  s_val40 = 0x3f80000000000000;
  s_f0 = -(*(float *)(a0 + 0x9f040) / *(float *)(a0 + 0x9f044));
  s_f1 = -(*(float *)(a0 + 0x9f048) / *(float *)(a0 + 0x9f044));
  s_val37 = 0;
  s_val38 = 0x3f800000;
  mmd_D3DXMatrixMultiply(&s_val33, &s_val33, (void *)a1);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_piii **)(*node + 0x218))(node, 2, 0xb, 0x10000);
  if (*(char *)(*(int64_t *)(a0 + 0xa16e0) + 0x3aa78) != '\0') {
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x38, 8);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x39, 1);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x37, 3);
  }
  if (*(char *)(a0 + 0x9f310) != '\0') {
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 7, 0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x208))(node, 0, *(void **)(a0 + 0x9f318));
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pipii **)(*node + 800))(node, 0, *(void **)(a0 + 0x9f320), 0, 0x1c);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pi **)(*node + 0x2c8))(node, 0x144);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_piii **)(*node + 0x288))(node, 4, 0, 2);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 7, 1);
  }
  if (*(int *)(a0 + 0x13ec) == 1) {
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 7, 0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x208))(node, 0, *(void **)(a0 + 0x9f2c0));
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pipii **)(*node + 800))(node, 0, *(void **)(a0 + 0x9f2d0), 0, 0x1c);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pi **)(*node + 0x2c8))(node, 0x144);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_piii **)(*node + 0x288))(node, 4, 0, 2);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 7, 1);
  }
  if (*(char *)(a0 + 0x355) != '\0') {
    mmd_ui_017(a0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0xf, 0);
    mmd_ui_018(a0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0xf, 1);
  }
  *(uint32_t *)(a0 + 0xa11dc) = 1;
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  j = 2;
  if (*(char *)(a0 + 0xa1154) == '\0') {
    j = 3;
  }
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 8, j);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x89, 1);
  *(uint32_t *)(a0 + 0x9f050) = 0x41200000;
  *(uint32_t *)(a0 + 0x9f054) = 0x41200000;
  *(uint32_t *)(a0 + 0x9f058) = 0x41200000;
  *(float *)(a0 + 0x9f070) = *(float *)(a0 + 0x9f070) - 0x1.333334p-2f;
  *(float *)(a0 + 0x9f078) = *(float *)(a0 + 0x9f078) - 0x1.333334p-2f;
  *(float *)(a0 + 0x9f074) = *(float *)(a0 + 0x9f074) - 0x1.333334p-2f;
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*node + 0x198))(node, 0, (void *)(a0 + 0x9f04c));
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x1b, 1);
  v1 = v0;
  if (0 < *(int *)(a0 + 0xa1b50)) {
    do {
      node = (int64_t *)(a0 + 0x9e840);
      idx = v0;
      k = v0;
      do {
        if ((*node != 0) && ((uint32_t)*(byte *)(*node + 0x4ad) == (uint32_t)v1)) {
          *(uint32_t *)(a0 + 0xa11d8) = *(uint32_t *)(a0 + 0x9e840 + k * 8);
          idx = *(uint64_t *)(a0 + 0x9e840 + k * 8);
          if (*(int *)(idx + 0x240) == -1) {
            s_val3 = 0;
            s_val1 = 0;
            s_val2 = 0x3f80000000000000;
            s_val0 = 0x3f800000;
            addr = 0;
            s_val6 = 0;
            s_val4 = 0;
            s_val7 = 0x3f80000000000000;
            s_val5 = 0x3f800000;
            if (*(int *)(a0 + 0x9fa80) == 3) {
              s_val25 = 0x3f800000;
              s_val26 = 0;
              s_val27 = 0x3f80000000000000;
              s_val28 = 0;
              s_val16 = 0;
              s_val29 = 0;
              s_val30 = 0x3f800000;
              s_val31 = 0;
              s_val32 = 0x3f80000000000000;
              s_val15 = addr;
              if (*(char *)(idx + 0x220) != '\0') {
                k = *(uint64_t *)(a0 + 0x9f2c0);
                cur = &s_val25;
                ptr = &s_val15;
L1:
                mmd_x_accessory_draw(idx, *(uint64_t *)(a0 + 0xa16e0), '\0', (uint64_t)cur,
                              (uint64_t)ptr, k, 0);
              }
            } else {
              s_val17 = 0x3f800000;
              s_val18 = 0;
              s_val19 = 0x3f80000000000000;
              s_val20 = 0;
              s_val11 = 0;
              s_val21 = 0;
              s_val22 = 0x3f800000;
              s_val23 = 0;
              s_val24 = 0x3f80000000000000;
              s_val10 = addr;
              if (*(char *)(idx + 0x220) != '\0') {
                k = *(uint64_t *)(a0 + 0x9fa78);
                cur = &s_val17;
                ptr = &s_val10;
                goto L1;
              }
            }
          } else {
            i = *(int64_t *)(a0 + 0x9e840 + k * 8);
            v = (int64_t)*(int *)(i + 0x244) * 0x270;
            i = *(int64_t *)
                     (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(i + 0x240) * 8) + 0x2748);
            u = *(uint32_t *)(i + 0x13c + v);
            if (*(int *)(a0 + 0x9fa80) == 3) {
              s_val13 = *(uint32_t *)(i + 0x140 + v);
              s_val14 = *(uint32_t *)(i + 0x144 + v);
              i = *(int64_t *)(a0 + 0x9e840 + k * 8);
              v = (int64_t)*(int *)(i + 0x244) * 0x270;
              i = *(int64_t *)
                       (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(i + 0x240) * 8) + 0x2748);
              ptr = (uint64_t *)(i + 0x3c + v);
              s_val0 = *ptr;
              s_val1 = ptr[1];
              ptr = (uint64_t *)(i + 0x4c + v);
              s_val2 = *ptr;
              s_val3 = ptr[1];
              ptr = (uint64_t *)(i + 0x5c + v);
              s_val4 = *ptr;
              s_val5 = ptr[1];
              ptr = (uint64_t *)(i + 0x6c + v);
              s_val6 = *ptr;
              s_val7 = ptr[1];
              s_val12 = u;
              if (*(char *)(idx + 0x220) != '\0') {
                k = *(uint64_t *)(a0 + 0x9f2c0);
                ptr = (uint64_t *)&s_val12;
L2:
                cur = &s_val0;
                goto L1;
              }
            } else {
              (*(uint32_t*)((char*)&s_val8 + 4)) = *(uint32_t *)(i + 0x140 + v);
              s_val9 = *(uint32_t *)(i + 0x144 + v);
              i = *(int64_t *)(a0 + 0x9e840 + k * 8);
              v = (int64_t)*(int *)(i + 0x244) * 0x270;
              i = *(int64_t *)
                       (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(i + 0x240) * 8) + 0x2748);
              ptr = (uint64_t *)(i + 0x3c + v);
              s_val0 = *ptr;
              s_val1 = ptr[1];
              ptr = (uint64_t *)(i + 0x4c + v);
              s_val2 = *ptr;
              s_val3 = ptr[1];
              ptr = (uint64_t *)(i + 0x5c + v);
              s_val4 = *ptr;
              s_val5 = ptr[1];
              ptr = (uint64_t *)(i + 0x6c + v);
              s_val6 = *ptr;
              s_val7 = ptr[1];
              (*(uint32_t*)((char*)&s_val8 + 0)) = u;
              if (*(char *)(idx + 0x220) != '\0') {
                k = *(uint64_t *)(a0 + 0x9fa78);
                ptr = &s_val8;
                goto L2;
              }
            }
          }
          *(uint32_t *)(a0 + 0xa11d8) = 0;
          break;
        }
        j = (int)idx + 1;
        idx = (uint64_t)j;
        k++;
        node++;
      } while ((int)j < 0xff);
      j = (uint32_t)v1 + 1;
      v1 = (uint64_t)j;
    } while ((int)j < *(int *)(a0 + 0xa1b50));
  }
  *(uint64_t *)(a0 + 0x9f050) = 0;
  *(uint32_t *)(a0 + 0x9f058) = 0;
  *(float *)(a0 + 0x9f070) = *(float *)(a0 + 0x9f070) + 0x1.333334p-2f;
  *(float *)(a0 + 0x9f074) = *(float *)(a0 + 0x9f074) + 0x1.333334p-2f;
  *(float *)(a0 + 0x9f078) = *(float *)(a0 + 0x9f078) + 0x1.333334p-2f;
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*node + 0x198))(node, 0, (void *)(a0 + 0x9f04c));
  *(uint32_t *)(a0 + 0xa11dc) = 3;
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 8, 3);
  if (*(char *)(*(int64_t *)(a0 + 0xa16e0) + 0x3aa78) != '\0') {
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x38, 5);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x39, 2);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x37, 3);
  }
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x16, 1);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x17, 2);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*node + 0x208))(node, 0, NULL);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*node + 0x168))(node, 3, s_buf);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*node + 0x168))(node, 2, s_buf0);
  if (((*(float *)(a0 + 0x9f044) <= 0x0.0p0f && *(float *)(a0 + 0x9f044) != 0x0.0p0f) &
      (1 < *(int *)(a0 + 0x13e4) | *(byte *)(a0 + 0x368)) & *(byte *)(a0 + 0x13e8)) != 0) {
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x160))(node, 0x100, &s_val33);
    item = (uint64_t *)(a0 + 0x9e840);
    i = 0xff;
    do {
      if ((*item != 0) && (*(char *)(*item + 0x4ac) != '\0')) {
        node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x1b, (uint32_t)*(byte *)(a0 + 0x9fca2));
        *(int *)(a0 + 0xa11d8) = (int)*item;
        v1 = *item;
        if (*(int *)(v1 + 0x240) == -1) {
          s_val3 = 0;
          s_val1 = 0;
          s_val2 = 0x3f80000000000000;
          s_val0 = 0x3f800000;
          s_val17 = 0x3f800000;
          s_val18 = 0;
          s_val19 = 0x3f80000000000000;
          s_val20 = 0;
          s_val10 = 0;
          s_val6 = 0;
          s_val4 = 0;
          s_val7 = 0x3f80000000000000;
          s_val5 = 0x3f800000;
          s_val21 = 0;
          s_val22 = 0x3f800000;
          s_val23 = 0;
          s_val24 = 0x3f80000000000000;
          s_val11 = 0;
          if (*(char *)(v1 + 0x220) != '\0') {
            ptr = &s_val10;
            cur = &s_val17;
L3:
            mmd_x_accessory_draw(v1, *(uint64_t *)(a0 + 0xa16e0), '\x01', (uint64_t)cur,
                          (uint64_t)ptr, 0, *(uint32_t *)(a0 + 0xa1d88));
          }
        } else {
          off = (int64_t)*(int *)(v1 + 0x244) * 0x270;
          v = *(int64_t *)
                    (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(v1 + 0x240) * 8) + 0x2748);
          (*(uint32_t*)((char*)&s_val8 + 0)) = *(uint32_t *)(v + 0x13c + off);
          (*(uint32_t*)((char*)&s_val8 + 4)) = *(uint32_t *)(v + 0x140 + off);
          s_val9 = *(uint32_t *)(v + 0x144 + off);
          off = (int64_t)*(int *)(v1 + 0x244) * 0x270;
          v = *(int64_t *)
                    (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(v1 + 0x240) * 8) + 0x2748);
          ptr = (uint64_t *)(v + 0x3c + off);
          s_val25 = *ptr;
          s_val26 = ptr[1];
          ptr = (uint64_t *)(v + 0x4c + off);
          s_val27 = *ptr;
          s_val28 = ptr[1];
          ptr = (uint64_t *)(v + 0x5c + off);
          s_val29 = *ptr;
          s_val30 = ptr[1];
          ptr = (uint64_t *)(v + 0x6c + off);
          s_val31 = *ptr;
          s_val32 = ptr[1];
          if (*(char *)(v1 + 0x220) != '\0') {
            ptr = &s_val8;
            cur = &s_val25;
            goto L3;
          }
        }
        *(uint32_t *)(a0 + 0xa11d8) = 0;
      }
      item++;
      i--;
    } while (i != 0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pp **)(*node + 0x188))(node, (void *)(a0 + 0xa1d78));
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x208))(node, 0, *(void **)(a0 + 0xa0090));
    addr = 0;
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x1b, (uint32_t)*(byte *)(a0 + 0x9fca2));
    v1 = v0;
    do {
      node = (int64_t *)(a0 + 0xbe8);
      idx = v0;
      k = v0;
      do {
        if ((*node != 0) && ((uint32_t)*(byte *)(*node + 0x3108) == (uint32_t)v1)) {
          addr = CONCAT71((int7)((uint64_t)addr >> 8), 1);
          *(uint32_t *)(a0 + 0xa11d8) = *(uint32_t *)(a0 + 0xbe8 + k * 8);
          mmd_model_edge_draw(*(uint64_t *)(a0 + 0xbe8 + k * 8), *(uint64_t *)(a0 + 0xa16e0),
                        (uint32_t)addr);
          *(uint32_t *)(a0 + 0xa11d8) = 0;
          break;
        }
        j = (int)idx + 1;
        idx = (uint64_t)j;
        k++;
        node++;
      } while ((int)j < 0xff);
      j = (uint32_t)v1 + 1;
      v1 = (uint64_t)j;
    } while ((int)j < 0xff);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x160))(node, 0x100, (void *)a1);
  }
  *(uint32_t *)(a0 + 0xa11dc) = 1;
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  j = 2;
  if (*(char *)(a0 + 0xa1154) == '\0') {
    j = 3;
  }
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 8, j);
  if (*(char *)(*(int64_t *)(a0 + 0xa16e0) + 0x3aa78) != '\0') {
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x38, 8);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x39, 1);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x37, 3);
  }
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x16, 3);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x17, 4);
  v1 = v0;
  do {
    node = (int64_t *)(a0 + 0xbe8);
    idx = v0;
    k = v0;
    do {
      if ((*node != 0) && ((uint32_t)*(byte *)(*node + 0x3108) == (uint32_t)v1)) {
        *(uint32_t *)(a0 + 0xa11d8) = *(uint32_t *)(a0 + 0xbe8 + k * 8);
        (*(uint32_t*)((char*)&s_val8 + 0)) = *(uint32_t *)(a0 + 0x9f08c);
        idx = *(uint64_t *)(a0 + 0xbe8 + k * 8);
        (*(uint32_t*)((char*)&s_val8 + 4)) = *(uint32_t *)(a0 + 0x9f090);
        s_val9 = *(uint32_t *)(a0 + 0x9f094);
        if (*(char *)(idx + 0x3119) != '\0') {
          mmd_model_mesh_draw(idx, *(uint64_t *)(a0 + 0xa16e0), &s_val8, (void *)(a0 + 0x9fcf0));
        }
        *(uint32_t *)(a0 + 0xa11d8) = 0;
        break;
      }
      j = (int)idx + 1;
      idx = (uint64_t)j;
      k++;
      node++;
    } while ((int)j < 0xff);
    j = (uint32_t)v1 + 1;
    v1 = (uint64_t)j;
  } while ((int)j < 0xff);
  if (*(char *)(a0 + 0xa1154) == '\0') {
    *(uint32_t *)(a0 + 0xa11dc) = 4;
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x208))(node, 0, NULL);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x89, 0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x1b, 1);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x16, 2);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x17, 2);
    v1 = v0;
    do {
      node = (int64_t *)(a0 + 0xbe8);
      idx = v0;
      k = v0;
      do {
        i = *node;
        if ((i != 0) && ((uint32_t)*(byte *)(i + 0x3108) == (uint32_t)v1)) {
          if ((0x0.0p0f < *(float *)(i + 0x355c)) &&
             ((*(char *)(i + 0x355a) == '\0' &&
              (1 < *(int *)(a0 + 0x13e4) || *(char *)(a0 + 0x368) != '\0')))) {
            *(uint32_t *)(a0 + 0xa11d8) = *(uint32_t *)(a0 + 0xbe8 + k * 8);
            mmd_model_edge_draw(*(uint64_t *)(a0 + 0xbe8 + k * 8), *(uint64_t *)(a0 + 0xa16e0), 0);
            *(uint32_t *)(a0 + 0xa11d8) = 0;
          }
          break;
        }
        j = (int)idx + 1;
        idx = (uint64_t)j;
        k++;
        node++;
      } while ((int)j < 0xff);
      j = (uint32_t)v1 + 1;
      v1 = (uint64_t)j;
    } while ((int)j < 0xff);
  }
  *(uint32_t *)(a0 + 0xa11dc) = 1;
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x16, 3);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x17, 4);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x89, 1);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_piii **)(*node + 0x218))(node, 0, 0x18, 0);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_piii **)(*node + 0x218))(node, 0, 0xb, 0);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_piii **)(*node + 0x228))(node, 0, 1, 1);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_piii **)(*node + 0x228))(node, 0, 2, 1);
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x1b, 1);
  *(uint32_t *)(a0 + 0x9f050) = 0x41200000;
  *(uint32_t *)(a0 + 0x9f054) = 0x41200000;
  *(uint32_t *)(a0 + 0x9f058) = 0x41200000;
  *(float *)(a0 + 0x9f070) = *(float *)(a0 + 0x9f070) - 0x1.333334p-2f;
  *(float *)(a0 + 0x9f074) = *(float *)(a0 + 0x9f074) - 0x1.333334p-2f;
  *(float *)(a0 + 0x9f078) = *(float *)(a0 + 0x9f078) - 0x1.333334p-2f;
  node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*node + 0x198))(node, 0, (void *)(a0 + 0x9f04c));
  j = *(uint32_t *)(a0 + 0xa1b50);
  do {
    if (0xfe < (int)j) {
      *(uint64_t *)(a0 + 0x9f050) = 0;
      *(uint32_t *)(a0 + 0x9f058) = 0;
      *(float *)(a0 + 0x9f070) = *(float *)(a0 + 0x9f070) + 0x1.333334p-2f;
      *(float *)(a0 + 0x9f074) = *(float *)(a0 + 0x9f074) + 0x1.333334p-2f;
      *(float *)(a0 + 0x9f078) = *(float *)(a0 + 0x9f078) + 0x1.333334p-2f;
      node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
      (**(mmd_call_i_pip **)(*node + 0x198))(node, 0, (void *)(a0 + 0x9f04c));
      node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
      (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x14, 6);
      node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
      (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 8, 3);
      *(uint32_t *)(a0 + 0xa11dc) = 0;
      return;
    }
    node = (int64_t *)(a0 + 0x9e840);
    v1 = v0;
    idx = v0;
    do {
      if ((*node != 0) && (*(byte *)(*node + 0x4ad) == j)) {
        *(uint32_t *)(a0 + 0xa11d8) = *(uint32_t *)(a0 + 0x9e840 + idx * 8);
        v1 = *(uint64_t *)(a0 + 0x9e840 + idx * 8);
        if (*(int *)(v1 + 0x240) == -1) {
          s_val3 = 0;
          s_val1 = 0;
          s_val2 = 0x3f80000000000000;
          s_val0 = 0x3f800000;
          addr = 0;
          s_val6 = 0;
          s_val4 = 0;
          s_val7 = 0x3f80000000000000;
          s_val5 = 0x3f800000;
          if (*(int *)(a0 + 0x9fa80) == 3) {
            s_val17 = 0x3f800000;
            s_val18 = 0;
            s_val19 = 0x3f80000000000000;
            s_val20 = 0;
            s_val11 = 0;
            s_val21 = 0;
            s_val22 = 0x3f800000;
            s_val23 = 0;
            s_val24 = 0x3f80000000000000;
            s_val10 = addr;
            if (*(char *)(v1 + 0x220) != '\0') {
              idx = *(uint64_t *)(a0 + 0x9f2c0);
              cur = &s_val17;
              ptr = &s_val10;
L4:
              mmd_x_accessory_draw(v1, *(uint64_t *)(a0 + 0xa16e0), '\0', (uint64_t)cur,
                            (uint64_t)ptr, idx, 0);
            }
          } else {
            s_val25 = 0x3f800000;
            s_val26 = 0;
            s_val27 = 0x3f80000000000000;
            s_val28 = 0;
            s_val16 = 0;
            s_val29 = 0;
            s_val30 = 0x3f800000;
            s_val31 = 0;
            s_val32 = 0x3f80000000000000;
            s_val15 = addr;
            if (*(char *)(v1 + 0x220) != '\0') {
              idx = *(uint64_t *)(a0 + 0x9fa78);
              cur = &s_val25;
              ptr = &s_val15;
              goto L4;
            }
          }
        } else {
          i = *(int64_t *)(a0 + 0x9e840 + idx * 8);
          v = (int64_t)*(int *)(i + 0x244) * 0x270;
          i = *(int64_t *)
                   (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(i + 0x240) * 8) + 0x2748);
          u = *(uint32_t *)(i + 0x13c + v);
          if (*(int *)(a0 + 0x9fa80) == 3) {
            (*(uint32_t*)((char*)&s_val8 + 4)) = *(uint32_t *)(i + 0x140 + v);
            s_val9 = *(uint32_t *)(i + 0x144 + v);
            i = *(int64_t *)(a0 + 0x9e840 + idx * 8);
            v = (int64_t)*(int *)(i + 0x244) * 0x270;
            i = *(int64_t *)
                     (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(i + 0x240) * 8) + 0x2748);
            ptr = (uint64_t *)(i + 0x3c + v);
            s_val0 = *ptr;
            s_val1 = ptr[1];
            ptr = (uint64_t *)(i + 0x4c + v);
            s_val2 = *ptr;
            s_val3 = ptr[1];
            ptr = (uint64_t *)(i + 0x5c + v);
            s_val4 = *ptr;
            s_val5 = ptr[1];
            ptr = (uint64_t *)(i + 0x6c + v);
            s_val6 = *ptr;
            s_val7 = ptr[1];
            (*(uint32_t*)((char*)&s_val8 + 0)) = u;
            if (*(char *)(v1 + 0x220) != '\0') {
              idx = *(uint64_t *)(a0 + 0x9f2c0);
              ptr = &s_val8;
L5:
              cur = &s_val0;
              goto L4;
            }
          } else {
            s_val13 = *(uint32_t *)(i + 0x140 + v);
            s_val14 = *(uint32_t *)(i + 0x144 + v);
            i = *(int64_t *)(a0 + 0x9e840 + idx * 8);
            v = (int64_t)*(int *)(i + 0x244) * 0x270;
            i = *(int64_t *)
                     (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(i + 0x240) * 8) + 0x2748);
            ptr = (uint64_t *)(i + 0x3c + v);
            s_val0 = *ptr;
            s_val1 = ptr[1];
            ptr = (uint64_t *)(i + 0x4c + v);
            s_val2 = *ptr;
            s_val3 = ptr[1];
            ptr = (uint64_t *)(i + 0x5c + v);
            s_val4 = *ptr;
            s_val5 = ptr[1];
            ptr = (uint64_t *)(i + 0x6c + v);
            s_val6 = *ptr;
            s_val7 = ptr[1];
            s_val12 = u;
            if (*(char *)(v1 + 0x220) != '\0') {
              idx = *(uint64_t *)(a0 + 0x9fa78);
              ptr = (uint64_t *)&s_val12;
              goto L5;
            }
          }
        }
        *(uint32_t *)(a0 + 0xa11d8) = 0;
        break;
      }
      flags = (int)v1 + 1;
      v1 = (uint64_t)flags;
      idx++;
      node++;
    } while ((int)flags < 0xff);
    j++;
  } while( true );
}
