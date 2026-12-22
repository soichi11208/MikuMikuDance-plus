#include "mmd_unit.h"

int * mmd_bt_424(int64_t self, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  int64_t off;
  float *fv;
  float *fp_cur;
  uint32_t u;
  int *ptr;
  uint8_t (*vec_ptr) [16];
  int *node;
  int64_t *item;
  int *cur;
  int i;
  int64_t addr;
  int j;
  mm8 xmm0;
  mm8 xmm1;
  int buf [2];
  int tmp_buf [2];
#define s_val0 (*((mm8 *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x28)))

  mmd_bt_487((int64_t *)(self + 8),
                (*(int *)(self + 0xb4) * *(int *)(self + 0x1c)) / 100 + 1);
  i = 0;
  if (*(int *)(self + 0xc0) != 0) {
    j = (*(int *)(self + 0xb0) * *(int *)(self + 0x5c)) / 100 + 1;
    mmd_bt_487((int64_t *)(self + 0x48), j);
    tmp_buf[0] = *(int *)(self + 0xc0) - j;
    buf[0] = 0;
    ptr = buf;
    if (tmp_buf[0] > -1) {
      ptr = tmp_buf;
    }
    *(int *)(self + 0xc0) = *ptr;
  }
  u = *(int *)(self + 0xac) + 1U & 0x80000001;
  if ((int)u < 0) {
    u = (u - 1 | 0xfffffffe) + 1;
  }
  *(uint32_t *)(self + 0xac) = u;
  ptr = (int *)(int64_t)(int)u;
  addr = *(int64_t *)(self + 0x88 + (int64_t)ptr * 8);
  if (addr != 0) {
    do {
      off = *(int64_t *)(addr + 0x50);
      if (*(int64_t *)(addr + 0x48) == 0) {
        *(int64_t *)(self + 0x88 + (int64_t)*(int *)(addr + 0x58) * 8) = off;
      } else {
        *(int64_t *)(*(int64_t *)(addr + 0x48) + 0x50) = off;
      }
      if (*(int64_t *)(addr + 0x50) != 0) {
        *(uint64_t *)(*(int64_t *)(addr + 0x50) + 0x48) = *(uint64_t *)(addr + 0x48);
      }
      *(uint64_t *)(addr + 0x48) = 0;
      *(uint64_t *)(addr + 0x50) = *(uint64_t *)(self + 0x98);
      if (*(int64_t *)(self + 0x98) != 0) {
        *(int64_t *)(*(int64_t *)(self + 0x98) + 0x48) = addr;
      }
      *(int64_t *)(self + 0x98) = addr;
      mmd_bt_482((int64_t *)(self + 8), *(int64_t *)(addr + 0x40));
      s_val0 = *(mm8u*)(addr + 0x20);
      s_val1 = *(uint64_t *)(addr + 0x30);
      s_val2 = *(uint64_t *)(addr + 0x38);
      vec_ptr = mmd_bt_484((int64_t *)(self + 0x48), (uint64_t *)&s_val0, addr);
      *(uint32_t *)(addr + 0x58) = 2;
      *(uint8_t (**) [16])(addr + 0x40) = vec_ptr;
      addr = off;
    } while (off != 0);
    ptr = (int *)(uint64_t)*(uint32_t *)(self + 0x5c);
    *(uint8_t *)(self + 0xde) = 1;
    *(uint32_t *)(self + 0xc0) = *(uint32_t *)(self + 0x5c);
  }
  (*(uint64_t*)((char*)&s_val0 + 0)) = self;
  if ((*(char *)(self + 0xdd) != '\0') &&
     (ptr = (int *)mmd_bt_420(self + 8, *(int64_t *)(self + 8),
                                    *(int64_t *)(self + 0x48),(int64_t *)&s_val0),
     *(char *)(self + 0xdd) != '\0')) {
    ptr = (int *)mmd_bt_420(self + 8, *(int64_t *)(self + 8), *(int64_t *)(self + 8),
                                  (int64_t *)&s_val0);
  }
  if ((*(char *)(self + 0xde) != '\0') &&
     (node = (int *)(**(code **)(**(int64_t **)(self + 0xa0) + 0x30))(*(int64_t **)(self + 0xa0)), ptr = node,
     node[1] > 0)) {
    tmp_buf[0] = node[1];
    buf[0] = (*(int *)(self + 0xb8) * tmp_buf[0]) / 100;
    cur = buf;
    if (buf[0] < *(int *)(self + 0xbc)) {
      cur = (int *)(self + 0xbc);
    }
    ptr = tmp_buf;
    if (*cur <= tmp_buf[0]) {
      ptr = cur;
    }
    j = *ptr;
    if (j > 0) {
      do {
        item = (int64_t *)
                 ((int64_t)((*(int *)(self + 0xd4) + i) % node[1]) * 0x20 +
                 *(int64_t *)(node + 4));
        addr = *item;
        off = item[1];
        fv = *(float **)(off + 0x40);
        fp_cur = *(float **)(addr + 0x40);
        (*(uint32_t*)((char*)&xmm1 + 4)) = -(uint32_t)(fp_cur[5] < fv[1]);
        (*(uint32_t*)((char*)&xmm1 + 0)) = -(uint32_t)(fp_cur[4] < *fv);
        (*(uint32_t*)((char*)&xmm1 + 8)) = -(uint32_t)(fp_cur[6] < fv[2]);
        (*(uint32_t*)((char*)&xmm1 + 12)) = -(uint32_t)(fp_cur[7] < fv[3]);
        (*(uint32_t*)((char*)&xmm0 + 4)) = -(uint32_t)(fv[5] < fp_cur[1]);
        (*(uint32_t*)((char*)&xmm0 + 0)) = -(uint32_t)(fv[4] < *fp_cur);
        (*(uint32_t*)((char*)&xmm0 + 8)) = -(uint32_t)(fv[6] < fp_cur[2]);
        (*(uint32_t*)((char*)&xmm0 + 12)) = -(uint32_t)(fv[7] < fp_cur[3]);
        s_val0 = xmm1 | xmm0;
        u = (*(uint32_t*)((char*)&s_val0 + 0)) | (*(uint32_t*)((char*)&s_val0 + 4)) | (*(uint32_t*)((char*)&s_val0 + 8));
        ptr = (int *)(uint64_t)u;
        if (u != 0) {
          ptr = (int *)(**(code **)(**(int64_t **)(self + 0xa0) + 0x10))
                                    (*(int64_t **)(self + 0xa0), addr, off, arg);
          j--;
          i--;
        }
        i++;
      } while (i < j);
    }
    i = node[1];
    if (i < 1) {
      *(uint32_t *)(self + 0xd4) = 0;
    } else {
      j = *(int *)(self + 0xd4) + j;
      ptr = (int *)((int64_t)j / (int64_t)i & 0xffffffff);
      *(int *)(self + 0xd4) = j % i;
    }
  }
  u = *(uint32_t *)(self + 0xc4);
  *(int *)(self + 0xd0) = *(int *)(self + 0xd0) + 1;
  *(uint32_t *)(self + 0xbc) = 1;
  *(uint8_t *)(self + 0xde) = 0;
  if (u == 0) {
    *(uint32_t *)(self + 0xcc) = 0;
  } else {
    ptr = (int *)(uint64_t)*(uint32_t *)(self + 200);
    *(float *)(self + 0xcc) = (float)(int64_t)ptr / (float)u;
  }
  *(uint32_t *)(self + 200) = *(uint32_t *)(self + 200) >> 1;
  *(uint32_t *)(self + 0xc4) = u >> 1;
  return ptr;
}
