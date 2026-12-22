#include "mmd_unit.h"

uint64_t mmd_render_007(void)
{
  int64_t off;
  int64_t app;
  uint64_t addr;
  int64_t i;
  uint64_t v;
  uint32_t u;

  app = g_mmd_app_ctx;
  v = 0;
  i = 100000;
  *(uint8_t *)(g_mmd_app_ctx + 0xa1b31) = 1;
  addr = v;
  do {
    addr += 0x168;
    i--;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) + -0x130 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) + -0xf4 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) + -0xb8 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) + -0x7c +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) + -0x40 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) - 4 +
     addr) = 0;
  } while (i != 0);
  i = 4000;
  addr = v;
  do {
    addr += 100;
    i--;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) + -0x54 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) + -0x40 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) + -0x2c +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) + -0x18 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) - 4 +
     addr) = 0;
  } while (i != 0);
  i = 200;
  addr = v;
  do {
    addr += 200;
    i--;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) + -0xb0 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) + -0x88 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) + -0x60 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) + -0x38 +
     addr) = 0;
    *(uint8_t *)
     (*(int64_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) + -0x10 +
     addr) = 0;
  } while (i != 0);
  addr = v;
  if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x96478
                  )) {
    do {
      i = *(int64_t *)(app + 0xa1670);
      u = (int)addr + 1;
      addr = v + 0x14;
      off = *(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x96470);
      *(uint32_t *)(off + -0x14 + addr) = *(uint32_t *)(v + i);
      *(uint32_t *)(off + -0x10 + addr) = *(uint32_t *)(v + 4 + i);
      *(uint32_t *)(off + -0xc + addr) = *(uint32_t *)(v + 8 + i);
      *(uint32_t *)(off - 8 + addr) = *(uint32_t *)(v + 0xc + i);
      *(uint32_t *)(off - 4 + addr) = *(uint32_t *)(v + 0x10 + i);
      v = addr;
      addr = (uint64_t)u;
    } while ((int)u <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x96478));
  }
  mmd_model_033(*(uint64_t **)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                *(uint32_t *)(app + 0x1450));
  u = *(uint32_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x354c
                   );
  if (*(uint32_t *)(app + 0x9f038) < u) {
    *(uint32_t *)(app + 0x9f038) = u;
  }
  mmd_motion_017(app);
  *(uint8_t *)(app + 0xa166c) = 1;
  return;
}
