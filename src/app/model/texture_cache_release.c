#include "mmd_unit.h"

#include "mmd_native_texture.h"
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_pi(void *, uint32_t);
typedef uint32_t mmd_call_i_pippi(void *, uint32_t, void *, void *, uint32_t);

void mmd_texture_cache_release(int64_t a0)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  void *a13;
  int64_t *ptr;
  uint32_t u;
  uint8_t *str;
  uint64_t *node;
  int i;
#define s_buf (*((int (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x24)))

  i = 0;
  node = (uint64_t *)(a0 + 0x10);
  do {
    if (node[-1] == 0) {
      return;
    }
    ptr = (int64_t *)*node;
    if (ptr != NULL) {
      (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
      *node = 0;
    }
    a13 = (void *)(a0 + 0x10 + (int64_t)i * 0x18);
    u = mmd_D3DXCreateTextureFromFileExW
                      (*(void **)(a0 + 0x3a9c0), (void *)node[-1], 0xffffffff, 0xffffffff, 1, 0x400,
                       0x15, 1, 0xffffffff, 0xffffffff, 0, &s_val1, NULL, a13);
    if (u == 0 && (s_val2 == 1 && s_val1 == 1)) {
      ptr = (int64_t *)*node;
      if (ptr != NULL) {
        (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
        *node = 0;
      }
      u = mmd_D3DXCreateTextureFromFileExW
                        (*(void **)(a0 + 0x3a9c0), (void *)node[-1], 0xffffffff, 0xffffffff, 1, 0, 0x15,
                         1, 0xffffffff, 0xffffffff, 0, &s_val1, NULL, a13);
    }
    if ((u == 0) ||
       (u = mmd_D3DXCreateTextureFromFileExW
                          (*(void **)(a0 + 0x3a9c0), (void *)node[-1], 0xffffffff, 0xffffffff, 1, 0,
                           0x15, 1, 0xffffffff, 0xffffffff, 0, &s_val1, NULL, a13), u == 0))
    {
      (**(mmd_call_i_pippi **)(*(int64_t *)*node + 0x98))((int64_t *)*node, 0, s_buf, NULL, 0x10);
      str = (uint8_t *)((uint64_t)(uint32_t)((s_val2 - 1) * s_buf[0]) + s_val0);
      *(uint8_t *)((int64_t)node + 10) = *str;
      *(uint8_t *)((int64_t)node + 9) = str[1];
      *(uint8_t *)(node + 1) = str[2];
      (**(mmd_call_i_pi **)(*(int64_t *)*node + 0xa0))((int64_t *)*node, 0);
    } else {
      *node = 0;
      *(uint8_t *)((int64_t)node + 10) = 0;
      *(uint16_t *)(node + 1) = 0;
    }
    i++;
    node += 3;
  } while (i < 10000);
}
