#include "mmd_unit.h"

#include "mmd_d3d_native_calls.h"
#define UNK_1400079f0 (*(char *)0x100079f0ULL)
#define UNK_14012a2c8 (*(char *)0x1012a2c8ULL)
#define UNK_14012a2e0 (*(char *)0x1012a2e0ULL)
#define UNK_14012a330 (*(char *)0x1012a330ULL)
#define UNK_14012a398 (*(char *)0x1012a398ULL)
#define UNK_14012a3b0 (*(char *)0x1012a3b0ULL)
#define UNK_14012a3b4 (*(char *)0x1012a3b4ULL)
extern int mmd_native_create_device(void *, unsigned, unsigned, void *, unsigned, void *, void **);
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piiiii(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piiiiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_piiiiip(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void *);
typedef uint32_t mmd_call_i_piiip(void *, uint32_t, uint32_t, uint32_t, void *);
typedef uint32_t mmd_call_i_piipipp(void *, uint32_t, uint32_t, void *, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef uint32_t mmd_call_i_pp(void *, void *);
typedef uint32_t mmd_call_i_ppi(void *, void *, uint32_t);

uint8_t mmd_bt_041(uint64_t *mmd_abi_arg_0, HWND a1, uint8_t a2, HMODULE a3)
{
  unsigned char mmd_stack_frame[0x1f8] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;

  uint32_t *a5;
  uint64_t *a6;
  uint64_t *a7;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  int64_t *ptr;
  void *mem;
  uint8_t *str;
  float fx;
#define s_buf (*((int (*)[2])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x18)))
#define s_buf0 (*((int (*)[8])(mmd_stack_frame + 0x20)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x40)))
#define s_buf2 (*((uint8_t (*)[88])(mmd_stack_frame + 0x80)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x144)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x14c)))

  *(void **)a0 = a1;
  s_ptr0 = a3;
  EnumDisplayMonitors(NULL, NULL, &UNK_1400079f0, (uint64_t)a0);
  ptr = Direct3DCreate9(0x20);
  *(int64_t **)((int64_t)a0 + 0x3a9b8) = ptr;
  if (ptr == NULL) {
    str = &UNK_14012a2e0;
    if (a2 == '\0') {
      str = &UNK_14012a330;
    }
    MessageBoxA(a1, str, &UNK_14012a2c8, 0);
    return '\0';
  }
  *(uint32_t *)((int64_t)a0 + 0x3aa40) = 0x15;
  u = (**(mmd_call_i_piiiii **)(*ptr + 0x48))(ptr, 0, 1, 0x16, 0x15, 1);
  if (u != 0) {
    *(uint32_t *)((int64_t)a0 + 0x3aa40) = 0x16;
  }
  *(uint32_t *)((int64_t)a0 + 0x3aa18) = 0x4b;
  u = (**(mmd_call_i_piiiii **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x60))
                    (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, 0x16,
                     *(uint32_t *)((int64_t)a0 + 0x3aa40),0x4b);
  if (u != 0) {
    *(uint8_t *)((int64_t)a0 + 0x3aa78) = 0;
    *(uint32_t *)((int64_t)a0 + 0x3aa18) = 0x4d;
    u = (**(mmd_call_i_piiiii **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x60))
                      (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, 0x16,
                       *(uint32_t *)((int64_t)a0 + 0x3aa40),0x4d);
    if (u != 0) {
      *(uint32_t *)((int64_t)a0 + 0x3aa18) = 0x50;
    }
  }
  *(uint32_t *)((int64_t)a0 + 0x3a9f0) = *(uint32_t *)((int64_t)a0 + 0x3aa40);
  *(uint32_t *)((int64_t)a0 + 0x3a9f4) = 1;
  *(uint32_t *)((int64_t)a0 + 0x3aa00) = 1;
  *(void **)((int64_t)a0 + 0x3aa08) = a1;
  *(uint32_t *)((int64_t)a0 + 0x3aa10) = 1;
  *(uint32_t *)((int64_t)a0 + 0x3aa14) = 1;
  *(uint64_t *)((int64_t)a0 + 0x3aa1c) = 0;
  *(uint32_t *)((int64_t)a0 + 0x3aa24) = 0x80000000;
  s_buf[0] = 0;
  a5 = (uint32_t *)((int64_t)a0 + 0x3a9e8);
  *a5 = *(uint32_t *)((int64_t)a0 + 0x3a9c8);
  *(uint32_t *)((int64_t)a0 + 0x3a9ec) = *(uint32_t *)((int64_t)a0 + 0x3a9cc);
  u = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                    (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, *(uint32_t *)((int64_t)a0 + 0x3aa40), 1,
                     8, s_buf);
  flags = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                    (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, *(uint32_t *)((int64_t)a0 + 0x3aa18), 1,
                     8, s_buf);
  if ((int)u < 0 || (int)flags < 0) {
    u = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                      (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, *(uint32_t *)((int64_t)a0 + 0x3aa40),
                       1, 4, s_buf);
    flags = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                      (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, *(uint32_t *)((int64_t)a0 + 0x3aa18),
                       1, 4, s_buf);
    if ((int)u < 0 || (int)flags < 0) {
      u = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                        (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1,
                         *(uint32_t *)((int64_t)a0 + 0x3aa40),1,2,s_buf);
      flags = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                        (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1,
                         *(uint32_t *)((int64_t)a0 + 0x3aa18),1,2,s_buf);
      if ((int)u < 0 || (int)flags < 0) {
        u = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                          (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1,
                           *(uint32_t *)((int64_t)a0 + 0x3aa40),1,1,s_buf);
        flags = (**(mmd_call_i_piiiiip **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x58))
                          (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1,
                           *(uint32_t *)((int64_t)a0 + 0x3aa18),1,1,s_buf);
        if ((int)u < 0 || (int)flags < 0) {
          *(uint32_t *)((int64_t)a0 + 0x3aa00) = 3;
          *(uint64_t *)((int64_t)a0 + 0x3a9f8) = 0;
          *(uint8_t *)((int64_t)a0 + 0x3a9e0) = 0;
          goto L1;
        }
        *(uint32_t *)((int64_t)a0 + 0x3a9f8) = 1;
      } else {
        *(uint32_t *)((int64_t)a0 + 0x3a9f8) = 2;
      }
    } else {
      *(uint32_t *)((int64_t)a0 + 0x3a9f8) = 4;
    }
  } else {
    *(uint32_t *)((int64_t)a0 + 0x3a9f8) = 8;
  }
  *(uint8_t *)((int64_t)a0 + 0x3a9e0) = 1;
  *(int *)((int64_t)a0 + 0x3a9fc) = s_buf[0] + -1;
L1:
  a6 = (uint64_t *)((int64_t)a0 + 0x3a9c0);
  u = mmd_native_create_device
                    (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, a1, 0x40, a5, a6);
  if ((int)u < 0) {
    *(uint32_t *)((int64_t)a0 + 0x3aa40) = 0x16;
    *(uint32_t *)((int64_t)a0 + 0x3a9f0) = 0x16;
    u = mmd_native_create_device
                      (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, a1, 0x40, a5, a6);
    if ((int)u < 0) {
      *(uint32_t *)((int64_t)a0 + 0x3aa40) = 0x15;
      *(uint32_t *)((int64_t)a0 + 0x3a9f0) = 0x15;
      *(uint32_t *)((int64_t)a0 + 0x3aa00) = 3;
      *(uint64_t *)((int64_t)a0 + 0x3a9f8) = 0;
      *(uint32_t *)((int64_t)a0 + 0x3aa1c) = 1;
      *(uint8_t *)((int64_t)a0 + 0x3a9e0) = 0;
      u = mmd_native_create_device
                        (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, a1, 0x40, a5, a6);
      if ((int)u < 0) {
        *(uint32_t *)((int64_t)a0 + 0x3aa40) = 0x16;
        *(uint32_t *)((int64_t)a0 + 0x3a9f0) = 0x16;
        u = mmd_native_create_device
                          (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, a1, 0x40, a5, a6);
        if (((((int)u < 0) &&
             (u = mmd_native_create_device
                                (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, a1, 0x40, a5, a6),
             (int)u < 0)) &&
            (u = mmd_native_create_device
                               (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 1, a1, 0x20, a5, a6),
            (int)u < 0)) &&
           ((u = mmd_native_create_device
                               (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 2, a1, 0x40, a5, a6),
            (int)u < 0 &&
            (u = mmd_native_create_device
                               (*(int64_t **)((int64_t)a0 + 0x3a9b8), 0, 2, a1, 0x20, a5, a6),
            (int)u < 0)))) {
          MessageBoxA(a1, &UNK_14012a398, &UNK_14012a2c8, 0);
          (**(mmd_call_i_p **)(**(int64_t **)((int64_t)a0 + 0x3a9b8) + 0x10))
                    (*(int64_t **)((int64_t)a0 + 0x3a9b8));
          return '\0';
        }
      }
    }
  }
  (**(mmd_call_i_pp **)(*(int64_t *)*a6 + 0x38))((int64_t *)*a6, s_buf2);
  u = s_val4 >> 8 & 0xff;
  *(uint32_t *)((int64_t)a0 + 0x3a9b0) = s_val2;
  flags = s_val3 >> 8 & 0xff;
  *(uint32_t *)((int64_t)a0 + 0x3aa7c) = s_val0;
  *(uint32_t *)((int64_t)a0 + 0x3aa80) = s_val1;
  if (1 < u && 1 < flags) {
    a7 = (uint64_t *)((int64_t)a0 + 0x3aa48);
    if (0x800 < (int)s_val0) {
      s_val0 = 0x800;
    }
    if (0x800 < (int)s_val1) {
      s_val1 = 0x800;
    }
    *(uint8_t *)((int64_t)a0 + 0x3aa44) = 1;
    *(uint32_t *)((int64_t)a0 + 0x3aa68) = s_val0;
    *(uint32_t *)((int64_t)a0 + 0x3aa6c) = s_val1;
    len = D3DXCreateTexture((void *)*a6, s_val0, s_val1, 1, 1, 0x72, 0, a7);
    if (len == 0) {
      mem = FindResourceA(s_ptr0, (void *)0x67, &UNK_14012a3b0);
      len = SizeofResource(NULL, mem);
      mem = LoadResource(s_ptr0, mem);
      mem = LockResource(mem);
      D3DXCreateTextureFromFileInMemoryEx
                ((void *)*a6, mem, len, 0xffffffff, 0xffffffff, 1, 0, 0, 1, 0xffffffff, 0xffffffff, 0,
                 NULL, NULL, (void *)((int64_t)a0 + 0x3aa50));
      (**(mmd_call_i_pip **)(*(int64_t *)*a7 + 0x90))((int64_t *)*a7, 0, (void *)((int64_t)a0 + 0x3aa58));
      len = (**(mmd_call_i_piiiiiipp **)(*(int64_t *)*a6 + 0xe8))
                        ((int64_t *)*a6, *(uint32_t *)((int64_t)a0 + 0x3aa68),
                         *(uint32_t *)((int64_t)a0 + 0x3aa6c),0x4d,0,0,0,
                         (void *)((int64_t)a0 + 0x3aa60), NULL);
      if (len == 0) {
        if (u < 3 || flags < 3) {
          u = D3DXCreateEffectFromResourceA
                            ((void *)*a6, NULL, (void *)0x75, NULL, NULL, 0,
                             NULL, (uint64_t *)((int64_t)a0 + 0x3aa70), NULL);
          (**(mmd_call_i_pip **)(*(int64_t *)*a7 + 0x88))((int64_t *)*a7, 0, s_buf0);
          ptr = *(int64_t **)((int64_t)a0 + 0x3aa70);
          if (s_buf0[0] == 0x72) {
            (**(mmd_call_i_ppi **)(*ptr + 0xd0))(ptr, &UNK_14012a3b4, 600);
            *(uint8_t *)((int64_t)a0 + 0x3aa79) = 1;
          } else {
            (**(mmd_call_i_ppi **)(*ptr + 0xd0))(ptr, &UNK_14012a3b4, 500);
            *(uint8_t *)((int64_t)a0 + 0x3aa79) = 0;
          }
        } else {
          u = D3DXCreateEffectFromResourceA
                            ((void *)*a6, NULL, (void *)0x76, NULL, NULL, 0,
                             NULL, (void *)((int64_t)a0 + 0x3aa70), NULL);
          *(uint8_t *)((int64_t)a0 + 0x3aa79) = 1;
        }
        if (u != 0) {
          ptr = *(int64_t **)((int64_t)a0 + 0x3aa58);
          if (ptr != NULL) {
            (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
            *(uint64_t *)((int64_t)a0 + 0x3aa58) = 0;
          }
          ptr = (int64_t *)*a7;
          if (ptr != NULL) {
            (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
            *a7 = 0;
          }
          ptr = *(int64_t **)((int64_t)a0 + 0x3aa60);
          if (ptr != NULL) {
            (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
            *(uint64_t *)((int64_t)a0 + 0x3aa60) = 0;
          }
          *(uint8_t *)((int64_t)a0 + 0x3aa44) = 0;
        }
      } else {
        ptr = *(int64_t **)((int64_t)a0 + 0x3aa58);
        if (ptr != NULL) {
          (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
          *(uint64_t *)((int64_t)a0 + 0x3aa58) = 0;
        }
        ptr = (int64_t *)*a7;
        if (ptr != NULL) {
          (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
          *a7 = 0;
        }
        *(uint8_t *)((int64_t)a0 + 0x3aa44) = 0;
      }
    } else {
      *(uint8_t *)((int64_t)a0 + 0x3aa44) = 0;
    }
  }
  fx = (float)*(int *)((int64_t)a0 + 0x3a9c8) / (float)*(int *)((int64_t)a0 + 0x3a9cc);
  *(float *)((int64_t)a0 + 0x3a9d0) = fx;
  mmd_D3DXMatrixPerspectiveFovLH(s_buf1, 0.7853982, fx, 1.0, 10000.0);
  (**(mmd_call_i_pip **)(*(int64_t *)*a6 + 0x160))((int64_t *)*a6, 3, s_buf1);
  mmd_model_001((uint64_t)a0);
  *(uint32_t *)((int64_t)a0 + 0x3a9d4) = 0x3f800000;
  (**(mmd_call_i_piiip **)(*(int64_t *)*a6 + 0x90))((int64_t *)*a6, 0, 0, 0, (void *)((int64_t)a0 + 0x3aa30));
  (**(mmd_call_i_pp **)(*(int64_t *)*a6 + 0x140))((int64_t *)*a6, (void *)((int64_t)a0 + 0x3aa38));
  if ((*(char *)((int64_t)a0 + 0x3a9e0) == '\0') &&
     (u = (**(mmd_call_i_piiiiiipp **)(*(int64_t *)*a6 + 0xe0))
                        ((int64_t *)*a6, *(uint32_t *)((int64_t)a0 + 0x3a9c8),
                         *(uint32_t *)((int64_t)a0 + 0x3a9cc),*(uint32_t *)((int64_t)a0 + 0x3aa40),0,0,1,
                         (void *)((int64_t)a0 + 0x3aa28), NULL), u != 0)) {
    *(uint8_t *)((int64_t)a0 + 0x3a9e0) = 1;
  }
  if ((*(char *)((int64_t)a0 + 0x3aa7a) != '\0') &&
     (u = mmd_bt_114(*a6, (int64_t)a0 + 0x3a9a8), u != 0)) {
    *(uint8_t *)((int64_t)a0 + 0x3aa7a) = 0;
  }
  return '\x01';
}
