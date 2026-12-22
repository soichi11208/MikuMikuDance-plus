#include "mmd_unit.h"

uint64_t mmd_bt_555(int64_t *self, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x88] __attribute__((aligned(16)));
  uint32_t u;
  int val;
  uint32_t flags;
  uint64_t *ptr;
  uint64_t *node;
  uint32_t len;
  int64_t i;
  uint64_t *item;
#define s_buf (*((uint8_t (*)[4])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x14)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x20)))
#define s_val1 (*((char *)(mmd_stack_frame + 0x28)))
#define s_ptr1 (*((uint64_t ** *)(mmd_stack_frame + 0x30)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x40)))
#define s_ptr2 (*((uint64_t * *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((int64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((int64_t *)(mmd_stack_frame + 0x60)))
#define s_ptr3 (*((int64_t * *)(mmd_stack_frame + 0x68)))

  len = *(uint32_t *)((int64_t)self + 0xfc);
  item = NULL;
  s_val1 = '\x01';
  s_val0 = 0;
  s_ptr0 = NULL;
  if ((int)len > -1) {
    if ((int)len > 0) {
      ptr = (uint64_t *)mmd_bt_aligned_alloc((int64_t)(int)len << 3, 0x10);
      i = (int64_t)(int)s_val0;
      if (i > 0) {
        node = ptr;
        do {
          if (node != NULL) {
            *node = *(uint64_t *)(((int64_t)node - (int64_t)ptr) + (int64_t)s_ptr0);
          }
          node++;
          i--;
        } while (i != 0);
      }
      if ((s_ptr0 != NULL) && (s_val1 != '\0')) {
        mmd_bt_aligned_free((int64_t)s_ptr0);
      }
      s_val0 = (uint64_t)len << 0x20;
      s_ptr0 = ptr;
    }
    ptr = item;
    if ((int)len > 0) {
      do {
        if (s_ptr0 + (int64_t)ptr != NULL) {
          s_ptr0[(int64_t)ptr] = 0;
        }
        ptr = (uint64_t *)((int64_t)ptr + 1);
      } while ((int64_t)ptr < (int64_t)(int)len);
    }
  }
  s_val1 = '\x01';
  s_val0 = CONCAT44((*(uint32_t*)((char*)&s_val0 + 4)), len);
  val = (**(code **)(*self + 0xa0))(self);
  ptr = item;
  node = item;
  if (val > 0) {
    do {
      len = (int)node + 1;
      *(uint64_t *)((int64_t)ptr + (int64_t)s_ptr0) =
           *(uint64_t *)((int64_t)ptr + self[0x21]);
      val = (**(code **)(*self + 0xa0))(self);
      ptr++;
      node = (uint64_t *)(uint64_t)len;
    } while ((int)len < val);
  }
  if (1 < (int)s_val0) {
    mmd_bt_521((int64_t)s_buf, 0, 0, (int)s_val0 - 1);
  }
  val = (**(code **)(*self + 0xa0))(self);
  s_ptr3 = (int64_t *)self[5];
  u = *(uint32_t *)((int64_t)self + 0xc);
  s_ptr2 = item;
  if (val != 0) {
    s_ptr2 = s_ptr0;
  }

  s_ptr1 = (uint64_t **)0x10129af0;
  s_val3 = self[0x1d];
  s_val4 = (int)s_val0;
  s_val5 = self[0xf];
  s_val6 = self[0xd];
  i = *(int64_t *)self[0x1d];
  s_val2 = arg;
  flags = (**(code **)(*s_ptr3 + 0x40))(s_ptr3);
  (**(code **)(i + 8))(self[0x1d], u, flags);
  mmd_bt_665(self[0x1e], (int64_t *)self[5], (int64_t)self, (int64_t *)&s_ptr1);
  (**(code **)(*(int64_t *)self[0x1d] + 0x18))
            ((int64_t *)self[0x1d], arg, self[0xf], self[0xd]);
  s_ptr1 = MMDVT_vftable_45bbab;
  if ((s_ptr0 != NULL) && (s_val1 != '\0')) {
    mmd_bt_aligned_free((int64_t)s_ptr0);
  }
  return;
}
