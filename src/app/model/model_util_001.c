#include "mmd_unit.h"

typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piii(void *, uint32_t, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef uint32_t mmd_call_i_pp(void *, void *);

void mmd_model_001(int64_t a0)
{
  unsigned char mmd_stack_frame[0x1b8] __attribute__((aligned(16)));
  int64_t *ptr;
  uint32_t a3;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_buf0 (*((uint8_t (*)[52])(mmd_stack_frame + 0x70)))
#define s_val8 (*((byte *)(mmd_stack_frame + 0xa4)))

  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 7, 1);
  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1a8))(*(int64_t **)(a0 + 0x3a9c0), 0, 1);
  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x89, 1);
  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x1d, 1);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 0, 4, 4);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 0, 5, 2);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 1, 4, 4);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 1, 5, 2);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 0, 1, 4);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 0, 2, 2);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 0, 3, 0);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 1, 2, 2);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 1, 3, 1);
  ptr = *(int64_t **)(a0 + 0x3a9c0);
  if (*(char *)(a0 + 0x3aa84) == '\0') {
    (**(mmd_call_i_piii **)(*ptr + 0x228))(ptr, 0, 6, 2);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 1, 6, 2);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 2, 6, 2);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 0, 5, 2);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 1, 5, 2);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 2, 5, 2);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 0, 7, 0);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 1, 7, 0);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 2, 7, 0);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 0, 10, 1);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 1, 10, 1);
    a3 = 1;
  } else {
    (**(mmd_call_i_piii **)(*ptr + 0x228))(ptr, 0, 6, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 1, 6, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 2, 6, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 0, 5, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 1, 5, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 2, 5, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 0, 7, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 1, 7, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 2, 7, 3);
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))
              (*(int64_t **)(a0 + 0x3a9c0), 0, 10, *(uint32_t *)(a0 + 0x3a9b0));
    (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))
              (*(int64_t **)(a0 + 0x3a9c0), 1, 10, *(uint32_t *)(a0 + 0x3a9b0));
    a3 = *(uint32_t *)(a0 + 0x3a9b0);
  }
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x228))(*(int64_t **)(a0 + 0x3a9c0), 2, 10, a3);
  s_val0 = 0x3f000000;
  s_val1 = 0;
  s_val2 = 0xbf00000000000000;
  s_val3 = 0;
  s_val4 = 0;
  s_val5 = 0;
  s_val6 = 0x3f0000003f000000;
  s_val7 = 0x3f80000000000000;
  (**(mmd_call_i_pip **)(**(int64_t **)(a0 + 0x3a9c0) + 0x160))
            (*(int64_t **)(a0 + 0x3a9c0), 0x11, &s_val0);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 2, 4, 4);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 2, 5, 2);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 2, 2, 2);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 2, 3, 1);
  (**(mmd_call_i_pip **)(**(int64_t **)(a0 + 0x3a9c0) + 0x160))
            (*(int64_t **)(a0 + 0x3a9c0), 0x12, &s_val0);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 2, 0x18, 2);
  (**(mmd_call_i_piii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x218))(*(int64_t **)(a0 + 0x3a9c0), 2, 0xb, 0x10000);
  if (*(char *)(a0 + 0x3aa78) != '\0') {
    (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x34, 1);
    (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x3a, 0xff);
  }
  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0xce, 1);
  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0xd1, 5);
  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x13, 5);
  (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x14, 6);
  (**(mmd_call_i_pp **)(**(int64_t **)(a0 + 0x3a9c0) + 0x38))(*(int64_t **)(a0 + 0x3a9c0), s_buf0);
  if ((s_val8 & 0x40) != 0) {
    (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x18, 1);
    (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0xf, 1);
    (**(mmd_call_i_pii **)(**(int64_t **)(a0 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a0 + 0x3a9c0), 0x19, 7);
  }
}
