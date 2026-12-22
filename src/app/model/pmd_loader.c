#include "mmd_unit.h"

#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)
#define UNK_14012b208 (*(char *)0x1012b208ULL)
#define UNK_14012ff38 (*(char *)0x1012ff38ULL)
#define UNK_140130850 (*(char *)0x10130850ULL)
#define UNK_140130880 (*(char *)0x10130880ULL)
#define UNK_140131080 (*(char *)0x10131080ULL)
#define UNK_140131e58 (*(char *)0x10131e58ULL)
#define UNK_140131e80 (*(char *)0x10131e80ULL)
#define UNK_140131e90 (*(char *)0x10131e90ULL)
#define UNK_140131ea8 (*(char *)0x10131ea8ULL)
#define UNK_140131eb8 (*(char *)0x10131eb8ULL)
#define UNK_140131ec8 (*(char *)0x10131ec8ULL)
#define UNK_140131ed8 (*(char *)0x10131ed8ULL)
#define UNK_140131ee8 (*(char *)0x10131ee8ULL)
#define UNK_140131ef8 (*(char *)0x10131ef8ULL)
#define UNK_140131f08 (*(char *)0x10131f08ULL)
#define UNK_140131f18 (*(char *)0x10131f18ULL)
#define UNK_140131f28 (*(char *)0x10131f28ULL)
#define UNK_140131f38 (*(char *)0x10131f38ULL)
#define UNK_140131f48 (*(char *)0x10131f48ULL)
#define UNK_140131f58 (*(char *)0x10131f58ULL)
#define UNK_140131f68 (*(char *)0x10131f68ULL)
#define UNK_140132048 (*(char *)0x10132048ULL)
#define UNK_140132058 (*(char *)0x10132058ULL)
#define UNK_140132064 (*(char *)0x10132064ULL)
#define UNK_14013206c (*(char *)0x1013206cULL)
#define UNK_140132080 (*(char *)0x10132080ULL)
#define UNK_1401320f0 (*(char *)0x101320f0ULL)
#define UNK_140132120 (*(char *)0x10132120ULL)
#define UNK_140132160 (*(char *)0x10132160ULL)
#define UNK_14013216c (*(char *)0x1013216cULL)
#define UNK_140132170 (*(char *)0x10132170ULL)
#define UNK_140132180 (*(char *)0x10132180ULL)
#define UNK_140132230 (*(char *)0x10132230ULL)
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_piipi(void *, uint32_t, uint32_t, void *, uint32_t);

unsigned char mmd_pmd_load(char *mmd_abi_arg_0, uint64_t a1, wchar_t *mmd_abi_arg_2, int64_t a3, byte a4, char a5, uint64_t a6, short *mmd_abi_arg_7)
{
  unsigned char mmd_stack_frame[0xb58] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;
  void *a2 = (void *)mmd_abi_arg_2;
  void *a7 = (void *)mmd_abi_arg_7;

  uint64_t *ptr;
  short *wptr;
  byte *str;
  uint16_t *wcur;
  uint64_t *node;
  uint64_t *item;
  uint64_t *cur;
  char flag;
  char ok;
  short val;
  int64_t *p0;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  mm8 xmm4;
  mm8 xmm5;
  mm8 xmm6;
  mm8 xmm7;
  mm8 xmm8;
  mm8 xmm9;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  bool ch;
  uint8_t b0;
  uint32_t u;
  uint64_t v3;
  void *mem;
  uint8_t *p;
  int64_t i;
  int64_t v4;
  uint64_t v5;
  short *wp;
  char *cp0;
  byte j;
  uint64_t v6;
  uint64_t k;
  int64_t v7;
  char *cp1;
  uint8_t *cp2;
  byte *cp3;
  char *cp4;
  int *p1;
  uint16_t idx;
  int count;
  uint8_t b1;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_buf (*((char (*)[12])(mmd_stack_frame + 0x14)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x58)))
#define s_buf0 (*((int (*)[2])(mmd_stack_frame + 0x60)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x70)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x90)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x98)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_ptr1 (*((int * *)(mmd_stack_frame + 0xc0)))
#define s_f3 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_val18 (*((mm8 *)(mmd_stack_frame + 0xd0)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x150)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_buf2 (*((char (*)[256])(mmd_stack_frame + 0x1b0)))
#define s_buf3 (*((uint8_t (*)[512])(mmd_stack_frame + 0x2b0)))
#define s_wbuf (*((short (*)[384])(mmd_stack_frame + 0x4b0)))
#define s_wbuf0 (*((short (*)[384])(mmd_stack_frame + 0x7b0)))

  *(uint64_t *)a0 = a1;
  *(uint64_t *)((int64_t)a0 + 0x70) = a6;
  *(uint8_t *)((int64_t)a0 + 0x3560) = a5;
  s_val5 = a3;
  s_val8 = a0;
  mmd_pmm_path_search(a7, a2);
  mem = (void *)((int64_t)a0 + 0x2548);
  wcscpy_s(mem, 0x100, (void *)((int64_t)a7 + 0xbd0));
  u = _wsopen_s(&s_val0, mem, 0x8000, 0x40, 0x80);
  if (u != 0) {
    if (a4 != '\0') {
      if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
        sprintf_s(s_buf2, 0x100, &UNK_14012ff38, u);
        cp2 = &UNK_140130880;
      } else {
        sprintf_s(s_buf2, 0x100, &UNK_140132080, u);
        cp2 = &UNK_140130850;
      }
      MessageBoxA(*(void **)a0, s_buf2, cp2, 0);
    }
    return '\0';
  }
  wptr = (short *)((int64_t)a0 + 0x3580);
  s_val9 = wptr;
  wcscpy_s(wptr, 0x100, mem);
  val = *wptr;
  wp = wptr;
  while (val != 0) {
    wp++;
    val = *wp;
  }
  val = *wp;
  while ((val != 0x5c && (wp = wp - 1, wp != wptr))) {
    val = *wp;
  }
  v6 = 0;
  wp[1] = 0;
  SetCurrentDirectoryW(wptr);
  _read(s_val0, s_buf2, 3);
  if ((s_buf2[2] != 'd' || s_buf2[1] != 'm') || s_buf2[0] != 'P') {
    if (s_buf2[0] == 'P' && (s_buf2[2] == 'X' && s_buf2[1] == 'M')) {
      b0 = mmd_pmx_load(a0, a3, a4, s_val0);
      return b0;
    }
    if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
      sprintf_s(s_buf2, 0x100, &UNK_140132120);
      cp2 = &UNK_140130880;
    } else {
      sprintf_s(s_buf2, 0x100, &UNK_1401320f0);
      cp2 = &UNK_140130850;
    }
    goto L5;
  }
  _read(s_val0, &s_val18, 4);
  _read(s_val0, (void *)((int64_t)a0 + 0x22c0), 0x14);
  _read(s_val0, (void *)((int64_t)a0 + 0x2324), 0x100);
  if (((*(char *)((int64_t)a0 + 0x3560) == '\0') && (a4 != '\0')) &&
     (u = MessageBoxA(*(void **)a0, (void *)((int64_t)a0 + 0x2324), &UNK_140132160, 0x40001),
     u != 1)) goto L6;
  _read(s_val0, (void *)((int64_t)a0 + 8), 4);
  if (*(int *)((int64_t)a0 + 8) == 0) {
L1:
    _read(s_val0, (void *)((int64_t)a0 + 0x28), 4);
    if (*(int *)((int64_t)a0 + 0x28) == 0) {
L2:
      _read(s_val0, (void *)((int64_t)a0 + 0x38), 4);
      if (*(uint32_t *)((int64_t)a0 + 0x38) != 0) {
        xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(0x8f4)), MMD_ZEXT128((uint32_t)(*(uint32_t *)((int64_t)a0 + 0x38))));
        v3 = (*(uint64_t*)((char*)&xmm9 + 0));
        if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
          v3 = 0xffffffffffffffff;
        }
        mem = operator_new(v3);
        *(void **)((int64_t)a0 + 0x40) = mem;
        memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x38) * 0x8f4);
        v3 = v6;
        if (*(int *)((int64_t)a0 + 0x38) != 0) {
          do {
            v7 = v3 * 0x8f4;
            _read(s_val0, (void *)(v7 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 4 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 8 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0xc + v7), 4);
            i = *(int64_t *)((int64_t)a0 + 0x40);
            *(uint32_t *)(i + 0x10 + v6) = *(uint32_t *)(i + v6);
            *(uint32_t *)(i + 0x14 + v6) = *(uint32_t *)(i + 4 + v6);
            *(uint32_t *)(i + 0x18 + v6) = *(uint32_t *)(i + 8 + v6);
            *(uint32_t *)(i + 0x1c + v6) = *(uint32_t *)(i + 0xc + v6);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x40 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x20 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x24 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x28 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x30 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x34 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x38 + v7), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a8 + v7), 1);
            s_buf[0] = '\0';
            _read(s_val0, s_buf, 1);
            if (s_buf[0] == '\0') {
              *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a9 + v6) = 0;
            } else {
              *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a9 + v6) = 1;
            }
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a4 + v7), 4);
            _read(s_val0, &s_val33, 0x14);
            if ((char)s_val33 != '\0') {
              p = strstr(&s_val33, &UNK_14013216c);
              if (p == NULL) {
                wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
                if ((char)s_val33 != '\0') {
                  mmd_texture_path_resolve(a3, &s_val33, s_buf3, wptr);
                }
                mmd_swprintf_utf16_strings(s_wbuf, 0x180, &UNK_14012a3c0, wptr, s_buf3);
                if (s_wbuf[0] != 0) {
                  mmd_texture_cache_load(a3, s_wbuf);
                }
              } else {
                *p = 0;
                wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
                if ((char)s_val33 != '\0') {
                  mmd_texture_path_resolve(a3, &s_val33, s_buf3, wptr);
                }
                mmd_swprintf_utf16_strings(s_wbuf, 0x180, &UNK_14012a3c0, wptr, s_buf3);
                if (s_wbuf[0] != 0) {
                  mmd_texture_cache_load(a3, s_wbuf);
                }
                wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
                if (p[1] != '\0') {
                  mmd_texture_path_resolve(a3, p + 1, s_buf3, wptr);
                }
                mmd_swprintf_utf16_strings(s_wbuf0, 0x180, &UNK_14012a3c0, wptr, s_buf3);
                if ((s_wbuf0[0] != 0) &&
                   (b0 = mmd_texture_cache_load(a3, s_wbuf0), b0 != '\0')) {
                  wcscpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x274 + v7), 0x118,
                           s_wbuf0);
                }
              }
              wcscpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x44 + v7), 0x118,
                       s_wbuf);
            }
            u = (int)v3 + 1;
            v6 += 0x8f4;
            v3 = (uint64_t)u;
          } while (u < *(uint32_t *)((int64_t)a0 + 0x38));
        }
      }
      v3 = 0;
      p1 = (int *)((int64_t)a0 + 0x3110);
      _read(s_val0, p1, 2);
      (*(uint64_t*)((char*)&xmm9 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm9 + 0)) = (int64_t)*p1;
      v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x270)), xmm9), 0);
      if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x270)), xmm9), 8) != 0) {
        v6 = 0xffffffffffffffff;
      }
      mem = operator_new(v6);
      *(void **)((int64_t)a0 + 0x2748) = mem;
      memset(mem, 0, (int64_t)*p1 * 0x270);
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*p1;
      v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm0), 0);
      if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm0), 8) != 0) {
        v6 = 0xffffffffffffffff;
      }
      mem = operator_new(v6);
      *(void **)((int64_t)a0 + 0x48) = mem;
      memset(mem, 0, (int64_t)*p1 << 2);
      mem = operator_new((int64_t)*p1);
      *(void **)((int64_t)a0 + 0x50) = mem;
      memset(mem, 0, (int64_t)*p1);
      mem = operator_new((int64_t)*p1);
      *(void **)((int64_t)a0 + 0x3120) = mem;
      memset(mem, 0, (int64_t)*p1);
      **(uint8_t **)((int64_t)a0 + 0x3120) = 1;
      mem = operator_new((int64_t)*p1);
      *(void **)((int64_t)a0 + 0x3128) = mem;
      memset(mem, 0, (int64_t)*p1);
      b1 = *p1 == 0;
      s_buf[0] = '\0';
      v6 = v3;
      if (0 < *p1) {
        do {
          count = (int)v6;
          v7 = (int64_t)count * 0x270;
          _read(s_val0, (void *)(v7 + *(int64_t *)((int64_t)a0 + 0x2748)), 0x14);
          cp4 = (char *)(v7 + *(int64_t *)((int64_t)a0 + 0x2748));
          i = 9;
          cp0 = cp4;
          cp1 = &UNK_140131f58;
          do {
            if (i == 0) break;
            i--;
            b1 = *cp0 == *cp1;
            cp0++;
            cp1++;
          } while ((bool)b1);
          if ((bool)b1) {
            *(int *)((int64_t)a0 + 0x9647c) = count;
            s_buf[0] = '\x01';
          }
          i = 9;
          cp0 = &UNK_140131f68;
          do {
            if (i == 0) break;
            i--;
            b1 = *cp4 == *cp0;
            cp4++;
            cp0++;
          } while ((bool)b1);
          if (((bool)b1) && (s_buf[0] == '\0')) {
            *(int *)((int64_t)a0 + 0x9647c) = count;
          }
          _read(s_val0, &s_val1, 2);
          *(int *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x38 + v3) = (int)(short)s_val1;
          _read(s_val0, &s_val1, 2);
          *(int *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x1d4 + v3) = (int)(short)s_val1;
          _read(s_val0, (void *)(v7 + 0x1ec + *(int64_t *)((int64_t)a0 + 0x2748)), 1);
          _read(s_val0, &s_val1, 2);
          *(int *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x1f0 + v3) = (int)(short)s_val1;
          _read(s_val0, (void *)(v7 + 0x13c + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          _read(s_val0, (void *)(v7 + 0x140 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          _read(s_val0, (void *)(v7 + 0x144 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x160 + v3) = 0x3f800000;
          u = count + 1;
          *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x170 + v3) = 0x3f800000;
          i = *(int64_t *)((int64_t)a0 + 0x2748);
          v3 += 0x270;
          *(uint64_t *)(i + -0x180 + v3) = 0;
          *(uint64_t *)(i + -0x188 + v3) = 0;
          *(uint64_t *)(i + -0x194 + v3) = 0;
          *(uint64_t *)(i + -0x19c + v3) = 0;
          *(uint64_t *)(i + -0x1a8 + v3) = 0;
          *(uint64_t *)(i + -0x1b0 + v3) = 0;
          *(uint32_t *)(i + -0x178 + v3) = 0x3f800000;
          *(uint32_t *)(i + -0x18c + v3) = 0x3f800000;
          *(uint32_t *)(i + -0x1a0 + v3) = 0x3f800000;
          *(uint32_t *)(i + -0x1b4 + v3) = 0x3f800000;
          *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2748) - 8 + v3) = 0xffffffff;
          *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2748) + -0xc4 + v3) = 0xfffffed8;
          wcur = (uint16_t *)(*(int64_t *)((int64_t)a0 + 0x2748) + -0x74 + v3);
          *wcur = *wcur | 8;
          b1 = u == *(uint32_t *)((int64_t)a0 + 0x3110);
          v6 = (uint64_t)u;
        } while ((int)u < (int)*(uint32_t *)((int64_t)a0 + 0x3110));
      }
      p1 = (int *)((int64_t)a0 + 0x3114);
      s_val7 = p1;
      _read(s_val0, p1, 2);
      if (0 < *p1) {
        (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)*p1;
        v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x20)), xmm1), 0);
        if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x20)), xmm1), 8) != 0) {
          v6 = 0xffffffffffffffff;
        }
        mem = operator_new(v6);
        *(void **)((int64_t)a0 + 0x2750) = mem;
        memset(mem, 0, (int64_t)*p1 << 5);
        if (0 < *p1) {
          idx = 0;
          do {
            i = (uint64_t)idx * 0x20;
            _read(s_val0, (void *)(i + *(int64_t *)((int64_t)a0 + 0x2750)), 2);
            _read(s_val0, (void *)(i + 4 + *(int64_t *)((int64_t)a0 + 0x2750)), 2);
            _read(s_val0, (void *)(i + 8 + *(int64_t *)((int64_t)a0 + 0x2750)), 1);
            _read(s_val0, (void *)(i + 0x18 + *(int64_t *)((int64_t)a0 + 0x2750)), 2);
            _read(s_val0, (void *)(i + 0x1c + *(int64_t *)((int64_t)a0 + 0x2750)), 4);
            *(uint8_t *)(i + 0x1a + *(int64_t *)((int64_t)a0 + 0x2750)) = 1;
            xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(2)), MMD_ZEXT128((uint8_t)(*(byte *)(i + 8 + *(int64_t *)((int64_t)a0 + 0x2750)))));
            v6 = (*(uint64_t*)((char*)&xmm9 + 0));
            if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
              v6 = 0xffffffffffffffff;
            }
            mem = operator_new(v6);
            j = 0;
            *(void **)(i + 0x10 + *(int64_t *)((int64_t)a0 + 0x2750)) = mem;
            if (*(char *)(i + 8 + *(int64_t *)((int64_t)a0 + 0x2750)) != '\0') {
              do {
                _read(s_val0,
                      (void *)(*(int64_t *)(i + 0x10 + *(int64_t *)((int64_t)a0 + 0x2750)) +
                              (uint64_t)j * 2), 2);
                j++;
              } while (j < *(byte *)(i + 8 + *(int64_t *)((int64_t)a0 + 0x2750)));
            }
            idx++;
          } while ((int)(uint32_t)idx < *p1);
        }
      }
      v5 = 0;
      v6 = v5;
      v3 = v5;
      if (0 < *(int *)((int64_t)a0 + 0x3110)) {
        do {
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x264 + v6) = 0;
          i = *(int64_t *)((int64_t)a0 + 0x2748);
          count = *(int *)(i + 0x38 + v6);
          if ((count < 0) || (*(char *)((int64_t)count * 0x270 + 0x264 + i) == '\0')) {
            idx = *(uint16_t *)(i + 0x1fc + v6);
            if (((idx & 0x100) != 0) || (j = 0, (idx & 0x200) != 0)) {
              j = 1;
            }
            if (((bool)(*(char *)((int64_t)a0 + 0x3ca6) == '\x02' & j) ||
                 *(char *)(i + 0x1ec + v6) == '\x05') &&
               (flag = *(char *)((int64_t)*(int *)(i + 0x1f0 + v6) * 0x270 + 0x1ec +
                                 i), flag == '\x04' || flag == '\x02')) goto L3;
          } else {
L3:
            *(uint8_t *)(i + 0x264 + v6) = 1;
          }
          u = (int)v3 + 1;
          v6 += 0x270;
          v3 = (uint64_t)u;
        } while ((int)u < *(int *)((int64_t)a0 + 0x3110));
      }
      mmd_model_019((uint64_t)a0);
      p1 = (int *)((int64_t)a0 + 0x310c);
      _read(s_val0, p1, 2);
      if (0 < *p1) {
        (*(uint64_t*)((char*)&xmm2 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm2 + 0)) = (int64_t)*p1;
        v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0xc0)), xmm2), 0);
        if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0xc0)), xmm2), 8) != 0) {
          v6 = 0xffffffffffffffff;
        }
        mem = operator_new(v6);
        *(void **)((int64_t)a0 + 0x2758) = mem;
        memset(mem, 0, (int64_t)*p1 * 0xc0);
        (*(uint64_t*)((char*)&xmm3 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm3 + 0)) = (int64_t)*p1;
        v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm3), 0);
        if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm3), 8) != 0) {
          v6 = 0xffffffffffffffff;
        }
        mem = operator_new(v6);
        *(void **)((int64_t)a0 + 0x58) = mem;
        memset(mem, 0, (int64_t)*p1 << 2);
        mem = operator_new((int64_t)*p1);
        *(void **)((int64_t)a0 + 0x60) = mem;
        memset(mem, 0, (int64_t)*p1);
        if (0 < *p1) {
          v6 = 0;
          do {
            i = v6 * 0xc0;
            _read(s_val0, (void *)(i + *(int64_t *)((int64_t)a0 + 0x2758)), 0x14);
            _read(s_val0, (void *)(i + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)), 4);
            _read(s_val0, (void *)(i + 0x60 + *(int64_t *)((int64_t)a0 + 0x2758)), 1);
            xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(0x10)), MMD_ZEXT128((uint32_t)(*(uint32_t *)(i + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))));
            v3 = (*(uint64_t*)((char*)&xmm9 + 0));
            if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
              v3 = 0xffffffffffffffff;
            }
            mem = operator_new(v3);
            *(void **)(i + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
            memset(*(void **)(i + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                   (uint64_t)*(uint32_t *)(i + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) << 4);
            v3 = v5;
            if (*(int *)(i + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
              do {
                _read(s_val0,
                      (void *)(*(int64_t *)(i + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) +
                              v3 * 0x10), 4);
                _read(s_val0,
                      (void *)(*(int64_t *)(i + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) +
                               4 + v3 * 0x10), 4);
                _read(s_val0,
                      (void *)(*(int64_t *)(i + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) +
                               8 + v3 * 0x10), 4);
                _read(s_val0,
                      (void *)(*(int64_t *)(i + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) +
                               0xc + v3 * 0x10), 4);
                u = (int)v3 + 1;
                v3 = (uint64_t)u;
              } while (u < *(uint32_t *)(i + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
            }
            idx = (short)v6 + 1;
            v6 = (uint64_t)idx;
          } while ((int)(uint32_t)idx < *(int *)((int64_t)a0 + 0x310c));
        }
      }
      if (*(int64_t *)((int64_t)a0 + 0x2758) != 0) {
        u = *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x3c);
        *(uint32_t *)((int64_t)a0 + 0x2234) = u;
        xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(0x10)), MMD_ZEXT128((uint32_t)(u)));
        v6 = (*(uint64_t*)((char*)&xmm9 + 0));
        if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
          v6 = 0xffffffffffffffff;
        }
        mem = operator_new(v6);
        *(void **)((int64_t)a0 + 0x2260) = mem;
        memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x2234) << 4);
        v6 = v5;
        v3 = v5;
        if (*(int *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x3c) != 0) {
          do {
            u = (int)v6 + 1;
            k = v3 + 0x10;
            *(uint32_t *)(v3 + *(int64_t *)((int64_t)a0 + 0x2260)) =
                 *(uint32_t *)
                  (v3 + *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x68));
            i = *(int64_t *)((int64_t)a0 + 0x2260);
            v7 = *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x68);
            *(uint32_t *)(v3 + 4 + i) = *(uint32_t *)(v7 + -0xc + k);
            *(uint32_t *)(v3 + 8 + i) = *(uint32_t *)(v7 - 8 + k);
            *(uint32_t *)(v3 + 0xc + i) = *(uint32_t *)(v7 - 4 + k);
            v6 = (uint64_t)u;
            v3 = k;
          } while (u < *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x3c));
        }
        v6 = 1;
        if (1 < *(int *)((int64_t)a0 + 0x310c)) {
          do {
            i = v6 * 0xc0;
            v3 = v5;
            k = v5;
            if (*(int *)(i + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
              do {
                u = (int)v3 + 1;
                k += 0x10;
                v7 = *(int64_t *)(i + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758));
                *(uint32_t *)(v7 + -0x10 + k) =
                     *(uint32_t *)
                      (*(int64_t *)((int64_t)a0 + 0x2260) +
                      (uint64_t)*(uint32_t *)(v7 + -0x10 + k) * 0x10);
                v3 = (uint64_t)u;
              } while (u < *(uint32_t *)(i + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
            }
            idx = (short)v6 + 1;
            v6 = (uint64_t)idx;
          } while ((int)(uint32_t)idx < *(int *)((int64_t)a0 + 0x310c));
        }
      }
      cp3 = (byte *)((int64_t)a0 + 0x3140);
      _read(s_val0, cp3, 1);
      if (*cp3 != 0) {
        xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(0x2e)), MMD_ZEXT128((uint8_t)(*cp3)));
        v6 = (*(uint64_t*)((char*)&xmm9 + 0));
        if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
          v6 = 0xffffffffffffffff;
        }
        mem = operator_new(v6);
        *(void **)((int64_t)a0 + 0x2788) = mem;
        memset(mem, 0, (uint64_t)*cp3 * 0x2e);
        j = 0;
        if (*cp3 != 0) {
          do {
            i = (uint64_t)j * 0x2e;
            _read(s_val0, (void *)(i + 0x2a + *(int64_t *)((int64_t)a0 + 0x2788)), 2);
            *(uint8_t *)(i + 0x28 + *(int64_t *)((int64_t)a0 + 0x2788)) = 1;
            strcpy_s((void *)(i + *(int64_t *)((int64_t)a0 + 0x2788)), 0x14,
                     (void *)((uint64_t)
                              *(uint16_t *)(i + 0x2a + *(int64_t *)((int64_t)a0 + 0x2788)) *
                              0xc0 + *(int64_t *)((int64_t)a0 + 0x2758)));
            j++;
          } while (j < *cp3);
        }
      }
      str = (byte *)((int64_t)a0 + 0x2778);
      _read(s_val0, str, 1);
      *str = *str + 2;
      if (*cp3 != 0) {
        *str = *str + 1;
      }
      v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x65)), MMD_ZEXT128((uint8_t)(*str))), 0);
      if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x65)), MMD_ZEXT128((uint8_t)(*str))), 8) != 0) {
        v6 = 0xffffffffffffffff;
      }
      mem = operator_new(v6);
      *(void **)((int64_t)a0 + 0x2770) = mem;
      memset(mem, 0, (uint64_t)*str * 0x65);
      strcpy_s(*(void **)((int64_t)a0 + 0x2770), 0x32, *(void **)((int64_t)a0 + 0x2748));
      strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0x65), 0x32, &UNK_140132048);
      strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0x32), 0x32,
               (void *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x14));
      strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0x97), 0x32, &UNK_140132058);
      if (*cp3 == 0) {
        v6 = 2;
        if (2 < *str) {
          do {
            _read(s_val0, (void *)(v6 * 0x65 + *(int64_t *)((int64_t)a0 + 0x2770)), 0x32);
            j = (char)v6 + 1;
            v6 = (uint64_t)j;
          } while (j < *str);
        }
      } else {
        strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0xca), 0x32, &UNK_140132064);
        strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0xfc), 0x32, &UNK_14013206c);
        v6 = 3;
        if (3 < *str) {
          do {
            _read(s_val0, (void *)(v6 * 0x65 + *(int64_t *)((int64_t)a0 + 0x2770)), 0x32);
            j = (char)v6 + 1;
            v6 = (uint64_t)j;
          } while (j < *str);
        }
      }
      _read(s_val0, (void *)((int64_t)a0 + 0x3144), 4);
      xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(0x2e)), MMD_ZEXT128((uint32_t)(*(uint32_t *)((int64_t)a0 + 0x3144))));
      v6 = (*(uint64_t*)((char*)&xmm9 + 0));
      if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
        v6 = 0xffffffffffffffff;
      }
      mem = operator_new(v6);
      *(void **)((int64_t)a0 + 0x2780) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x3144) * 0x2e);
      v6 = v5;
      v3 = v5;
      if (*(int *)((int64_t)a0 + 0x3144) != 0) {
        do {
          i = v3 * 0x2e;
          _read(s_val0, (void *)(i + 0x2a + *(int64_t *)((int64_t)a0 + 0x2780)), 2);
          _read(s_val0, (void *)(i + 0x28 + *(int64_t *)((int64_t)a0 + 0x2780)), 1);
          cp4 = (char *)(*(int64_t *)((int64_t)a0 + 0x2780) + 0x28 + v6);
          *cp4 = *cp4 + '\x01';
          if (*(char *)((int64_t)a0 + 0x3140) != '\0') {
            cp4 = (char *)(*(int64_t *)((int64_t)a0 + 0x2780) + 0x28 + v6);
            *cp4 = *cp4 + '\x01';
          }
          strcpy_s((void *)(i + *(int64_t *)((int64_t)a0 + 0x2780)), 0x14,
                   (void *)((uint64_t)
                            *(uint16_t *)(*(int64_t *)((int64_t)a0 + 0x2780) + 0x2a + v6) *
                            0x270 + *(int64_t *)((int64_t)a0 + 0x2748)));
          u = (int)v3 + 1;
          v6 += 0x2e;
          v3 = (uint64_t)u;
        } while (u < *(uint32_t *)((int64_t)a0 + 0x3144));
      }
      cp3 = (byte *)((int64_t)a0 + 0x3140);
      s_buf0[0] = 0;
      u = _read(s_val0, s_buf0, 1);
      s_val3 = (char *)CONCAT44(*(uint32_t *)((char *)&s_val3 + 4), u);
      if (u == 0 || s_buf0[0] == 0) {
        if ((*(byte *)((int64_t)a0 + 0x3560) & a4) != 0) {
          MessageBoxA(*(void **)a0, &UNK_140132180, &UNK_140132170, 0);
        }
        strcpy_s((void *)((int64_t)a0 + 0x22f2), 0x32, (void *)((int64_t)a0 + 0x22c0));
        strcpy_s((void *)((int64_t)a0 + 0x2424), 0x100, (void *)((int64_t)a0 + 0x2324));
        v6 = v5;
        if (0 < *(int *)((int64_t)a0 + 0x3110)) {
          do {
            mem = (void *)((int64_t)(int)v6 * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748))
            ;
            strcpy_s((void *)((int64_t)mem + 0x14), 0x14, mem);
            u = (int)v6 + 1;
            v6 = (uint64_t)u;
          } while ((int)u < *(int *)((int64_t)a0 + 0x3110));
        }
        v6 = 0;
        if (0 < *(int *)((int64_t)a0 + 0x310c)) {
          do {
            mem = (void *)(v6 * 0xc0 + *(int64_t *)((int64_t)a0 + 0x2758));
            strcpy_s((void *)((int64_t)mem + 0x14), 0x14, mem);
            idx = (short)v6 + 1;
            v6 = (uint64_t)idx;
          } while ((int)(uint32_t)idx < *(int *)((int64_t)a0 + 0x310c));
        }
        if (*cp3 == 0) {
          j = 2;
          if (2 < *str) {
            do {
              mem = (void *)((uint64_t)j * 0x65 + *(int64_t *)((int64_t)a0 + 0x2770));
              strcpy_s((void *)((int64_t)mem + 0x32), 0x32, mem);
              j++;
            } while (j < *str);
          }
        } else {
          j = 3;
          if (3 < *str) {
            do {
              mem = (void *)((uint64_t)j * 0x65 + *(int64_t *)((int64_t)a0 + 0x2770));
              strcpy_s((void *)((int64_t)mem + 0x32), 0x32, mem);
              j++;
            } while (j < *str);
          }
        }
      } else {
        _read(s_val0, (void *)((int64_t)a0 + 0x22f2), 0x14);
        *(uint8_t *)((int64_t)a0 + 0x2305) = 0;
        _read(s_val0, (void *)((int64_t)a0 + 0x2424), 0x100);
        *(uint8_t *)((int64_t)a0 + 0x2523) = 0;
        if (((*(char *)((int64_t)a0 + 0x3560) != '\0') && (a4 != '\0')) &&
           (u = MessageBoxA(*(void **)a0, (void *)((int64_t)a0 + 0x2424), &UNK_140132230, 0x40001
                                ), u != 1)) {
          return '\0';
        }
        v6 = v5;
        v3 = v5;
        if (0 < *(int *)((int64_t)a0 + 0x3110)) {
          do {
            _read(s_val0,
                  (void *)((int64_t)(int)v6 * 0x270 + 0x14 +
                          *(int64_t *)((int64_t)a0 + 0x2748)),0x14);
            u = (int)v6 + 1;
            *(uint8_t *)(v3 + 0x27 + *(int64_t *)((int64_t)a0 + 0x2748)) = 0;
            v6 = (uint64_t)u;
            v3 += 0x270;
          } while ((int)u < *(int *)((int64_t)a0 + 0x3110));
        }
        if (1 < *(int *)((int64_t)a0 + 0x310c)) {
          idx = 1;
          do {
            v6 = (uint64_t)idx;
            _read(s_val0, (void *)(v6 * 0xc0 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2758)),
                  0x14);
            idx++;
            *(uint8_t *)(v6 * 0xc0 + 0x27 + *(int64_t *)((int64_t)a0 + 0x2758)) = 0;
          } while ((int)(uint32_t)idx < *(int *)((int64_t)a0 + 0x310c));
        }
        if (*cp3 == 0) {
          if (2 < *str) {
            v6 = 2;
            do {
              i = v6 * 0x65;
              _read(s_val0, (void *)(i + 0x32 + *(int64_t *)((int64_t)a0 + 0x2770)), 0x32);
              j = (char)v6 + 1;
              v6 = (uint64_t)j;
              *(uint8_t *)(i + 99 + *(int64_t *)((int64_t)a0 + 0x2770)) = 0;
            } while (j < *str);
          }
        } else if (3 < *str) {
          v6 = 3;
          do {
            i = v6 * 0x65;
            _read(s_val0, (void *)(i + 0x32 + *(int64_t *)((int64_t)a0 + 0x2770)), 0x32);
            j = (char)v6 + 1;
            v6 = (uint64_t)j;
            *(uint8_t *)(i + 99 + *(int64_t *)((int64_t)a0 + 0x2770)) = 0;
          } while (j < *str);
        }
      }
      v6 = 0;
      if (*cp3 != 0) {
        do {
          strcpy_s((void *)(v6 * 0x2e + 0x14 + *(int64_t *)((int64_t)a0 + 0x2788)), 0x14,
                   (void *)((uint64_t)
                            *(uint16_t *)(v6 * 0x2e + 0x2a + *(int64_t *)((int64_t)a0 + 0x2788))
                            * 0xc0 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2758)));
          j = (char)v6 + 1;
          v6 = (uint64_t)j;
        } while (j < *cp3);
      }
      v6 = v5;
      v3 = v5;
      if (*(int *)((int64_t)a0 + 0x3144) != 0) {
        do {
          strcpy_s((void *)(v3 * 0x2e + 0x14 + *(int64_t *)((int64_t)a0 + 0x2780)), 0x14,
                   (void *)((uint64_t)
                            *(uint16_t *)(*(int64_t *)((int64_t)a0 + 0x2780) + 0x2a + v6) *
                            0x270 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2748)));
          u = (int)v3 + 1;
          v6 += 0x2e;
          v3 = (uint64_t)u;
        } while (u < *(uint32_t *)((int64_t)a0 + 0x3144));
      }
      if ((int)s_val3 == 0) {
        strcpy_s((void *)((int64_t)a0 + 0x3780), 100, &UNK_140131eb8);
        strcpy_s((void *)((int64_t)a0 + 0x37e4), 100, &UNK_140131ec8);
        strcpy_s((void *)((int64_t)a0 + 0x3848), 100, &UNK_140131ed8);
        strcpy_s((void *)((int64_t)a0 + 0x38ac), 100, &UNK_140131ee8);
        strcpy_s((void *)((int64_t)a0 + 0x3910), 100, &UNK_140131ef8);
        strcpy_s((void *)((int64_t)a0 + 0x3974), 100, &UNK_140131f08);
        strcpy_s((void *)((int64_t)a0 + 0x39d8), 100, &UNK_140131f18);
        strcpy_s((void *)((int64_t)a0 + 0x3a3c), 100, &UNK_140131f28);
        strcpy_s((void *)((int64_t)a0 + 0x3aa0), 100, &UNK_140131f38);
        strcpy_s((void *)((int64_t)a0 + 0x3b04), 100, &UNK_140131f48);
        p1 = (int *)((int64_t)a0 + 0x3114);
      } else {
        cp4 = (char *)((int64_t)a0 + 0x3780);
        s_val1 = 10;
        s_val3 = cp4;
        do {
          _read(s_val0, cp4, 100);
          ch = false;
          v6 = v5;
          do {
            u = (int)v6 + 1;
            v6 = (uint64_t)u;
            sprintf_s(s_buf2, 0x100, &UNK_140131080, u);
            wptr = s_val9;
            v3 = s_val5;
            cp0 = cp4;
            do {
              flag = *cp0;
              ok = cp0[(int64_t)(s_buf2 + -(int64_t)cp4)];
              if (flag != ok) break;
              cp0++;
            } while (ok != '\0');
            if (flag == ok) {
              ch = true;
            }
          } while ((int)u < 10);
          cp0 = s_val3;
          if (!ch) {
            wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
            cp0 = s_val3;
            if (*((char *)(uintptr_t)s_val3) != '\0') {
              mmd_model_006(v3, s_val3, s_buf3);
            }
            mmd_swprintf_utf16_strings(s_wbuf, 0x180, &UNK_14012a3c0, wptr, s_buf3);
            if ((s_wbuf[0] == 0) ||
               (b0 = mmd_texture_cache_load(v3, s_wbuf), b0 == '\0')) {
              strcpy_s(cp4, 100, s_buf2);
            }
          }
          s_val3 = cp0 + 100;
          cp4 += 100;
          s_val1--;
        } while (s_val1 != 0);
        s_val1 = 0;
        a0 = s_val8;
        p1 = s_val7;
      }
      u = _read(s_val0, (void *)((int64_t)a0 + 0x3578), 4);
      if (u != 0xffffffff) {
        mmd_bone_pose_update((uint64_t)a0, '\0', 0, 0);
        mmd_bone_pose_update((uint64_t)a0, '\x01', 0, 0);
        (*(uint64_t*)((char*)&xmm4 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm4 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x3578);
        v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0xc0)), xmm4), 0);
        if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0xc0)), xmm4), 8) != 0) {
          v6 = 0xffffffffffffffff;
        }
        mem = operator_new(v6);
        *(void **)((int64_t)a0 + 0x3568) = mem;
        memset(mem, 0, (int64_t)*(int *)((int64_t)a0 + 0x3578) * 0xc0);
        v6 = v5;
        v3 = v5;
        if (0 < *(int *)((int64_t)a0 + 0x3578)) {
          do {
            i = (int64_t)(int)v3 * 0xc0;
            _read(s_val0, (void *)(i + *(int64_t *)((int64_t)a0 + 0x3568)), 0x14);
            _read(s_val0, &s_val1, 2);
            *(int *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3568)) = (int)(short)s_val1;
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x2c + i), 1);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x2e + i), 2);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x30 + i), 1);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x34 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x38 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x3c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x40 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x44 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x48 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x4c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x50 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x54 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x58 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 100 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x68 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x6c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x70 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x5c + i), 1);
            if (*(char *)(v6 + 0x5c + *(int64_t *)((int64_t)a0 + 0x3568)) == '\x02') {
              *(uint8_t *)(v6 + 0x5d + *(int64_t *)((int64_t)a0 + 0x3568)) = 1;
            }
            if (*(char *)(v6 + 0x5c + *(int64_t *)((int64_t)a0 + 0x3568)) == '\0') {
              *(uint8_t *)(v6 + 0x5e + *(int64_t *)((int64_t)a0 + 0x3568)) = 1;
            }
            mmd_D3DXMatrixRotationZ(&s_val25,
                                *(float *)(v6 + 0x54 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixRotationX(s_buf1,
                                *(float *)(v6 + 0x4c + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationY(s_buf1,
                                *(float *)(v6 + 0x50 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            i = *(int64_t *)((int64_t)a0 + 0x3568);
            mmd_D3DXMatrixTranslation
                      (s_buf1, *(float *)(v6 + 0x40 + i),
                       *(float *)(v6 + 0x44 + i),*(float *)(v6 + 0x48 + i));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            i = *(int64_t *)((int64_t)a0 + 0x2748);
            if (*(int *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3568)) < 0) {
              fx = *(float *)(i + 0x144);
              f0 = *(float *)(i + 0x140);
              fy = *(float *)(i + 0x13c);
            } else {
              v7 = (int64_t)*(int *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3568)) *
                       0x270;
              fx = *(float *)(v7 + 0x144 + i);
              f0 = *(float *)(v7 + 0x140 + i);
              fy = *(float *)(v7 + 0x13c + i);
            }
            mmd_D3DXMatrixTranslation(s_buf1, fy, f0, fx);
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            i = *(int64_t *)((int64_t)a0 + 0x3568);
            s_val7 = (int *)CONCAT44(*(uint32_t *)(v6 + 0x38 + i),
                                         *(uint32_t *)(v6 + 0x34 + i));
            s_f0 = *(float *)(v6 + 0x3c + i);
            mmd_bt_rigidbody_create(*(uint64_t *)((int64_t)a0 + 0x70), &s_ptr0,
                          *(uint8_t *)(v6 + 0x30 + i),&s_val7,&s_val25,
                          *(uint8_t *)(v6 + 0x5c + i),*(float *)(v6 + 0x58 + i),
                          *(float *)(v6 + 100 + i),*(float *)(v6 + 0x68 + i),
                          *(float *)(v6 + 0x6c + i),*(float *)(v6 + 0x70 + i),
                          (int)*(char *)(v6 + 0x2c + i), *(uint16_t *)(v6 + 0x2e + i)
                         );
            *(uint32_t *)(v6 + 0x60 + *(int64_t *)((int64_t)a0 + 0x3568)) =
                 *(uint32_t *)&s_ptr0;
            *(uint64_t *)(v6 + 0x78 + *(int64_t *)((int64_t)a0 + 0x3568)) =
                 CONCAT44(s_val11, s_f2);
            count = *(int *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3568));
            if (count > -1 &&
                '\0' < *(char *)(v6 + 0x5c + *(int64_t *)((int64_t)a0 + 0x3568))) {
              *(uint8_t *)((int64_t)count * 0x270 + 500 + *(int64_t *)((int64_t)a0 + 0x2748))
                   = 1;
            }
            if (*(int *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3568)) < 0) {
              i = *(int64_t *)((int64_t)a0 + 0x2748);
              fx = *(float *)(i + 0x144);
              f0 = *(float *)(i + 0x140);
              fy = *(float *)(i + 0x13c);
            } else {
              i = *(int64_t *)((int64_t)a0 + 0x2748);
              v7 = (int64_t)*(int *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3568)) *
                       0x270;
              fx = *(float *)(v7 + 0x144 + i);
              f0 = *(float *)(v7 + 0x140 + i);
              fy = *(float *)(v7 + 0x13c + i);
            }
            mmd_D3DXMatrixTranslation(&s_val25, -fy, -f0, -fx);
            i = *(int64_t *)((int64_t)a0 + 0x3568);
            mmd_D3DXMatrixTranslation
                      (s_buf1, -*(float *)(v6 + 0x40 + i),
                       -*(float *)(v6 + 0x44 + i), -*(float *)(v6 + 0x48 + i));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationY(s_buf1,
                                -*(float *)(v6 + 0x50 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationX(s_buf1,
                                -*(float *)(v6 + 0x4c + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationZ(s_buf1,
                                -*(float *)(v6 + 0x54 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            i = *(int64_t *)((int64_t)a0 + 0x3568);
            u = (int)v3 + 1;
            ptr = (uint64_t *)(v6 + 0x80 + i);
            *ptr = s_val25;
            ptr[1] = s_val26;
            ptr = (uint64_t *)(v6 + 0x90 + i);
            *ptr = s_val27;
            ptr[1] = s_val28;
            ptr = (uint64_t *)(v6 + 0xa0 + i);
            *ptr = s_val29;
            ptr[1] = s_val30;
            ptr = (uint64_t *)(v6 + 0xb0 + i);
            *ptr = s_val31;
            ptr[1] = s_val32;
            v6 += 0xc0;
            v3 = (uint64_t)u;
          } while ((int)u < *(int *)((int64_t)a0 + 0x3578));
          p1 = (int *)((int64_t)a0 + 0x3114);
        }
        _read(s_val0, (void *)((int64_t)a0 + 0x357c), 4);
        (*(uint64_t*)((char*)&xmm5 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm5 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x357c);
        v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x98)), xmm5), 0);
        if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(0x98)), xmm5), 8) != 0) {
          v6 = 0xffffffffffffffff;
        }
        mem = operator_new(v6);
        *(void **)((int64_t)a0 + 0x3570) = mem;
        memset(mem, 0, (int64_t)*(int *)((int64_t)a0 + 0x357c) * 0x98);
        v6 = v5;
        v3 = v5;
        if (0 < *(int *)((int64_t)a0 + 0x357c)) {
          do {
            i = (int64_t)(int)v3 * 0x98;
            _read(s_val0, (void *)(i + *(int64_t *)((int64_t)a0 + 0x3570)), 0x14);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x28 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x2c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x30 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x34 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x38 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x3c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x40 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x44 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x54 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x58 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x5c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x48 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x4c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x50 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x6c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x70 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x74 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x60 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 100 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x68 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x78 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x7c + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x80 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x84 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x88 + i), 4);
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x8c + i), 4);
            i = *(int64_t *)((int64_t)a0 + 0x3570);
            v7 = *(int64_t *)((int64_t)a0 + 0x3568);
            v4 = (int64_t)*(int *)(v6 + 0x28 + i) * 0xc0;
            ptr = (uint64_t *)(v4 + 0x80 + v7);
            off = *ptr;
            node = (uint64_t *)(v4 + 0x90 + v7);
            addr = *node;
            item = (uint64_t *)(v4 + 0xa0 + v7);
            v = *item;
            cur = (uint64_t *)(v4 + 0xb0 + v7);
            v0 = *cur;
            fx = *(float *)(v6 + 0x34 + i);
            f0 = *(float *)(v6 + 0x30 + i);
            fy = *(float *)(v6 + 0x38 + i);
            (*(uint32_t*)((char*)&s_val25 + 0)) = (uint32_t)off;
            (*(uint32_t*)((char*)&s_val27 + 0)) = (uint32_t)addr;
            (*(uint32_t*)((char*)&s_val29 + 0)) = (uint32_t)v;
            (*(uint32_t*)((char*)&s_val31 + 0)) = (uint32_t)v0;
            fs = f0 * mmd_float_from_bits((uint32_t)s_val25) + fx * mmd_float_from_bits((uint32_t)s_val27) +
                     fy * mmd_float_from_bits((uint32_t)s_val29) + mmd_float_from_bits((uint32_t)s_val31);
            (*(uint32_t*)((char*)&s_val26 + 0)) = (uint32_t)ptr[1];
            ft = f0 * mmd_float_from_bits((uint32_t)s_val26);
            (*(uint32_t*)((char*)&s_val27 + 4)) = (uint32_t)(addr >> 32);
            (*(uint32_t*)((char*)&s_val25 + 4)) = (uint32_t)(off >> 32);
            (*(uint32_t*)((char*)&s_val29 + 4)) = (uint32_t)(v >> 32);
            v4 = (int64_t)*(int *)(v6 + 0x2c + i) * 0xc0;
            ptr = (uint64_t *)(v4 + 0x80 + v7);
            off = *ptr;
            s_val26 = ptr[1];
            ptr = (uint64_t *)(v4 + 0x90 + v7);
            addr = *ptr;
            v = ptr[1];
            (*(uint32_t*)((char*)&s_val28 + 0)) = (uint32_t)node[1];
            (*(uint32_t*)((char*)&s_val30 + 0)) = (uint32_t)item[1];
            fz = fy * mmd_float_from_bits((uint32_t)s_val30);
            (*(uint32_t*)((char*)&s_val31 + 4)) = (uint32_t)(v0 >> 32);
            fw = f0 * mmd_float_from_bits((*(uint32_t*)((char*)&s_val25 + 4))) + fx * mmd_float_from_bits((*(uint32_t*)((char*)&s_val27 + 4))) +
                     fy * mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) + mmd_float_from_bits((*(uint32_t*)((char*)&s_val31 + 4)));
            ptr = (uint64_t *)(v4 + 0xa0 + v7);
            v0 = *ptr;
            s_val30 = ptr[1];
            ptr = (uint64_t *)(v4 + 0xb0 + v7);
            v1 = *ptr;
            v2 = ptr[1];
            s_val8 = (void *)CONCAT44(fw, fs);
            (*(uint32_t*)((char*)&s_val32 + 0)) = (uint32_t)cur[1];
            s_f1 = ft + fx * mmd_float_from_bits((uint32_t)s_val28) + fz + mmd_float_from_bits((uint32_t)s_val32);
            fx = *(float *)(v6 + 0x34 + i);
            f0 = *(float *)(v6 + 0x38 + i);
            fy = *(float *)(v6 + 0x30 + i);
            (*(uint32_t*)((char*)&s_val25 + 0)) = (uint32_t)off;
            (*(uint32_t*)((char*)&s_val25 + 4)) = (uint32_t)(off >> 32);
            (*(uint32_t*)((char*)&s_val27 + 0)) = (uint32_t)addr;
            (*(uint32_t*)((char*)&s_val29 + 0)) = (uint32_t)v0;
            (*(uint32_t*)((char*)&s_val27 + 4)) = (uint32_t)(addr >> 32);
            (*(uint32_t*)((char*)&s_val28 + 0)) = (uint32_t)v;
            (*(uint32_t*)((char*)&s_val31 + 0)) = (uint32_t)v1;
            ft = fy * mmd_float_from_bits((uint32_t)s_val25) + fx * mmd_float_from_bits((uint32_t)s_val27) +
                     f0 * mmd_float_from_bits((uint32_t)s_val29) + mmd_float_from_bits((uint32_t)s_val31);
            (*(uint32_t*)((char*)&s_val29 + 4)) = (uint32_t)(v0 >> 32);
            (*(uint32_t*)((char*)&s_val31 + 4)) = (uint32_t)(v1 >> 32);
            fz = fy * mmd_float_from_bits((*(uint32_t*)((char*)&s_val25 + 4))) + fx * mmd_float_from_bits((*(uint32_t*)((char*)&s_val27 + 4))) +
                     f0 * mmd_float_from_bits((*(uint32_t*)((char*)&s_val29 + 4))) + mmd_float_from_bits((*(uint32_t*)((char*)&s_val31 + 4)));
            (*(uint32_t*)((char*)&s_val32 + 0)) = (uint32_t)v2;
            f0 = fy * mmd_float_from_bits((uint32_t)s_val26) + fx * mmd_float_from_bits((uint32_t)s_val28) +
                     f0 * mmd_float_from_bits((uint32_t)s_val30) + mmd_float_from_bits((uint32_t)s_val32);
            s_val7 = (int *)CONCAT44(fz, ft);
            s_f0 = f0;
            s_val25 = off;
            s_val27 = addr;
            s_val28 = v;
            s_val29 = v0;
            s_val31 = v1;
            s_val32 = v2;
            fx = sqrtf(fw * fw + fs * fs + s_f1 * s_f1);
            f0 = sqrtf(fz * fz + ft * ft + f0 * f0);
            *(float *)(v6 + 0x94 + i) = fx + f0;
            i = *(int64_t *)((int64_t)a0 + 0x3570);
            f0 = ABS(*(float *)(v6 + 0x48 + i));
            fx = *(float *)(v6 + 0x54 + i);
            if (f0 < ABS(fx)) {
              f0 = fx;
            }
            fx = *(float *)(v6 + 0x58 + i);
            fy = ABS(*(float *)(v6 + 0x4c + i));
            if (fy < ABS(fx)) {
              fy = fx;
            }
            fx = *(float *)(v6 + 0x5c + i);
            fz = ABS(*(float *)(v6 + 0x50 + i));
            if (fz < ABS(fx)) {
              fz = fx;
            }
            fx = sqrtf(fy * fy + f0 * f0 + fz * fz);
            *(float *)(v6 + 0x94 + i) = fx + *(float *)(v6 + 0x94 + i);
            mmd_D3DXMatrixRotationZ(&s_val25,
                                *(float *)(v6 + 0x44 + *(int64_t *)((int64_t)a0 + 0x3570)));
            mmd_D3DXMatrixRotationX(s_buf1,
                                *(float *)(v6 + 0x3c + *(int64_t *)((int64_t)a0 + 0x3570)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationY(s_buf1,
                                *(float *)(v6 + 0x40 + *(int64_t *)((int64_t)a0 + 0x3570)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationY(s_buf1,
                                -*(float *)((int64_t)
                                            *(int *)(v6 + 0x28 +
                                                    *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                            0x50 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationX(s_buf1,
                                -*(float *)((int64_t)
                                            *(int *)(v6 + 0x28 +
                                                    *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                            0x4c + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationZ(s_buf1,
                                -*(float *)((int64_t)
                                            *(int *)(v6 + 0x28 +
                                                    *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                            0x54 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXQuaternionRotationMatrix(&s_val23, &s_val25);
            mmd_D3DXMatrixRotationZ(&s_val25,
                                *(float *)(v6 + 0x44 + *(int64_t *)((int64_t)a0 + 0x3570)));
            mmd_D3DXMatrixRotationX(s_buf1,
                                *(float *)(v6 + 0x3c + *(int64_t *)((int64_t)a0 + 0x3570)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationY(s_buf1,
                                *(float *)(v6 + 0x40 + *(int64_t *)((int64_t)a0 + 0x3570)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationY(s_buf1,
                                -*(float *)((int64_t)
                                            *(int *)(v6 + 0x2c +
                                                    *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                            0x50 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationX(s_buf1,
                                -*(float *)((int64_t)
                                            *(int *)(v6 + 0x2c +
                                                    *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                            0x4c + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXMatrixRotationZ(s_buf1,
                                -*(float *)((int64_t)
                                            *(int *)(v6 + 0x2c +
                                                    *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                            0x54 + *(int64_t *)((int64_t)a0 + 0x3568)));
            mmd_D3DXMatrixMultiply(&s_val25, &s_val25, s_buf1);
            mmd_D3DXQuaternionRotationMatrix(&s_val19, &s_val25);
            i = *(int64_t *)((int64_t)a0 + 0x3570);
            s_val9 = (short *)CONCAT44(*(uint32_t *)(v6 + 0x88 + i),
                                           *(uint32_t *)(v6 + 0x84 + i));
            s_val10 = *(uint32_t *)(v6 + 0x8c + i);
            s_val5 = CONCAT44(*(uint32_t *)(v6 + 0x7c + i),
                                  *(uint32_t *)(v6 + 0x78 + i));
            s_val6 = *(uint32_t *)(v6 + 0x80 + i);

            s_val3 = (char *)CONCAT44(*(uint32_t *)(v6 + 0x70 + i),
                                          *(uint32_t *)(v6 + 0x6c + i));
            s_val4 = *(uint32_t *)(v6 + 0x74 + i);
            s_val1 = CONCAT44(*(uint32_t *)(v6 + 100 + i),
                                  *(uint32_t *)(v6 + 0x60 + i));
            s_val2 = *(uint32_t *)(v6 + 0x68 + i);
            s_val15 = *(uint32_t *)(v6 + 0x54 + i);
            s_val16 = *(uint32_t *)(v6 + 0x58 + i);
            s_val17 = *(uint32_t *)(v6 + 0x5c + i);
            s_val12 = *(uint32_t *)(v6 + 0x48 + i);
            s_val21 = s_val19;
            s_val22 = s_val20;
            s_val13 = *(uint32_t *)(v6 + 0x4c + i);
            s_val33 = s_val23;
            s_val34 = s_val24;
            s_val14 = *(uint32_t *)(v6 + 0x50 + i);
            s_ptr1 = s_val7;
            s_f3 = s_f0;
            s_ptr0 = s_val8;
            s_f2 = s_f1;

            k = mmd_bt_constraint_setup(*(uint64_t *)((int64_t)a0 + 0x70),
                                   *(uint64_t *)
                                    ((int64_t)*(int *)(v6 + 0x28 + i) * 0xc0 + 0x78 +
                                    *(int64_t *)((int64_t)a0 + 0x3568)),
                                   *(uint64_t *)
                                    ((int64_t)*(int *)(v6 + 0x2c + i) * 0xc0 + 0x78 +
                                    *(int64_t *)((int64_t)a0 + 0x3568)),&s_ptr0,&s_val33,
                                   &s_ptr1, &s_val21, &s_val12, &s_val15, &s_val1,
                                   &s_val3, &s_val5, &s_val9);
            *(int *)(v6 + 0x90 + *(int64_t *)((int64_t)a0 + 0x3570)) = (int)k;
            u = (int)v3 + 1;
            v6 += 0x98;
            v3 = (uint64_t)u;
          } while ((int)u < *(int *)((int64_t)a0 + 0x357c));
        }
      }
      _close(s_val0);
      mem = operator_new(36000000);
      *(void **)((int64_t)a0 + 0x2790) = mem;
      memset(mem, 0, 36000000);
      mem = operator_new(400000);
      *(void **)((int64_t)a0 + 0x2798) = mem;
      memset(mem, 0, 400000);
      mem = operator_new(40000);
      *(void **)((int64_t)a0 + 0x27a0) = mem;
      memset(mem, 0, 40000);
      v6 = v5;
      do {
        if (0 < *p1) {
          mem = operator_new((int64_t)*p1);
          *(void **)(v6 + 0x10 + *(int64_t *)((int64_t)a0 + 0x27a0)) = mem;
          v3 = v5;
          k = v5;
          if (0 < *p1) {
            do {
              u = (int)v3 + 1;
              *(uint8_t *)
               (k + *(int64_t *)(v6 + 0x10 + *(int64_t *)((int64_t)a0 + 0x27a0))) = 1;
              v3 = (uint64_t)u;
              k++;
            } while ((int)u < *p1);
          }
        }
        *(uint8_t *)(v6 + 0xc + *(int64_t *)((int64_t)a0 + 0x27a0)) = 1;
        if (0 < *(int *)((int64_t)a0 + 0x96478)) {
          (*(uint64_t*)((char*)&xmm6 + 8)) = 0;
          (*(uint64_t*)((char*)&xmm6 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x96478);
          v3 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(8)), xmm6), 0);
          if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(8)), xmm6), 8) != 0) {
            v3 = 0xffffffffffffffff;
          }
          mem = operator_new(v3);
          *(void **)(v6 + 0x20 + *(int64_t *)((int64_t)a0 + 0x27a0)) = mem;
          v3 = v5;
          k = v5;
          if (0 < *(int *)((int64_t)a0 + 0x96478)) {
            do {
              u = (int)k + 1;
              *(uint32_t *)
               (v3 + *(int64_t *)(v6 + 0x20 + *(int64_t *)((int64_t)a0 + 0x27a0))) =
                   0xffffffff;
              *(uint32_t *)
               (*(int64_t *)(v6 + 0x20 + *(int64_t *)((int64_t)a0 + 0x27a0)) - 4 +
               v3 + 8) = 0;
              v3 += 8;
              k = (uint64_t)u;
            } while ((int)u < *(int *)((int64_t)a0 + 0x96478));
          }
        }
        v6 += 0x28;
      } while ((int64_t)v6 < 40000);
      (*(uint64_t*)((char*)&xmm7 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm7 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x3110);
      v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm7), 0);
      if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm7), 8) != 0) {
        v6 = 0xffffffffffffffff;
      }
      mem = operator_new(v6);
      *(void **)((int64_t)a0 + 0x3148) = mem;
      (*(uint64_t*)((char*)&xmm8 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm8 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x310c);
      v6 = SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm8), 0);
      if (SUB168(MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), xmm8), 8) != 0) {
        v6 = 0xffffffffffffffff;
      }
      mem = operator_new(v6);
      *(void **)((int64_t)a0 + 0x3150) = mem;
      v6 = v5;
      if (0 < *(int *)((int64_t)a0 + 0x3110)) {
        do {
          u = (int)v6 + 1;
          v5 += 0x3c;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x30 + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x2c + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x28 + v5) = 0x6b;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x24 + v5) = 0x6b;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x2f + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x2b + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x27 + v5) = 0x6b;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x23 + v5) = 0x6b;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x2e + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x2a + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x26 + v5) = 0x6b;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x22 + v5) = 0x6b;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x2d + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x29 + v5) = 0x14;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x25 + v5) = 0x6b;
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2790) + -0x21 + v5) = 0x6b;
          *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2790) - 8 + v5) = 0x3f800000;
          v6 = (uint64_t)u;
        } while ((int)u < *(int *)((int64_t)a0 + 0x3110));
      }
      *(uint8_t *)((int64_t)a0 + 0x3119) = 1;
      mmd_model_024(a0);
      return '\x01';
    }
    u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(a3 + 0x3a9c0) + 0xd8))
                       (*(int64_t **)(a3 + 0x3a9c0), *(int *)((int64_t)a0 + 0x28) * 2, 0, 0x65, 1,
                        (uint64_t *)((int64_t)a0 + 0x20), NULL);
    if (u == 0) {
      xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(4)), MMD_ZEXT128((uint32_t)(*(uint32_t *)((int64_t)a0 + 0x28))));
      v3 = (*(uint64_t*)((char*)&xmm9 + 0));
      if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
        v3 = 0xffffffffffffffff;
      }
      mem = operator_new(v3);
      *(void **)((int64_t)a0 + 0x30) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x28) << 2);
      p0 = *(int64_t **)((int64_t)a0 + 0x20);
      u = (**(mmd_call_i_piipi **)(*p0 + 0x58))(p0, 0, 0, &s_val3, 0);
      if (u == 0) {
        v3 = v6;
        v5 = v6;
        k = v6;
        if (*(int *)((int64_t)a0 + 0x28) != 0) {
          do {
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x30) + v5 * 4), 2);
            u = (int)v5 + 1;
            *(uint16_t *)(v3 + (int64_t)s_val3) =
                 *(uint16_t *)(k + *(int64_t *)((int64_t)a0 + 0x30));
            v3 += 2;
            v5 = (uint64_t)u;
            k += 4;
          } while (u < *(uint32_t *)((int64_t)a0 + 0x28));
        }
        (**(mmd_call_i_p **)(**(int64_t **)((int64_t)a0 + 0x20) + 0x60))
                  (*(int64_t **)((int64_t)a0 + 0x20));
        goto L2;
      }
      cp2 = &UNK_14012b208;
      if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
        cp2 = &UNK_140131e58;
      }
      sprintf_s(s_buf2, 0x100, cp2);
      cp2 = &UNK_140131ea8;
    } else {
      cp2 = &UNK_14012b208;
      if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
        cp2 = &UNK_140131e58;
      }
      sprintf_s(s_buf2, 0x100, cp2);
      cp2 = &UNK_140131e90;
    }
  } else {
    ptr = (uint64_t *)((int64_t)a0 + 0x10);
    u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(a3 + 0x3a9c0) + 0xd0))
                       (*(int64_t **)(a3 + 0x3a9c0), *(int *)((int64_t)a0 + 8) << 5, 8, 0x112, 1,
                        ptr, NULL);
    if (u == 0) {
      u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(a3 + 0x3a9c0) + 0xd0))
                         (*(int64_t **)(a3 + 0x3a9c0), *(int *)((int64_t)a0 + 8) << 4, 8, 0x42, 1,
                          (void *)((int64_t)a0 + 0x18), NULL);
      if (u == 0) {
        xmm9 = MMD_MUL128(MMD_ZEXT128((uint64_t)(0x28)), MMD_ZEXT128((uint32_t)(*(uint32_t *)((int64_t)a0 + 8))));
        v3 = (*(uint64_t*)((char*)&xmm9 + 0));
        if ((*(uint64_t*)((char*)&xmm9 + 8)) != 0) {
          v3 = 0xffffffffffffffff;
        }
        mem = operator_new(v3);
        *(void **)((int64_t)a0 + 0x2760) = mem;
        memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 8) * 0x28);
        v3 = v6;
        if (*(int *)((int64_t)a0 + 8) != 0) {
          do {
            _read(s_val0, (void *)(*(int64_t *)((int64_t)a0 + 0x2760) + v3 * 0x28), 0x26);
            u = (int)v3 + 1;
            v3 = (uint64_t)u;
          } while (u < *(uint32_t *)((int64_t)a0 + 8));
        }
        u = (**(mmd_call_i_piipi **)(*(int64_t *)*ptr + 0x58))
                           ((int64_t *)*ptr, 0, *(int *)((int64_t)a0 + 8) << 5, &s_val3, 0);
        if ((int)u > -1) {
          v3 = v6;
          v5 = v6;
          k = v6;
          if (*(int *)((int64_t)a0 + 8) != 0) {
            do {
              u = (int)k + 1;
              k = v5 + 0x28;
              *(uint32_t *)(v3 + (int64_t)s_val3) =
                   *(uint32_t *)(v5 + *(int64_t *)((int64_t)a0 + 0x2760));
              *(uint32_t *)(v3 + 4 + (int64_t)s_val3) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2760) + -0x24 + k);
              *(uint32_t *)(v3 + 8 + (int64_t)s_val3) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2760) + -0x20 + k);
              *(uint32_t *)(v3 + 0xc + (int64_t)s_val3) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2760) + -0x1c + k);
              *(uint32_t *)(v3 + 0x10 + (int64_t)s_val3) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2760) + -0x18 + k);
              *(uint32_t *)(v3 + 0x14 + (int64_t)s_val3) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2760) + -0x14 + k);
              *(uint32_t *)(v3 + 0x18 + (int64_t)s_val3) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2760) + -0x10 + k);
              *(uint32_t *)(v3 + 0x1c + (int64_t)s_val3) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2760) + -0xc + k);
              v3 += 0x20;
              v5 = k;
              k = (uint64_t)u;
            } while (u < *(uint32_t *)((int64_t)a0 + 8));
          }
          (**(mmd_call_i_p **)(*(int64_t *)*ptr + 0x60))((int64_t *)*ptr);
        }
        u = (**(mmd_call_i_piipi **)(**(int64_t **)((int64_t)a0 + 0x18) + 0x58))
                           (*(int64_t **)((int64_t)a0 + 0x18), 0, *(int *)((int64_t)a0 + 8) << 4,
                            &s_val1, 0);
        if ((int)u > -1) {
          v3 = v6;
          v5 = v6;
          k = v6;
          if (*(int *)((int64_t)a0 + 8) != 0) {
            do {
              u = (int)k + 1;
              *(uint32_t *)(v3 + 0xc + s_val1) = 0xff000000;
              *(uint32_t *)(v3 + s_val1) =
                   *(uint32_t *)(v5 + *(int64_t *)((int64_t)a0 + 0x2760));
              *(uint32_t *)(v3 + 4 + s_val1) =
                   *(uint32_t *)(v5 + 4 + *(int64_t *)((int64_t)a0 + 0x2760));
              *(uint32_t *)(v3 + 8 + s_val1) =
                   *(uint32_t *)(v5 + 8 + *(int64_t *)((int64_t)a0 + 0x2760));
              v3 += 0x10;
              v5 += 0x28;
              k = (uint64_t)u;
            } while (u < *(uint32_t *)((int64_t)a0 + 8));
          }
          (**(mmd_call_i_p **)(**(int64_t **)((int64_t)a0 + 0x18) + 0x60))
                    (*(int64_t **)((int64_t)a0 + 0x18));
        }
        goto L1;
      }
      if (*(char *)((int64_t)a0 + 0x3560) != '\0') goto L4;
      sprintf_s(s_buf2, 0x100, &UNK_140131e58);
      cp2 = &UNK_140131e80;
    } else if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
      sprintf_s(s_buf2, 0x100, &UNK_140131e58);
      cp2 = &UNK_140130880;
    } else {
L4:
      sprintf_s(s_buf2, 0x100, &UNK_14012b208);
      cp2 = &UNK_140130850;
    }
  }
L5:
  MessageBoxA(*(void **)a0, s_buf2, cp2, 0);
L6:
  _close(s_val0);
  return '\0';
}
