#include "mmd_unit.h"

uint64_t mmd_bt_404(int64_t self)
{
  int val;
  int count;
  int ret;
  uint32_t *ptr;
  uint32_t u;
  uint32_t *node;
  int64_t off;
  uint32_t *item;
  int64_t i;
  int64_t addr;

  val = *(int *)(self + 0x10);
  off = (int64_t)val;
  count = *(int *)(self + 0x3c);
  if (count < val) {
    ret = *(int *)(self + 0x3c);
    addr = (int64_t)ret;
    item = NULL;
    if (ret <= val) {
      if ((ret < val) && (*(int *)(self + 0x40) < val)) {
        ptr = item;
        if (val != 0) {
          ptr = (uint32_t *)mmd_bt_aligned_alloc(off * 4, 0x10);
        }
        i = (int64_t)*(int *)(self + 0x3c);
        if (i > 0) {
          node = ptr;
          do {
            if (node != NULL) {
              *node = *(uint32_t *)
                         ((*(int64_t *)(self + 0x48) - (int64_t)ptr) + (int64_t)node);
            }
            node++;
            i--;
          } while (i != 0);
        }
        if (*(int64_t *)(self + 0x48) != 0) {
          if (*(char *)(self + 0x50) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(self + 0x48));
          }
          *(uint64_t *)(self + 0x48) = 0;
        }
        *(uint8_t *)(self + 0x50) = 1;
        *(uint32_t **)(self + 0x48) = ptr;
        *(int *)(self + 0x40) = val;
      }
      for (; addr < off; addr = addr + 1) {
        ptr = (uint32_t *)(*(int64_t *)(self + 0x48) + addr * 4);
        if (ptr != NULL) {
          *ptr = 0;
        }
      }
    }
    *(int *)(self + 0x3c) = val;
    ret = *(int *)(self + 0x5c);
    addr = (int64_t)ret;
    if (ret <= val) {
      if ((ret < val) && (*(int *)(self + 0x60) < val)) {
        ptr = item;
        if (val != 0) {
          ptr = (uint32_t *)mmd_bt_aligned_alloc(off * 4, 0x10);
        }
        i = (int64_t)*(int *)(self + 0x5c);
        if (i > 0) {
          node = ptr;
          do {
            if (node != NULL) {
              *node = *(uint32_t *)
                         ((*(int64_t *)(self + 0x68) - (int64_t)ptr) + (int64_t)node);
            }
            node++;
            i--;
          } while (i != 0);
        }
        if (*(int64_t *)(self + 0x68) != 0) {
          if (*(char *)(self + 0x70) != '\0') {
            mmd_bt_aligned_free(*(int64_t *)(self + 0x68));
          }
          *(uint64_t *)(self + 0x68) = 0;
        }
        *(uint8_t *)(self + 0x70) = 1;
        *(uint32_t **)(self + 0x68) = ptr;
        *(int *)(self + 0x60) = val;
      }
      for (; addr < off; addr = addr + 1) {
        ptr = (uint32_t *)(*(int64_t *)(self + 0x68) + addr * 4);
        if (ptr != NULL) {
          *ptr = 0;
        }
      }
    }
    *(int *)(self + 0x5c) = val;
    ptr = item;
    if (val > 0) {
      do {
        ptr = (uint32_t *)((int64_t)ptr + 1);
        *(uint32_t *)(*(int64_t *)(self + 0x48) - 4 + (int64_t)ptr * 4) = 0xffffffff;
      } while ((int64_t)ptr < off);
    }
    ptr = item;
    if (val > 0) {
      do {
        ptr = (uint32_t *)((int64_t)ptr + 1);
        *(uint32_t *)(*(int64_t *)(self + 0x68) - 4 + (int64_t)ptr * 4) = 0xffffffff;
      } while ((int64_t)ptr < off);
    }
    ptr = item;
    node = item;
    if (count > 0) {
      do {
        ptr = (uint32_t *)((int64_t)ptr + 1);
        u = *(int *)(*(int64_t *)((int64_t)node + *(int64_t *)(self + 0x18) + 8) + 0x18)
                << 0x10 | *(uint32_t *)(*(int64_t *)((int64_t)node + *(int64_t *)(self + 0x18))
                                   + 0x18);
        u = u + ~(u << 0xf);
        u = ((int)u >> 10 ^ u) * 9;
        u = u ^ (int)u >> 6;
        u = u + ~(u << 0xb);
        off = (int64_t)(int)(((int)u >> 0x10 ^ u) & *(int *)(self + 0x10) - 1U);
        *(uint32_t *)(*(int64_t *)(self + 0x68) - 4 + (int64_t)ptr * 4) =
             *(uint32_t *)(*(int64_t *)(self + 0x48) + off * 4);
        *(int *)(*(int64_t *)(self + 0x48) + off * 4) = (int)item;
        item = (uint32_t *)(uint64_t)((int)item + 1);
        node += 8;
      } while ((int64_t)ptr < (int64_t)count);
    }
  }
  return;
}
