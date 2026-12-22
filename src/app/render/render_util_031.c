#include "mmd_unit.h"

uint64_t * mmd_render_031(uint64_t *ctx, int arg, int n)
{
  unsigned char mmd_stack_frame[0xe8] __attribute__((aligned(16)));
  int64_t off;
  int64_t app;
  int64_t *ptr;
  uint64_t i;
  int val;
  uint64_t addr;
  int64_t v;
  int count;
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
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x70)))

  app = g_mmd_app_ctx;
  memset(&s_val0, 0, 0x40);
  count = -1;
  i = 0;
  ptr = (int64_t *)(app + 0xbe8);
  s_val14 = 0;
  s_val13 = 0;
  s_val12 = 0;
  s_val11 = 0;
  s_val9 = 0;
  s_val8 = 0;
  s_val7 = 0;
  s_val6 = 0;
  s_val4 = 0;
  s_val3 = 0;
  s_val2 = 0;
  s_val1 = 0;
  s_val15 = 1.0f;
  s_val10 = 1.0f;
  s_val5 = 1.0f;
  s_val0 = 1.0f;
  addr = i;
  while ((val = (int)addr, *ptr == 0 || (count = count + 1, count != arg))) {
    i++;
    addr = (uint64_t)(val + 1);
    ptr++;
    if (0xfe < (int64_t)i) {
L1:
      *ctx = CONCAT44(s_val1,s_val0);
      ctx[1] = CONCAT44(s_val3, s_val2);
      ctx[2] = CONCAT44(s_val5, s_val4);
      ctx[3] = CONCAT44(s_val7, s_val6);
      ctx[4] = CONCAT44(s_val9, s_val8);
      ctx[5] = CONCAT44(s_val11, s_val10);
      ctx[6] = CONCAT44(s_val13, s_val12);
      ctx[7] = CONCAT44(s_val15, s_val14);
      return ctx;
    }
  }
  v = (int64_t)n * 0x270;
  off = *(int64_t *)(*(int64_t *)(app + 0xbe8 + (int64_t)val * 8) + 0x2748);
  mmd_D3DXMatrixTranslation
            (s_buf0, *(uint32_t *)(off + 0x13c + v), *(uint32_t *)(off + 0x140 + v),
             *(uint32_t *)(off + 0x144 + v));
  mmd_D3DXMatrixMultiply(&s_val0, &s_val0, s_buf0);
  mmd_D3DXMatrixMultiply(&s_val0, &s_val0,
                     *(int64_t *)(*(int64_t *)(app + 0xbe8 + (int64_t)val * 8) + 0x2748) +
                     0x3c + v);
  goto L1;
}
