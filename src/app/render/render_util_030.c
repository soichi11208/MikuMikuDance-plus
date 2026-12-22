#include "mmd_unit.h"

uint32_t * mmd_render_030(uint32_t *ctx, int arg, uint32_t n)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  uint32_t *ptr;
  int64_t app;
  int64_t i;
  int64_t *node;
  int val;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x50)))

  app = g_mmd_app_ctx;
  memset(ctx, 0, 0x44);
  val = -1;
  i = 0;
  node = (int64_t *)(app + 0xbe8);
  while ((app = *node, app == 0 || (val = val + 1, val != arg))) {
    i++;
    node++;
    if (0xfe < i) {
      return ctx;
    }
  }
  if (*(uint32_t *)(app + 0x38) < n) {
    memset(&s_val0, 0, 0x44);
  } else {
    app = *(int64_t *)(app + 0x40);
    i = (int64_t)(int)n * 0x8f4;
    ptr = (uint32_t *)(i + app);
    s_val0 = *ptr;
    s_val1 = ptr[1];
    s_val2 = ptr[2];
    s_val3 = ptr[3];
    ptr = (uint32_t *)(i + 0x10 + app);
    s_val4 = *ptr;
    s_val5 = ptr[1];
    s_val6 = ptr[2];
    s_val7 = ptr[3];
    ptr = (uint32_t *)(i + 0x20 + app);
    s_val8 = *ptr;
    s_val9 = ptr[1];
    s_val10 = ptr[2];
    s_val11 = ptr[3];
    ptr = (uint32_t *)(i + 0x30 + app);
    s_val12 = *ptr;
    s_val13 = ptr[1];
    s_val14 = ptr[2];
    s_val15 = ptr[3];
    s_val16 = *(uint32_t *)(i + 0x40 + app);
  }
  *ctx = s_val0;
  ctx[1] = s_val1;
  ctx[2] = s_val2;
  ctx[3] = s_val3;
  ctx[4] = s_val4;
  ctx[5] = s_val5;
  ctx[6] = s_val6;
  ctx[7] = s_val7;
  ctx[8] = s_val8;
  ctx[9] = s_val9;
  ctx[10] = s_val10;
  ctx[0xb] = s_val11;
  ctx[0xc] = s_val12;
  ctx[0xd] = s_val13;
  ctx[0xe] = s_val14;
  ctx[0xf] = s_val15;
  ctx[0x10] = s_val16;
  return ctx;
}
