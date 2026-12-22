#include "mmd_unit.h"

uint32_t mmd_bt_265(int64_t self, float *vec, float *mat, uint64_t arg,
                  uint16_t n, uint16_t flags, uint64_t mode, uint64_t count)
{
  unsigned char mmd_stack_frame[0xa8] __attribute__((aligned(16)));
  uint32_t *ptr;
  int *node;
  uint32_t u;
  uint32_t len;
  uint32_t cnt;
  uint64_t off;
  int val;
  int *item;
  int *cur;
  uint32_t *p0;
  uint32_t *p1;
  int64_t *p2;
  int64_t addr;
  int64_t i;
  uint64_t *p3;
#define s_buf (*((uint32_t (*)[4])(mmd_stack_frame + 0x14)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_buf0 (*((uint32_t (*)[4])(mmd_stack_frame + 0x60)))
#define s_buf1 (*((uint32_t (*)[4])(mmd_stack_frame + 0x70)))

  s_val1 = 0x100eb7a5;
  mmd_bt_257(self, s_buf0, vec, 0);
  s_val1 = 0x100eb7bb;
  mmd_bt_257(self, s_buf1, mat, 1);
  u = *(uint32_t *)(self + 0x50);
  i = 3;
  p3 = (uint64_t *)((uint64_t)u * 0x60 + *(int64_t *)(self + 0x48));
  len = *(uint32_t *)(p3 + 8);
  *(int *)(self + 0x40) = *(int *)(self + 0x40) + 1;
  *(uint32_t *)(self + 0x50) = len;
  *p3 = arg;
  *(uint16_t *)(p3 + 1) = n;
  *(uint32_t *)(p3 + 3) = u;
  *(uint16_t *)((int64_t)p3 + 10) = flags;
  p3[2] = count;
  val = *(int *)(self + 0x40) * 2;
  addr = (int64_t)val;
  item = (int *)((int64_t)p3 + 0x4c);
  p2 = (int64_t *)(self + 0x58);
  do {
    cur = item + 1;
    node = (int *)((*(int64_t *)(self + 0x48) - (int64_t)p3) - 4 + (int64_t)cur);
    *node = *node + 2;
    i--;
    *(uint64_t *)(*p2 + 8 + addr * 8) = *(uint64_t *)(*p2 - 8 + addr * 8);
    *(uint32_t *)(*p2 - 8 + addr * 8) =
         *(uint32_t *)(&MMDSTK_0xffffffffffffff68 + -(int64_t)p3 + (int64_t)cur);
    *(uint32_t *)(*p2 - 4 + addr * 8) = u;
    *(uint32_t *)(*p2 + addr * 8) =
         *(uint32_t *)((int64_t)s_buf + (0xc - (int64_t)p3) + (int64_t)cur);
    *(uint32_t *)(*p2 + 4 + addr * 8) = u;
    item[-3] = val - 1;
    *item = val;
    item = cur;
    p2++;
  } while (i != 0);
  p1 = (uint32_t *)(*(int64_t *)(self + 0x58) + (uint64_t)*(uint32_t *)(p3 + 8) * 8);
  cnt = *(uint32_t *)(*(int64_t *)(self + 0x58) + 4 + (uint64_t)*(uint32_t *)(p3 + 8) * 8);
  p0 = p1 - 2;
  addr = *(int64_t *)(self + 0x48);
  if (*p1 < *p0) {
    do {
      i = (uint64_t)p0[1] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*p0 & 1) == 0) {
        item = (int *)(i + 0x40);
        *item = *item + 1;
      } else {
        item = (int *)(i + 0x4c);
        *item = *item + 1;
      }
      item = (int *)((uint64_t)cnt * 0x60 + addr + 0x40);
      *item = *item - 1;
      off = *(uint64_t *)p1;
      *(uint64_t *)p1 = *(uint64_t *)p0;
      *(uint64_t *)p0 = off;
      ptr = p0 - 2;
      p0 -= 2;
      p1 -= 2;
    } while (*p1 < *ptr);
  }
  p1 = (uint32_t *)(*(int64_t *)(self + 0x58) +
                    (uint64_t)*(uint32_t *)((int64_t)p3 + 0x4c) * 8);
  cnt = *(uint32_t *)(*(int64_t *)(self + 0x58) + 4 +
                   (uint64_t)*(uint32_t *)((int64_t)p3 + 0x4c) * 8);
  p0 = p1 - 2;
  addr = *(int64_t *)(self + 0x48);
  if (*p1 < *p0) {
    do {
      i = (uint64_t)p0[1] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*p0 & 1) == 0) {
        item = (int *)(i + 0x40);
        *item = *item + 1;
      } else {
        item = (int *)(i + 0x4c);
        *item = *item + 1;
      }
      item = (int *)((uint64_t)cnt * 0x60 + addr + 0x4c);
      *item = *item - 1;
      off = *(uint64_t *)p1;
      *(uint64_t *)p1 = *(uint64_t *)p0;
      *(uint64_t *)p0 = off;
      ptr = p0 - 2;
      p0 -= 2;
      p1 -= 2;
    } while (*p1 < *ptr);
  }
  p1 = (uint32_t *)(*(int64_t *)(self + 0x60) +
                    (uint64_t)*(uint32_t *)((int64_t)p3 + 0x44) * 8);
  cnt = *(uint32_t *)(*(int64_t *)(self + 0x60) + 4 +
                   (uint64_t)*(uint32_t *)((int64_t)p3 + 0x44) * 8);
  p0 = p1 - 2;
  addr = *(int64_t *)(self + 0x48);
  if (*p1 < *p0) {
    do {
      i = (uint64_t)p0[1] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*p0 & 1) == 0) {
        item = (int *)(i + 0x44);
        *item = *item + 1;
      } else {
        item = (int *)(i + 0x50);
        *item = *item + 1;
      }
      item = (int *)((uint64_t)cnt * 0x60 + addr + 0x44);
      *item = *item - 1;
      off = *(uint64_t *)p1;
      *(uint64_t *)p1 = *(uint64_t *)p0;
      *(uint64_t *)p0 = off;
      ptr = p0 - 2;
      p0 -= 2;
      p1 -= 2;
    } while (*p1 < *ptr);
  }
  p1 = (uint32_t *)(*(int64_t *)(self + 0x60) + (uint64_t)*(uint32_t *)(p3 + 10) * 8);
  cnt = *(uint32_t *)(*(int64_t *)(self + 0x60) + 4 + (uint64_t)*(uint32_t *)(p3 + 10) * 8);
  p0 = p1 - 2;
  addr = *(int64_t *)(self + 0x48);
  if (*p1 < *p0) {
    do {
      i = (uint64_t)p0[1] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*p0 & 1) == 0) {
        item = (int *)(i + 0x44);
        *item = *item + 1;
      } else {
        item = (int *)(i + 0x50);
        *item = *item + 1;
      }
      item = (int *)((uint64_t)cnt * 0x60 + addr + 0x50);
      *item = *item - 1;
      off = *(uint64_t *)p1;
      *(uint64_t *)p1 = *(uint64_t *)p0;
      *(uint64_t *)p0 = off;
      ptr = p0 - 2;
      p0 -= 2;
      p1 -= 2;
    } while (*p1 < *ptr);
  }
  p0 = (uint32_t *)(*(int64_t *)(self + 0x68) + (uint64_t)*(uint32_t *)(p3 + 9) * 8);
  p1 = p0 - 2;
  addr = (uint64_t)
           *(uint32_t *)(*(int64_t *)(self + 0x68) + 4 + (uint64_t)*(uint32_t *)(p3 + 9) * 8) *
           0x60 + *(int64_t *)(self + 0x48);
  if (*p0 < *p1) {
    do {
      i = (uint64_t)p1[1] * 0x60 + *(int64_t *)(self + 0x48);
      if ((*p1 & 1) == 0) {
        *(int *)(i + 0x48) = *(int *)(i + 0x48) + 1;
      } else {
        if ((((*(uint32_t *)(i + 0x40) <= *(uint32_t *)(addr + 0x4c)) &&
             (*(uint32_t *)(addr + 0x40) <= *(uint32_t *)(i + 0x4c))) &&
            (*(uint32_t *)(i + 0x44) <= *(uint32_t *)(addr + 0x50))) &&
           (*(uint32_t *)(addr + 0x44) <= *(uint32_t *)(i + 0x50))) {
          s_val1 = 0x100ebac8;
          (**(code **)(**(int64_t **)(self + 0x88) + 8))
                    (*(int64_t **)(self + 0x88), addr, i);
          p2 = *(int64_t **)(self + 0x90);
          if (p2 != NULL) {
            s_val1 = 0x100ebae0;
            (**(code **)(*p2 + 8))(p2, addr, i);
          }
        }
        *(int *)(i + 0x54) = *(int *)(i + 0x54) + 1;
      }
      *(int *)(addr + 0x48) = *(int *)(addr + 0x48) - 1;
      off = *(uint64_t *)p0;
      *(uint64_t *)p0 = *(uint64_t *)p1;
      *(uint64_t *)p1 = off;
      ptr = p1 - 2;
      p1 -= 2;
      p0 -= 2;
    } while (*p0 < *ptr);
  }
  s_val1 = 0x100ebb2e;
  mmd_bt_263(self, 2, *(uint32_t *)((int64_t)p3 + 0x54), mode, '\x01');
  return u;
}
