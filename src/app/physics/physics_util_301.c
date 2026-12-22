#include "mmd_unit.h"

typedef float mmd_shape_limit(int64_t *);
uint32_t * mmd_bt_301(int64_t self, int64_t arg, int64_t n)
{
  float fx;
  int val;
  uint64_t off;
  float *fv;
  uint32_t *ptr;
  uint64_t *node;
  uint64_t *item;
  int count;
  int64_t i;
  float fy;
  float fbuf [2];
  float vec_buf [2];

  _DAT_140143d1c++;
  fy = (**(mmd_shape_limit **)(**(int64_t **)(n + 0xd0) + 0x20))(*(int64_t **)(n + 0xd0));
  vec_buf[0] = fy;
  fbuf[0] = (**(mmd_shape_limit **)(**(int64_t **)(arg + 0xd0) + 0x20))(*(int64_t **)(arg + 0xd0));
  fv = fbuf;
  if (fy <= fbuf[0]) {
    fv = vec_buf;
  }
  fy = *fv;
  fv = fbuf;
  vec_buf[0] = *(float *)(n + 0xc4);
  fbuf[0] = *(float *)(arg + 0xc4);
  if (*(float *)(n + 0xc4) <= *(float *)(arg + 0xc4)) {
    fv = vec_buf;
  }
  i = *(int64_t *)(self + 0x100);
  fx = *fv;
  if (*(int *)(i + 8) == 0) {
    node = (uint64_t *)mmd_bt_aligned_alloc(0x2f0, 0x10);
  } else {
    node = *(uint64_t **)(i + 0x10);
    off = *node;
    *(int *)(i + 8) = *(int *)(i + 8) - 1;
    *(uint64_t *)(i + 0x10) = off;
  }
  if (node == NULL) {
    ptr = NULL;
  } else {
    ptr = mmd_bt_284((uint32_t *)node, arg, n, 0, fy, fx);
  }
  ptr[0xbb] = *(uint32_t *)(self + 0x14);
  val = *(int *)(self + 0x14);
  if (val == *(int *)(self + 0x18)) {
    count = val * 2;
    if (val == 0) {
      count = 1;
    }
    if (*(int *)(self + 0x18) < count) {
      if (count == 0) {
        node = NULL;
      } else {
        node = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
      }
      i = (int64_t)*(int *)(self + 0x14);
      if (i > 0) {
        item = node;
        do {
          if (item != NULL) {
            *item = *(uint64_t *)
                       ((*(int64_t *)(self + 0x20) - (int64_t)node) + (int64_t)item);
          }
          item++;
          i--;
        } while (i != 0);
      }
      if (*(int64_t *)(self + 0x20) != 0) {
        if (*(char *)(self + 0x28) != '\0') {
          mmd_bt_aligned_free(*(int64_t *)(self + 0x20));
        }
        *(uint64_t *)(self + 0x20) = 0;
      }
      *(uint64_t **)(self + 0x20) = node;
      *(uint8_t *)(self + 0x28) = 1;
      *(int *)(self + 0x18) = count;
    }
  }
  node = (uint64_t *)(*(int64_t *)(self + 0x20) + (int64_t)*(int *)(self + 0x14) * 8);
  if (node != NULL) {
    *node = ptr;
  }
  *(int *)(self + 0x14) = *(int *)(self + 0x14) + 1;
  return ptr;
}
