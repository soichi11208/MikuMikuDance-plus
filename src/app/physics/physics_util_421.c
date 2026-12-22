#include "mmd_unit.h"

uint64_t * mmd_bt_421(int64_t self, uint64_t *ptr, uint64_t *src, uint64_t arg, uint64_t n, uint16_t flags, uint16_t mode)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  int64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t *node;
  uint8_t (*vec_ptr) [16];
  int64_t v0;
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x38)))

  node = (uint64_t *)mmd_bt_aligned_alloc(0x60, 0x10);
  if (node == NULL) {
    node = NULL;
  } else {
    *node = n;
    *(uint16_t *)(node + 1) = flags;
    *(uint16_t *)((int64_t)node + 10) = mode;
    addr = ptr[1];
    node[4] = *ptr;
    node[5] = addr;
    addr = *src;
    v = src[1];
    node[2] = 0;
    node[10] = 0;
    node[9] = 0;
    node[6] = addr;
    node[7] = v;
  }
  s_val1 = *ptr;
  s_val2 = ptr[1];
  s_val3 = *src;
  s_val4 = src[1];
  *(uint32_t *)(node + 0xb) = *(uint32_t *)(self + 0xac);
  *(int *)(self + 0xd8) = *(int *)(self + 0xd8) + 1;
  *(uint32_t *)(node + 3) = *(uint32_t *)(self + 0xd8);
  vec_ptr = mmd_bt_484((int64_t *)(self + 8), &s_val1, node);
  node[8] = vec_ptr;
  v0 = (int64_t)*(int *)(self + 0xac);
  node[9] = 0;
  node[10] = *(uint64_t *)(self + 0x88 + v0 * 8);
  off = *(int64_t *)(self + 0x88 + v0 * 8);
  if (off != 0) {
    *(uint64_t **)(off + 0x48) = node;
  }
  *(uint64_t **)(self + 0x88 + v0 * 8) = node;
  if (*(char *)(self + 0xdd) == '\0') {
    s_val0 = self;
    s_ptr0 = node;
    mmd_bt_418(self + 8, *(int64_t *)(self + 8), (float *)&s_val1, &s_val0);
    mmd_bt_418(self + 0x48, *(int64_t *)(self + 0x48), (float *)&s_val1, &s_val0);
  }
  return node;
}
