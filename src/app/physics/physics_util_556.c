#include "mmd_unit.h"

uint64_t mmd_bt_556(int64_t self, int64_t *ptr)
{
  unsigned char mmd_stack_frame[0x38] __attribute__((aligned(16)));
  int val;
  uint64_t in_RAX;
  uint64_t off;
  uint64_t *node;
  uint64_t i;
  uint32_t u;
  uint64_t addr;
  int64_t v;
#define s_buf (*((uint8_t (*)[4])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x14)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x20)))
#define s_val1 (*((char *)(mmd_stack_frame + 0x28)))

  if (((*ptr != *(int64_t *)(self + 0x60)) &&
      (in_RAX = (uint64_t)*(uint16_t *)(ptr + 1),
      (*(uint16_t *)(self + 0xe) & *(uint16_t *)(ptr + 1)) != 0)) &&
     (in_RAX = (uint64_t)*(uint16_t *)((int64_t)ptr + 10),
     (*(uint16_t *)(self + 0xc) & *(uint16_t *)((int64_t)ptr + 10)) != 0)) {
    off = (**(code **)(**(int64_t **)(self + 0x78) + 0x30))(*(int64_t **)(self + 0x78));
    if ((char)off != '\0') {
      s_val1 = '\x01';
      addr = 0;
      s_ptr0 = NULL;
      s_val0 = 0;
      off = (**(code **)(**(int64_t **)(self + 0x70) + 0x60))
                        (*(int64_t **)(self + 0x70),
                         *(uint64_t *)(*(int64_t *)(self + 0x60) + 200),ptr);
      if ((off != 0) && (*(int64_t *)(off + 0x10) != 0)) {
        val = (int)s_val0;
        v = (int64_t)(int)s_val0;
        if ((int)s_val0 < 1) {
          if (((int)s_val0 < 0) && ((int64_t)s_val0 < 0)) {
            i = addr;
            if ((int)s_val0 > 0) {
              do {
                if (i != 0) {
                  *(uint64_t *)(i * 8) = s_ptr0[i];
                }
                i++;
              } while ((int64_t)i < v);
            }
            if ((s_ptr0 != NULL) && (s_val1 != '\0')) {
              mmd_bt_aligned_free((int64_t)s_ptr0);
            }
            s_val1 = '\x01';
            s_ptr0 = NULL;
            s_val0 = 0;
          }
          if (val < 0) {
            v = v << 3;
            do {
              if ((uint64_t *)(v + (int64_t)s_ptr0) != NULL) {
                *(uint64_t *)(v + (int64_t)s_ptr0) = 0;
              }
              v += 8;
            } while (v < 0);
          }
        }
        s_val0 = s_val0 & 0xffffffff00000000;
        off = (**(code **)(**(int64_t **)(off + 0x10) + 0x18))
                          (*(int64_t **)(off + 0x10), s_buf);
        node = s_ptr0;
        if ((int)s_val0 > 0) {
          do {
            off = *node;
            if (0 < *(int *)(off + 0x2e0)) {
              if ((s_ptr0 != NULL) && (s_val1 != '\0')) {
                off = mmd_bt_aligned_free((int64_t)s_ptr0);
              }
              return off & 0xffffffffffffff00;
            }
            u = (int)addr + 1;
            addr = (uint64_t)u;
            node++;
          } while ((int)u < (int)s_val0);
        }
      }
      if ((s_ptr0 != NULL) && (s_val1 != '\0')) {
        off = mmd_bt_aligned_free((int64_t)s_ptr0);
      }
    }
    return CONCAT71((int7)(off >> 8), 1);
  }
  return in_RAX & 0xffffffffffffff00;
}
