#include "mmd_unit.h"

float mmd_bt_604(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
  void *mem;
  uint32_t *ptr;
  int val;
  int64_t off;
  int64_t addr;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  uint64_t v;
  uint64_t *node;
  uint64_t *item;
  uint32_t cnt;
  uint64_t *cur;
  int64_t i;
  int64_t j;
  uint32_t in_stack_fffffffffffffeec;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x7c)))

  mmd_bt_602(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  mmd_bt_603(a0, a1, a2 & 0xffffffff, a3, CONCAT44(in_stack_fffffffffffffeec, a4), (void *)a5, a6,
                (void *)a7);
  j = (int64_t)*(int *)(a0 + 0x2c);
  cur = NULL;
  node = cur;
  if (3 < j) {
    i = (j - 4U >> 2) + 1;
    node = (uint64_t *)(i * 4);
    item = cur;
    do {
      off = *(int64_t *)(a0 + 0x38);
      addr = *(int64_t *)((int64_t)item + off + 0x88);
      *(uint32_t *)(addr + 0x78) = *(uint32_t *)((int64_t)item + off + 0x60);
      if ((*(byte *)(a7 + 0x3c) & 8) != 0) {
        *(uint32_t *)(addr + 0x80) =
             *(uint32_t *)
              ((int64_t)*(int *)((int64_t)item + off + 0x7c) * 0xb0 + 0x60 +
              *(int64_t *)(a0 + 0x78));
        *(uint32_t *)(addr + 0x84) =
             *(uint32_t *)
              ((int64_t)*(int *)((int64_t)item + off + 0x7c) * 0xb0 + 0x110 +
              *(int64_t *)(a0 + 0x78));
      }
      off = *(int64_t *)(a0 + 0x38);
      addr = *(int64_t *)(off + 0x138 + (int64_t)item);
      *(uint32_t *)(addr + 0x78) = *(uint32_t *)(off + 0x110 + (int64_t)item);
      if ((*(byte *)(a7 + 0x3c) & 8) != 0) {
        *(uint32_t *)(addr + 0x80) =
             *(uint32_t *)
              ((int64_t)*(int *)(off + 300 + (int64_t)item) * 0xb0 + 0x60 +
              *(int64_t *)(a0 + 0x78));
        *(uint32_t *)(addr + 0x84) =
             *(uint32_t *)
              ((int64_t)*(int *)(off + 300 + (int64_t)item) * 0xb0 + 0x110 +
              *(int64_t *)(a0 + 0x78));
      }
      off = *(int64_t *)(a0 + 0x38);
      addr = *(int64_t *)((int64_t)item + off + 0x1e8);
      *(uint32_t *)(addr + 0x78) = *(uint32_t *)((int64_t)item + off + 0x1c0);
      if ((*(byte *)(a7 + 0x3c) & 8) != 0) {
        *(uint32_t *)(addr + 0x80) =
             *(uint32_t *)
              ((int64_t)*(int *)((int64_t)item + off + 0x1dc) * 0xb0 + 0x60 +
              *(int64_t *)(a0 + 0x78));
        *(uint32_t *)(addr + 0x84) =
             *(uint32_t *)
              ((int64_t)*(int *)((int64_t)item + off + 0x1dc) * 0xb0 + 0x110 +
              *(int64_t *)(a0 + 0x78));
      }
      off = *(int64_t *)(a0 + 0x38);
      addr = *(int64_t *)((int64_t)item + off + 0x298);
      *(uint32_t *)(addr + 0x78) = *(uint32_t *)((int64_t)item + off + 0x270);
      if ((*(byte *)(a7 + 0x3c) & 8) != 0) {
        *(uint32_t *)(addr + 0x80) =
             *(uint32_t *)
              ((int64_t)*(int *)((int64_t)item + off + 0x28c) * 0xb0 + 0x60 +
              *(int64_t *)(a0 + 0x78));
        *(uint32_t *)(addr + 0x84) =
             *(uint32_t *)
              ((int64_t)*(int *)((int64_t)item + off + 0x28c) * 0xb0 + 0x110 +
              *(int64_t *)(a0 + 0x78));
      }
      item += 0x58;
      i--;
    } while (i != 0);
  }
  if ((int64_t)node < j) {
    i = (int64_t)node * 0xb0;
    j = j - (int64_t)node;
    do {
      off = *(int64_t *)(a0 + 0x38);
      addr = *(int64_t *)(i + 0x88 + off);
      *(uint32_t *)(addr + 0x78) = *(uint32_t *)(i + 0x60 + off);
      if ((*(byte *)(a7 + 0x3c) & 8) != 0) {
        *(uint32_t *)(addr + 0x80) =
             *(uint32_t *)
              ((int64_t)*(int *)(i + 0x7c + off) * 0xb0 + 0x60 + *(int64_t *)(a0 + 0x78));
        *(uint32_t *)(addr + 0x84) =
             *(uint32_t *)
              ((int64_t)*(int *)(i + 0x7c + off) * 0xb0 + 0x110 + *(int64_t *)(a0 + 0x78));
      }
      i += 0xb0;
      j--;
    } while (j != 0);
  }
  if (*(int *)(a7 + 0x2c) == 0) {
    node = cur;
    if (0 < *(int *)(a0 + 0xc)) {
      do {
        mmd_bt_586((void *)((int64_t)(int)node * 0x70 + *(int64_t *)(a0 + 0x18)));
        cnt = (int)node + 1;
        node = (uint64_t *)(uint64_t)cnt;
      } while ((int)cnt < *(int *)(a0 + 0xc));
    }
  } else {
    node = cur;
    if (0 < *(int *)(a0 + 0xc)) {
      do {
        mmd_bt_596((void *)((int64_t)(int)node * 0x70 + *(int64_t *)(a0 + 0x18)),
                      *(float *)(a7 + 0xc));
        cnt = (int)node + 1;
        node = (uint64_t *)(uint64_t)cnt;
      } while ((int)cnt < *(int *)(a0 + 0xc));
    }
  }
  val = *(int *)(a0 + 0xc);
  if (val < 1) {
    if ((val < 0) && (*(int *)(a0 + 0x10) < 0)) {
      node = cur;
      j = (int64_t)val;
      if (val > 0) {
        do {
          if (node != NULL) {
            i = *(int64_t *)(a0 + 0x18);
            v = ((uint64_t *)(i + (int64_t)node))[1];
            *node = *(uint64_t *)(i + (int64_t)node);
            node[1] = v;
            item = (uint64_t *)(i + 0x10 + (int64_t)node);
            v = item[1];
            node[2] = *item;
            node[3] = v;
            item = (uint64_t *)(i + 0x20 + (int64_t)node);
            v = item[1];
            node[4] = *item;
            node[5] = v;
            item = (uint64_t *)(i + 0x30 + (int64_t)node);
            v = item[1];
            node[6] = *item;
            node[7] = v;
            item = (uint64_t *)(i + 0x40 + (int64_t)node);
            v = item[1];
            node[8] = *item;
            node[9] = v;
            item = (uint64_t *)(i + 0x50 + (int64_t)node);
            v = item[1];
            node[10] = *item;
            node[0xb] = v;
            ptr = (uint32_t *)(i + 0x60 + (int64_t)node);
            u = ptr[1];
            flags = ptr[2];
            len = ptr[3];
            *(uint32_t *)(node + 0xc) = *ptr;
            *(uint32_t *)((int64_t)node + 100) = u;
            *(uint32_t *)(node + 0xd) = flags;
            *(uint32_t *)((int64_t)node + 0x6c) = len;
          }
          j--;
          node += 0xe;
        } while (j != 0);
      }
      if (*(uint64_t *)(a0 + 0x18) != 0) {
        if (*(char *)(a0 + 0x20) != '\0') {
          mmd_bt_aligned_free(*(uint64_t *)(a0 + 0x18));
        }
        *(uint64_t *)(a0 + 0x18) = 0;
      }
      *(uint8_t *)(a0 + 0x20) = 1;
      *(uint64_t *)(a0 + 0x18) = 0;
      *(uint32_t *)(a0 + 0x10) = 0;
    }
    if (val < 0) {
      j = (int64_t)val * 0x70;
      do {
        node = (uint64_t *)(j + *(int64_t *)(a0 + 0x18));
        if (node != NULL) {
          *node = s_val0;
          node[1] = s_val1;
          node[2] = s_val2;
          node[3] = s_val3;
          node[4] = s_val4;
          node[5] = s_val5;
          node[6] = s_val6;
          node[7] = s_val7;
          node[8] = s_val8;
          node[9] = s_val9;
          node[10] = s_val10;
          node[0xb] = s_val11;
          *(uint32_t *)(node + 0xc) = s_val12;
          *(uint32_t *)((int64_t)node + 100) = s_val13;
          *(uint32_t *)(node + 0xd) = s_val14;
          *(uint32_t *)((int64_t)node + 0x6c) = s_val15;
        }
        j += 0x70;
      } while (j < 0);
    }
  }
  *(uint32_t *)(a0 + 0xc) = 0;
  val = *(int *)(a0 + 0x2c);
  if (val < 1) {
    if ((val < 0) && (*(int *)(a0 + 0x30) < 0)) {
      j = (int64_t)val;
      node = cur;
      if (val > 0) {
        do {
          if (node != NULL) {
            memcpy(node, (void *)(*(int64_t *)(a0 + 0x38) + (int64_t)node), 0xb0);
          }
          j--;
          node += 0x16;
        } while (j != 0);
      }
      if (*(uint64_t *)(a0 + 0x38) != 0) {
        if (*(char *)(a0 + 0x40) != '\0') {
          mmd_bt_aligned_free(*(uint64_t *)(a0 + 0x38));
        }
        *(uint64_t *)(a0 + 0x38) = 0;
      }
      *(uint8_t *)(a0 + 0x40) = 1;
      *(uint64_t *)(a0 + 0x38) = 0;
      *(uint32_t *)(a0 + 0x30) = 0;
    }
    if (val < 0) {
      j = (int64_t)val * 0xb0;
      do {
        mem = (void *)(j + *(int64_t *)(a0 + 0x38));
        if (mem != NULL) {
          memcpy(mem, &s_val0, 0xb0);
        }
        j += 0xb0;
      } while (j < 0);
    }
  }
  *(uint32_t *)(a0 + 0x2c) = 0;
  val = *(int *)(a0 + 0x4c);
  if (val < 1) {
    if ((val < 0) && (*(int *)(a0 + 0x50) < 0)) {
      j = (int64_t)val;
      node = cur;
      if (val > 0) {
        do {
          if (node != NULL) {
            memcpy(node, (void *)(*(int64_t *)(a0 + 0x58) + (int64_t)node), 0xb0);
          }
          j--;
          node += 0x16;
        } while (j != 0);
      }
      if (*(uint64_t *)(a0 + 0x58) != 0) {
        if (*(char *)(a0 + 0x60) != '\0') {
          mmd_bt_aligned_free(*(uint64_t *)(a0 + 0x58));
        }
        *(uint64_t *)(a0 + 0x58) = 0;
      }
      *(uint8_t *)(a0 + 0x60) = 1;
      *(uint64_t *)(a0 + 0x58) = 0;
      *(uint32_t *)(a0 + 0x50) = 0;
    }
    if (val < 0) {
      j = (int64_t)val * 0xb0;
      do {
        mem = (void *)(j + *(int64_t *)(a0 + 0x58));
        if (mem != NULL) {
          memcpy(mem, &s_val0, 0xb0);
        }
        j += 0xb0;
      } while (j < 0);
    }
  }
  *(uint32_t *)(a0 + 0x4c) = 0;
  val = *(int *)(a0 + 0x6c);
  if (val < 1) {
    if ((val < 0) && (*(int *)(a0 + 0x70) < 0)) {
      j = (int64_t)val;
      if (val > 0) {
        do {
          if (cur != NULL) {
            memcpy(cur, (void *)(*(int64_t *)(a0 + 0x78) + (int64_t)cur), 0xb0);
          }
          cur += 0x16;
          j--;
        } while (j != 0);
      }
      if (*(uint64_t *)(a0 + 0x78) != 0) {
        if (*(char *)(a0 + 0x80) != '\0') {
          mmd_bt_aligned_free(*(uint64_t *)(a0 + 0x78));
        }
        *(uint64_t *)(a0 + 0x78) = 0;
      }
      *(uint8_t *)(a0 + 0x80) = 1;
      *(uint64_t *)(a0 + 0x78) = 0;
      *(uint32_t *)(a0 + 0x70) = 0;
    }
    if (val < 0) {
      j = (int64_t)val * 0xb0;
      do {
        mem = (void *)(j + *(int64_t *)(a0 + 0x78));
        if (mem != NULL) {
          memcpy(mem, &s_val0, 0xb0);
        }
        j += 0xb0;
      } while (j < 0);
    }
  }
  *(uint32_t *)(a0 + 0x6c) = 0;
  return 0.0;
}
