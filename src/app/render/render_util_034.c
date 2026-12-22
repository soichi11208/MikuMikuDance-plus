#include "mmd_unit.h"

void * mmd_render_034(void *ctx, int arg)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  int64_t *ptr;
  uint64_t *node;
  int64_t off;
  int64_t addr;
  uint32_t u;
  int64_t app;
  uint32_t *_Src;
  int64_t *item;
  int64_t i;
  int j;
  int64_t v;
  uint64_t *cur;
  uint64_t *p0;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val5 (*((int64_t *)(mmd_stack_frame + 0x50)))
#define s_val6 (*((int64_t *)(mmd_stack_frame + 0x58)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val10 (*((int64_t *)(mmd_stack_frame + 0x78)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_buf0 (*((uint64_t (*)[3])(mmd_stack_frame + 0xa0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val20 (*((int64_t *)(mmd_stack_frame + 0xd8)))
#define s_buf1 (*((uint32_t (*)[16])(mmd_stack_frame + 0xe0)))

  app = g_mmd_app_ctx;
  memset(ctx, 0, 0x40);
  u = 1.0f;
  j = -1;
  item = (int64_t *)(app + 0x9e840);
  i = 0xff;
  do {
    off = *item;
    if (off != 0) {
      j++;
      if (j == arg) {
        if (*(int *)(off + 0x240) == -1) {
          s_val6 = 0;
          p0 = &s_val14;
          cur = s_buf0;
          s_val4 = 0;
          s_val5 = (uint64_t)u << 0x20;
          s_val3 = (uint64_t)u;
          s_val0 = 0;
          s_val1 = 0;
          s_buf0[0] = s_val3;
          s_buf0[1] = 0;
          s_buf0[2] = s_val5;
          s_val16 = 0;
          s_val14 = 0;
          s_val9 = 0;
          s_val7 = 0;
          s_val10 = (uint64_t)u << 0x20;
          s_val8 = (uint64_t)u;
          s_val2 = 0;
          s_val17 = 0;
          s_val18 = s_val8;
          s_val19 = 0;
          s_val20 = s_val10;
          s_val15 = 0;
        } else {
          p0 = (uint64_t *)&s_val11;
          v = (int64_t)*(int *)(off + 0x244) * 0x270;
          addr = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(off + 0x240) * 8) + 0x2748);
          s_val11 = *(uint32_t *)(addr + 0x13c + v);
          s_val12 = *(uint32_t *)(addr + 0x140 + v);
          s_val13 = *(uint32_t *)(addr + 0x144 + v);
          v = (int64_t)*(int *)(off + 0x244) * 0x270;
          addr = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(off + 0x240) * 8) + 0x2748);
          cur = (uint64_t *)(addr + 0x3c + v);
          s_val3 = *cur;
          s_val4 = cur[1];
          ptr = (int64_t *)(addr + 0x4c + v);
          s_val5 = *ptr;
          s_val6 = ptr[1];
          node = (uint64_t *)(addr + 0x5c + v);
          s_val7 = *node;
          s_val8 = node[1];
          node = (uint64_t *)(addr + 0x6c + v);
          s_val9 = *node;
          s_val10 = node[1];
          cur = &s_val3;
        }
        _Src = mmd_accessory_003(off, s_buf1, cur, (uint32_t *)p0);
        memcpy(ctx, _Src, 0x40);
      }
    }
    item++;
    i--;
  } while (i != 0);
  return ctx;
}
