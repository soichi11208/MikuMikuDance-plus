#include "mmd_unit.h"

uint64_t mmd_bt_267(int64_t self, uint64_t arg, float *vec, float *mat,
                  uint64_t n)
{
  unsigned char mmd_stack_frame[0xb8] __attribute__((aligned(16)));
  uint32_t u;
  int val;
  uint32_t flags;
  int count;
  int64_t off;
  uint32_t i;
  uint32_t *ptr;
  int ret;
  int64_t addr;
  int64_t *node;
  int n0;
#define s_buf (*((int (*)[4])(mmd_stack_frame + 0xc)))
#define s_buf0 (*((int (*)[9])(mmd_stack_frame + 0x1c)))
#define s_buf1 (*((uint32_t (*)[4])(mmd_stack_frame + 0x58)))
#define s_buf2 (*((uint32_t (*)[6])(mmd_stack_frame + 0x68)))

  addr = (arg & 0xffffffff) * 0x60 + *(int64_t *)(self + 0x48);
  mmd_bt_257(self, s_buf1, vec, 0);
  mmd_bt_257(self, s_buf2, mat, 1);
  i = 0;
  node = (int64_t *)(self + 0x58);
  ptr = (uint32_t *)(addr + 0x4c);
  do {
    u = *ptr;
    off = *node;
    val = *(int *)(((int64_t)s_buf - addr) + (int64_t)ptr);
    flags = ptr[-3];
    count = *(int *)(((int64_t)s_buf0 - addr) + (int64_t)ptr);
    n0 = val - *(int *)(off + (uint64_t)flags * 8);
    ret = count - *(int *)(off + (uint64_t)u * 8);
    *(int *)(off + (uint64_t)flags * 8) = val;
    *(int *)(*node + (uint64_t)u * 8) = count;
    if (n0 < 0) {
      mmd_bt_261(self, i, flags, n, '\x01');
    }
    if (ret > 0) {
      mmd_bt_264(self, i, u, n, '\x01');
    }
    if (n0 > 0) {
      mmd_bt_262(self, i, flags, n, '\x01');
    }
    if (ret < 0) {
      mmd_bt_263(self, i, u, n, '\x01');
    }
    i++;
    node++;
    ptr++;
  } while ((int)i < 3);
  return;
}
