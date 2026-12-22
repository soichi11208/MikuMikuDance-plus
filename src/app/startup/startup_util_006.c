#include "mmd_unit.h"

#define UNK_14012b208 (*(char *)0x1012b208ULL)
#define UNK_14012b240 (*(char *)0x1012b240ULL)
#define UNK_14012b250 (*(char *)0x1012b250ULL)
#define UNK_14012b280 (*(char *)0x1012b280ULL)
#define UNK_14012b290 (*(char *)0x1012b290ULL)
#define UNK_14012b2c0 (*(char *)0x1012b2c0ULL)
#define UNK_14012b2d0 (*(char *)0x1012b2d0ULL)
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_piipi(void *, uint32_t, uint32_t, void *, uint32_t);

uint8_t mmd_startup_006(int64_t a0)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  int64_t *ptr;
  uint32_t u;
  int64_t off;
  int64_t addr;
  uint64_t v;
  int64_t v0;
  uint64_t v1;
  uint64_t *node;
  int i;
  uint8_t *str;
  float fx;
  float fy;
#define s_ptr0 (*((uint32_t * *)(mmd_stack_frame + 0x10)))
#define s_ptr1 (*((uint32_t * *)(mmd_stack_frame + 0x18)))
#define s_buf (*((int64_t (*)[2])(mmd_stack_frame + 0x20)))
#define s_buf0 (*((uint8_t (*)[256])(mmd_stack_frame + 0x30)))

  node = (uint64_t *)(a0 + 0x330);
  v = 0;
  ptr = (int64_t *)*node;
  if (ptr != NULL) {
    (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
    *node = 0;
  }
  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  u = (**(mmd_call_i_piiiipp **)(*ptr + 0xd0))(ptr, 0x5a0, 8, 0x42, 1, node, NULL);
  if (u == 0) {
    (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))((int64_t *)*node, 0, 0x5a0, &s_ptr0, 0);
    *s_ptr0 = 0;
    s_ptr0[1] = 0x3dcccccd;
    s_ptr0[2] = 0;
    s_ptr0[3] = 0xff0000ff;
    s_ptr0[4] = 0;
    s_ptr0[5] = 0x3dcccccd;
    s_ptr0[6] = 0xc2820000;
    s_ptr0[7] = 0xff0000ff;
    s_ptr0[8] = 0;
    s_ptr0[9] = 0x3dcccccd;
    s_ptr0[10] = 0;
    s_ptr0[0xb] = 0xffff0000;
    s_ptr0[0xc] = 0x42820000;
    s_ptr0[0xd] = 0x3dcccccd;
    s_ptr0[0xe] = 0;
    s_ptr0[0xf] = 0xffff0000;
    s_ptr0[0x10] = 0;
    s_ptr0[0x11] = 0x3dcccccd;
    s_ptr0[0x12] = 0;
    s_ptr0[0x13] = 0xff00ff00;
    s_ptr0[0x14] = 0;
    s_ptr0[0x15] = 0x42820000;
    s_ptr0[0x16] = 0;
    s_ptr0[0x17] = 0xff00ff00;
    s_ptr0[0x18] = 0;
    s_ptr0[0x19] = 0x3dcccccd;
    s_ptr0[0x1a] = 0;
    s_ptr0[0x1b] = 0xffb4b4b4;
    s_ptr0[0x1c] = 0;
    s_ptr0[0x1d] = 0x3dcccccd;
    s_ptr0[0x1e] = 0x42480000;
    s_ptr0[0x1f] = 0xffb4b4b4;
    s_ptr0[0x20] = 0;
    s_ptr0[0x21] = 0x3dcccccd;
    s_ptr0[0x22] = 0;
    s_ptr0[0x23] = 0xffb4b4b4;
    s_ptr0[0x24] = 0xc2480000;
    s_ptr0[0x25] = 0x3dcccccd;
    s_ptr0[0x26] = 0;
    s_ptr0[0x27] = 0xffb4b4b4;
    off = 0xb0;
    v0 = 0x100;
    i = 1;
    do {
      addr = off + 0x80;
      fy = (float)i * -5.0;
      fx = (float)i * 5.0;
      *(float *)(off + -0x10 + (int64_t)s_ptr0) = fx;
      *(uint32_t *)(off + -0xc + (int64_t)s_ptr0) = 0x3dcccccd;
      *(uint32_t *)(off - 8 + (int64_t)s_ptr0) = 0xc2480000;
      *(uint32_t *)(off - 4 + (int64_t)s_ptr0) = 0xffb4b4b4;
      *(float *)(off + (int64_t)s_ptr0) = fx;
      *(uint32_t *)(off + 4 + (int64_t)s_ptr0) = 0x3dcccccd;
      *(uint32_t *)(off + 8 + (int64_t)s_ptr0) = 0x42480000;
      *(uint32_t *)(off + 0xc + (int64_t)s_ptr0) = 0xffb4b4b4;
      *(float *)(off + 0x10 + (int64_t)s_ptr0) = fy;
      *(uint32_t *)(off + 0x14 + (int64_t)s_ptr0) = 0x3dcccccd;
      *(uint32_t *)(off + 0x18 + (int64_t)s_ptr0) = 0xc2480000;
      *(uint32_t *)(off + 0x1c + (int64_t)s_ptr0) = 0xffb4b4b4;
      *(float *)(off + 0x20 + (int64_t)s_ptr0) = fy;
      *(uint32_t *)(off + 0x24 + (int64_t)s_ptr0) = 0x3dcccccd;
      *(uint32_t *)(off + 0x28 + (int64_t)s_ptr0) = 0x42480000;
      *(uint32_t *)(off + 0x2c + (int64_t)s_ptr0) = 0xffb4b4b4;
      *(uint32_t *)(off + 0x30 + (int64_t)s_ptr0) = 0xc2480000;
      *(uint32_t *)(off + 0x34 + (int64_t)s_ptr0) = 0x3dcccccd;
      *(float *)(off + 0x38 + (int64_t)s_ptr0) = fx;
      *(uint32_t *)(off + 0x3c + (int64_t)s_ptr0) = 0xffb4b4b4;
      *(uint32_t *)(off + 0x40 + (int64_t)s_ptr0) = 0x42480000;
      *(uint32_t *)(off + 0x44 + (int64_t)s_ptr0) = 0x3dcccccd;
      *(float *)(off + 0x48 + (int64_t)s_ptr0) = fx;
      *(uint32_t *)(off + 0x4c + (int64_t)s_ptr0) = 0xffb4b4b4;
      *(uint32_t *)(v0 + (int64_t)s_ptr0) = 0xc2480000;
      *(uint32_t *)(v0 + 4 + (int64_t)s_ptr0) = 0x3dcccccd;
      *(float *)(v0 + 8 + (int64_t)s_ptr0) = fy;
      *(uint32_t *)(v0 + 0xc + (int64_t)s_ptr0) = 0xffb4b4b4;
      *(uint32_t *)(off + 0x60 + (int64_t)s_ptr0) = 0x42480000;
      *(uint32_t *)(off + 100 + (int64_t)s_ptr0) = 0x3dcccccd;
      *(float *)(off + 0x68 + (int64_t)s_ptr0) = fy;
      *(uint32_t *)(off + 0x6c + (int64_t)s_ptr0) = 0xffb4b4b4;
      off = addr;
      v0 += 0x80;
      i++;
    } while (addr < 0x5b0);
    (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
    ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    node = (uint64_t *)(a0 + 0x338);
    u = (**(mmd_call_i_piiiipp **)(*ptr + 0xd8))(ptr, 0xb4, 0, 0x65, 1, node, NULL);
    if (u == 0) {
      u = (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))((int64_t *)*node, 0, 0, s_buf, 0);
      v1 = v;
      if (u == 0) {
        do {
          *(short *)(v1 + s_buf[0]) = (short)v;
          u = (int)v + 1;
          v = (uint64_t)u;
          v1 += 2;
        } while ((int)u < 0x5a);
        (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
        ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
        node = (uint64_t *)(a0 + 0xa0080);
        (**(mmd_call_i_piiiipp **)(*ptr + 0xd0))(ptr, 0x60, 8, 0x42, 1, node, NULL);
        (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))((int64_t *)*node, 0, 0x60, &s_ptr1, 0);
        *s_ptr1 = 0xc2480000;
        s_ptr1[1] = 0;
        s_ptr1[2] = 0xc2480000;
        s_ptr1[3] = 0xffffff;
        s_ptr1[4] = 0xc2480000;
        s_ptr1[5] = 0;
        s_ptr1[6] = 0x42480000;
        s_ptr1[7] = 0xffffff;
        s_ptr1[8] = 0x42480000;
        s_ptr1[9] = 0;
        s_ptr1[10] = 0xc2480000;
        s_ptr1[0xb] = 0xffffff;
        s_ptr1[0xc] = 0x42480000;
        s_ptr1[0xd] = 0;
        s_ptr1[0xe] = 0xc2480000;
        s_ptr1[0xf] = 0xffffff;
        s_ptr1[0x10] = 0xc2480000;
        s_ptr1[0x11] = 0;
        s_ptr1[0x12] = 0x42480000;
        s_ptr1[0x13] = 0xffffff;
        s_ptr1[0x14] = 0x42480000;
        s_ptr1[0x15] = 0;
        s_ptr1[0x16] = 0x42480000;
        s_ptr1[0x17] = 0xffffff;
        (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
        return '\x01';
      }
      str = &UNK_14012b208;
      if (*(char *)(a0 + 0xa1b90) == '\0') {
        str = &UNK_14012b2d0;
      }
      sprintf_s(s_buf0, 0x100, str);
      str = &UNK_14012b2c0;
    } else {
      str = &UNK_14012b208;
      if (*(char *)(a0 + 0xa1b90) == '\0') {
        str = &UNK_14012b290;
      }
      sprintf_s(s_buf0, 0x100, str);
      str = &UNK_14012b280;
    }
  } else {
    str = &UNK_14012b208;
    if (*(char *)(a0 + 0xa1b90) == '\0') {
      str = &UNK_14012b250;
    }
    sprintf_s(s_buf0, 0x100, str);
    str = &UNK_14012b240;
  }
  MessageBoxA(*(void **)(a0 + 0xa16c8), s_buf0, str, 0);
  return '\0';
}
