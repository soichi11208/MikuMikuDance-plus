#include "mmd_unit.h"

uint64_t mmd_wav_load_header(int64_t ctx)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  uint64_t *ptr;
  errno_t off;
  int val;
  uint32_t extraout_var;
  HANDLE hFile;
  uint32_t extraout_var_00;
  uint64_t addr;
  uint32_t extraout_var_01;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x20)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x28)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x38)))

  if (*(int64_t *)(ctx + 0x48) != 0) {
    mmd_wav_close(ctx);
  }
  ptr = (uint64_t *)(ctx + 0x30);
  *ptr = 0;
  *(uint64_t *)(ctx + 0x38) = 0;
  s_val3 = 0;
  *(uint16_t *)(ctx + 0x40) = 0;
  s_val4 = 0;
  s_val5 = 0;
  s_val0 = 0x28;
  s_ptr0 = NULL;
  s_val1 = 0x81e0;
  s_val2 = 0;
  off = _wfopen_s((FILE **)(ctx + 0x48), (wchar_t *)(ctx + 0x50), L"rb");
  addr = CONCAT44(extraout_var, off);
  if (*(FILE **)(ctx + 0x48) != NULL) {
    fread(s_buf, 4, 1, *(FILE **)(ctx + 0x48));
    fseek(*(FILE **)(ctx + 0x48), 0x10, 1);
    fread(s_buf, 2, 1, *(FILE **)(ctx + 0x48));
    *ptr = 0;
    *(uint64_t *)(ctx + 0x38) = 0;
    *(uint16_t *)(ctx + 0x40) = 0;
    *(uint16_t *)ptr = 1;
    *(uint16_t *)(ctx + 0x40) = 0x12;
    fread((void *)(ctx + 0x32), 2, 1, *(FILE **)(ctx + 0x48));
    fread((void *)(ctx + 0x34), 4, 1, *(FILE **)(ctx + 0x48));
    fread((void *)(ctx + 0x38), 4, 1, *(FILE **)(ctx + 0x48));
    fread((void *)(ctx + 0x3c), 2, 1, *(FILE **)(ctx + 0x48));
    fread((void *)(ctx + 0x3e), 2, 1, *(FILE **)(ctx + 0x48));
    s_ptr0 = ptr;
    mmd_av_004(ctx, *(FILE **)(ctx + 0x48));
    s_val2 = *(int *)(ctx + 0x38) * 2;
    *(int *)(ctx + 0x250) = s_val2;
    hFile = CreateFileW((LPCWSTR)(ctx + 0x50), 0x80000000, 1, (LPSECURITY_ATTRIBUTES)0x0, 3, 0x80,
                        (HANDLE)0x0);
    *(HANDLE *)(ctx + 0x270) = hFile;
    SetFilePointer(hFile, *(LONG *)(ctx + 0x268), (PLONG)0x0, 0);
    val = fclose(*(FILE **)(ctx + 0x48));
    addr = CONCAT44(extraout_var_00, val);
    *(uint64_t *)(ctx + 0x48) = 0;
    if (*(int64_t *)(ctx + 0x270) != 0) {
      addr = (**(code **)(**(int64_t **)(ctx + 0x20) + 0x18))
                        (*(int64_t **)(ctx + 0x20), &s_val0, ctx + 0x28, 0);
      if ((int)addr > -1) {
        return CONCAT71((int7)(addr >> 8), 1);
      }
      *(uint64_t *)(ctx + 0x28) = 0;
      if (*(FILE **)(ctx + 0x48) != NULL) {
        val = fclose(*(FILE **)(ctx + 0x48));
        addr = CONCAT44(extraout_var_01, val);
        *(uint64_t *)(ctx + 0x48) = 0;
      }
    }
  }
  return addr & 0xffffffffffffff00;
}
