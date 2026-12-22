#include "mmd_unit.h"

typedef uint64_t mmd_call_q_pp(void *, void *);

uint64_t mmd_physics_body_sync(int64_t a0)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  int64_t off;
  int64_t *ptr;
  uint64_t addr;
  int64_t v;
  int64_t v0;
  int i;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0xb0)))
#define s_buf1 (*((uint8_t (*)[48])(mmd_stack_frame + 0xf0)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x120)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x124)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x128)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x130)))

  addr = g_stack_cookie ^ (uint64_t)s_buf;
  i = 0;
  if (0 < *(int *)(a0 + 0x3578)) {
    v0 = 0;
    s_val29 = addr;
    do {
      addr = *(uint64_t *)(a0 + 0x3568);
      if (*(char *)(v0 + 0x5c + addr) == '\0') {
        mmd_D3DXMatrixRotationZ(&s_val4, *(float *)(v0 + 0x54 + addr));
        mmd_D3DXMatrixRotationX(s_buf0, *(float *)(v0 + 0x4c + *(int64_t *)(a0 + 0x3568)));
        mmd_D3DXMatrixMultiply(&s_val4, &s_val4, s_buf0);
        mmd_D3DXMatrixRotationY(s_buf0, *(float *)(v0 + 0x50 + *(int64_t *)(a0 + 0x3568)));
        mmd_D3DXMatrixMultiply(&s_val4, &s_val4, s_buf0);
        off = *(int64_t *)(a0 + 0x3568);
        mmd_D3DXMatrixTranslation
                  (s_buf0, *(float *)(v0 + 0x40 + off), *(float *)(v0 + 0x44 + off),
                   *(float *)(v0 + 0x48 + off));
        mmd_D3DXMatrixMultiply(&s_val4, &s_val4, s_buf0);
        if (-1 < *(int *)(v0 + 0x28 + *(int64_t *)(a0 + 0x3568))) {
          off = *(int64_t *)(a0 + 0x2748);
          v = (int64_t)*(int *)(v0 + 0x28 + *(int64_t *)(a0 + 0x3568)) * 0x270;
          mmd_D3DXMatrixTranslation
                    (s_buf0, *(float *)(v + 0x13c + off), *(float *)(v + 0x140 + off),
                     *(float *)(v + 0x144 + off));
          mmd_D3DXMatrixMultiply(&s_val4, &s_val4, s_buf0);
          mmd_D3DXMatrixMultiply(&s_val4, &s_val4,
                             (void *)((int64_t)*(int *)(v0 + 0x28 + *(int64_t *)(a0 + 0x3568))
                                      * 0x270 + 0x3c + *(int64_t *)(a0 + 0x2748)));
        }
        s_val16 = s_val4;
        s_val19 = s_val5;
        s_val22 = s_val6;
        s_val17 = s_val7;
        s_val20 = s_val8;
        s_val23 = s_val9;
        s_val18 = s_val10;
        s_val21 = s_val11;
        s_val24 = s_val12;

        __builtin_memcpy(s_buf1, &s_val16, 16);
        __builtin_memcpy(s_buf1 + 16, &s_val19, 16);
        __builtin_memcpy(s_buf1 + 32, &s_val22, 16);
        s_val3 = 0;
        s_val0 = s_val13;
        s_val1 = s_val14;
        s_val2 = s_val15;
        s_val25 = s_val13;
        s_val26 = s_val14;
        s_val27 = s_val15;
        s_val28 = 0;
        ptr = *(int64_t **)(*(int64_t *)(v0 + 0x78 + *(int64_t *)(a0 + 0x3568)) + 0x218);
        addr = (**(mmd_call_q_pp **)(*ptr + 0x10))(ptr, s_buf1);
      }
      i++;
      v0 += 0xc0;
    } while (i < *(int *)(a0 + 0x3578));
  }
  return addr;
}
