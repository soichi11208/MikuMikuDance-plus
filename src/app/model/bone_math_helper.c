#include "mmd_unit.h"

uint64_t mmd_bone_math_helper(int64_t a0)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  int64_t off;
  uint64_t addr;
  int64_t v;
  int i;
  int64_t v0;
  void *a2;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val31 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val32 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val33 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0xe0)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0xe4)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0xe8)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0xf0)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x130)))

  addr = g_stack_cookie ^ (uint64_t)s_buf;
  i = 0;
  if (0 < *(int *)(a0 + 0x3578)) {
    v0 = 0;
    s_val44 = addr;
    do {
      addr = *(uint64_t *)(a0 + 0x3568);
      if ('\0' < *(char *)(v0 + 0x5c + addr)) {
        mmd_D3DXMatrixRotationZ(&s_val20, *(float *)(v0 + 0x54 + addr));
        mmd_D3DXMatrixRotationX(s_buf0, *(float *)(v0 + 0x4c + *(int64_t *)(a0 + 0x3568)));
        mmd_D3DXMatrixMultiply(&s_val20, &s_val20, s_buf0);
        mmd_D3DXMatrixRotationY(s_buf0, *(float *)(v0 + 0x50 + *(int64_t *)(a0 + 0x3568)));
        mmd_D3DXMatrixMultiply(&s_val20, &s_val20, s_buf0);
        off = *(int64_t *)(a0 + 0x3568);
        mmd_D3DXMatrixTranslation
                  (s_buf0, *(float *)(v0 + 0x40 + off), *(float *)(v0 + 0x44 + off),
                   *(float *)(v0 + 0x48 + off));
        mmd_D3DXMatrixMultiply(&s_val20, &s_val20, s_buf0);
        off = *(int64_t *)(a0 + 0x2748);
        if (*(int *)(v0 + 0x28 + *(int64_t *)(a0 + 0x3568)) < 0) {
          v = (int64_t)*(int *)(a0 + 0x9647c) * 0x270;
          mmd_D3DXMatrixTranslation
                    (s_buf0, *(float *)(v + 0x13c + off), *(float *)(v + 0x140 + off),
                     *(float *)(v + 0x144 + off));
          mmd_D3DXMatrixMultiply(&s_val20, &s_val20, s_buf0);
          a2 = (void *)((int64_t)*(int *)(a0 + 0x9647c) * 0x270 + 0x3c + *(int64_t *)(a0 + 0x2748)
                       );
        } else {
          v = (int64_t)*(int *)(v0 + 0x28 + *(int64_t *)(a0 + 0x3568)) * 0x270;
          mmd_D3DXMatrixTranslation
                    (s_buf0, *(float *)(v + 0x13c + off), *(float *)(v + 0x140 + off),
                     *(float *)(v + 0x144 + off));
          mmd_D3DXMatrixMultiply(&s_val20, &s_val20, s_buf0);
          a2 = (void *)((int64_t)*(int *)(v0 + 0x28 + *(int64_t *)(a0 + 0x3568)) * 0x270 + 0x3c
                       + *(int64_t *)(a0 + 0x2748));
        }
        mmd_D3DXMatrixMultiply(&s_val20, &s_val20, a2);
        s_val19 = 0;
        off = *(int64_t *)(v0 + 0x78 + *(int64_t *)(a0 + 0x3568));
        s_val32 = s_val20;
        s_val36 = s_val21;
        s_val40 = s_val22;
        s_val37 = s_val24;
        s_val33 = s_val23;
        s_val34 = s_val26;
        s_val42 = s_val28;
        s_val41 = s_val25;
        s_val17 = s_val30;
        s_val8 = 0;
        s_val38 = s_val27;
        s_val9 = 0;
        s_val16 = s_val29;
        s_val10 = 0;

        s_val35 = 0;
        s_val39 = 0;
        s_val43 = 0;
        *(uint64_t *)(off + 0x10) = CONCAT44(s_val23,s_val20);
        *(uint64_t *)(off + 0x18) = CONCAT44(s_val35,s_val26);
        *(uint64_t *)(off + 0x30) = CONCAT44(s_val25,s_val22);
        *(uint64_t *)(off + 0x38) = CONCAT44(s_val43,s_val28);
        s_val18 = s_val31;
        s_val11 = 0;
        s_val12 = 0;
        s_val13 = 0;
        s_val14 = 0;
        s_val15 = 0;
        *(uint64_t *)(off + 0x20) = CONCAT44(s_val24,s_val21);
        *(uint64_t *)(off + 0x28) = CONCAT44(s_val39,s_val27);
        s_val0 = 0;
        s_val1 = 0;
        s_val2 = 0;
        *(uint64_t *)(off + 0x40) = CONCAT44(s_val30,s_val29);
        *(uint64_t *)(off + 0x48) = (uint64_t)s_val31;
        s_val3 = 0;
        s_val4 = 0;
        s_val5 = 0;
        off = *(int64_t *)(v0 + 0x78 + *(int64_t *)(a0 + 0x3568));
        s_val6 = 0;
        s_val7 = 0;
        *(uint64_t *)(off + 0x150) = 0;
        *(uint64_t *)(off + 0x158) = 0;
        off = *(int64_t *)(v0 + 0x78 + *(int64_t *)(a0 + 0x3568));
        *(uint64_t *)(off + 0x160) = 0;
        *(uint64_t *)(off + 0x168) = 0;
        off = *(int64_t *)(v0 + 0x78 + *(int64_t *)(a0 + 0x3568));
        *(uint64_t *)(off + 0x90) = 0;
        *(uint64_t *)(off + 0x98) = 0;
        addr = *(uint64_t *)(a0 + 0x3568);
        off = *(int64_t *)(v0 + 0x78 + addr);
        *(uint64_t *)(off + 0xa0) = 0;
        *(uint64_t *)(off + 0xa8) = 0;
      }
      i++;
      v0 += 0xc0;
    } while (i < *(int *)(a0 + 0x3578));
  }
  return addr;
}
