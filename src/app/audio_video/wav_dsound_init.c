#include "mmd_unit.h"

uint64_t mmd_wav_dsound_init(int64_t ctx, uint64_t arg, uint64_t n, uint8_t flags)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  int val;
  uint32_t extraout_var;
  uint64_t off;
  uint32_t extraout_var_00;
  char *str;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_ptr0 (*((uint16_t * *)(mmd_stack_frame + 0x40)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x50)))

  *(uint64_t *)(ctx + 0x18) = arg;
  *(uint8_t *)(ctx + 0x284) = flags;
  val = Ordinal_1(0, ctx + 0x20, 0);
  if (val == 0) {
    val = (**(code **)(**(int64_t **)(ctx + 0x20) + 0x30))
                      (*(int64_t **)(ctx + 0x20), *(uint64_t *)(ctx + 0x18), 1);
    if (val == 0) {
      *(uint64_t *)(ctx + 0x30) = 0;
      *(uint64_t *)(ctx + 0x38) = 0;
      *(uint16_t *)(ctx + 0x40) = 0;
      s_val2 = 0;
      s_val3 = 0;
      s_ptr0 = (uint16_t *)(ctx + 0x30);
      s_val0 = 0x81e000000028;
      *(uint16_t *)(ctx + 0x40) = 0x12;
      *s_ptr0 = 1;
      *(uint16_t *)(ctx + 0x32) = 2;
      *(uint32_t *)(ctx + 0x34) = 0xac44;
      *(uint16_t *)(ctx + 0x3c) = 4;
      *(uint32_t *)(ctx + 0x38) = 0x2b110;
      *(uint16_t *)(ctx + 0x3e) = 0x10;
      s_val1 = 0x56220;
      *(uint32_t *)(ctx + 0x250) = 0x56220;
      val = (**(code **)(**(int64_t **)(ctx + 0x20) + 0x18))
                        (*(int64_t **)(ctx + 0x20), &s_val0, ctx + 0x28, 0);
      if (val < 0) {
        *(uint64_t *)(ctx + 0x28) = 0;
      }
      (**(code **)(**(int64_t **)(ctx + 0x28) + 0x60))(*(int64_t **)(ctx + 0x28), 0, 0, 1);
      Sleep(1);
      (**(code **)(**(int64_t **)(ctx + 0x28) + 0x90))(*(int64_t **)(ctx + 0x28));
      (**(code **)(**(int64_t **)(ctx + 0x28) + 0x10))(*(int64_t **)(ctx + 0x28));
      *(uint64_t *)(ctx + 0x28) = 0;
      *(uint64_t *)(ctx + 0x10) = n;
      off = 1;
    } else {
      str = "Failed cooperate DirectSound!!";
      if (*(char *)(ctx + 0x284) == '\0') {
        str = &DAT_1401325c8;
      }
      val = MessageBoxA(*(HWND *)(ctx + 0x18), str, "", 0);
      off = CONCAT44(extraout_var_00, val) & 0xffffffffffffff00;
    }
  } else {
    str = "Cannot make DirectSound!!";
    if (*(char *)(ctx + 0x284) == '\0') {
      str = &DAT_140132568;
    }
    val = MessageBoxA(*(HWND *)(ctx + 0x18), str, "", 0);
    off = CONCAT44(extraout_var, val) & 0xffffffffffffff00;
  }
  return off;
}
