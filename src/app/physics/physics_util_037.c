#include "mmd_unit.h"

uint64_t mmd_bt_037(int64_t self, uint32_t arg, byte n, byte flags)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  int64_t off;
  int64_t addr;
  uint32_t u;
  int64_t v;
  int64_t v0;
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_buf (*((int64_t (*)[2])(mmd_stack_frame + 0x20)))

  v = 0;
  (**(code **)(**(int64_t **)(self + 8) + 0x58))
            (*(int64_t **)(self + 8), 0, 0x3a0, &s_val0, 0);
  u = (arg & 0xff) << 0x10 | (uint32_t)n << 8 | (uint32_t)flags | 0xff000000;
  off = v;
  do {
    addr = off + 0x10;
    *(uint32_t *)(off + 0xc + s_val0) = u;
    off = addr;
  } while (addr < 0x3a0);
  (**(code **)(**(int64_t **)(self + 8) + 0x60))(*(int64_t **)(self + 8));
  (**(code **)(**(int64_t **)(self + 0x18) + 0x58))
            (*(int64_t **)(self + 0x18), 0, 0x80, &v0, 0);
  *(uint32_t *)(v0 + 0xc) = u;
  *(uint32_t *)(v0 + 0x1c) = u;
  *(uint32_t *)(v0 + 0x2c) = u;
  *(uint32_t *)(v0 + 0x3c) = u;
  *(uint32_t *)(v0 + 0x4c) = u;
  *(uint32_t *)(v0 + 0x5c) = u;
  *(uint32_t *)(v0 + 0x6c) = u;
  *(uint32_t *)(v0 + 0x7c) = u;
  (**(code **)(**(int64_t **)(self + 0x18) + 0x60))(*(int64_t **)(self + 0x18));
  (**(code **)(**(int64_t **)(self + 0x28) + 0x58))
            (*(int64_t **)(self + 0x28), 0, 0x210, &s_val1, 0);
  off = v;
  do {
    addr = off + 0x10;
    *(uint32_t *)(off + 0xc + s_val1) = u;
    off = addr;
  } while (addr < 0x210);
  (**(code **)(**(int64_t **)(self + 0x28) + 0x60))(*(int64_t **)(self + 0x28));
  (**(code **)(**(int64_t **)(self + 0x38) + 0x58))
            (*(int64_t **)(self + 0x38), 0, 0x100, s_buf, 0);
  do {
    v += 0x10;
    *(uint32_t *)(s_buf[0] + -4 + v) = u;
  } while (v < 0x100);
  (**(code **)(**(int64_t **)(self + 0x38) + 0x60))(*(int64_t **)(self + 0x38));
  return;
}
