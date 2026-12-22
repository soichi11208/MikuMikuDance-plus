#include "mmd_unit.h"

uint8_t (*mmd_bt_481(int64_t *self, int64_t node))[16]
{
  unsigned char mmd_stack_frame[0x38] __attribute__((aligned(16)));
  float fx;
  int64_t off;
  int64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint8_t (*vec_ptr) [16];
  mm8 xmm0;
  mm8 xmm1;
#define s_f0 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x18)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x28)))

  if (node == *self) {
    *self = 0;
    return NULL;
  }
  off = *(int64_t *)(node + 0x20);
  vec_ptr = *(uint8_t (**) [16])(off + 0x20);
  addr = *(int64_t *)(off + (6 - (uint64_t)(*(int64_t *)(off + 0x30) == node)) * 8);
  if (vec_ptr != (uint8_t (*) [16])0x0) {
    *(int64_t *)(vec_ptr[2] + (uint64_t)(*(int64_t *)vec_ptr[3] == off) * 8 + 8) = addr;
    *(uint8_t (**) [16])(addr + 0x20) = vec_ptr;
    mmd_bt_aligned_free(self[1]);
    self[1] = off;
    while( true ) {
      v = *(uint64_t *)(*vec_ptr + 8);
      v0 = *(uint64_t *)vec_ptr[1];
      v1 = *(uint64_t *)(vec_ptr[1] + 8);
      xmm0 = minps(**(uint8_t (**) [16])(vec_ptr[2] + 8), **(uint8_t (**) [16])vec_ptr[3]);
      xmm1 = maxps((*(uint8_t (**) [16])(vec_ptr[2] + 8))[1],
                     (*(uint8_t (**) [16])vec_ptr[3])[1]);
      *(mm8u*)vec_ptr = xmm0;
      fx = (float)*(uint64_t *)*vec_ptr;
      *(mm8u*)&vec_ptr[1] = xmm1;
      if ((((fx == *(float *)*vec_ptr) &&
           (s_f0 = (float)((uint64_t)*(uint64_t *)*vec_ptr >> 0x20),
           s_f0 == *(float *)(*vec_ptr + 4))) &&
          (s_f1 = (float)v, s_f1 == *(float *)(*vec_ptr + 8))) &&
         (((s_f2 = (float)v0, s_f2 == *(float *)vec_ptr[1] &&
           (s_f3 = (float)((uint64_t)v0 >> 0x20), s_f3 == *(float *)(vec_ptr[1] + 4)))
          && (s_f4 = (float)v1, s_f4 == *(float *)(vec_ptr[1] + 8))))) break;
      vec_ptr = *(uint8_t (**) [16])vec_ptr[2];
      if (vec_ptr == (uint8_t (*) [16])0x0) {
        return (uint8_t (*) [16])*self;
      }
    }
    return vec_ptr;
  }
  *self = addr;
  *(uint64_t *)(addr + 0x20) = 0;
  mmd_bt_aligned_free(self[1]);
  self[1] = off;
  return (uint8_t (*) [16])*self;
}
