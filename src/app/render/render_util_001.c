#include "mmd_unit.h"

#include "mmd_d3d_native_calls.h"
#define UNK_14012a3b0 (*(char *)0x1012a3b0ULL)
#define UNK_140131740 (*(char *)0x10131740ULL)
typedef void mmd_call_v_(void);
typedef void mmd_call_v_pq(void *, uint64_t);
typedef void mmd_call_v_pqpq(void *, uint64_t, void *, uint64_t);

uint64_t mmd_load_toon_texture(uint64_t *mmd_abi_arg_0)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;

  uint32_t i;
  uint32_t u;
  void *mem;
  byte *str;
  int64_t *ptr;
  uint64_t *a13;
  int64_t j;
  float *fv;
#define s_buf (*((int (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_buf0 (*((uint8_t (*)[4])(mmd_stack_frame + 0x20)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x24)))
#define s_buf1 (*((uint8_t (*)[256])(mmd_stack_frame + 0x40)))

  SetCurrentDirectoryW((void *)((int64_t)a0 + 0xa16ee));
  j = 0xb;
  ptr = (int64_t *)((int64_t)a0 + 0x9fcf0);
  do {
    if ((int64_t *)*ptr != NULL) {
      (**(mmd_com_release_fn *)(*(int64_t *)*ptr + 0x10))((void *)*ptr);
      *ptr = 0;
    }
    ptr++;
    j--;
  } while (j != 0);
  mem = FindResourceA(*(void **)a0, (void *)0x67, &UNK_14012a3b0);
  i = SizeofResource(NULL, mem);
  mem = LoadResource(*(void **)a0, mem);
  mem = LockResource(mem);
  D3DXCreateTextureFromFileInMemoryEx
            (*(void **)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9c0), mem, i, 0xffffffff,
             0xffffffff, 1, 0, 0, 1, 0xffffffff, 0xffffffff, 0, NULL, NULL,
             (int64_t *)((int64_t)a0 + 0x9fcf0));
  fv = (float *)((int64_t)a0 + 0xa1080);
  *(uint32_t *)((int64_t)a0 + 0xa1084) = 0x3f4cfffc;
  *(uint32_t *)((int64_t)a0 + 0xa1088) = 0x3f4cfffc;
  *(uint32_t *)((int64_t)a0 + 0xa108c) = 0x3f74fffc;
  *(uint32_t *)((int64_t)a0 + 0xa1090) = 0x3f60fffc;
  *(uint32_t *)((int64_t)a0 + 0xa1094) = 0x3f60fffc;
  *fv = 0.800781;
  *(uint32_t *)((int64_t)a0 + 0xa1098) = 0x3f1a0008;
  *(uint32_t *)((int64_t)a0 + 0xa109c) = 0x3f1a0008;
  *(uint32_t *)((int64_t)a0 + 0xa10a0) = 0x3f1a0008;
  *(uint32_t *)((int64_t)a0 + 0xa10a4) = 0x3f780000;
  *(uint32_t *)((int64_t)a0 + 0xa10a8) = 0x3f6f0004;
  *(uint32_t *)((int64_t)a0 + 0xa10ac) = 0x3f6b0004;
  *(uint32_t *)((int64_t)a0 + 0xa10b0) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10b4) = 0x3f670004;
  *(uint32_t *)((int64_t)a0 + 0xa10b8) = 0x3f5cfffc;
  *(uint32_t *)((int64_t)a0 + 0xa10bc) = 0x3f430004;
  *(uint32_t *)((int64_t)a0 + 0xa10c0) = 0x3f2c0000;
  *(uint32_t *)((int64_t)a0 + 0xa10c4) = 0x3c40010c;
  *(uint32_t *)((int64_t)a0 + 0xa10c8) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10cc) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10d0) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10d4) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10d8) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10dc) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10e0) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10e4) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10e8) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10ec) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10f0) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa10f4) = 0x3f800000;
  i = 1;
  a13 = (uint64_t *)((int64_t)a0 + 0x9fcf8);
  do {
    sprintf_s(s_buf1, 0x100, &UNK_140131740, i);
    u = D3DXCreateTextureFromFileExA
                      (*(void **)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9c0), s_buf1,
                       0xffffffff, 0xffffffff, 1, 0, 0x15, 1, 0xffffffff, 0xffffffff, 0, s_buf0,
                       NULL, a13);
    if (u == 0) {
      (**(mmd_call_v_pqpq **)(*(int64_t *)*a13 + 0x98))((int64_t *)*a13, 0, s_buf, 0);
      str = (byte *)((uint64_t)(uint32_t)((s_val1 - 1) * s_buf[0]) + s_val0);
      fv[2] = (float)*str * 0.00390625;
      fv[1] = (float)str[1] * 0.00390625;
      *fv = (float)str[2] * 0.00390625;
      (**(mmd_call_v_pq **)(*(int64_t *)*a13 + 0xa0))((int64_t *)*a13, 0);
    } else {
      mem = FindResourceA(*(void **)a0, (void *)(uint64_t)(uint16_t)((short)i + 0x67),
                             &UNK_14012a3b0);
      u = SizeofResource(NULL, mem);
      mem = LoadResource(*(void **)a0, mem);
      mem = LockResource(mem);
      D3DXCreateTextureFromFileInMemoryEx
                (*(void **)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9c0), mem, u, 0xffffffff
                 , 0xffffffff, 1, 0, 0, 1, 0xffffffff, 0xffffffff, 0, NULL, NULL, a13);
    }
    i++;
    fv += 3;
    a13++;
  } while ((int)i < 0xb);
  return;
}
