#include "mmd_unit.h"

#include "mmd_native_texture.h"
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_pi(void *, uint32_t);
typedef uint32_t mmd_call_i_pippi(void *, uint32_t, void *, void *, uint32_t);

unsigned char mmd_texture_cache_load(int64_t a0, wchar_t *mmd_abi_arg_1)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  void *a1 = (void *)mmd_abi_arg_1;

  short val;
  short count;
  int64_t *ptr;
  mm8 xmm0;
  uint8_t flag;
  short *wptr;
  uint64_t off;
  void *mem;
  int64_t i;
  uint8_t *str;
  int64_t addr;
  uint64_t j;
  uint64_t *node;
  uint32_t k;
#define s_buf (*((int (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x24)))

  j = 0;
  node = (uint64_t *)(a0 + 8);
  off = j;
  do {
    k = (uint32_t)off;
    wptr = (short *)*node;
    if (wptr == NULL) break;
    addr = (int64_t)a1 - (int64_t)wptr;
    do {
      val = *wptr;
      count = *(short *)((int64_t)wptr + addr);
      if (val != count) break;
      wptr++;
    } while (count != 0);
    if (val == count) {
      return '\x01';
    }
    j++;
    k++;
    off = (uint64_t)k;
    node += 3;
  } while ((int64_t)j < 10000);
  addr = (int64_t)(int)k;
  node = (uint64_t *)(a0 + 0x10 + addr * 0x18);
  k = mmd_D3DXCreateTextureFromFileExW
                     (*(void **)(a0 + 0x3a9c0), a1, 0xffffffff, 0xffffffff, 1, 0x400, 0x15, 1, 0xffffffff,
                      0xffffffff, 0, &s_val1, NULL, node);
  if (k == 0 && (s_val2 == 1 && s_val1 == 1)) {
    ptr = (int64_t *)*node;
    if (ptr != NULL) {
      (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
      *node = 0;
    }
    k = mmd_D3DXCreateTextureFromFileExW
                       (*(void **)(a0 + 0x3a9c0), a1, 0xffffffff, 0xffffffff, 1, 0, 0x15, 1, 0xffffffff,
                        0xffffffff, 0, &s_val1, NULL, node);
  }
  if ((k == 0) ||
     (k = mmd_D3DXCreateTextureFromFileExW
                         (*(void **)(a0 + 0x3a9c0), a1, 0xffffffff, 0xffffffff, 1, 0, 0x15, 1, 0xffffffff,
                          0xffffffff, 0, &s_val1, NULL, node), k == 0)) {
    i = -1;
    wptr = a1;
    do {
      if (i == 0) break;
      i--;
      val = *wptr;
      wptr++;
    } while (val != 0);
    (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)(int)~(uint32_t)i;
    off = SUB168(ZEXT816(2) * xmm0, 0);
    if (SUB168(ZEXT816(2) * xmm0, 8) != 0) {
      off = 0xffffffffffffffff;
    }
    mem = operator_new(off);
    *(void **)(a0 + 8 + addr * 0x18) = mem;
    wcscpy_s(mem, (int64_t)(int)~(uint32_t)i, a1);
    (**(mmd_call_i_pippi **)(*(int64_t *)*node + 0x98))((int64_t *)*node, 0, s_buf, NULL, 0x10);
    str = (uint8_t *)((uint64_t)(uint32_t)((s_val2 - 1) * s_buf[0]) + s_val0);
    *(uint8_t *)(a0 + 0x1a + addr * 0x18) = *str;
    *(uint8_t *)(a0 + 0x19 + addr * 0x18) = str[1];
    *(uint8_t *)(a0 + 0x18 + addr * 0x18) = str[2];
    (**(mmd_call_i_pi **)(*(int64_t *)*node + 0xa0))((int64_t *)*node, 0);
    flag = '\x01';
  } else {
    *node = 0;
    flag = '\0';
  }
  return flag;
}
