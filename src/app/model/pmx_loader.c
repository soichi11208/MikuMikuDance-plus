#include "mmd_unit.h"

#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)
#define UNK_14012b208 (*(char *)0x1012b208ULL)
#define UNK_140130850 (*(char *)0x10130850ULL)
#define UNK_140130880 (*(char *)0x10130880ULL)
#define UNK_140131d08 (*(char *)0x10131d08ULL)
#define UNK_140131d38 (*(char *)0x10131d38ULL)
#define UNK_140131d68 (*(char *)0x10131d68ULL)
#define UNK_140131da8 (*(char *)0x10131da8ULL)
#define UNK_140131de8 (*(char *)0x10131de8ULL)
#define UNK_140131e00 (*(char *)0x10131e00ULL)
#define UNK_140131e10 (*(char *)0x10131e10ULL)
#define UNK_140131e20 (*(char *)0x10131e20ULL)
#define UNK_140131e48 (*(char *)0x10131e48ULL)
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
#define UNK_140131f80 (*(char *)0x10131f80ULL)
#define UNK_140131fc8 (*(char *)0x10131fc8ULL)
#define UNK_140131ff0 (*(char *)0x10131ff0ULL)
#define UNK_140132048 (*(char *)0x10132048ULL)
#define UNK_140132058 (*(char *)0x10132058ULL)
#define UNK_140132064 (*(char *)0x10132064ULL)
#define UNK_14013206c (*(char *)0x1013206cULL)
#include <string.h>
#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)
#define UNK_14012b208 (*(char *)0x1012b208ULL)
#define UNK_140130850 (*(char *)0x10130850ULL)
#define UNK_140130880 (*(char *)0x10130880ULL)
#define UNK_140131d08 (*(char *)0x10131d08ULL)
#define UNK_140131d38 (*(char *)0x10131d38ULL)
#define UNK_140131d68 (*(char *)0x10131d68ULL)
#define UNK_140131da8 (*(char *)0x10131da8ULL)
#define UNK_140131de8 (*(char *)0x10131de8ULL)
#define UNK_140131e00 (*(char *)0x10131e00ULL)
#define UNK_140131e10 (*(char *)0x10131e10ULL)
#define UNK_140131e20 (*(char *)0x10131e20ULL)
#define UNK_140131e48 (*(char *)0x10131e48ULL)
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
#define UNK_140131f80 (*(char *)0x10131f80ULL)
#define UNK_140131fc8 (*(char *)0x10131fc8ULL)
#define UNK_140131ff0 (*(char *)0x10131ff0ULL)
#define UNK_140132048 (*(char *)0x10132048ULL)
#define UNK_140132058 (*(char *)0x10132058ULL)
#define UNK_140132064 (*(char *)0x10132064ULL)
#define UNK_14013206c (*(char *)0x1013206cULL)
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_piipi(void *, uint32_t, uint32_t, void *, uint32_t);

unsigned char mmd_pmx_load(char *mmd_abi_arg_0, int64_t a1, uint8_t a2, int a3)
{
  unsigned char mmd_stack_frame[0xd58] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;

  short *wptr;
  uint64_t *ptr;
  uint64_t *node;
  int64_t *item;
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
  mm8 xmm10;
  mm8 xmm11;
  mm8 xmm12;
  mm8 xmm13;
  mm8 xmm14;
  mm8 xmm15;
  mm8 xmm16;
  mm8 xmm17;
  mm8 xmm18;
  mm8 xmm19;
  mm8 xmm20;
  mm8 xmm21;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint8_t flag;
  uint32_t u;
  uint64_t v1;
  void *mem;
  uint64_t *cur;
  uint64_t v2;
  uint32_t *p0;
  uint32_t *p1;
  uint32_t *p2;
  int *p3;
  int *p4;
  uint32_t flags;
  char *str;
  int64_t v3;
  char *p;
  char *cp0;
  uint64_t i;
  char *cp1;
  uint8_t *cp2;
  int val;
  void *obj;
  int64_t v4;
  uint64_t v5;
  uint64_t j;
  uint64_t *p5;
  uint32_t *p6;
  char *cp3;
  char ok;
  byte ch;
  uint8_t *cp4;
  char *cp5;
  uint32_t k;
  int64_t idx;
  uint16_t step;
  uint16_t i0;
  int i1;
  int64_t v6;
  char *cp6;
  uint8_t b0;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint16_t *)(mmd_stack_frame + 0x14)))
#define s_buf (*((char (*)[2])(mmd_stack_frame + 0x16)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_buf0 (*((char (*)[8])(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_buf1 (*((char (*)[4])(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_buf2 (*((char (*)[4])(mmd_stack_frame + 0x48)))
#define s_wbuf (*((short (*)[2])(mmd_stack_frame + 0x4c)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val8 (*((int *)(mmd_stack_frame + 0x58)))
#define s_val9 (*((int *)(mmd_stack_frame + 0x5c)))
#define s_val10 (*((int64_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((char *)(mmd_stack_frame + 0x68)))
#define s_val12 (*((char *)(mmd_stack_frame + 0x69)))
#define s_buf3 (*((byte (*)[2])(mmd_stack_frame + 0x6a)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val14 (*((char *)(mmd_stack_frame + 0x70)))
#define s_val15 (*((char *)(mmd_stack_frame + 0x71)))
#define s_val16 (*((byte *)(mmd_stack_frame + 0x72)))
#define s_val17 (*((char *)(mmd_stack_frame + 0x73)))
#define s_val18 (*((char *)(mmd_stack_frame + 0x74)))
#define s_val19 (*((char *)(mmd_stack_frame + 0x75)))
#define s_val20 (*((char *)(mmd_stack_frame + 0x76)))
#define s_val21 (*((char *)(mmd_stack_frame + 0x77)))
#define s_val22 (*((byte *)(mmd_stack_frame + 0x78)))
#define s_val23 (*((char *)(mmd_stack_frame + 0x79)))
#define s_val24 (*((char *)(mmd_stack_frame + 0x7a)))
#define s_val25 (*((byte *)(mmd_stack_frame + 0x7b)))
#define s_val26 (*((byte *)(mmd_stack_frame + 0x7c)))
#define s_val27 (*((char *)(mmd_stack_frame + 0x7d)))
#define s_buf4 (*((byte (*)[2])(mmd_stack_frame + 0x7e)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val31 (*((int64_t *)(mmd_stack_frame + 0x90)))
#define s_wbuf0 (*((short (*)[2])(mmd_stack_frame + 0x98)))
#define s_val32 (*((int *)(mmd_stack_frame + 0x9c)))
#define s_val33 (*((int64_t *)(mmd_stack_frame + 0xa0)))
#define s_buf5 (*((byte (*)[4])(mmd_stack_frame + 0xa8)))
#define s_wbuf1 (*((short (*)[2])(mmd_stack_frame + 0xac)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_buf6 (*((byte (*)[4])(mmd_stack_frame + 0xb4)))
#define s_wbuf2 (*((short (*)[2])(mmd_stack_frame + 0xb8)))
#define s_val35 (*((char *)(mmd_stack_frame + 0xbc)))
#define s_val36 (*((char *)(mmd_stack_frame + 0xbd)))
#define s_val37 (*((char *)(mmd_stack_frame + 0xbe)))
#define s_val38 (*((char *)(mmd_stack_frame + 0xbf)))
#define s_buf7 (*((uint32_t (*)[2])(mmd_stack_frame + 0xc0)))
#define s_val39 (*((int64_t *)(mmd_stack_frame + 0xc8)))
#define s_wbuf3 (*((uint16_t (*)[2])(mmd_stack_frame + 0xd0)))
#define s_wbuf4 (*((uint16_t (*)[2])(mmd_stack_frame + 0xd4)))
#define s_wbuf5 (*((short (*)[2])(mmd_stack_frame + 0xd8)))
#define s_wbuf6 (*((uint16_t (*)[2])(mmd_stack_frame + 0xdc)))
#define s_wbuf7 (*((short (*)[2])(mmd_stack_frame + 0xe0)))
#define s_wbuf8 (*((uint16_t (*)[2])(mmd_stack_frame + 0xe4)))
#define s_wbuf9 (*((short (*)[2])(mmd_stack_frame + 0xe8)))
#define s_wbuf10 (*((short (*)[2])(mmd_stack_frame + 0xec)))
#define s_wbuf11 (*((uint16_t (*)[2])(mmd_stack_frame + 0xf0)))
#define s_wbuf12 (*((short (*)[2])(mmd_stack_frame + 0xf4)))
#define s_wbuf13 (*((short (*)[2])(mmd_stack_frame + 0xf8)))
#define s_wbuf14 (*((uint16_t (*)[2])(mmd_stack_frame + 0xfc)))
#define s_wbuf15 (*((short (*)[2])(mmd_stack_frame + 0x100)))
#define s_wbuf16 (*((short (*)[2])(mmd_stack_frame + 0x104)))
#define s_wbuf17 (*((short (*)[2])(mmd_stack_frame + 0x108)))
#define s_wbuf18 (*((short (*)[2])(mmd_stack_frame + 0x10c)))
#define s_wbuf19 (*((short (*)[8])(mmd_stack_frame + 0x110)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x128)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x138)))
#define s_buf8 (*((uint32_t (*)[2])(mmd_stack_frame + 0x140)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x150)))
#define s_val44 (*((int64_t *)(mmd_stack_frame + 0x158)))
#define s_val45 (*((uint32_t *)(mmd_stack_frame + 0x160)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x164)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x168)))
#define s_wbuf20 (*((short (*)[2])(mmd_stack_frame + 0x16c)))
#define s_val48 (*((int *)(mmd_stack_frame + 0x170)))
#define s_wbuf21 (*((uint16_t (*)[2])(mmd_stack_frame + 0x174)))
#define s_wbuf22 (*((short (*)[2])(mmd_stack_frame + 0x178)))
#define s_buf9 (*((uint8_t (*)[4])(mmd_stack_frame + 0x17c)))
#define s_wbuf23 (*((short (*)[2])(mmd_stack_frame + 0x180)))
#define s_wbuf24 (*((short (*)[2])(mmd_stack_frame + 0x184)))
#define s_buf10 (*((uint8_t (*)[4])(mmd_stack_frame + 0x188)))
#define s_wbuf25 (*((uint16_t (*)[2])(mmd_stack_frame + 0x18c)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val50 (*((uint32_t *)(mmd_stack_frame + 0x198)))
#define s_val51 (*((uint32_t *)(mmd_stack_frame + 0x1a0)))
#define s_val52 (*((uint32_t *)(mmd_stack_frame + 0x1a4)))
#define s_val53 (*((uint32_t *)(mmd_stack_frame + 0x1a8)))
#define s_val54 (*((uint32_t *)(mmd_stack_frame + 0x1ac)))
#define s_val55 (*((uint32_t *)(mmd_stack_frame + 0x1b0)))
#define s_val56 (*((uint32_t *)(mmd_stack_frame + 0x1b4)))
#define s_val57 (*((uint32_t *)(mmd_stack_frame + 0x1b8)))
#define s_val58 (*((uint32_t *)(mmd_stack_frame + 0x1bc)))
#define s_val59 (*((uint32_t *)(mmd_stack_frame + 0x1c0)))
#define s_val60 (*((uint32_t *)(mmd_stack_frame + 0x1c4)))
#define s_val61 (*((uint32_t *)(mmd_stack_frame + 0x1c8)))
#define s_val62 (*((uint32_t *)(mmd_stack_frame + 0x1cc)))
#define s_val63 (*((uint32_t *)(mmd_stack_frame + 0x1d0)))
#define s_val64 (*((uint32_t *)(mmd_stack_frame + 0x1d4)))
#define s_val65 (*((uint32_t *)(mmd_stack_frame + 0x1d8)))
#define s_val66 (*((uint32_t *)(mmd_stack_frame + 0x1dc)))
#define s_buf11 (*((uint32_t (*)[2])(mmd_stack_frame + 0x1e0)))
#define s_val67 (*((int64_t *)(mmd_stack_frame + 0x1e8)))
#define s_val68 (*((uint32_t *)(mmd_stack_frame + 0x1f0)))
#define s_val69 (*((uint32_t *)(mmd_stack_frame + 0x1f4)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x1f8)))
#define s_val70 (*((uint32_t *)(mmd_stack_frame + 0x1fc)))
#define s_ptr1 (*((char * *)(mmd_stack_frame + 0x200)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x208)))
#define s_val71 (*((uint32_t *)(mmd_stack_frame + 0x20c)))
#define s_val72 (*((uint32_t *)(mmd_stack_frame + 0x210)))
#define s_val73 (*((uint32_t *)(mmd_stack_frame + 0x214)))
#define s_val74 (*((uint32_t *)(mmd_stack_frame + 0x218)))
#define s_val75 (*((uint32_t *)(mmd_stack_frame + 0x220)))
#define s_val76 (*((uint32_t *)(mmd_stack_frame + 0x224)))
#define s_val77 (*((uint32_t *)(mmd_stack_frame + 0x228)))
#define s_val78 (*((uint32_t *)(mmd_stack_frame + 0x230)))
#define s_val79 (*((uint32_t *)(mmd_stack_frame + 0x234)))
#define s_val80 (*((uint32_t *)(mmd_stack_frame + 0x238)))
#define s_val81 (*((int64_t *)(mmd_stack_frame + 0x240)))
#define s_val82 (*((int64_t *)(mmd_stack_frame + 0x248)))
#define s_ptr2 (*((char * *)(mmd_stack_frame + 0x250)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x258)))
#define s_val83 (*((uint64_t *)(mmd_stack_frame + 0x260)))
#define s_val84 (*((uint64_t *)(mmd_stack_frame + 0x268)))
#define s_val85 (*((uint64_t *)(mmd_stack_frame + 0x270)))
#define s_val86 (*((uint64_t *)(mmd_stack_frame + 0x278)))
#define s_val87 (*((uint64_t *)(mmd_stack_frame + 0x280)))
#define s_val88 (*((uint64_t *)(mmd_stack_frame + 0x288)))
#define s_val89 (*((uint64_t *)(mmd_stack_frame + 0x290)))
#define s_val90 (*((uint64_t *)(mmd_stack_frame + 0x298)))
#define s_val91 (*((uint64_t *)(mmd_stack_frame + 0x2a0)))
#define s_val92 (*((uint64_t *)(mmd_stack_frame + 0x2a8)))
#define s_val93 (*((uint64_t *)(mmd_stack_frame + 0x2b0)))
#define s_val94 (*((uint64_t *)(mmd_stack_frame + 0x2b8)))
#define s_val95 (*((uint64_t *)(mmd_stack_frame + 0x2c0)))
#define s_val96 (*((uint64_t *)(mmd_stack_frame + 0x2c8)))
#define s_val97 (*((uint64_t *)(mmd_stack_frame + 0x2d0)))
#define s_val98 (*((uint64_t *)(mmd_stack_frame + 0x2d8)))
#define s_val99 (*((uint32_t *)(mmd_stack_frame + 0x2e0)))
#define s_val100 (*((uint32_t *)(mmd_stack_frame + 0x2e4)))
#define s_val101 (*((uint32_t *)(mmd_stack_frame + 0x2e8)))
#define s_val102 (*((uint64_t *)(mmd_stack_frame + 0x2f0)))
#define s_val103 (*((uint64_t *)(mmd_stack_frame + 0x2f8)))
#define s_val104 (*((uint64_t *)(mmd_stack_frame + 0x300)))
#define s_val105 (*((uint64_t *)(mmd_stack_frame + 0x308)))
#define s_val106 (*((uint64_t *)(mmd_stack_frame + 0x310)))
#define s_val107 (*((uint64_t *)(mmd_stack_frame + 0x318)))
#define s_val108 (*((uint64_t *)(mmd_stack_frame + 0x320)))
#define s_val109 (*((uint64_t *)(mmd_stack_frame + 0x328)))
#define s_buf12 (*((uint8_t (*)[64])(mmd_stack_frame + 0x330)))
#define s_buf13 (*((uint8_t (*)[64])(mmd_stack_frame + 0x370)))
#define s_buf14 (*((uint8_t (*)[256])(mmd_stack_frame + 0x3b0)))
#define s_buf15 (*((uint8_t (*)[512])(mmd_stack_frame + 0x4b0)))
#define s_buf16 (*((uint8_t (*)[512])(mmd_stack_frame + 0x6b0)))
#define s_buf17 (*((uint8_t (*)[512])(mmd_stack_frame + 0x8b0)))
#define s_buf18 (*((uint8_t (*)[512])(mmd_stack_frame + 0xab0)))

  s_val1 = CONCAT11((*(uint8_t*)((char*)&s_val1 + 1)), a2);
  s_val7 = a1;
  s_val28 = a3;
  s_val49 = a0;
  _read(a3, s_buf14, 1);
  _read(a3, &s_f2, 4);
  if (s_f2 != 2.0) {
    if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
      sprintf_s(s_buf14, 0x100, &UNK_140131d38);
      cp4 = &UNK_140130880;
    } else {
      sprintf_s(s_buf14, 0x100, &UNK_140131d08);
      cp4 = &UNK_140130850;
    }
    MessageBoxA(*(void **)a0, s_buf14, cp4, 0);
    _close(a3);
    return '\0';
  }
  *(uint8_t *)((int64_t)a0 + 0x3ca6) = 2;
  _read(a3, s_buf14, 1);
  _read(a3, (void *)((int64_t)a0 + 0x21f0), 1);
  _read(a3, (char *)((int64_t)a0 + 0x21f1), 1);
  cp5 = (char *)((int64_t)a0 + 0x21f2);
  _read(a3, cp5, 1);
  _read(a3, (void *)((int64_t)a0 + 0x21f3), 1);
  _read(a3, (void *)((int64_t)a0 + 0x21f6), 1);
  s_val42 = (char *)((int64_t)a0 + 0x21f4);
  _read(a3, s_val42, 1);
  s_val43 = (char *)((int64_t)a0 + 0x21f5);
  _read(a3, s_val43, 1);
  _read(a3, (void *)((int64_t)a0 + 0x21f7), 1);
  if (*(char *)((int64_t)a0 + 0x21f0) != '\0') {
    if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
      sprintf_s(s_buf14, 0x100, &UNK_140131da8);
      cp4 = &UNK_140130880;
    } else {
      sprintf_s(s_buf14, 0x100, &UNK_140131d68);
      cp4 = &UNK_140130850;
    }
    MessageBoxA(*(void **)a0, s_buf14, cp4, 0);
    _close(a3);
    return '\0';
  }
  i = 0;
  s_val0 = 0;
  _read(a3, &s_val0, 4);
  s_val2 = 0;
  if (s_val0 == 0) {
    mem = operator_new(0x28);
    *(void **)((int64_t)a0 + 0x2528) = mem;
    swprintf_s(mem, 0x14, &UNK_140131de8, 0);
    mem = *(void **)((int64_t)a0 + 0x2528);
    s_val2 = 1;
    strcpy_s((void *)((int64_t)a0 + 0x22c0), 0x14, &UNK_14012a2b0);
    if (mem != NULL) {
      u = 0x14;
      goto L1;
    }
  } else {
    v1 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
    if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
      v1 = 0xffffffffffffffff;
    }
    mem = operator_new(v1);
    *(void **)((int64_t)a0 + 0x2528) = mem;
    memset(mem, 0, (uint64_t)s_val0 * 2);
    _read(a3, *(void **)((int64_t)a0 + 0x2528), s_val0);
    mem = *(void **)((int64_t)a0 + 0x2528);
    strcpy_s((void *)((int64_t)a0 + 0x22c0), 0x32, &UNK_14012a2b0);
    if (mem != NULL) {
      u = 0x32;
L1:
      mmd_model_005(s_val7, (void *)((int64_t)a0 + 0x22c0), mem, u);
    }
  }
  _read(a3, &s_val0, 4);
  if (s_val0 == 0) {
    mem = operator_new(0x28);
    u = s_val2;
    *(void **)((int64_t)a0 + 0x2530) = mem;
    swprintf_s(mem, 0x14, &UNK_140131de8, s_val2);
    s_val2 = u + 1;
    mem = *(void **)((int64_t)a0 + 0x2530);
    strcpy_s((void *)((int64_t)a0 + 0x22f2), 0x14, &UNK_14012a2b0);
    if (mem != NULL) {
      u = 0x14;
      goto L2;
    }
  } else {
    v1 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
    if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
      v1 = 0xffffffffffffffff;
    }
    mem = operator_new(v1);
    *(void **)((int64_t)a0 + 0x2530) = mem;
    memset(mem, 0, (uint64_t)s_val0 * 2);
    _read(a3, *(void **)((int64_t)a0 + 0x2530), s_val0);
    mem = *(void **)((int64_t)a0 + 0x2530);
    strcpy_s((void *)((int64_t)a0 + 0x22f2), 0x32, &UNK_14012a2b0);
    if (mem != NULL) {
      u = 0x32;
L2:
      mmd_model_005(s_val7, (void *)((int64_t)a0 + 0x22f2), mem, u);
    }
  }
  _read(a3, &s_val0, 4);
  if (s_val0 == 0) {
    mem = operator_new(0x28);
    *(void **)((int64_t)a0 + 0x2538) = mem;
    mmd_swprintf_utf16_strings(mem, 0x14, &UNK_140131e00);
    mem = *(void **)((int64_t)a0 + 0x2538);
    strcpy_s((void *)((int64_t)a0 + 0x2324), 0x14, &UNK_14012a2b0);
    if (mem != NULL) {
      u = 0x14;
      goto L3;
    }
  } else {
    v1 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
    if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
      v1 = 0xffffffffffffffff;
    }
    mem = operator_new(v1);
    *(void **)((int64_t)a0 + 0x2538) = mem;
    memset(mem, 0, (uint64_t)s_val0 * 2);
    _read(a3, *(void **)((int64_t)a0 + 0x2538), s_val0);
    mem = *(void **)((int64_t)a0 + 0x2538);
    strcpy_s((void *)((int64_t)a0 + 0x2324), 0x100, &UNK_14012a2b0);
    if (mem != NULL) {
      u = 0x100;
L3:
      mmd_model_005(s_val7, (void *)((int64_t)a0 + 0x2324), mem, u);
    }
  }
  _read(a3, &s_val0, 4);
  if (s_val0 == 0) {
    mem = operator_new(0x28);
    *(void **)((int64_t)a0 + 0x2540) = mem;
    mmd_swprintf_utf16_strings(mem, 0x14, &UNK_140131e10);
    mem = *(void **)((int64_t)a0 + 0x2540);
    strcpy_s((void *)((int64_t)a0 + 0x2424), 0x14, &UNK_14012a2b0);
    v1 = s_val7;
    if (mem != NULL) {
      u = 0x14;
      goto L4;
    }
  } else {
    v1 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
    if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
      v1 = 0xffffffffffffffff;
    }
    mem = operator_new(v1);
    *(void **)((int64_t)a0 + 0x2540) = mem;
    memset(mem, 0, (uint64_t)s_val0 * 2);
    _read(a3, *(void **)((int64_t)a0 + 0x2540), s_val0);
    mem = *(void **)((int64_t)a0 + 0x2540);
    strcpy_s((void *)((int64_t)a0 + 0x2424), 0x100, &UNK_14012a2b0);
    v1 = s_val7;
    if (mem != NULL) {
      u = 0x100;
L4:
      v1 = s_val7;
      mmd_model_005(s_val7, (void *)((int64_t)a0 + 0x2424), mem, u);
    }
  }
  if ((char)s_val1 != '\0') {
    if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
      mem = *(void **)((int64_t)a0 + 0x2538);
      cp4 = &UNK_140131e48;
    } else {
      mem = *(void **)((int64_t)a0 + 0x2540);
      cp4 = &UNK_140131e20;
    }
    u = MessageBoxW(*(void **)a0, mem, cp4, 0x40001);
    if (u != 1) {
      _close(a3);
      return '\0';
    }
  }
  _read(a3, (int *)((int64_t)a0 + 8), 4);
  i1 = *(int *)((int64_t)a0 + 8);
  if (i1 == 0) {
L5:
    i = 0;
    _read(a3, (void *)((int64_t)a0 + 0x28), 4);
    i1 = *(int *)((int64_t)a0 + 0x28);
    if (i1 != 0) {
      if (*cp5 < '\x04') {
        u = i1 * 2;
        k = 0x65;
      } else {
        u = i1 << 2;
        k = 0x66;
      }
      u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(s_val7 + 0x3a9c0) + 0xd8))
                         (*(int64_t **)(s_val7 + 0x3a9c0), u, 0, k, 1,
                          (uint64_t *)((int64_t)a0 + 0x20), NULL);
      if (u != 0) {
        cp4 = &UNK_14012b208;
        if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
          cp4 = &UNK_140131e58;
        }
        sprintf_s(s_buf14, 0x100, cp4);
        cp4 = &UNK_140131e90;
        goto L39;
      }
      xmm21 = ZEXT816(4) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x28));
      v1 = (*(uint64_t*)((char*)&xmm21 + 0));
      if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x30) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x28) << 2);
      item = *(int64_t **)((int64_t)a0 + 0x20);
      if (*cp5 < '\x04') {
        u = (**(mmd_call_i_piipi **)(*item + 0x58))(item, 0, 0, &s_val82, 0);
        if (u != 0) {
L6:
          cp4 = &UNK_14012b208;
          if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
            cp4 = &UNK_140131e58;
          }
          sprintf_s(s_buf14, 0x100, cp4);
          cp4 = &UNK_140131ea8;
          goto L39;
        }
        s_val3 = 0;
        v1 = i;
        v2 = i;
        if (*(int *)((int64_t)a0 + 0x28) != 0) {
          do {
            ok = *cp5;
            if (ok == '\x01') {
              _read(a3, s_buf6, 1);
              *(uint32_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30)) = (uint32_t)s_buf6[0];
            } else if (ok == '\x02') {
              _read(a3, s_wbuf25, 2);
              *(uint32_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30)) = (uint32_t)s_wbuf25[0];
            } else if (ok == '\x04') {
              _read(a3, &s_val69, 4);
              *(uint32_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30)) = s_val69;
            }
            *(uint16_t *)(s_val82 - 2 + v2 + 2) =
                 *(uint16_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30));
            s_val3++;
            v1 += 4;
            v2 += 2;
          } while (s_val3 < *(uint32_t *)((int64_t)a0 + 0x28));
        }
      } else {
        u = (**(mmd_call_i_piipi **)(*item + 0x58))(item, 0, 0, &s_val81, 0);
        if (u != 0) goto L6;
        v1 = i;
        v2 = i;
        if (*(int *)((int64_t)a0 + 0x28) != 0) {
          do {
            ok = *cp5;
            if (ok == '\x01') {
              _read(a3, s_buf5, 1);
              *(uint32_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30)) = (uint32_t)s_buf5[0];
            } else if (ok == '\x02') {
              _read(a3, s_wbuf21, 2);
              *(uint32_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30)) = (uint32_t)s_wbuf21[0];
            } else if (ok == '\x04') {
              _read(a3, &s_val70, 4);
              *(uint32_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30)) = s_val70;
            }
            u = (int)v2 + 1;
            *(uint32_t *)(s_val81 - 4 + v1 + 4) =
                 *(uint32_t *)(v1 + *(int64_t *)((int64_t)a0 + 0x30));
            v1 += 4;
            v2 = (uint64_t)u;
          } while (u < *(uint32_t *)((int64_t)a0 + 0x28));
        }
      }
      (**(mmd_call_i_p **)(**(int64_t **)((int64_t)a0 + 0x20) + 0x60))
                (*(int64_t **)((int64_t)a0 + 0x20));
    }
    s_buf7[0] = 0;
    _read(a3, s_buf7, 4);
    s_val4 = NULL;
    if (s_buf7[0] != 0) {
      v1 = SUB168(ZEXT816(8) * ZEXT416(s_buf7[0]), 0);
      if (SUB168(ZEXT816(8) * ZEXT416(s_buf7[0]), 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      cur = operator_new(v1);
      v1 = i;
      s_val4 = (char *)cur;
      if (s_buf7[0] != 0) {
        do {
          *cur = 0;
          _read(a3, &s_val47, 4);
          if ((int)s_val47 > 0) {
            (*(uint64_t*)((char*)&xmm21 + 8)) = 0;
            (*(uint64_t*)((char*)&xmm21 + 0)) = (int64_t)(int)s_val47;
            v2 = SUB168(ZEXT816(2) * xmm21, 0);
            if (SUB168(ZEXT816(2) * xmm21, 8) != 0) {
              v2 = 0xffffffffffffffff;
            }
            mem = operator_new(v2);
            *cur = mem;
            memset(mem, 0, (int64_t)(int)s_val47 * 2);
            _read(a3, mem, s_val47);
          }
          u = (int)v1 + 1;
          cur++;
          a0 = s_val49;
          v1 = (uint64_t)u;
        } while (u < s_buf7[0]);
      }
    }
    strcpy_s((char *)((int64_t)a0 + 0x3780), 100, &UNK_140131eb8);
    strcpy_s((char *)((int64_t)a0 + 0x37e4), 100, &UNK_140131ec8);
    strcpy_s((char *)((int64_t)a0 + 0x3848), 100, &UNK_140131ed8);
    strcpy_s((char *)((int64_t)a0 + 0x38ac), 100, &UNK_140131ee8);
    strcpy_s((char *)((int64_t)a0 + 0x3910), 100, &UNK_140131ef8);
    strcpy_s((char *)((int64_t)a0 + 0x3974), 100, &UNK_140131f08);
    strcpy_s((char *)((int64_t)a0 + 0x39d8), 100, &UNK_140131f18);
    strcpy_s((char *)((int64_t)a0 + 0x3a3c), 100, &UNK_140131f28);
    strcpy_s((char *)((int64_t)a0 + 0x3aa0), 100, &UNK_140131f38);
    strcpy_s((char *)((int64_t)a0 + 0x3b04), 100, &UNK_140131f48);
    _read(a3, (char *)((int64_t)a0 + 0x38), 4);
    if (*(uint32_t *)((int64_t)a0 + 0x38) != 0) {
      xmm21 = ZEXT816(0x8f4) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x38));
      v1 = (*(uint64_t*)((char*)&xmm21 + 0));
      if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x40) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x38) * 0x8f4);
      cur = (uint64_t *)s_val4;
      s_val6 = 0;
      v1 = i;
      if (*(int *)((int64_t)a0 + 0x38) != 0) {
        do {
          _read(a3, &s_val13, 4);
          if (s_val13 != 0) {
            v2 = SUB168(ZEXT816(2) * ZEXT416(s_val13), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val13), 8) != 0) {
              v2 = 0xffffffffffffffff;
            }
            mem = operator_new(v2);
            memset(mem, 0, (uint64_t)s_val13 * 2);
            _read(a3, mem, s_val13);
            if (mem != NULL) {
              operator_delete(mem);
            }
          }
          _read(a3, &s_val13, 4);
          if (s_val13 != 0) {
            v2 = SUB168(ZEXT816(2) * ZEXT416(s_val13), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val13), 8) != 0) {
              v2 = 0xffffffffffffffff;
            }
            mem = operator_new(v2);
            memset(mem, 0, (uint64_t)s_val13 * 2);
            _read(a3, mem, s_val13);
            if (mem != NULL) {
              operator_delete(mem);
            }
          }
          idx = v1 * 0x8f4;
          _read(a3, (void *)(idx + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 4 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 8 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0xc + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          v4 = *(int64_t *)((int64_t)a0 + 0x40);
          *(uint32_t *)(v4 + 0x10 + i) = *(uint32_t *)(v4 + i);
          *(uint32_t *)(v4 + 0x14 + i) = *(uint32_t *)(v4 + 4 + i);
          *(uint32_t *)(v4 + 0x18 + i) = *(uint32_t *)(v4 + 8 + i);
          *(uint32_t *)(v4 + 0x1c + i) = *(uint32_t *)(v4 + 0xc + i);
          _read(a3, (void *)(idx + 0x20 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x24 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x28 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x40 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x30 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x34 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x38 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x8c0 + *(int64_t *)((int64_t)a0 + 0x40)), 1);
          _read(a3, (void *)(idx + 0x4ac + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x4b0 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x4b4 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x4b8 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          _read(a3, (void *)(idx + 0x4bc + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          *(byte *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a9 + i) =
               *(byte *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x8c0 + i) >> 4 & 1;
          s_val8 = -1;
          ok = *(char *)((int64_t)a0 + 0x21f3);
          if (ok == '\x01') {
            _read(a3, &s_val36, 1);
            s_val8 = (int)s_val36;
L7:
            if (s_val8 < 0) goto L8;
            mmd_swprintf_utf16_strings((void *)(idx + 0x44 + *(int64_t *)((int64_t)a0 + 0x40)), 0x118,
                       &UNK_14012a3c0, (char *)((int64_t)a0 + 0x3580), (void *)cur[s_val8]);
            if ((*(short *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x44 + i) == 0) ||
               (flag = mmd_texture_cache_load(s_val7,
                                       (void *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x44 + i))
               , flag == '\0')) goto L8;
          } else {
            if (ok == '\x02') {
              _read(a3, s_wbuf24, 2);
              s_val8 = (int)s_wbuf24[0];
              goto L7;
            }
            if (ok == '\x04') {
              _read(a3, &s_val8, 4);
              goto L7;
            }
L8:
            wcscpy_s((void *)(idx + 0x44 + *(int64_t *)((int64_t)a0 + 0x40)), 0x118,
                     &UNK_14012a3bc);
          }
          s_val8 = -1;
          ok = *(char *)((int64_t)a0 + 0x21f3);
          if (ok == '\x01') {
            _read(a3, &s_val38, 1);
            s_val8 = (int)s_val38;
L9:
            if (s_val8 < 0) goto L10;
            mmd_swprintf_utf16_strings((void *)(idx + 0x274 + *(int64_t *)((int64_t)a0 + 0x40)), 0x118,
                       &UNK_14012a3c0, (char *)((int64_t)a0 + 0x3580), (void *)cur[s_val8]);
            wptr = (short *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x274 + i);
            if ((*wptr == 0) || (flag = mmd_texture_cache_load(s_val7, wptr), flag == '\0'))
            goto L10;
          } else {
            if (ok == '\x02') {
              _read(a3, s_wbuf22, 2);
              s_val8 = (int)s_wbuf22[0];
              goto L9;
            }
            if (ok == '\x04') {
              _read(a3, &s_val8, 4);
              goto L9;
            }
L10:
            wcscpy_s((void *)(idx + 0x274 + *(int64_t *)((int64_t)a0 + 0x40)), 0x118,
                     &UNK_14012a3bc);
          }
          _read(a3, (void *)(idx + 0x8c1 + *(int64_t *)((int64_t)a0 + 0x40)), 1);
          s_val23 = '\0';
          _read(a3, &s_val23, 1);
          if (s_val23 == '\0') {
            *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a8 + i) = 0xfe;
            s_val8 = -1;
            ok = *(char *)((int64_t)a0 + 0x21f3);
            if (ok == '\x01') {
              _read(a3, &s_val35, 1);
              s_val8 = (int)s_val35;
L11:
              if (s_val8 > -1) {
                mmd_swprintf_utf16_strings((void *)(idx + 0x4c0 + *(int64_t *)((int64_t)a0 + 0x40)), 0x200,
                           &UNK_14012a3c0, (char *)((int64_t)a0 + 0x3580),
                           (void *)cur[s_val8]);
                wptr = (short *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4c0 + i);
                if ((*wptr == 0) || (flag = mmd_texture_cache_load(s_val7, wptr), flag == '\0')) {
                  wcscpy_s((void *)(idx + 0x4c0 + *(int64_t *)((int64_t)a0 + 0x40)), 0x200,
                           &UNK_14012a3bc);
                  *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a8 + i) = 0xff;
                }
                goto L12;
              }
            } else {
              if (ok == '\x02') {
                _read(a3, s_wbuf23, 2);
                s_val8 = (int)s_wbuf23[0];
                goto L11;
              }
              if (ok == '\x04') {
                _read(a3, &s_val8, 4);
                goto L11;
              }
            }
            *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x40) + 0x4a8 + i) = 0xff;
          } else {
            _read(a3, (void *)(idx + 0x4a8 + *(int64_t *)((int64_t)a0 + 0x40)), 1);
          }
L12:
          _read(a3, &s_val13, 4);
          if (s_val13 != 0) {
            v1 = SUB168(ZEXT816(2) * ZEXT416(s_val13), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val13), 8) != 0) {
              v1 = 0xffffffffffffffff;
            }
            mem = operator_new(v1);
            memset(mem, 0, (uint64_t)s_val13 * 2);
            _read(a3, mem, s_val13);
            if (mem != NULL) {
              operator_delete(mem);
            }
          }
          _read(a3, (void *)(idx + 0x4a4 + *(int64_t *)((int64_t)a0 + 0x40)), 4);
          i += 0x8f4;
          s_val6++;
          v1 = (uint64_t)s_val6;
        } while (s_val6 < *(uint32_t *)((int64_t)a0 + 0x38));
      }
    }
    cur = (uint64_t *)s_val4;
    cp0 = NULL;
    i1 = 0;
    str = cp0;
    p5 = (uint64_t *)s_val4;
    u = s_buf7[0];
    if (s_buf7[0] != 0) {
      do {
        if ((void *)*p5 != NULL) {
          operator_delete((void *)*p5);
          *p5 = 0;
          u = s_buf7[0];
        }
        k = (int)str + 1;
        str = (char *)(uint64_t)k;
        p5++;
      } while (k < u);
    }
    if (cur != NULL) {
      operator_delete(cur);
    }
    if (*(uint32_t *)((int64_t)a0 + 8) != 0) {
      xmm21 = ZEXT816(4) * ZEXT416(*(uint32_t *)((int64_t)a0 + 8));
      i = (*(uint64_t*)((char*)&xmm21 + 0));
      if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
        i = 0xffffffffffffffff;
      }
      p0 = operator_new(i);
      i = SUB168(ZEXT816(4) * ZEXT416(*(uint32_t *)((int64_t)a0 + 8)), 0);
      if (SUB168(ZEXT816(4) * ZEXT416(*(uint32_t *)((int64_t)a0 + 8)), 8) != 0) {
        i = 0xffffffffffffffff;
      }
      p1 = operator_new(i);
      memset(p1, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 8) << 2);
      p2 = p0;
      str = cp0;
      if (*(int *)((int64_t)a0 + 8) != 0) {
        do {
          *p2 = 0x4479f333;
          u = (int)str + 1;
          p2++;
          str = (char *)(uint64_t)u;
        } while (u < *(uint32_t *)((int64_t)a0 + 8));
      }
      str = cp0;
      cp6 = cp0;
      p = cp0;
      if (*(int *)((int64_t)a0 + 0x38) != 0) {
        do {
          cp1 = cp6 + *(int64_t *)((int64_t)a0 + 0x40);
          cp3 = cp0;
          if (*(int *)(cp1 + 0x4a4) != 0) {
            do {
              v4 = *(int64_t *)((int64_t)a0 + 0x30);
              u = *(uint32_t *)(v4 + (int64_t)str * 4);
              if (*(float *)(cp1 + 0x4bc) < (float)p0[u]) {
                p0[u] = *(float *)(cp1 + 0x4bc);
                p1[*(uint32_t *)(v4 + (int64_t)str * 4)] = (int)p;
              }
              u = (int)cp3 + 1;
              str++;
              cp1 = cp6 + *(int64_t *)((int64_t)a0 + 0x40);
              cp3 = (char *)(uint64_t)u;
            } while (u < *(uint32_t *)(cp1 + 0x4a4));
          }
          u = (int)p + 1;
          cp6 += 0x8f4;
          p = (char *)(uint64_t)u;
        } while (u < *(uint32_t *)((int64_t)a0 + 0x38));
      }
      str = cp0;
      p2 = p1;
      cp6 = cp0;
      if (*(int *)((int64_t)a0 + 8) != 0) {
        do {
          u = (int)cp6 + 1;
          *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x2768) + 0xb8) = *p2;
          str += 0xbc;
          p2++;
          cp6 = (char *)(uint64_t)u;
        } while (u < *(uint32_t *)((int64_t)a0 + 8));
      }
      if (p0 != NULL) {
        operator_delete(p0);
      }
      if (p1 != NULL) {
        operator_delete(p1);
      }
    }
    p4 = (int *)((int64_t)a0 + 0x3110);
    _read(a3, p4, 4);
    i0 = 0;
    if (0 < *p4) {
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*p4;
      i = SUB168(ZEXT816(0x270) * xmm0, 0);
      if (SUB168(ZEXT816(0x270) * xmm0, 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x2748) = mem;
      memset(mem, 0, (int64_t)*p4 * 0x270);
      (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)*p4;
      i = SUB168(ZEXT816(4) * xmm1, 0);
      if (SUB168(ZEXT816(4) * xmm1, 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x48) = mem;
      memset(mem, 0, (int64_t)*p4 << 2);
      mem = operator_new((int64_t)*p4);
      *(void **)((int64_t)a0 + 0x50) = mem;
      memset(mem, 0, (int64_t)*p4);
      mem = operator_new((int64_t)*p4);
      *(void **)((int64_t)a0 + 0x3120) = mem;
      memset(mem, 0, (int64_t)*p4);
      **(uint8_t **)((int64_t)a0 + 0x3120) = 1;
      mem = operator_new((int64_t)*p4);
      *(void **)((int64_t)a0 + 0x3128) = mem;
      memset(mem, 0, (int64_t)*p4);
      s_val32 = 0;
      s_val1 = s_val1 & 0xff00;
      s_val6 = 0;
      cp5 = cp0;
      str = cp0;
      val = i1;
      if (0 < *p4) {
        do {
          cp6 = str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28;
          cp6[0] = '\0';
          cp6[1] = '\0';
          cp6[2] = '\0';
          cp6[3] = '\0';
          cp6[4] = '\0';
          cp6[5] = '\0';
          cp6[6] = '\0';
          cp6[7] = '\0';
          cp6 = str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30;
          cp6[0] = '\0';
          cp6[1] = '\0';
          cp6[2] = '\0';
          cp6[3] = '\0';
          cp6[4] = '\0';
          cp6[5] = '\0';
          cp6[6] = '\0';
          cp6[7] = '\0';
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28) = mem;
            swprintf_s(*(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
            obj = *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28);
            v4 = (int64_t)(int)cp5 * 0x270;
            mem = (void *)(v4 + *(int64_t *)((int64_t)a0 + 0x2748));
          } else {
            i = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              i = 0xffffffffffffffff;
            }
            mem = operator_new(i);
            *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28) = mem;
            memset(*(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28), s_val0);
            v4 = (int64_t)(int)cp5 * 0x270;
            obj = *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x28);
            mem = (void *)(v4 + *(int64_t *)((int64_t)a0 + 0x2748));
          }
          strcpy_s(mem, 0x14, &UNK_14012a2b0);
          b0 = obj == NULL;
          if (!(bool)b0) {
            mmd_model_005(s_val7, mem, obj, 0x14);
          }
          idx = 9;
          cp5 = (char *)(v4 + *(int64_t *)((int64_t)a0 + 0x2748));
          cp6 = &UNK_140131f58;
          do {
            if (idx == 0) break;
            idx--;
            b0 = *cp5 == *cp6;
            cp5++;
            cp6++;
          } while ((bool)b0);
          if ((bool)b0) {
            *(uint32_t *)((int64_t)a0 + 0x9647c) = s_val6;
            s_val1 = CONCAT11((*(uint8_t*)((char*)&s_val1 + 1)), 1);
            ok = '\x01';
          } else {
            ok = (char)s_val1;
          }
          idx = 9;
          cp5 = (char *)(v4 + *(int64_t *)((int64_t)a0 + 0x2748));
          cp6 = &UNK_140131f68;
          do {
            if (idx == 0) break;
            idx--;
            b0 = *cp5 == *cp6;
            cp5++;
            cp6++;
          } while ((bool)b0);
          if (((bool)b0) && (ok == '\0')) {
            *(uint32_t *)((int64_t)a0 + 0x9647c) = s_val6;
          }
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30) = mem;
            swprintf_s(*(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
            obj = *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30);
            mem = (void *)(v4 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2748));
          } else {
            i = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              i = 0xffffffffffffffff;
            }
            mem = operator_new(i);
            *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30) = mem;
            memset(*(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30), s_val0);
            obj = *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x30);
            mem = (void *)(v4 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2748));
          }
          strcpy_s(mem, 0x14, &UNK_14012a2b0);
          if (obj != NULL) {
            mmd_model_005(s_val7, mem, obj, 0x14);
          }
          _read(a3, (void *)(v4 + 0x13c + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          _read(a3, (void *)(v4 + 0x140 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          _read(a3, (void *)(v4 + 0x144 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          cp5 = (char *)((int64_t)a0 + 0x21f4);
          ok = *cp5;
          if (ok == '\x01') {
            s_val19 = '\0';
            _read(a3, &s_val19, (int)*cp5);
            *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x38) = (int)s_val19;
          } else if (ok == '\x02') {
            s_wbuf19[0] = 0;
            _read(a3, s_wbuf19, (int)*cp5);
            *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x38) = (int)s_wbuf19[0];
          } else if (ok == '\x04') {
            s_val59 = 0;
            _read(a3, &s_val59, (int)*cp5);
            *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x38) = s_val59;
          }
          _read(a3, (void *)(v4 + 0x1f8 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          if (*(int *)((int64_t)a0 + 0x22bc) <
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1f8)) {
            *(int *)((int64_t)a0 + 0x22bc) =
                 *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1f8);
          }
          _read(a3, (void *)(v4 + 0x1fc + *(int64_t *)((int64_t)a0 + 0x2748)), 2);
          if ((str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc] & 1U) == 0) {
            _read(a3, (void *)(v4 + 0x1d8 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x1dc + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x1e0 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            idx = *(int64_t *)((int64_t)a0 + 0x2748);
            *(float *)(str + idx + 0x1d8) =
                 *(float *)(str + idx + 0x13c) + *(float *)(str + idx + 0x1d8);
            idx = *(int64_t *)((int64_t)a0 + 0x2748);
            *(float *)(str + idx + 0x1dc) =
                 *(float *)(str + idx + 0x140) + *(float *)(str + idx + 0x1dc);
            idx = *(int64_t *)((int64_t)a0 + 0x2748);
            *(float *)(str + idx + 0x1e0) =
                 *(float *)(str + idx + 0x144) + *(float *)(str + idx + 0x1e0);
          } else {
            ok = *cp5;
            if (ok == '\x01') {
              s_val27 = '\0';
              _read(a3, &s_val27, (int)*cp5);
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1d4) = (int)s_val27;
            } else if (ok == '\x02') {
              s_wbuf5[0] = 0;
              _read(a3, s_wbuf5, (int)*cp5);
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1d4) = (int)s_wbuf5[0]
              ;
            } else if (ok == '\x04') {
              s_val55 = 0;
              _read(a3, &s_val55, (int)*cp5);
              *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1d4) = s_val55;
            }
          }
          if ((str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc] & 4U) != 0) {
            str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1ec] = '\x01';
          }
          if ((*(uint16_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc) & 0x300) != 0) {
            ok = *cp5;
            if (ok == '\x01') {
              s_val21 = '\0';
              _read(a3, &s_val21, (int)*cp5);
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1f0) = (int)s_val21;
            } else if (ok == '\x02') {
              s_wbuf12[0] = 0;
              _read(a3, s_wbuf12, (int)*cp5);
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1f0) = (int)s_wbuf12[0]
              ;
            } else if (ok == '\x04') {
              s_val61 = 0;
              _read(a3, &s_val61, (int)*cp5);
              *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1f0) = s_val61;
            }
            _read(a3, (void *)(v4 + 0x200 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          }
          if ((*(uint16_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc) & 0x400) != 0) {
            str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1ec] = '\b';
            _read(a3, (void *)(v4 + 0x204 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x208 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x20c + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            idx = *(int64_t *)((int64_t)a0 + 0x2748);
            s_val99 = *(uint32_t *)(str + idx + 0x204);
            s_val100 = *(uint32_t *)(str + idx + 0x208);
            s_val101 = *(uint32_t *)(str + idx + 0x20c);
            mmd_D3DXVec3Normalize(&s_val99, &s_val99);
            idx = *(int64_t *)((int64_t)a0 + 0x2748);
            *(uint32_t *)(str + idx + 0x204) = s_val99;
            *(uint32_t *)(str + idx + 0x208) = s_val100;
            *(uint32_t *)(str + idx + 0x20c) = s_val101;
          }
          if ((*(uint16_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc) & 0x800) != 0) {
            _read(a3, (void *)(v4 + 0x210 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x214 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x218 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x21c + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x220 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x224 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          }
          if ((*(uint16_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc) & 0x2000) != 0) {
            _read(a3, (void *)(v4 + 0x228 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
          }
          val = s_val32;
          if ((str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc] & 0x20U) != 0) {
            ok = *cp5;
            val = s_val32 + 1;
            s_val32 = val;
            if (ok == '\x01') {
              s_val15 = '\0';
              _read(a3, &s_val15, (int)*cp5);
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x22c) = (int)s_val15;
            } else if (ok == '\x02') {
              s_wbuf7[0] = 0;
              _read(a3, s_wbuf7, (int)*cp5);
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x22c) = (int)s_wbuf7[0]
              ;
            } else if (ok == '\x04') {
              s_val53 = 0;
              _read(a3, &s_val53, (int)*cp5);
              *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x22c) = s_val53;
            }
            _read(a3, (void *)(v4 + 0x230 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x234 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            _read(a3, (void *)(v4 + 0x238 + *(int64_t *)((int64_t)a0 + 0x2748)), 4);
            if (0 < *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x238)) {
              (*(uint64_t*)((char*)&xmm2 + 8)) = 0;
              (*(uint64_t*)((char*)&xmm2 + 0)) = (int64_t)
                             *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x238);
              i = SUB168(ZEXT816(0x20) * xmm2, 0);
              if (SUB168(ZEXT816(0x20) * xmm2, 8) != 0) {
                i = 0xffffffffffffffff;
              }
              mem = operator_new(i);
              *(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) = mem;
              memset(*(void **)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240), 0,
                     (int64_t)*(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x238) << 5
                    );
              cp5 = cp0;
              cp6 = cp0;
              if (0 < *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x238)) {
                do {
                  p = (char *)((int64_t)a0 + 0x21f4);
                  ok = *p;
                  if (ok == '\x01') {
                    s_val12 = '\0';
                    _read(a3, &s_val12, (int)*p);
                    val = (int)s_val12;
L13:
                    *(int *)(cp5 +
                            *(int64_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240)) =
                         val;
                  } else {
                    if (ok == '\x02') {
                      s_wbuf16[0] = 0;
                      _read(a3, s_wbuf16, (int)*p);
                      val = (int)s_wbuf16[0];
                      goto L13;
                    }
                    if (ok == '\x04') {
                      s_val54 = 0;
                      _read(a3, &s_val54, (int)*p);
                      *(uint32_t *)
                       (cp5 +
                       *(int64_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240)) =
                           s_val54;
                    }
                  }
                  v4 = (int64_t)(int)cp6 * 0x20;
                  _read(a3, (void *)(*(int64_t *)
                                     (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) + 4 +
                                   v4), 1);
                  if (cp5[*(int64_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240)
                              + 4] == '\x01') {
                    _read(a3, (void *)(*(int64_t *)
                                       (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) + 8
                                     + v4), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) +
                                      0xc + v4), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) +
                                      0x10 + v4), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) +
                                      0x14 + v4), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) +
                                      0x18 + v4), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) +
                                      0x1c + v4), 4);
                  }
                  u = (int)cp6 + 1;
                  cp5 += 0x20;
                  cp6 = (char *)(uint64_t)u;
                  val = s_val32;
                } while ((int)u <
                         *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x238));
              }
            }
          }
          if ((str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc] & 8U) == 0) {
            str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1ec] = '\a';
          }
          cp5 = str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x160;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = -0x80;
          cp5[3] = '?';
          s_val6++;
          cp5 = str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x170;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = -0x80;
          cp5[3] = '?';
          v4 = *(int64_t *)((int64_t)a0 + 0x2748);
          cp5 = str + v4 + 0xf0;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = '\0';
          cp5[3] = '\0';
          cp5[4] = '\0';
          cp5[5] = '\0';
          cp5[6] = '\0';
          cp5[7] = '\0';
          cp5 = str + v4 + 0xe8;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = '\0';
          cp5[3] = '\0';
          cp5[4] = '\0';
          cp5[5] = '\0';
          cp5[6] = '\0';
          cp5[7] = '\0';
          cp5 = str + v4 + 0xdc;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = '\0';
          cp5[3] = '\0';
          cp5[4] = '\0';
          cp5[5] = '\0';
          cp5[6] = '\0';
          cp5[7] = '\0';
          cp5 = str + v4 + 0xd4;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = '\0';
          cp5[3] = '\0';
          cp5[4] = '\0';
          cp5[5] = '\0';
          cp5[6] = '\0';
          cp5[7] = '\0';
          cp5 = str + v4 + 200;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = '\0';
          cp5[3] = '\0';
          cp5[4] = '\0';
          cp5[5] = '\0';
          cp5[6] = '\0';
          cp5[7] = '\0';
          cp5 = str + v4 + 0xc0;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = '\0';
          cp5[3] = '\0';
          cp5[4] = '\0';
          cp5[5] = '\0';
          cp5[6] = '\0';
          cp5[7] = '\0';
          cp5 = str + v4 + 0xf8;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = -0x80;
          cp5[3] = '?';
          cp5 = str + v4 + 0xe4;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = -0x80;
          cp5[3] = '?';
          cp5 = str + v4 + 0xd0;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = -0x80;
          cp5[3] = '?';
          cp5 = str + v4 + 0xbc;
          cp5[0] = '\0';
          cp5[1] = '\0';
          cp5[2] = -0x80;
          cp5[3] = '?';
          cp5 = str + v4 + 0x268;
          cp5[0] = -1;
          cp5[1] = -1;
          cp5[2] = -1;
          cp5[3] = -1;
          cp5 = str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1ac;
          cp5[0] = -0x28;
          cp5[1] = -2;
          cp5[2] = -1;
          cp5[3] = -1;
          cp5 = (char *)(uint64_t)s_val6;
          str += 0x270;
        } while ((int)s_val6 < *(int *)((int64_t)a0 + 0x3110));
      }
      *(int *)((int64_t)a0 + 0x3114) = val;
      if (val > 0) {
        (*(uint64_t*)((char*)&xmm3 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm3 + 0)) = (int64_t)val;
        i = SUB168(ZEXT816(0x20) * xmm3, 0);
        if (SUB168(ZEXT816(0x20) * xmm3, 8) != 0) {
          i = 0xffffffffffffffff;
        }
        mem = operator_new(i);
        *(void **)((int64_t)a0 + 0x2750) = mem;
        memset(mem, 0, (int64_t)*(int *)((int64_t)a0 + 0x3114) << 5);
        s_val3 = 0;
        cp5 = cp0;
        str = cp0;
        cp6 = cp0;
        if (0 < *(int *)((int64_t)a0 + 0x3110)) {
          do {
            u = (uint32_t)cp5;
            if ((str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1fc] & 0x20U) != 0) {
              str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x1ec] = '\x02';
              *(uint8_t *)
               ((int64_t)*(int *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x22c) * 0x270 +
                0x1ec + *(int64_t *)((int64_t)a0 + 0x2748)) = 6;
              *(uint32_t *)(cp6 + *(int64_t *)((int64_t)a0 + 0x2750)) = u;
              *(uint32_t *)(cp6 + *(int64_t *)((int64_t)a0 + 0x2750) + 4) =
                   *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x22c);
              cp6[*(int64_t *)((int64_t)a0 + 0x2750) + 8] =
                   str[*(int64_t *)((int64_t)a0 + 0x2748) + 0x238];
              *(uint16_t *)(cp6 + *(int64_t *)((int64_t)a0 + 0x2750) + 0x18) =
                   *(uint16_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x230);
              *(float *)(cp6 + *(int64_t *)((int64_t)a0 + 0x2750) + 0x1c) =
                   *(float *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x234) * 0.25;
              v4 = *(int64_t *)((int64_t)a0 + 0x2750);
              if (*(float *)(cp6 + v4 + 0x1c) != 0.0) {
                fx = 3.141592 / *(float *)(cp6 + v4 + 0x1c);
                if (360.0 < fx) {
                  fx = 360.0;
                }
                if ((int)(uint32_t)*(uint16_t *)(cp6 + v4 + 0x18) < (int)fx) {
                  *(short *)(cp6 + v4 + 0x18) = (short)(int64_t)fx;
                }
              }
              cp6[*(int64_t *)((int64_t)a0 + 0x2750) + 0x1a] = '\x01';
              if (cp6[*(int64_t *)((int64_t)a0 + 0x2750) + 8] != 0) {
                xmm21 = ZEXT816(2) *
                          ZEXT116((byte)cp6[*(int64_t *)((int64_t)a0 + 0x2750) + 8]);
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                i = 0;
                *(void **)(cp6 + *(int64_t *)((int64_t)a0 + 0x2750) + 0x10) = mem;
                if (cp6[*(int64_t *)((int64_t)a0 + 0x2750) + 8] != '\0') {
                  do {
                    v4 = i * 0x20;
                    *(uint8_t *)
                     ((int64_t)
                      *(int *)(*(int64_t *)(str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240)
                              + v4) * 0x270 + 0x1ec + *(int64_t *)((int64_t)a0 + 0x2748)) = 4;
                    *(uint16_t *)
                     (*(int64_t *)(cp6 + *(int64_t *)((int64_t)a0 + 0x2750) + 0x10) +
                     i * 2) = *(uint16_t *)
                                    (v4 + *(int64_t *)
                                               (str +
                                               *(int64_t *)((int64_t)a0 + 0x2748) + 0x240));
                    if (*(char *)(*(int64_t *)
                                   (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) + 4 +
                                 v4) == '\x01') {
                      *(uint8_t *)
                       ((int64_t)
                        *(int *)(*(int64_t *)
                                  (str + *(int64_t *)((int64_t)a0 + 0x2748) + 0x240) + v4)
                        * 0x270 + 0x248 + *(int64_t *)((int64_t)a0 + 0x2748)) = 1;
                      idx = *(int64_t *)((int64_t)a0 + 0x2748);
                      v6 = *(int64_t *)(str + idx + 0x240);
                      v3 = (int64_t)*(int *)(v6 + v4) * 0x270;
                      *(uint32_t *)(v3 + 0x24c + idx) =
                           *(uint32_t *)(v6 + 8 + v4);
                      *(uint32_t *)(v3 + 0x250 + idx) =
                           *(uint32_t *)(v6 + 0xc + v4);
                      *(uint32_t *)(v3 + 0x254 + idx) =
                           *(uint32_t *)(v6 + 0x10 + v4);
                      idx = *(int64_t *)((int64_t)a0 + 0x2748);
                      v6 = *(int64_t *)(str + idx + 0x240);
                      v3 = (int64_t)*(int *)(v6 + v4) * 0x270;
                      *(uint32_t *)(v3 + 600 + idx) =
                           *(uint32_t *)(v6 + 0x14 + v4);
                      *(uint32_t *)(v3 + 0x25c + idx) =
                           *(uint32_t *)(v6 + 0x18 + v4);
                      *(uint32_t *)(v3 + 0x260 + idx) =
                           *(uint32_t *)(v6 + 0x1c + v4);
                    }
                    ch = (char)i + 1;
                    i = (uint64_t)ch;
                    u = s_val3;
                  } while (ch < (byte)cp6[*(int64_t *)((int64_t)a0 + 0x2750) + 8]);
                }
              }
              cp6 += 0x20;
            }
            s_val3 = u + 1;
            cp5 = (char *)(uint64_t)s_val3;
            str += 0x270;
            a3 = s_val28;
          } while ((int)s_val3 < *(int *)((int64_t)a0 + 0x3110));
        }
      }
      cp5 = cp0;
      str = cp0;
      if (0 < *(int *)((int64_t)a0 + 0x3110)) {
        do {
          cp5[*(int64_t *)((int64_t)a0 + 0x2748) + 0x264] = '\0';
          v4 = *(int64_t *)((int64_t)a0 + 0x2748);
          val = *(int *)(cp5 + v4 + 0x38);
          if ((val < 0) || (*(char *)((int64_t)val * 0x270 + 0x264 + v4) == '\0')) {
            if (((*(uint16_t *)(cp5 + v4 + 0x1fc) & 0x100) != 0) ||
               (ch = 0, (*(uint16_t *)(cp5 + v4 + 0x1fc) & 0x200) != 0)) {
              ch = 1;
            }
            if (((bool)(*(char *)((int64_t)a0 + 0x3ca6) == '\x02' & ch) ||
                 cp5[v4 + 0x1ec] == '\x05') &&
               (*(char *)((int64_t)*(int *)(cp5 + v4 + 0x1f0) * 0x270 + 0x1ec + v4) ==
                '\x04')) {
              cp5[v4 + 0x264] = '\x01';
            } else if (val > -1) {
              val = *(int *)((int64_t)val * 0x270 + 0x1f8 + v4);
              if (*(int *)(cp5 + v4 + 0x1f8) < val) {
                *(int *)(cp5 + v4 + 0x1f8) = val;
              }
              v4 = *(int64_t *)((int64_t)a0 + 0x2748);
              ok = *(char *)((int64_t)*(int *)(cp5 + v4 + 0x38) * 0x270 + 0x1ec +
                                v4);
              if ((ok == '\x04') || (ch = 0, ok == '\x06')) {
                ch = 1;
              }
              if ((bool)(ch & ((cp5[v4 + 0x1ec] != '\x06' &&
                                   cp5[v4 + 0x1ec] != '\x04') &&
                                  *(char *)((int64_t)a0 + 0x3ca6) == '\x02'))) {
                *(int *)(cp5 + v4 + 0x1f8) = *(int *)(cp5 + v4 + 0x1f8) + 1;
                if (*(int *)((int64_t)a0 + 0x22bc) <
                    *(int *)(cp5 + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1f8)) {
                  *(int *)((int64_t)a0 + 0x22bc) =
                       *(int *)(cp5 + *(int64_t *)((int64_t)a0 + 0x2748) + 0x1f8);
                }
              }
            }
          } else {
            cp5[v4 + 0x264] = '\x01';
          }
          u = (int)str + 1;
          cp5 += 0x270;
          str = (char *)(uint64_t)u;
        } while ((int)u < *(int *)((int64_t)a0 + 0x3110));
      }
      cp5 = (char *)((int64_t)a0 + 0x21f2);
    }
    mmd_model_019((uint64_t)a0);
    s_val32 = 0;
    s_val48 = 0;
    s_val30 = 0;
    s_val29 = 0;
    s_val3 = 0;
    s_val6 = 0;
    str = operator_new((uint64_t)*(uint32_t *)((int64_t)a0 + 8));
    s_val4 = str;
    memset(str, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 8));
    _read(a3, (char *)((int64_t)a0 + 0x310c), 4);
    if (0 < *(int *)((int64_t)a0 + 0x310c)) {
      (*(uint64_t*)((char*)&xmm4 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm4 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x310c);
      i = SUB168(ZEXT816(0xc0) * xmm4, 0);
      if (SUB168(ZEXT816(0xc0) * xmm4, 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      p4 = (int *)((int64_t)a0 + 0x310c);
      *(void **)((int64_t)a0 + 0x2758) = mem;
      memset(mem, 0, (int64_t)*p4 * 0xc0);
      (*(uint64_t*)((char*)&xmm5 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm5 + 0)) = (int64_t)*p4;
      i = SUB168(ZEXT816(4) * xmm5, 0);
      if (SUB168(ZEXT816(4) * xmm5, 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x58) = mem;
      memset(mem, 0, (int64_t)*p4 << 2);
      mem = operator_new((int64_t)*p4);
      *(void **)((int64_t)a0 + 0x60) = mem;
      memset(mem, 0, (int64_t)*p4);
      i = 0;
      s_val1 = 0;
      str = cp0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            v4 = i * 0xc0;
            *(void **)(v4 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
            swprintf_s(*(void **)(v4 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2758)), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
            mem = (void *)(v4 + *(int64_t *)((int64_t)a0 + 0x2758));
          } else {
            v1 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              v1 = 0xffffffffffffffff;
            }
            mem = operator_new(v1);
            v4 = i * 0xc0;
            *(void **)(v4 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
            memset(*(void **)(v4 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(v4 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2758)), s_val0);
            mem = (void *)(v4 + *(int64_t *)((int64_t)a0 + 0x2758));
          }
          v4 = i * 0xc0;
          s_ptr0 = *(void **)((int64_t)mem + 0x28);
          strcpy_s(mem, 0x14, &UNK_14012a2b0);
          if (s_ptr0 != NULL) {
            mmd_model_005(s_val7, mem, s_ptr0, 0x14);
          }
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
            swprintf_s(*(void **)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x2758)), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
            mem = *(void **)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x2758));
            s_ptr0 = (void *)(v4 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2758));
          } else {
            i = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              i = 0xffffffffffffffff;
            }
            mem = operator_new(i);
            *(void **)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
            memset(*(void **)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x2758)), s_val0);
            mem = *(void **)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x2758));
            s_ptr0 = (void *)(v4 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2758));
          }
          strcpy_s(s_ptr0, 0x14, &UNK_14012a2b0);
          if (mem != NULL) {
            mmd_model_005(s_val7, s_ptr0, mem, 0x14);
          }
          _read(a3, (void *)(v4 + 0x60 + *(int64_t *)((int64_t)a0 + 0x2758)), 1);
          _read(a3, (void *)(v4 + 0x61 + *(int64_t *)((int64_t)a0 + 0x2758)), 1);
          _read(a3, (void *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)), 4);
          idx = *(int64_t *)((int64_t)a0 + 0x2758);
          u = *(uint32_t *)(v4 + 0x3c + idx);
          if (u != 0) {
            ok = *(char *)(v4 + 0x61 + idx);
            if (ok == '\0') {
              *(uint32_t *)(v4 + 0x58 + idx) = u;
              xmm21 = ZEXT816(8) *
                        ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
              i = (*(uint64_t*)((char*)&xmm21 + 0));
              if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                i = 0xffffffffffffffff;
              }
              mem = operator_new(i);
              *(void **)(v4 + 0x78 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
              memset(*(void **)(v4 + 0x78 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                     (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) << 3
                    );
              cp5 = cp0;
              str = cp0;
              if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                do {
                  ok = *(char *)((int64_t)a0 + 0x21f5);
                  if (ok == '\x01') {
                    s_val20 = '\0';
                    _read(a3, &s_val20, (int)*(char *)((int64_t)a0 + 0x21f5));
                    *(int *)(cp5 +
                            *(int64_t *)(v4 + 0x78 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                         (int)s_val20;
                  } else if (ok == '\x02') {
                    s_wbuf9[0] = 0;
                    _read(a3, s_wbuf9, (int)*(char *)((int64_t)a0 + 0x21f5));
                    *(int *)(cp5 +
                            *(int64_t *)(v4 + 0x78 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                         (int)s_wbuf9[0];
                  } else if (ok == '\x04') {
                    s_val52 = 0;
                    _read(a3, &s_val52, (int)*(char *)((int64_t)a0 + 0x21f5));
                    *(uint32_t *)
                     (cp5 + *(int64_t *)(v4 + 0x78 + *(int64_t *)((int64_t)a0 + 0x2758)))
                         = s_val52;
                  }
                  idx = *(int64_t *)((int64_t)a0 + 0x2758);
                  if (*(int *)(cp5 + *(int64_t *)(v4 + 0x78 + idx)) < 0) {
                    if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
                      mmd_swprintf_utf16_strings(s_buf15, 0x100, &UNK_140131ff0, *(void **)((int64_t)a0 + 0x2528),
                                 *(void **)(v4 + 0x28 + idx));
                      cp2 = s_buf15;
                    } else {
                      mmd_swprintf_utf16_strings(s_buf17, 0x100, &UNK_140131f80, *(void **)((int64_t)a0 + 0x2530),
                                 *(void **)(v4 + 0x30 + idx));
                      cp2 = s_buf17;
                    }
                    MessageBoxW(*(void **)a0, cp2, &UNK_140131fc8, 0);
                    cp6 = cp5 + *(int64_t *)
                                         (v4 + 0x78 + *(int64_t *)((int64_t)a0 + 0x2758));
                    cp6[0] = '\0';
                    cp6[1] = '\0';
                    cp6[2] = '\0';
                    cp6[3] = '\0';
                  }
                  _read(a3, (void *)(*(int64_t *)
                                     (v4 + 0x78 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                   (int64_t)str * 8), 4);
                  u = (int)str + 1;
                  cp5 += 8;
                  str = (char *)(uint64_t)u;
                } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
              }
            } else {
              if (ok == '\x01') {
                i = SUB168(ZEXT816(0x10) * ZEXT416(u), 0);
                if (SUB168(ZEXT816(0x10) * ZEXT416(u), 8) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) <<
                       4);
                s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
                str = cp0;
                cp6 = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *cp5;
                    if (ok == '\x01') {
                      s_val22 = 0;
                      _read(a3, &s_val22, (int)*cp5);
                      u = (uint32_t)s_val22;
L14:
                      *(uint32_t *)(cp6 +
                               *(int64_t *)(v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)))
                           = u;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf14[0] = 0;
                        _read(a3, s_wbuf14, (int)*cp5);
                        u = (uint32_t)s_wbuf14[0];
                        goto L14;
                      }
                      if (ok == '\x04') {
                        s_val58 = 0;
                        _read(a3, &s_val58, (int)*cp5);
                        *(uint32_t *)
                         (cp6 +
                         *(int64_t *)(v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_val58;
                      }
                    }
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     (int64_t)str * 0x10), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     (int64_t)str * 0x10), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + (int64_t)str * 0x10), 4);
                    u = (int)s_ptr0 + 1;
                    s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
                    ((char *)(uintptr_t)s_val4)
                    [*(uint32_t *)(cp6 + 0x10 +
                              *(int64_t *)(v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x2758)) +
                              -0x10)] = '\x01';
                    str = (char *)(uint64_t)u;
                    cp6 += 0x10;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
                goto L28;
              }
              i1 = (int)str;
              if (ok == '\x02') {
                *(uint32_t *)(v4 + 0x54 + idx) = u;
                xmm21 = ZEXT816(0x20) *
                          ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) <<
                       5);
                s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
                cp5 = cp0;
                str = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *(char *)((int64_t)a0 + 0x21f4);
                    if (ok == '\x01') {
                      s_val24 = '\0';
                      _read(a3, &s_val24, (int)*(char *)((int64_t)a0 + 0x21f4));
                      val = (int)s_val24;
L15:
                      *(int *)(str +
                              *(int64_t *)(v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                           val;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf10[0] = 0;
                        _read(a3, s_wbuf10, (int)*(char *)((int64_t)a0 + 0x21f4));
                        val = (int)s_wbuf10[0];
                        goto L15;
                      }
                      if (ok == '\x04') {
                        s_val60 = 0;
                        _read(a3, &s_val60, (int)*(char *)((int64_t)a0 + 0x21f4));
                        *(uint32_t *)
                         (str +
                         *(int64_t *)(v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_val60;
                      }
                    }
                    idx = *(int64_t *)((int64_t)a0 + 0x2758);
                    if (*(int *)(str + *(int64_t *)(v4 + 0x70 + idx)) < 0) {
                      if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
                        mmd_swprintf_utf16_strings(s_buf18, 0x100, &UNK_140131ff0,
                                   *(void **)((int64_t)a0 + 0x2528),
                                   *(void **)(v4 + 0x28 + idx));
                        cp2 = s_buf18;
                      } else {
                        mmd_swprintf_utf16_strings(s_buf16, 0x100, &UNK_140131f80,
                                   *(void **)((int64_t)a0 + 0x2530),
                                   *(void **)(v4 + 0x30 + idx));
                        cp2 = s_buf16;
                      }
                      MessageBoxW(*(void **)a0, cp2, &UNK_140131fc8, 0);
                      cp6 = str + *(int64_t *)
                                           (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758));
                      cp6[0] = '\0';
                      cp6[1] = '\0';
                      cp6[2] = '\0';
                      cp6[3] = '\0';
                    }
                    idx = (int64_t)cp5 * 0x20;
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x10
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x14
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x18
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x1c
                                     + idx), 4);
                    if (i1 != 0) {
                      p4 = (int *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x54);
                      cp5 = cp0;
                      do {
                        if ((*(char *)((int64_t)p4 + 0xd) == '\x02') && (0 < *p4)) {
                          p3 = *(int **)(p4 + 7);
                          cp6 = cp0;
                          do {
                            if (*(int *)(str +
                                        *(int64_t *)
                                         (v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x2758))) ==
                                *p3) goto L16;
                            u = (int)cp6 + 1;
                            cp6 = (char *)(uint64_t)u;
                            p3 += 8;
                          } while ((int)u < *p4);
                        }
                        u = (int)cp5 + 1;
                        cp5 = (char *)(uint64_t)u;
                        p4 += 0x30;
                      } while ((int)u < i1);
                    }
                    s_val6++;
L16:
                    u = (int)s_ptr0 + 1;
                    s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
                    cp5 = (char *)(uint64_t)u;
                    str += 0x20;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
              } else if (ok == '\x03') {
                *(uint32_t *)(v4 + 0x40 + idx) = u;
                xmm21 = ZEXT816(0x14) *
                          ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) *
                       0x14);
                s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
                cp5 = cp0;
                str = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *(char *)((int64_t)a0 + 0x21f2);
                    if (ok == '\x01') {
                      s_val26 = 0;
                      _read(a3, &s_val26, (int)*(char *)((int64_t)a0 + 0x21f2));
                      u = (uint32_t)s_val26;
L17:
                      *(uint32_t *)(str +
                               *(int64_t *)(v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758)))
                           = u;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf3[0] = 0;
                        _read(a3, s_wbuf3, (int)*(char *)((int64_t)a0 + 0x21f2));
                        u = (uint32_t)s_wbuf3[0];
                        goto L17;
                      }
                      if (ok == '\x04') {
                        s_val62 = 0;
                        _read(a3, &s_val62, (int)*(char *)((int64_t)a0 + 0x21f2));
                        *(uint32_t *)
                         (str +
                         *(int64_t *)(v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_val62;
                      }
                    }
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x10
                                     + (int64_t)cp5 * 0x14), 4);
                    if (i1 != 0) {
                      p6 = (uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x40);
                      cp5 = cp0;
                      do {
                        if ((*(char *)((int64_t)p6 + 0x21) == '\x03') && (*p6 != 0)) {
                          p4 = *(int **)(p6 + 0x10);
                          cp6 = cp0;
                          do {
                            if (*(int *)(str +
                                        *(int64_t *)
                                         (v4 + 0x80 + *(int64_t *)((int64_t)a0 + 0x2758))) ==
                                *p4) goto L18;
                            u = (int)cp6 + 1;
                            cp6 = (char *)(uint64_t)u;
                            p4 += 5;
                          } while (u < *p6);
                        }
                        u = (int)cp5 + 1;
                        cp5 = (char *)(uint64_t)u;
                        p6 += 0x30;
                      } while ((int)u < i1);
                    }
                    s_val32++;
L18:
                    u = (int)s_ptr0 + 1;
                    s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
                    cp5 = (char *)(uint64_t)u;
                    str += 0x14;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
              } else if (ok == '\x04') {
                *(uint32_t *)(v4 + 0x44 + idx) = u;
                xmm21 = ZEXT816(0x14) *
                          ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) *
                       0x14);
                s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
                cp5 = cp0;
                str = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *(char *)((int64_t)a0 + 0x21f2);
                    if (ok == '\x01') {
                      s_buf4[0] = 0;
                      _read(a3, s_buf4, (int)*(char *)((int64_t)a0 + 0x21f2));
                      u = (uint32_t)s_buf4[0];
L19:
                      *(uint32_t *)(str +
                               *(int64_t *)(v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758)))
                           = u;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf4[0] = 0;
                        _read(a3, s_wbuf4, (int)*(char *)((int64_t)a0 + 0x21f2));
                        u = (uint32_t)s_wbuf4[0];
                        goto L19;
                      }
                      if (ok == '\x04') {
                        s_buf11[0] = 0;
                        _read(a3, s_buf11, (int)*(char *)((int64_t)a0 + 0x21f2));
                        *(uint32_t *)
                         (str +
                         *(int64_t *)(v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_buf11[0];
                      }
                    }
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x10
                                     + (int64_t)cp5 * 0x14), 4);
                    if (i1 != 0) {
                      p6 = (uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x44);
                      cp5 = cp0;
                      do {
                        if ((*(char *)((int64_t)p6 + 0x1d) == '\x04') && (*p6 != 0)) {
                          p4 = *(int **)(p6 + 0x11);
                          cp6 = cp0;
                          do {
                            if (*(int *)(str +
                                        *(int64_t *)
                                         (v4 + 0x88 + *(int64_t *)((int64_t)a0 + 0x2758))) ==
                                *p4) goto L20;
                            u = (int)cp6 + 1;
                            cp6 = (char *)(uint64_t)u;
                            p4 += 5;
                          } while (u < *p6);
                        }
                        u = (int)cp5 + 1;
                        cp5 = (char *)(uint64_t)u;
                        p6 += 0x30;
                      } while ((int)u < i1);
                    }
                    s_val48++;
L20:
                    u = (int)s_ptr0 + 1;
                    s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
                    cp5 = (char *)(uint64_t)u;
                    str += 0x14;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
              } else if (ok == '\x05') {
                *(uint32_t *)(v4 + 0x48 + idx) = u;
                xmm21 = ZEXT816(0x14) *
                          ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) *
                       0x14);
                s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
                cp5 = cp0;
                str = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *(char *)((int64_t)a0 + 0x21f2);
                    if (ok == '\x01') {
                      s_val25 = 0;
                      _read(a3, &s_val25, (int)*(char *)((int64_t)a0 + 0x21f2));
                      u = (uint32_t)s_val25;
L21:
                      *(uint32_t *)(str +
                               *(int64_t *)(v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)))
                           = u;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf6[0] = 0;
                        _read(a3, s_wbuf6, (int)*(char *)((int64_t)a0 + 0x21f2));
                        u = (uint32_t)s_wbuf6[0];
                        goto L21;
                      }
                      if (ok == '\x04') {
                        s_val64 = 0;
                        _read(a3, &s_val64, (int)*(char *)((int64_t)a0 + 0x21f2));
                        *(uint32_t *)
                         (str +
                         *(int64_t *)(v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_val64;
                      }
                    }
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x10
                                     + (int64_t)cp5 * 0x14), 4);
                    if (i1 != 0) {
                      p6 = (uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x48);
                      cp5 = cp0;
                      do {
                        if ((*(char *)((int64_t)p6 + 0x19) == '\x05') && (*p6 != 0)) {
                          p4 = *(int **)(p6 + 0x12);
                          cp6 = cp0;
                          do {
                            if (*(int *)(str +
                                        *(int64_t *)
                                         (v4 + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758))) ==
                                *p4) goto L22;
                            u = (int)cp6 + 1;
                            cp6 = (char *)(uint64_t)u;
                            p4 += 5;
                          } while (u < *p6);
                        }
                        u = (int)cp5 + 1;
                        cp5 = (char *)(uint64_t)u;
                        p6 += 0x30;
                      } while ((int)u < i1);
                    }
                    s_val30++;
L22:
                    u = (int)s_ptr0 + 1;
                    s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
                    cp5 = (char *)(uint64_t)u;
                    str += 0x14;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
              } else if (ok == '\x06') {
                *(uint32_t *)(v4 + 0x4c + idx) = u;
                xmm21 = ZEXT816(0x14) *
                          ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) *
                       0x14);
                s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
                cp5 = cp0;
                str = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *(char *)((int64_t)a0 + 0x21f2);
                    if (ok == '\x01') {
                      s_buf3[0] = 0;
                      _read(a3, s_buf3, (int)*(char *)((int64_t)a0 + 0x21f2));
                      u = (uint32_t)s_buf3[0];
L23:
                      *(uint32_t *)(str +
                               *(int64_t *)(v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)))
                           = u;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf8[0] = 0;
                        _read(a3, s_wbuf8, (int)*(char *)((int64_t)a0 + 0x21f2));
                        u = (uint32_t)s_wbuf8[0];
                        goto L23;
                      }
                      if (ok == '\x04') {
                        s_val65 = 0;
                        _read(a3, &s_val65, (int)*(char *)((int64_t)a0 + 0x21f2));
                        *(uint32_t *)
                         (str +
                         *(int64_t *)(v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_val65;
                      }
                    }
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x10
                                     + (int64_t)cp5 * 0x14), 4);
                    if (i1 != 0) {
                      p6 = (uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x4c);
                      cp5 = cp0;
                      do {
                        if ((*(char *)((int64_t)p6 + 0x15) == '\x06') && (*p6 != 0)) {
                          p4 = *(int **)(p6 + 0x13);
                          cp6 = cp0;
                          do {
                            if (*(int *)(str +
                                        *(int64_t *)
                                         (v4 + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758))) ==
                                *p4) goto L24;
                            u = (int)cp6 + 1;
                            cp6 = (char *)(uint64_t)u;
                            p4 += 5;
                          } while (u < *p6);
                        }
                        u = (int)cp5 + 1;
                        cp5 = (char *)(uint64_t)u;
                        p6 += 0x30;
                      } while ((int)u < i1);
                    }
                    s_val29++;
L24:
                    u = (int)s_ptr0 + 1;
                    s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
                    cp5 = (char *)(uint64_t)u;
                    str += 0x14;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
              } else if (ok == '\a') {
                *(uint32_t *)(v4 + 0x50 + idx) = u;
                xmm21 = ZEXT816(0x14) *
                          ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) *
                       0x14);
                s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
                cp5 = cp0;
                str = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *(char *)((int64_t)a0 + 0x21f2);
                    if (ok == '\x01') {
                      s_val16 = 0;
                      _read(a3, &s_val16, (int)*(char *)((int64_t)a0 + 0x21f2));
                      u = (uint32_t)s_val16;
L25:
                      *(uint32_t *)(str +
                               *(int64_t *)(v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)))
                           = u;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf11[0] = 0;
                        _read(a3, s_wbuf11, (int)*(char *)((int64_t)a0 + 0x21f2));
                        u = (uint32_t)s_wbuf11[0];
                        goto L25;
                      }
                      if (ok == '\x04') {
                        s_val66 = 0;
                        _read(a3, &s_val66, (int)*(char *)((int64_t)a0 + 0x21f2));
                        *(uint32_t *)
                         (str +
                         *(int64_t *)(v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_val66;
                      }
                    }
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + (int64_t)cp5 * 0x14), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x10
                                     + (int64_t)cp5 * 0x14), 4);
                    if (i1 != 0) {
                      p6 = (uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x50);
                      cp5 = cp0;
                      do {
                        if ((*(char *)((int64_t)p6 + 0x11) == '\a') && (*p6 != 0)) {
                          p4 = *(int **)(p6 + 0x14);
                          cp6 = cp0;
                          do {
                            if (*(int *)(str +
                                        *(int64_t *)
                                         (v4 + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758))) ==
                                *p4) goto L26;
                            u = (int)cp6 + 1;
                            cp6 = (char *)(uint64_t)u;
                            p4 += 5;
                          } while (u < *p6);
                        }
                        u = (int)cp5 + 1;
                        cp5 = (char *)(uint64_t)u;
                        p6 += 0x30;
                      } while ((int)u < i1);
                    }
                    s_val3++;
L26:
                    u = (int)s_ptr0 + 1;
                    s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
                    cp5 = (char *)(uint64_t)u;
                    str += 0x14;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
              } else {
                if (ok != '\b') goto L28;
                *(uint32_t *)(v4 + 0x5c + idx) = u;
                xmm21 = ZEXT816(0x80) *
                          ZEXT416(*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)));
                i = (*(uint64_t*)((char*)&xmm21 + 0));
                if ((*(uint64_t*)((char*)&xmm21 + 8)) != 0) {
                  i = 0xffffffffffffffff;
                }
                mem = operator_new(i);
                *(void **)(v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) = mem;
                memset(*(void **)(v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)), 0,
                       (uint64_t)*(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) <<
                       7);
                cp5 = cp0;
                str = cp0;
                if (*(int *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) != 0) {
                  do {
                    ok = *(char *)((int64_t)a0 + 0x21f6);
                    if (ok == '\x01') {
                      s_val14 = '\0';
                      _read(a3, &s_val14, (int)*(char *)((int64_t)a0 + 0x21f6));
                      i1 = (int)s_val14;
L27:
                      *(int *)(cp5 +
                              *(int64_t *)(v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                           i1;
                    } else {
                      if (ok == '\x02') {
                        s_wbuf13[0] = 0;
                        _read(a3, s_wbuf13, (int)*(char *)((int64_t)a0 + 0x21f6));
                        i1 = (int)s_wbuf13[0];
                        goto L27;
                      }
                      if (ok == '\x04') {
                        s_val56 = 0;
                        _read(a3, &s_val56, (int)*(char *)((int64_t)a0 + 0x21f6));
                        *(uint32_t *)
                         (cp5 +
                         *(int64_t *)(v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758))) =
                             s_val56;
                      }
                    }
                    idx = (int64_t)str * 0x80;
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 4 +
                                     idx), 1);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 8 +
                                     idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0xc
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x10
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x14
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x18
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x1c
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x20
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x28
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x2c
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x30
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x34
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x3c
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x40
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x44
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x48
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x4c
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x50
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x54
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x58
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x5c
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x60
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 100
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x68
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x6c
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x70
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x74
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x78
                                     + idx), 4);
                    _read(a3, (void *)(*(int64_t *)
                                       (v4 + 0xa8 + *(int64_t *)((int64_t)a0 + 0x2758)) + 0x7c
                                     + idx), 4);
                    u = (int)str + 1;
                    cp5 += 0x80;
                    str = (char *)(uint64_t)u;
                  } while (u < *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)))
                  ;
                }
              }
            }
            *(uint32_t *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x2758)) = 0;
          }
L28:
          cp5 = (char *)((int64_t)a0 + 0x21f2);
          s_val1++;
          i = (uint64_t)s_val1;
          str = (char *)(uint64_t)s_val1;
        } while ((int)(uint32_t)s_val1 < *(int *)((int64_t)a0 + 0x310c));
        str = (char *)(uint64_t)s_val6;
      }
      i1 = (int)str;
      str = s_val4;
    }
    i = (uint64_t)*(uint32_t *)((int64_t)a0 + 8);
    cp5 = cp0;
    if (*(uint32_t *)((int64_t)a0 + 8) != 0) {
      do {
        if (*str != '\0') {
          cp5 = (char *)(uint64_t)((int)cp5 + 1);
        }
        str++;
        i--;
      } while (i != 0);
      val = (int)cp5;
      if (val > 0) {
        *(int *)((int64_t)a0 + 0x2234) = val;
        (*(uint64_t*)((char*)&xmm6 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm6 + 0)) = (int64_t)val;
        i = SUB168(ZEXT816(0x10) * xmm6, 0);
        if (SUB168(ZEXT816(0x10) * xmm6, 8) != 0) {
          i = 0xffffffffffffffff;
        }
        mem = operator_new(i);
        *(void **)((int64_t)a0 + 0x2260) = mem;
        memset(mem, 0, (int64_t)val << 4);
        cp5 = cp0;
        str = cp0;
        cp6 = s_val4;
        p = cp0;
        if (*(int *)((int64_t)a0 + 8) != 0) {
          do {
            cp3 = str;
            if (*cp6 != '\0') {
              v4 = *(int64_t *)((int64_t)a0 + 0x2768);
              idx = *(int64_t *)((int64_t)a0 + 0x2260);
              cp3 = str + 0x10;
              *(uint32_t *)(str + idx + 4) = *(uint32_t *)(cp5 + v4);
              *(uint32_t *)(str + idx + 8) = *(uint32_t *)(cp5 + v4 + 4);
              *(uint32_t *)(str + idx + 0xc) = *(uint32_t *)(cp5 + v4 + 8);
              *(int *)(str + *(int64_t *)((int64_t)a0 + 0x2260)) = (int)p;
            }
            u = (int)p + 1;
            cp5 += 0xbc;
            str = cp3;
            cp6++;
            p = (char *)(uint64_t)u;
          } while (u < *(uint32_t *)((int64_t)a0 + 8));
        }
      }
    }
    if (s_val4 != NULL) {
      operator_delete(s_val4);
    }
    if (i1 > 0) {
      *(int *)((int64_t)a0 + 0x224c) = i1;
      (*(uint64_t*)((char*)&xmm7 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm7 + 0)) = (int64_t)i1;
      i = SUB168(ZEXT816(0x20) * xmm7, 0);
      if (SUB168(ZEXT816(0x20) * xmm7, 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x2268) = mem;
      memset(mem, 0, (int64_t)i1 << 5);
      s_val6 = 0;
      s_val4 = NULL;
      cp5 = cp0;
      str = cp0;
      cp6 = cp0;
      p = cp0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          v4 = *(int64_t *)((int64_t)a0 + 0x2758);
          u = (uint32_t)cp5;
          if ((cp6[v4 + 0x61] == '\x02') &&
             (s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000),
             0 < *(int *)(cp6 + v4 + 0x54))) {
            idx = (int64_t)str << 5;
            cp5 = cp0;
            do {
              if ((int64_t)p > 0) {
                p4 = (int *)(v4 + 0x54);
                str = cp0;
                do {
                  if ((*(char *)((int64_t)p4 + 0xd) == '\x02') && (0 < *p4)) {
                    p3 = *(int **)(p4 + 7);
                    cp3 = cp0;
                    do {
                      if (*(int *)(cp5 + *(int64_t *)(cp6 + v4 + 0x70)) == *p3)
                      goto L29;
                      u = (int)cp3 + 1;
                      cp3 = (char *)(uint64_t)u;
                      p3 += 8;
                    } while ((int)u < *p4);
                  }
                  str++;
                  p4 += 0x30;
                } while ((int64_t)str < (int64_t)p);
              }
              *(uint32_t *)(idx + *(int64_t *)((int64_t)a0 + 0x2268)) =
                   *(uint32_t *)(cp5 + *(int64_t *)(cp6 + v4 + 0x70));
              s_val4++;
              idx += 0x20;
L29:
              v4 = *(int64_t *)((int64_t)a0 + 0x2758);
              cp5 += 0x20;
              i1 = (int)s_ptr0 + 1;
              s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), i1);
              str = s_val4;
              u = s_val6;
            } while (i1 < *(int *)(cp6 + v4 + 0x54));
          }
          s_val6 = u + 1;
          cp5 = (char *)(uint64_t)s_val6;
          cp6 += 0xc0;
          p++;
        } while ((int)s_val6 < *(int *)((int64_t)a0 + 0x310c));
      }
      cp5 = cp0;
      str = cp0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          cp6 = cp5 + *(int64_t *)((int64_t)a0 + 0x2758);
          if ((cp5[*(int64_t *)((int64_t)a0 + 0x2758) + 0x61] == '\x02') &&
             (p = cp0, cp3 = cp0, 0 < *(int *)(cp6 + 0x54))) {
            do {
              if (0 < *(int *)((int64_t)a0 + 0x224c)) {
                p4 = *(int **)((int64_t)a0 + 0x2268);
                cp1 = cp0;
                do {
                  if (*(int *)(p + *(int64_t *)(cp6 + 0x70)) == *p4) {
                    *(int *)(p + *(int64_t *)(cp6 + 0x70)) = (int)cp1;
                    break;
                  }
                  u = (int)cp1 + 1;
                  cp1 = (char *)(uint64_t)u;
                  p4 += 8;
                } while ((int)u < *(int *)((int64_t)a0 + 0x224c));
              }
              u = (int)cp3 + 1;
              cp6 = cp5 + *(int64_t *)((int64_t)a0 + 0x2758);
              p += 0x20;
              cp3 = (char *)(uint64_t)u;
            } while ((int)u < *(int *)(cp5 + *(int64_t *)((int64_t)a0 + 0x2758) + 0x54));
          }
          u = (int)str + 1;
          cp5 += 0xc0;
          str = (char *)(uint64_t)u;
        } while ((int)u < *(int *)((int64_t)a0 + 0x310c));
      }
    }
    cp5 = cp0;
    str = cp0;
    if (0 < *(int *)((int64_t)a0 + 0x224c)) {
      do {
        v4 = *(int64_t *)((int64_t)a0 + 0x2268);
        u = (int)str + 1;
        str = cp5 + v4 + 0x14;
        str[0] = '\0';
        str[1] = '\0';
        str[2] = '\0';
        str[3] = '\0';
        str[4] = '\0';
        str[5] = '\0';
        str[6] = '\0';
        str[7] = '\0';
        str = cp5 + v4 + 0x10;
        str[0] = '\0';
        str[1] = '\0';
        str[2] = '\0';
        str[3] = '\0';
        str = cp5 + v4 + 0x1c;
        str[0] = '\0';
        str[1] = '\0';
        str[2] = -0x80;
        str[3] = '?';
        str = cp5 + v4 + 0xc;
        str[0] = '\0';
        str[1] = '\0';
        str[2] = '\0';
        str[3] = '\0';
        str = cp5 + *(int64_t *)((int64_t)a0 + 0x2268) + 8;
        str[0] = '\0';
        str[1] = '\0';
        str[2] = '\0';
        str[3] = '\0';
        str = cp5 + *(int64_t *)((int64_t)a0 + 0x2268) + 4;
        str[0] = '\0';
        str[1] = '\0';
        str[2] = '\0';
        str[3] = '\0';
        cp5 += 0x20;
        str = (char *)(uint64_t)u;
      } while ((int)u < *(int *)((int64_t)a0 + 0x224c));
    }
    i = (uint64_t)s_val32;
    if (s_val32 > 0) {
      *(int *)((int64_t)a0 + 0x2238) = s_val32;
      (*(uint64_t*)((char*)&xmm8 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm8 + 0)) = i;
      v1 = SUB168(ZEXT816(0x14) * xmm8, 0);
      if (SUB168(ZEXT816(0x14) * xmm8, 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x2278) = mem;
      memset(mem, 0, i * 0x14);
      s_val4 = NULL;
      cp5 = cp0;
      str = cp0;
      step = i0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          v4 = *(int64_t *)((int64_t)a0 + 0x2758);
          idx = (uint64_t)step * 0xc0;
          if ((*(char *)(v4 + 0x61 + idx) == '\x03') &&
             (s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000),
             *(int *)(v4 + 0x40 + idx) != 0)) {
            v6 = (int64_t)cp5 * 0x14;
            cp6 = cp0;
            do {
              if ((int)str != 0) {
                p6 = (uint32_t *)(v4 + 0x40);
                cp5 = cp0;
                do {
                  if ((*(char *)((int64_t)p6 + 0x21) == '\x03') && (*p6 != 0)) {
                    p4 = *(int **)(p6 + 0x10);
                    p = cp0;
                    do {
                      if (*(int *)(cp6 + *(int64_t *)(v4 + 0x80 + idx)) == *p4)
                      goto L30;
                      u = (int)p + 1;
                      p = (char *)(uint64_t)u;
                      p4 += 5;
                    } while (u < *p6);
                  }
                  u = (int)cp5 + 1;
                  cp5 = (char *)(uint64_t)u;
                  p6 += 0x30;
                } while ((int)u < (int)str);
              }
              *(uint32_t *)(v6 + 4 + *(int64_t *)((int64_t)a0 + 0x2278)) =
                   *(uint32_t *)
                    ((uint64_t)*(uint32_t *)(cp6 + *(int64_t *)(v4 + 0x80 + idx)) * 0xbc +
                     0x18 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 8 + *(int64_t *)((int64_t)a0 + 0x2278)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x80 + idx)) *
                     0xbc + 0x1c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 0xc + *(int64_t *)((int64_t)a0 + 0x2278)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x80 + idx)) *
                     0xbc + 0xb0 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 0x10 + *(int64_t *)((int64_t)a0 + 0x2278)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x80 + idx)) *
                     0xbc + 0xb4 + *(int64_t *)((int64_t)a0 + 0x2768));
              s_val4++;
              *(uint32_t *)(v6 + *(int64_t *)((int64_t)a0 + 0x2278)) =
                   *(uint32_t *)
                    (cp6 + *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x80 + idx));
              v6 += 0x14;
L30:
              v4 = *(int64_t *)((int64_t)a0 + 0x2758);
              cp6 += 0x14;
              u = (int)s_ptr0 + 1;
              s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
              cp5 = s_val4;
            } while (u < *(uint32_t *)(v4 + 0x40 + idx));
          }
          step++;
          str = (char *)(uint64_t)step;
          a3 = s_val28;
        } while ((int)(uint32_t)step < *(int *)((int64_t)a0 + 0x310c));
      }
    }
    i = (uint64_t)s_val48;
    if (s_val48 > 0) {
      *(int *)((int64_t)a0 + 0x223c) = s_val48;
      (*(uint64_t*)((char*)&xmm9 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm9 + 0)) = i;
      v1 = SUB168(ZEXT816(0x14) * xmm9, 0);
      if (SUB168(ZEXT816(0x14) * xmm9, 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x2280) = mem;
      memset(mem, 0, i * 0x14);
      s_val4 = NULL;
      cp5 = cp0;
      str = cp0;
      step = i0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          v4 = *(int64_t *)((int64_t)a0 + 0x2758);
          idx = (uint64_t)step * 0xc0;
          if ((*(char *)(v4 + 0x61 + idx) == '\x04') &&
             (s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000),
             *(int *)(v4 + 0x44 + idx) != 0)) {
            v6 = (int64_t)cp5 * 0x14;
            cp6 = cp0;
            do {
              if ((int)str != 0) {
                p6 = (uint32_t *)(v4 + 0x44);
                cp5 = cp0;
                do {
                  if ((*(char *)((int64_t)p6 + 0x1d) == '\x04') && (*p6 != 0)) {
                    p4 = *(int **)(p6 + 0x11);
                    p = cp0;
                    do {
                      if (*(int *)(cp6 + *(int64_t *)(v4 + 0x88 + idx)) == *p4)
                      goto L31;
                      u = (int)p + 1;
                      p = (char *)(uint64_t)u;
                      p4 += 5;
                    } while (u < *p6);
                  }
                  u = (int)cp5 + 1;
                  cp5 = (char *)(uint64_t)u;
                  p6 += 0x30;
                } while ((int)u < (int)str);
              }
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2280) + 4 + v6) =
                   *(uint32_t *)
                    ((uint64_t)*(uint32_t *)(cp6 + *(int64_t *)(v4 + 0x88 + idx)) * 0xbc +
                     0x20 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2280) + 8 + v6) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x88 + idx)) *
                     0xbc + 0x30 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2280) + 0xc + v6) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x88 + idx)) *
                     0xbc + 0x40 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2280) + 0x10 + v6) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x88 + idx)) *
                     0xbc + 0x50 + *(int64_t *)((int64_t)a0 + 0x2768));
              s_val4++;
              *(uint32_t *)(v6 + *(int64_t *)((int64_t)a0 + 0x2280)) =
                   *(uint32_t *)
                    (cp6 + *(int64_t *)(*(int64_t *)((int64_t)a0 + 0x2758) + 0x88 + idx));
              v6 += 0x14;
L31:
              v4 = *(int64_t *)((int64_t)a0 + 0x2758);
              cp6 += 0x14;
              u = (int)s_ptr0 + 1;
              s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
              cp5 = s_val4;
            } while (u < *(uint32_t *)(v4 + 0x44 + idx));
          }
          step++;
          str = (char *)(uint64_t)step;
          a3 = s_val28;
        } while ((int)(uint32_t)step < *(int *)((int64_t)a0 + 0x310c));
      }
    }
    i = (uint64_t)(int)s_val30;
    if ((int)s_val30 > 0) {
      *(uint32_t *)((int64_t)a0 + 0x2240) = s_val30;
      (*(uint64_t*)((char*)&xmm10 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm10 + 0)) = i;
      v1 = SUB168(ZEXT816(0x14) * xmm10, 0);
      if (SUB168(ZEXT816(0x14) * xmm10, 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x2288) = mem;
      memset(mem, 0, i * 0x14);
      s_val4 = NULL;
      cp5 = cp0;
      str = cp0;
      step = i0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          v4 = *(int64_t *)((int64_t)a0 + 0x2758);
          idx = (uint64_t)step * 0xc0;
          if ((*(char *)(v4 + 0x61 + idx) == '\x05') &&
             (s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000),
             *(int *)(v4 + 0x48 + idx) != 0)) {
            v6 = (int64_t)cp5 * 0x14;
            cp6 = cp0;
            do {
              if ((int)str != 0) {
                p6 = (uint32_t *)(v4 + 0x48);
                cp5 = cp0;
                do {
                  if ((*(char *)((int64_t)p6 + 0x19) == '\x05') && (*p6 != 0)) {
                    p4 = *(int **)(p6 + 0x12);
                    p = cp0;
                    do {
                      if (*(int *)(cp6 + *(int64_t *)(v4 + 0x90 + idx)) == *p4)
                      goto L32;
                      u = (int)p + 1;
                      p = (char *)(uint64_t)u;
                      p4 += 5;
                    } while (u < *p6);
                  }
                  u = (int)cp5 + 1;
                  cp5 = (char *)(uint64_t)u;
                  p6 += 0x30;
                } while ((int)u < (int)str);
              }
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2288) + 4 + v6) =
                   *(uint32_t *)
                    ((uint64_t)*(uint32_t *)(cp6 + *(int64_t *)(v4 + 0x90 + idx)) * 0xbc +
                     0x24 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2288) + 8 + v6) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x34 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2288) + 0xc + v6) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x44 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2288) + 0x10 + v6) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x54 + *(int64_t *)((int64_t)a0 + 0x2768));
              s_val4++;
              *(uint32_t *)(v6 + *(int64_t *)((int64_t)a0 + 0x2288)) =
                   *(uint32_t *)
                    (cp6 + *(int64_t *)(idx + 0x90 + *(int64_t *)((int64_t)a0 + 0x2758)));
              v6 += 0x14;
L32:
              v4 = *(int64_t *)((int64_t)a0 + 0x2758);
              cp6 += 0x14;
              u = (int)s_ptr0 + 1;
              s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
              cp5 = s_val4;
            } while (u < *(uint32_t *)(v4 + 0x48 + idx));
          }
          step++;
          str = (char *)(uint64_t)step;
          a3 = s_val28;
        } while ((int)(uint32_t)step < *(int *)((int64_t)a0 + 0x310c));
      }
    }
    i = (uint64_t)(int)s_val29;
    if ((int)s_val29 > 0) {
      *(uint32_t *)((int64_t)a0 + 0x2244) = s_val29;
      (*(uint64_t*)((char*)&xmm11 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm11 + 0)) = i;
      v1 = SUB168(ZEXT816(0x14) * xmm11, 0);
      if (SUB168(ZEXT816(0x14) * xmm11, 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x2290) = mem;
      memset(mem, 0, i * 0x14);
      s_val4 = NULL;
      cp5 = cp0;
      str = cp0;
      step = i0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          v4 = *(int64_t *)((int64_t)a0 + 0x2758);
          idx = (uint64_t)step * 0xc0;
          if ((*(char *)(v4 + 0x61 + idx) == '\x06') &&
             (s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000),
             *(int *)(v4 + 0x4c + idx) != 0)) {
            v6 = (int64_t)cp5 * 0x14;
            cp6 = cp0;
            do {
              if ((int)str != 0) {
                p6 = (uint32_t *)(v4 + 0x4c);
                cp5 = cp0;
                do {
                  if ((*(char *)((int64_t)p6 + 0x15) == '\x06') && (*p6 != 0)) {
                    p4 = *(int **)(p6 + 0x13);
                    p = cp0;
                    do {
                      if (*(int *)(cp6 + *(int64_t *)(v4 + 0x98 + idx)) == *p4)
                      goto L33;
                      u = (int)p + 1;
                      p = (char *)(uint64_t)u;
                      p4 += 5;
                    } while (u < *p6);
                  }
                  u = (int)cp5 + 1;
                  cp5 = (char *)(uint64_t)u;
                  p6 += 0x30;
                } while ((int)u < (int)str);
              }
              *(uint32_t *)(v6 + 4 + *(int64_t *)((int64_t)a0 + 0x2290)) =
                   *(uint32_t *)
                    ((uint64_t)*(uint32_t *)(cp6 + *(int64_t *)(v4 + 0x98 + idx)) * 0xbc +
                     0x28 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 8 + *(int64_t *)((int64_t)a0 + 0x2290)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x38 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 0xc + *(int64_t *)((int64_t)a0 + 0x2290)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x48 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 0x10 + *(int64_t *)((int64_t)a0 + 0x2290)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x58 + *(int64_t *)((int64_t)a0 + 0x2768));
              s_val4++;
              *(uint32_t *)(v6 + *(int64_t *)((int64_t)a0 + 0x2290)) =
                   *(uint32_t *)
                    (cp6 + *(int64_t *)(idx + 0x98 + *(int64_t *)((int64_t)a0 + 0x2758)));
              v6 += 0x14;
L33:
              v4 = *(int64_t *)((int64_t)a0 + 0x2758);
              cp6 += 0x14;
              u = (int)s_ptr0 + 1;
              s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
              cp5 = s_val4;
            } while (u < *(uint32_t *)(v4 + 0x4c + idx));
          }
          step++;
          str = (char *)(uint64_t)step;
          a3 = s_val28;
        } while ((int)(uint32_t)step < *(int *)((int64_t)a0 + 0x310c));
      }
    }
    i = (uint64_t)(int)s_val3;
    if ((int)s_val3 > 0) {
      *(uint32_t *)((int64_t)a0 + 0x2248) = s_val3;
      (*(uint64_t*)((char*)&xmm12 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm12 + 0)) = i;
      v1 = SUB168(ZEXT816(0x14) * xmm12, 0);
      if (SUB168(ZEXT816(0x14) * xmm12, 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x2298) = mem;
      memset(mem, 0, i * 0x14);
      s_val4 = NULL;
      cp5 = cp0;
      str = cp0;
      if (0 < *(int *)((int64_t)a0 + 0x310c)) {
        do {
          v4 = *(int64_t *)((int64_t)a0 + 0x2758);
          idx = (uint64_t)i0 * 0xc0;
          if ((*(char *)(v4 + 0x61 + idx) == '\a') &&
             (s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000),
             *(int *)(v4 + 0x50 + idx) != 0)) {
            v6 = (int64_t)cp5 * 0x14;
            cp6 = cp0;
            do {
              if ((int)str != 0) {
                p6 = (uint32_t *)(v4 + 0x50);
                cp5 = cp0;
                do {
                  if ((*(char *)((int64_t)p6 + 0x11) == '\a') && (*p6 != 0)) {
                    p4 = *(int **)(p6 + 0x14);
                    p = cp0;
                    do {
                      if (*(int *)(cp6 + *(int64_t *)(v4 + 0xa0 + idx)) == *p4)
                      goto L34;
                      u = (int)p + 1;
                      p = (char *)(uint64_t)u;
                      p4 += 5;
                    } while (u < *p6);
                  }
                  u = (int)cp5 + 1;
                  cp5 = (char *)(uint64_t)u;
                  p6 += 0x30;
                } while ((int)u < (int)str);
              }
              *(uint32_t *)(v6 + 4 + *(int64_t *)((int64_t)a0 + 0x2298)) =
                   *(uint32_t *)
                    ((uint64_t)*(uint32_t *)(cp6 + *(int64_t *)(v4 + 0xa0 + idx)) * 0xbc +
                     0x2c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 8 + *(int64_t *)((int64_t)a0 + 0x2298)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x3c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 0xc + *(int64_t *)((int64_t)a0 + 0x2298)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x4c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v6 + 0x10 + *(int64_t *)((int64_t)a0 + 0x2298)) =
                   *(uint32_t *)
                    ((uint64_t)
                     *(uint32_t *)(cp6 +
                              *(int64_t *)(idx + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758))) *
                     0xbc + 0x5c + *(int64_t *)((int64_t)a0 + 0x2768));
              s_val4++;
              *(uint32_t *)(v6 + *(int64_t *)((int64_t)a0 + 0x2298)) =
                   *(uint32_t *)
                    (cp6 + *(int64_t *)(idx + 0xa0 + *(int64_t *)((int64_t)a0 + 0x2758)));
              v6 += 0x14;
L34:
              v4 = *(int64_t *)((int64_t)a0 + 0x2758);
              cp6 += 0x14;
              u = (int)s_ptr0 + 1;
              s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
              cp5 = s_val4;
            } while (u < *(uint32_t *)(v4 + 0x50 + idx));
          }
          i0++;
          str = (char *)(uint64_t)i0;
          a3 = s_val28;
        } while ((int)(uint32_t)i0 < *(int *)((int64_t)a0 + 0x310c));
      }
    }
    if (*(int *)((int64_t)a0 + 0x38) != 0) {
      *(int *)((int64_t)a0 + 0x2254) = *(int *)((int64_t)a0 + 0x38);
      i = SUB168(ZEXT816(0x80) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x38)), 0);
      if (SUB168(ZEXT816(0x80) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x38)), 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x22a0) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x38) << 7);
      i = SUB168(ZEXT816(0x80) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x38)), 0);
      if (SUB168(ZEXT816(0x80) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x38)), 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x22a8) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x38) << 7);
      i = SUB168(ZEXT816(0x80) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x38)), 0);
      if (SUB168(ZEXT816(0x80) * ZEXT416(*(uint32_t *)((int64_t)a0 + 0x38)), 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x22b0) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x38) << 7);
      cp5 = cp0;
      str = cp0;
      cp6 = cp0;
      if (*(int *)((int64_t)a0 + 0x38) != 0) {
        do {
          v4 = *(int64_t *)((int64_t)a0 + 0x40);
          idx = *(int64_t *)((int64_t)a0 + 0x22a0);
          *(uint32_t *)(str + idx + 0x2c) = *(uint32_t *)(cp5 + v4 + 0x30);
          *(uint32_t *)(str + idx + 0x30) = *(uint32_t *)(cp5 + v4 + 0x34);
          *(uint32_t *)(str + idx + 0x34) = *(uint32_t *)(cp5 + v4 + 0x38);
          *(uint32_t *)(str + idx + 0x38) = *(uint32_t *)(cp5 + v4 + 0x3c);
          v4 = *(int64_t *)((int64_t)a0 + 0x40);
          idx = *(int64_t *)((int64_t)a0 + 0x22a0);
          *(uint32_t *)(str + idx + 8) = *(uint32_t *)(cp5 + v4 + 0x10);
          *(uint32_t *)(str + idx + 0xc) = *(uint32_t *)(cp5 + v4 + 0x14);
          *(uint32_t *)(str + idx + 0x10) = *(uint32_t *)(cp5 + v4 + 0x18);
          *(uint32_t *)(str + idx + 0x14) = *(uint32_t *)(cp5 + v4 + 0x1c);
          *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x14) =
               *(uint32_t *)(cp5 + *(int64_t *)((int64_t)a0 + 0x40) + 0xc);
          v4 = *(int64_t *)((int64_t)a0 + 0x40);
          idx = *(int64_t *)((int64_t)a0 + 0x22a0);
          *(uint32_t *)(str + idx + 0x3c) = *(uint32_t *)(cp5 + v4 + 0x4ac);
          *(uint32_t *)(str + idx + 0x40) = *(uint32_t *)(cp5 + v4 + 0x4b0);
          *(uint32_t *)(str + idx + 0x44) = *(uint32_t *)(cp5 + v4 + 0x4b4);
          *(uint32_t *)(str + idx + 0x48) = *(uint32_t *)(cp5 + v4 + 0x4b8);
          *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x4c) =
               *(uint32_t *)(cp5 + *(int64_t *)((int64_t)a0 + 0x40) + 0x4bc);
          v4 = *(int64_t *)((int64_t)a0 + 0x40);
          idx = *(int64_t *)((int64_t)a0 + 0x22a0);
          *(uint32_t *)(str + idx + 0x18) = *(uint32_t *)(cp5 + v4 + 0x20);
          *(uint32_t *)(str + idx + 0x1c) = *(uint32_t *)(cp5 + v4 + 0x24);
          *(uint32_t *)(str + idx + 0x20) = *(uint32_t *)(cp5 + v4 + 0x28);
          *(uint32_t *)(str + idx + 0x24) = *(uint32_t *)(cp5 + v4 + 0x2c);
          *(uint32_t *)(str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x28) =
               *(uint32_t *)(cp5 + *(int64_t *)((int64_t)a0 + 0x40) + 0x40);
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x6c;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x60;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 100;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x68;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x5c;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x50;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x54;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x58;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x7c;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x70;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x74;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          p = str + *(int64_t *)((int64_t)a0 + 0x22a0) + 0x78;
          p[0] = '\0';
          p[1] = '\0';
          p[2] = -0x80;
          p[3] = '?';
          *(int *)(str + *(int64_t *)((int64_t)a0 + 0x22a0)) = (int)cp6;
          u = (int)cp6 + 1;
          cp5 += 0x8f4;
          str += 0x80;
          cp6 = (char *)(uint64_t)u;
        } while (u < *(uint32_t *)((int64_t)a0 + 0x38));
      }
    }
    s_val9 = 0;
    s_val29 = 0;
    s_val30 = 0;
    s_val4 = NULL;
    _read(a3, &s_val9, 4);
    cp5 = cp0;
    str = cp0;
    if (s_val9 > 0) {
      (*(uint64_t*)((char*)&xmm13 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm13 + 0)) = (int64_t)s_val9;
      i = SUB168(ZEXT816(0x20) * xmm13, 0);
      if (SUB168(ZEXT816(0x20) * xmm13, 8) != 0) {
        i = 0xffffffffffffffff;
      }
      cp5 = operator_new(i);
      s_val4 = cp5;
      memset(cp5, 0, (int64_t)s_val9 << 5);
      s_val3 = 0;
      str = NULL;
      if (s_val9 > 0) {
        p4 = (int *)(cp5 + 0x10);
        str = cp0;
        cp6 = cp0;
        do {
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(p4 - 4) = mem;
            swprintf_s(mem, 0x14, &UNK_140131de8, s_val2);
            s_val2 = u + 1;
          } else {
            i = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              i = 0xffffffffffffffff;
            }
            mem = operator_new(i);
            *(void **)(p4 - 4) = mem;
            memset(mem, 0, (uint64_t)s_val0 * 2);
            _read(a3, mem, s_val0);
          }
          u = s_val2;
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            *(void **)(p4 - 2) = mem;
            swprintf_s(mem, 0x14, &UNK_140131de8, u);
            s_val2 = u + 1;
          } else {
            i = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              i = 0xffffffffffffffff;
            }
            mem = operator_new(i);
            *(void **)(p4 - 2) = mem;
            memset(mem, 0, (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(p4 - 2), s_val0);
          }
          _read(a3, s_buf10, 1);
          _read(a3, cp5 + (int64_t)(int)(uint32_t)cp6 * 0x20 + 0x10, 4);
          u = (uint32_t)cp6;
          if (0 < *p4) {
            (*(uint64_t*)((char*)&xmm14 + 8)) = 0;
            (*(uint64_t*)((char*)&xmm14 + 0)) = (int64_t)*p4;
            i = SUB168(ZEXT816(8) * xmm14, 0);
            if (SUB168(ZEXT816(8) * xmm14, 8) != 0) {
              i = 0xffffffffffffffff;
            }
            mem = operator_new(i);
            *(void **)(p4 + 2) = mem;
            memset(mem, 0, (int64_t)*p4 << 3);
            cp6 = cp0;
            p = cp0;
            k = s_val29;
            u = s_val3;
            if (0 < *p4) {
              do {
                _read(a3, (void *)(*(int64_t *)(p4 + 2) + (int64_t)(int)p * 8), 1);
                if (cp6[*(int64_t *)(p4 + 2)] == '\0') {
                  ok = *((char *)(uintptr_t)s_val42);
                  i1 = (int)str;
                  if (ok == '\x01') {
                    s_val11 = '\0';
                    _read(a3, &s_val11, (int)*((char *)(uintptr_t)s_val42));
                    *(int *)(cp6 + *(int64_t *)(p4 + 2) + 4) = (int)s_val11;
                    str = (char *)(uint64_t)(i1 + 1);
                  } else if (ok == '\x02') {
                    s_wbuf15[0] = 0;
                    _read(a3, s_wbuf15, (int)*((char *)(uintptr_t)s_val42));
                    *(int *)(cp6 + *(int64_t *)(p4 + 2) + 4) = (int)s_wbuf15[0];
                    str = (char *)(uint64_t)(i1 + 1);
                  } else {
                    if (ok == '\x04') {
                      s_val51 = 0;
                      _read(a3, &s_val51, (int)*((char *)(uintptr_t)s_val42));
                      *(uint32_t *)(cp6 + *(int64_t *)(p4 + 2) + 4) = s_val51;
                    }
                    str = (char *)(uint64_t)(i1 + 1);
                  }
                } else {
                  ok = *((char *)(uintptr_t)s_val43);
                  if (ok == '\x01') {
                    s_val18 = '\0';
                    _read(a3, &s_val18, (int)*((char *)(uintptr_t)s_val43));
                    *(int *)(cp6 + *(int64_t *)(p4 + 2) + 4) = (int)s_val18;
                  } else if (ok == '\x02') {
                    s_wbuf17[0] = 0;
                    _read(a3, s_wbuf17, (int)*((char *)(uintptr_t)s_val43));
                    *(int *)(cp6 + *(int64_t *)(p4 + 2) + 4) = (int)s_wbuf17[0];
                  } else if (ok == '\x04') {
                    s_val63 = 0;
                    _read(a3, &s_val63, (int)*((char *)(uintptr_t)s_val43));
                    *(uint32_t *)(cp6 + *(int64_t *)(p4 + 2) + 4) = s_val63;
                  }
                  k++;
                }
                u = (int)p + 1;
                cp6 += 8;
                p = (char *)(uint64_t)u;
              } while ((int)u < *p4);
              s_val30 = (uint32_t)str;
              cp5 = s_val4;
              u = s_val3;
              s_val29 = k;
            }
          }
          s_val3 = u + 1;
          cp6 = (char *)(uint64_t)s_val3;
          p4 += 8;
        } while ((int)s_val3 < s_val9);
        str = (char *)(uint64_t)s_val29;
        a0 = s_val49;
      }
    }
    *(char *)((int64_t)a0 + 0x3140) = (char)str;
    if ((char)str != '\0') {
      (*(uint64_t*)((char*)&xmm15 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm15 + 0)) = (uint64_t)str & 0xff;
      i = SUB168(ZEXT816(0x2e) * xmm15, 0);
      if (SUB168(ZEXT816(0x2e) * xmm15, 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x2788) = mem;
      memset(mem, 0, (uint64_t)*(byte *)((int64_t)a0 + 0x3140) * 0x2e);
      s_val3 = 0;
      s_val49 = NULL;
      if (s_val9 > 0) {
        p4 = (int *)(cp5 + 0x10);
        str = cp0;
        cp6 = cp0;
        p = cp0;
        do {
          s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
          u = (uint32_t)cp6;
          if (0 < *p4) {
            v4 = (int64_t)str * 0x2e;
            cp5 = cp0;
            cp6 = cp0;
            do {
              i1 = (int)cp5;
              if (cp6[*(int64_t *)(p4 + 2)] == '\x01') {
                idx = (int64_t)(int)p * 0x2e;
                *(uint16_t *)(v4 + 0x2a + *(int64_t *)((int64_t)a0 + 0x2788)) =
                     *(uint16_t *)(cp6 + *(int64_t *)(p4 + 2) + 4);
                *(uint8_t *)(v4 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2788)) = 1;
                strcpy_s((void *)(idx + *(int64_t *)((int64_t)a0 + 0x2788)), 0x14,
                         (void *)((int64_t)*(int *)(cp6 + *(int64_t *)(p4 + 2) + 4) *
                                  0xc0 + *(int64_t *)((int64_t)a0 + 0x2758)));
                strcpy_s((void *)(idx + 0x14 + *(int64_t *)((int64_t)a0 + 0x2788)), 0x14,
                         (void *)((int64_t)*(int *)(cp6 + *(int64_t *)(p4 + 2) + 4) *
                                  0xc0 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2758)));
                str = s_val49 + 1;
                p = (char *)(uint64_t)((int)p + 1);
                v4 += 0x2e;
                i1 = (int)s_ptr0;
                s_val49 = str;
              }
              k = i1 + 1;
              cp5 = (char *)(uint64_t)k;
              cp6 += 8;
              s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), k);
              u = s_val3;
            } while ((int)k < *p4);
          }
          s_val3 = u + 1;
          cp6 = (char *)(uint64_t)s_val3;
          p4 += 8;
          cp5 = s_val4;
          a3 = s_val28;
        } while ((int)s_val3 < s_val9);
      }
    }
    if ((0 < *(int *)(cp5 + 0x10)) && (**(char **)(cp5 + 0x18) == '\0')) {
      *(uint32_t *)((int64_t)a0 + 0x3ca8) = *(uint32_t *)(*(char **)(cp5 + 0x18) + 4);
    }
    *(char *)((int64_t)a0 + 0x2778) = (char)s_val9;
    if (*(char *)((int64_t)a0 + 0x3140) != '\0') {
      *(char *)((int64_t)a0 + 0x2778) = (char)s_val9 + '\x01';
    }
    i = SUB168(ZEXT816(0x65) * ZEXT116(*(byte *)((int64_t)a0 + 0x2778)), 0);
    if (SUB168(ZEXT816(0x65) * ZEXT116(*(byte *)((int64_t)a0 + 0x2778)), 8) != 0) {
      i = 0xffffffffffffffff;
    }
    mem = operator_new(i);
    *(void **)((int64_t)a0 + 0x2770) = mem;
    memset(mem, 0, (uint64_t)*(byte *)((int64_t)a0 + 0x2778) * 0x65);
    strcpy_s(*(void **)((int64_t)a0 + 0x2770), 0x32,
             (void *)((int64_t)*(int *)((int64_t)a0 + 0x3ca8) * 0x270 +
                     *(int64_t *)((int64_t)a0 + 0x2748)));
    strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0x65), 0x32, &UNK_140132048);
    strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0x32), 0x32,
             (void *)((int64_t)*(int *)((int64_t)a0 + 0x3ca8) * 0x270 + 0x14 +
                     *(int64_t *)((int64_t)a0 + 0x2748)));
    strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0x97), 0x32, &UNK_140132058);
    i = s_val7;
    if (*(char *)((int64_t)a0 + 0x3140) == '\0') {
      v1 = 2;
      if (2 < *(byte *)((int64_t)a0 + 0x2778)) {
        do {
          s_val43 = *(char **)(cp5 + v1 * 0x20);
          s_val42 = (char *)(*(int64_t *)((int64_t)a0 + 0x2770) + v1 * 0x65);
          strcpy_s(s_val42, 0x32, &UNK_14012a2b0);
          if (s_val43 != NULL) {
            mmd_model_005(i, s_val42, s_val43, 0x32);
          }
          obj = *(void **)(cp5 + v1 * 0x20 + 8);
          mem = (void *)(v1 * 0x65 + 0x32 + *(int64_t *)((int64_t)a0 + 0x2770));
          strcpy_s(mem, 0x32, &UNK_14012a2b0);
          if (obj != NULL) {
            mmd_model_005(i, mem, obj, 0x32);
          }
          ch = (char)v1 + 1;
          v1 = (uint64_t)ch;
          a3 = s_val28;
        } while (ch < *(byte *)((int64_t)a0 + 0x2778));
      }
    } else {
      strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0xca), 0x32, &UNK_140132064);
      strcpy_s((void *)(*(int64_t *)((int64_t)a0 + 0x2770) + 0xfc), 0x32, &UNK_14013206c);
      i = s_val7;
      v1 = 3;
      if (3 < *(byte *)((int64_t)a0 + 0x2778)) {
        do {
          s_val43 = *(char **)(cp5 + v1 * 0x20 + -0x20);
          s_val42 = (char *)(*(int64_t *)((int64_t)a0 + 0x2770) + v1 * 0x65);
          strcpy_s(s_val42, 0x32, &UNK_14012a2b0);
          if (s_val43 != NULL) {
            mmd_model_005(i, s_val42, s_val43, 0x32);
          }
          obj = *(void **)(cp5 + v1 * 0x20 + -0x18);
          mem = (void *)(v1 * 0x65 + 0x32 + *(int64_t *)((int64_t)a0 + 0x2770));
          strcpy_s(mem, 0x32, &UNK_14012a2b0);
          if (obj != NULL) {
            mmd_model_005(i, mem, obj, 0x32);
          }
          ch = (char)v1 + 1;
          v1 = (uint64_t)ch;
          a3 = s_val28;
        } while (ch < *(byte *)((int64_t)a0 + 0x2778));
      }
    }
    *(uint32_t *)((int64_t)a0 + 0x3144) = s_val30;
    if (s_val30 != 0) {
      i = SUB168(ZEXT816(0x2e) * ZEXT416(s_val30), 0);
      if (SUB168(ZEXT816(0x2e) * ZEXT416(s_val30), 8) != 0) {
        i = 0xffffffffffffffff;
      }
      mem = operator_new(i);
      *(void **)((int64_t)a0 + 0x2780) = mem;
      memset(mem, 0, (uint64_t)*(uint32_t *)((int64_t)a0 + 0x3144) * 0x2e);
      str = s_val4;
      s_val30 = 0;
      if (*(int *)((int64_t)a0 + 0x3144) != 0) {
        do {
          v4 = 0;
          s_val3 = 0;
          s_val40 = 0;
          s_val29 = 2;
          u = (uint32_t)cp0;
          if (2 < s_val9) {
            do {
              i = 0;
              idx = (int64_t)(int)s_val29 * 0x20;
              s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
              u = s_val29;
              k = s_val3;
              if (0 < *(int *)(str + idx + 0x10)) {
                v6 = v4 * 0x2e;
                v1 = i;
                do {
                  i1 = (int)i;
                  if (*(char *)(v1 + *(int64_t *)(str + idx + 0x18)) == '\0') {
                    if (*(char *)((int64_t)a0 + 0x3140) == '\0') {
                      *(char *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2780)) = (char)u
                      ;
                    } else {
                      *(char *)(v6 + 0x28 + *(int64_t *)((int64_t)a0 + 0x2780)) =
                           (char)u + '\x01';
                    }
                    *(uint16_t *)(v6 + 0x2a + *(int64_t *)((int64_t)a0 + 0x2780)) =
                         *(uint16_t *)(v1 + 4 + *(int64_t *)(str + idx + 0x18));
                    strcpy_s((void *)((int64_t)(int)k * 0x2e +
                                     *(int64_t *)((int64_t)a0 + 0x2780)),0x14,
                             (void *)((uint64_t)
                                      *(uint16_t *)
                                       (v6 + 0x2a + *(int64_t *)((int64_t)a0 + 0x2780)) *
                                      0x270 + *(int64_t *)((int64_t)a0 + 0x2748)));
                    strcpy_s((void *)((int64_t)(int)k * 0x2e + 0x14 +
                                     *(int64_t *)((int64_t)a0 + 0x2780)),0x14,
                             (void *)((uint64_t)
                                      *(uint16_t *)
                                       (v6 + 0x2a + *(int64_t *)((int64_t)a0 + 0x2780)) *
                                      0x270 + 0x14 + *(int64_t *)((int64_t)a0 + 0x2748)));
                    s_val40++;
                    k++;
                    v6 += 0x2e;
                    u = s_val29;
                    i1 = (int)s_ptr0;
                  }
                  flags = i1 + 1;
                  i = (uint64_t)flags;
                  v1 += 8;
                  s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), flags);
                  v4 = s_val40;
                } while ((int)flags < *(int *)(str + idx + 0x10));
              }
              s_val3 = k;
              s_val29 = u + 1;
              u = s_val30;
            } while ((int)s_val29 < s_val9);
          }
          s_val30 = u + 1;
          cp0 = (char *)(uint64_t)s_val30;
          cp5 = s_val4;
          a3 = s_val28;
        } while (s_val30 < *(uint32_t *)((int64_t)a0 + 0x3144));
      }
    }
    i = 0;
    if (s_val9 > 0) {
      str = cp5 + 0x18;
      v1 = i;
      do {
        if (*(void **)(str + -0x18) != NULL) {
          operator_delete(*(void **)(str + -0x18));
          str[-0x18] = '\0';
          str[-0x17] = '\0';
          str[-0x16] = '\0';
          str[-0x15] = '\0';
          str[-0x14] = '\0';
          str[-0x13] = '\0';
          str[-0x12] = '\0';
          str[-0x11] = '\0';
        }
        if (*(void **)(str + -0x10) != NULL) {
          operator_delete(*(void **)(str + -0x10));
          str[-0x10] = '\0';
          str[-0xf] = '\0';
          str[-0xe] = '\0';
          str[-0xd] = '\0';
          str[-0xc] = '\0';
          str[-0xb] = '\0';
          str[-10] = '\0';
          str[-9] = '\0';
        }
        if (*(void **)str != NULL) {
          operator_delete(*(void **)str);
          str[0] = '\0';
          str[1] = '\0';
          str[2] = '\0';
          str[3] = '\0';
          str[4] = '\0';
          str[5] = '\0';
          str[6] = '\0';
          str[7] = '\0';
        }
        u = (int)v1 + 1;
        v1 = (uint64_t)u;
        str += 0x20;
      } while ((int)u < s_val9);
    }
    operator_delete(cp5);
    _read(a3, (char *)((int64_t)a0 + 0x3578), 4);
    if (0 < *(int *)((int64_t)a0 + 0x3578)) {
      mmd_bone_pose_update((uint64_t)a0, '\0', 0, 0);
      mmd_bone_pose_update((uint64_t)a0, '\x01', 0, 0);
      (*(uint64_t*)((char*)&xmm16 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm16 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x3578);
      v1 = SUB168(ZEXT816(0xc0) * xmm16, 0);
      if (SUB168(ZEXT816(0xc0) * xmm16, 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x3568) = mem;
      memset(mem, 0, (int64_t)*(int *)((int64_t)a0 + 0x3578) * 0xc0);
      v1 = i;
      v2 = i;
      if (0 < *(int *)((int64_t)a0 + 0x3578)) {
        do {
          _read(a3, &s_val0, 4);
          i1 = (int)v2;
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x18 + v1) = mem;
            swprintf_s(*(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x18 + v1), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
            mem = *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x18 + v1);
            v4 = (int64_t)i1 * 0xc0;
            s_val43 = (char *)(v4 + *(int64_t *)((int64_t)a0 + 0x3568));
          } else {
            v2 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              v2 = 0xffffffffffffffff;
            }
            mem = operator_new(v2);
            *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x18 + v1) = mem;
            memset(*(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x18 + v1), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x18 + v1), s_val0);
            mem = *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x18 + v1);
            v4 = (int64_t)i1 * 0xc0;
            s_val43 = (char *)(v4 + *(int64_t *)((int64_t)a0 + 0x3568));
          }
          strcpy_s(s_val43, 0x14, &UNK_14012a2b0);
          if (mem != NULL) {
            mmd_model_005(s_val7, s_val43, mem, 0x14);
          }
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x20 + v1) = mem;
            swprintf_s(*(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x20 + v1), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
          } else {
            v2 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              v2 = 0xffffffffffffffff;
            }
            mem = operator_new(v2);
            *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x20 + v1) = mem;
            memset(*(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x20 + v1), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x20 + v1), s_val0);
          }
          ok = *(char *)((int64_t)a0 + 0x21f4);
          if (ok == '\x01') {
            s_val17 = '\0';
            _read(a3, &s_val17, (int)*(char *)((int64_t)a0 + 0x21f4));
            *(int *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x28 + v1) = (int)s_val17;
          } else if (ok == '\x02') {
            s_wbuf18[0] = 0;
            _read(a3, s_wbuf18, (int)*(char *)((int64_t)a0 + 0x21f4));
            *(int *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x28 + v1) = (int)s_wbuf18[0];
          } else if (ok == '\x04') {
            s_val57 = 0;
            _read(a3, &s_val57, (int)*(char *)((int64_t)a0 + 0x21f4));
            *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x28 + v1) = s_val57;
          }
          _read(a3, (void *)(v4 + 0x2c + *(int64_t *)((int64_t)a0 + 0x3568)), 1);
          _read(a3, (void *)(v4 + 0x2e + *(int64_t *)((int64_t)a0 + 0x3568)), 2);
          _read(a3, (void *)(v4 + 0x30 + *(int64_t *)((int64_t)a0 + 0x3568)), 1);
          _read(a3, (void *)(v4 + 0x34 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x38 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x3c + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x40 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x44 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x48 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x4c + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x50 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x54 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x58 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 100 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x68 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x6c + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x70 + *(int64_t *)((int64_t)a0 + 0x3568)), 4);
          _read(a3, (void *)(v4 + 0x5c + *(int64_t *)((int64_t)a0 + 0x3568)), 1);
          if (*(char *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x5c + v1) == '\x02') {
            *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x5d + v1) = 1;
          }
          if (*(char *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x5c + v1) == '\0') {
            *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x5e + v1) = 1;
          }
          v4 = *(int64_t *)((int64_t)a0 + 0x3568);
          val = *(int *)(v4 + 0x28 + v1);
          fx = *(float *)(v4 + 0x40 + v1);
          if (val < 0) {
            *(float *)(v4 + 0x40 + v1) =
                 fx - *(float *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x13c);
            *(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x44 + v1) =
                 *(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x44 + v1) -
                 *(float *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x140);
            *(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x48 + v1) =
                 *(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x48 + v1) -
                 *(float *)(*(int64_t *)((int64_t)a0 + 0x2748) + 0x144);
          } else {
            *(float *)(v4 + 0x40 + v1) =
                 fx - *(float *)((int64_t)val * 0x270 + 0x13c +
                                    *(int64_t *)((int64_t)a0 + 0x2748));
            v4 = *(int64_t *)((int64_t)a0 + 0x3568);
            *(float *)(v4 + 0x44 + v1) =
                 *(float *)(v4 + 0x44 + v1) -
                 *(float *)((int64_t)*(int *)(v4 + 0x28 + v1) * 0x270 + 0x140 +
                           *(int64_t *)((int64_t)a0 + 0x2748));
            v4 = *(int64_t *)((int64_t)a0 + 0x3568);
            *(float *)(v4 + 0x48 + v1) =
                 *(float *)(v4 + 0x48 + v1) -
                 *(float *)((int64_t)*(int *)(v4 + 0x28 + v1) * 0x270 + 0x144 +
                           *(int64_t *)((int64_t)a0 + 0x2748));
          }
          mmd_D3DXMatrixRotationZ(&s_val102,
                              *(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x54 + v1));
          mmd_D3DXMatrixRotationX(s_buf12,
                              *(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x4c + v1));
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          mmd_D3DXMatrixRotationY(s_buf12,
                              *(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x50 + v1));
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          v4 = *(int64_t *)((int64_t)a0 + 0x3568);
          mmd_D3DXMatrixTranslation
                    (s_buf12, *(float *)(v4 + 0x40 + v1),
                     *(float *)(v4 + 0x44 + v1),*(float *)(v4 + 0x48 + v1));
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          val = *(int *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x28 + v1);
          if (val < 0) {
            v4 = *(int64_t *)((int64_t)a0 + 0x2748);
            fx = *(float *)(v4 + 0x144);
            f0 = *(float *)(v4 + 0x140);
            fy = *(float *)(v4 + 0x13c);
          } else {
            v4 = *(int64_t *)((int64_t)a0 + 0x2748);
            idx = (int64_t)val * 0x270;
            fx = *(float *)(idx + 0x144 + v4);
            f0 = *(float *)(idx + 0x140 + v4);
            fy = *(float *)(idx + 0x13c + v4);
          }
          mmd_D3DXMatrixTranslation(s_buf12, fy, f0, fx);
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          v4 = *(int64_t *)((int64_t)a0 + 0x3568);
          s_val42 = (char *)CONCAT44(*(uint32_t *)(v4 + 0x38 + v1),
                                        *(uint32_t *)(v4 + 0x34 + v1));
          s_f0 = *(float *)(v4 + 0x3c + v1);
          mmd_bt_rigidbody_create(*(uint64_t *)((int64_t)a0 + 0x70), &s_ptr1,
                        *(uint8_t *)(v4 + 0x30 + v1),&s_val42,&s_val102,
                        *(uint8_t *)(v4 + 0x5c + v1),*(float *)(v4 + 0x58 + v1),
                        *(float *)(v4 + 100 + v1),*(float *)(v4 + 0x68 + v1),
                        *(float *)(v4 + 0x6c + v1),*(float *)(v4 + 0x70 + v1),
                        (int)*(char *)(v4 + 0x2c + v1), *(uint16_t *)(v4 + 0x2e + v1));
          *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x60 + v1) = (*(uint32_t*)((char*)&s_ptr1 + 0));
          *(uint64_t *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x78 + v1) =
               CONCAT44(s_val71, s_f3);
          val = *(int *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x28 + v1);
          if (val > -1 && '\0' < *(char *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x5c + v1))
          {
            *(uint8_t *)((int64_t)val * 0x270 + 500 + *(int64_t *)((int64_t)a0 + 0x2748)) =
                 1;
          }
          val = *(int *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x28 + v1);
          v4 = *(int64_t *)((int64_t)a0 + 0x2748);
          if (val < 0) {
            fx = *(float *)(v4 + 0x144);
            f0 = *(float *)(v4 + 0x140);
            fy = *(float *)(v4 + 0x13c);
          } else {
            idx = (int64_t)val * 0x270;
            fx = *(float *)(idx + 0x144 + v4);
            f0 = *(float *)(idx + 0x140 + v4);
            fy = *(float *)(idx + 0x13c + v4);
          }
          mmd_D3DXMatrixTranslation(&s_val102, -fy, -f0, -fx);
          v4 = *(int64_t *)((int64_t)a0 + 0x3568);
          mmd_D3DXMatrixTranslation
                    (s_buf12, -*(float *)(v4 + 0x40 + v1),
                     -*(float *)(v4 + 0x44 + v1), -*(float *)(v4 + 0x48 + v1));
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          mmd_D3DXMatrixRotationY(s_buf12,
                              -*(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x50 + v1));
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          mmd_D3DXMatrixRotationX(s_buf12,
                              -*(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x4c + v1));
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          mmd_D3DXMatrixRotationZ(s_buf12,
                              -*(float *)(*(int64_t *)((int64_t)a0 + 0x3568) + 0x54 + v1));
          mmd_D3DXMatrixMultiply(&s_val102, &s_val102, s_buf12);
          v4 = *(int64_t *)((int64_t)a0 + 0x3568);
          v1 += 0xc0;
          cur = (uint64_t *)(v4 + -0x40 + v1);
          *cur = s_val102;
          cur[1] = s_val103;
          cur = (uint64_t *)(v4 + -0x30 + v1);
          *cur = s_val104;
          cur[1] = s_val105;
          cur = (uint64_t *)(v4 + -0x20 + v1);
          *cur = s_val106;
          cur[1] = s_val107;
          cur = (uint64_t *)(v4 + -0x10 + v1);
          *cur = s_val108;
          cur[1] = s_val109;
          v2 = (uint64_t)(i1 + 1U);
        } while ((int)(i1 + 1U) < *(int *)((int64_t)a0 + 0x3578));
      }
    }
    _read(a3, (char *)((int64_t)a0 + 0x357c), 4);
    if (0 < *(int *)((int64_t)a0 + 0x357c)) {
      (*(uint64_t*)((char*)&xmm17 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm17 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x357c);
      v1 = SUB168(ZEXT816(0x98) * xmm17, 0);
      if (SUB168(ZEXT816(0x98) * xmm17, 8) != 0) {
        v1 = 0xffffffffffffffff;
      }
      mem = operator_new(v1);
      *(void **)((int64_t)a0 + 0x3570) = mem;
      memset(mem, 0, (int64_t)*(int *)((int64_t)a0 + 0x357c) * 0x98);
      s_ptr0 = (void *)((uint64_t)s_ptr0 & 0xffffffff00000000);
      v1 = i;
      v2 = i;
      if (0 < *(int *)((int64_t)a0 + 0x357c)) {
        do {
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(v1 + 0x18 + *(int64_t *)((int64_t)a0 + 0x3570)) = mem;
            swprintf_s(*(void **)(v1 + 0x18 + *(int64_t *)((int64_t)a0 + 0x3570)), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
            obj = *(void **)(v1 + 0x18 + *(int64_t *)((int64_t)a0 + 0x3570));
            v4 = (int64_t)(int)v2 * 0x98;
            mem = (void *)(v4 + *(int64_t *)((int64_t)a0 + 0x3570));
          } else {
            j = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              j = 0xffffffffffffffff;
            }
            mem = operator_new(j);
            *(void **)(v1 + 0x18 + *(int64_t *)((int64_t)a0 + 0x3570)) = mem;
            memset(*(void **)(v1 + 0x18 + *(int64_t *)((int64_t)a0 + 0x3570)), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(v1 + 0x18 + *(int64_t *)((int64_t)a0 + 0x3570)), s_val0);
            v4 = (int64_t)(int)v2 * 0x98;
            obj = *(void **)(v1 + 0x18 + *(int64_t *)((int64_t)a0 + 0x3570));
            mem = (void *)(v4 + *(int64_t *)((int64_t)a0 + 0x3570));
          }
          strcpy_s(mem, 0x14, &UNK_14012a2b0);
          if (obj != NULL) {
            mmd_model_005(s_val7, mem, obj, 0x14);
          }
          _read(a3, &s_val0, 4);
          if (s_val0 == 0) {
            mem = operator_new(0x28);
            u = s_val2;
            *(void **)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x3570)) = mem;
            swprintf_s(*(void **)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x3570)), 0x14,
                       &UNK_140131de8, s_val2);
            s_val2 = u + 1;
          } else {
            v2 = SUB168(ZEXT816(2) * ZEXT416(s_val0), 0);
            if (SUB168(ZEXT816(2) * ZEXT416(s_val0), 8) != 0) {
              v2 = 0xffffffffffffffff;
            }
            mem = operator_new(v2);
            *(void **)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x3570)) = mem;
            memset(*(void **)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x3570)), 0,
                   (uint64_t)s_val0 * 2);
            _read(a3, *(void **)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x3570)), s_val0);
          }
          _read(a3, s_buf9, 1);
          ok = *(char *)((int64_t)a0 + 0x21f7);
          if (ok == '\x01') {
            s_buf0[0] = '\0';
            _read(a3, s_buf0, (int)*(char *)((int64_t)a0 + 0x21f7));
            *(int *)(v1 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3570)) = (int)s_buf0[0];
            _read(a3, s_buf0, (int)*(char *)((int64_t)a0 + 0x21f7));
            *(int *)(v1 + 0x2c + *(int64_t *)((int64_t)a0 + 0x3570)) = (int)s_buf0[0];
          } else if (ok == '\x02') {
            s_wbuf0[0] = 0;
            _read(a3, s_wbuf0, (int)*(char *)((int64_t)a0 + 0x21f7));
            *(int *)(v1 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3570)) = (int)s_wbuf0[0];
            _read(a3, s_wbuf0, (int)*(char *)((int64_t)a0 + 0x21f7));
            *(int *)(v1 + 0x2c + *(int64_t *)((int64_t)a0 + 0x3570)) = (int)s_wbuf0[0];
          } else if (ok == '\x04') {
            s_buf8[0] = 0;
            _read(a3, s_buf8, (int)*(char *)((int64_t)a0 + 0x21f7));
            *(uint32_t *)(v1 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3570)) = s_buf8[0];
            _read(a3, s_buf8, (int)*(char *)((int64_t)a0 + 0x21f7));
            *(uint32_t *)(v1 + 0x2c + *(int64_t *)((int64_t)a0 + 0x3570)) = s_buf8[0];
          }
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x30 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x34 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x38 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x3c + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x40 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x44 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x54 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x58 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x5c + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x48 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x4c + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x50 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x6c + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x70 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x74 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x60 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 100 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x68 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x78 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x7c + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x80 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x84 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x88 + v4), 4);
          _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x3570) + 0x8c + v4), 4);
          v4 = *(int64_t *)((int64_t)a0 + 0x3568);
          idx = (int64_t)*(int *)(v1 + 0x28 + *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0;
          cur = (uint64_t *)(idx + 0x80 + v4);
          off = *cur;
          p5 = (uint64_t *)(idx + 0x90 + v4);
          addr = *p5;
          ptr = (uint64_t *)(idx + 0xa0 + v4);
          v = *ptr;
          node = (uint64_t *)(idx + 0xb0 + v4);
          v0 = *node;
          v4 = *(int64_t *)((int64_t)a0 + 0x3570);
          fx = *(float *)(v1 + 0x34 + v4);
          f0 = *(float *)(v1 + 0x30 + v4);
          fy = *(float *)(v1 + 0x38 + v4);
          (*(uint32_t*)((char*)&s_val92 + 0)) = (uint32_t)cur[1];
          (*(uint32_t*)((char*)&s_val91 + 0)) = (uint32_t)off;
          (*(uint32_t*)((char*)&s_val91 + 4)) = (uint32_t)(off >> 32);
          (*(uint32_t*)((char*)&s_val93 + 0)) = (uint32_t)addr;
          (*(uint32_t*)((char*)&s_val95 + 0)) = (uint32_t)v;
          (*(uint32_t*)((char*)&s_val93 + 4)) = (uint32_t)(addr >> 32);
          (*(uint32_t*)((char*)&s_val94 + 0)) = (uint32_t)p5[1];
          (*(uint32_t*)((char*)&s_val97 + 0)) = (uint32_t)v0;
          fw = f0 * mmd_float_from_bits((uint32_t)s_val91) + fx * mmd_float_from_bits((uint32_t)s_val93) +
                   fy * mmd_float_from_bits((uint32_t)s_val95) + mmd_float_from_bits((uint32_t)s_val97);
          (*(uint32_t*)((char*)&s_val95 + 4)) = (uint32_t)(v >> 32);
          (*(uint32_t*)((char*)&s_val96 + 0)) = (uint32_t)ptr[1];
          (*(uint32_t*)((char*)&s_val97 + 4)) = (uint32_t)(v0 >> 32);
          fz = f0 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val91 + 4)) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val93 + 4)) + fy * (*(uint32_t*)((char*)&s_val95 + 4))
                   + (*(uint32_t*)((char*)&s_val97 + 4));
          s_val42 = (char *)CONCAT44(fz, fw);
          (*(uint32_t*)((char*)&s_val98 + 0)) = (uint32_t)node[1];
          s_f0 = f0 * mmd_float_from_bits((uint32_t)s_val92) + fx * mmd_float_from_bits((uint32_t)s_val94) +
                       fy * mmd_float_from_bits((uint32_t)s_val96) + mmd_float_from_bits((uint32_t)s_val98);
          idx = *(int64_t *)((int64_t)a0 + 0x3568);
          v4 = (int64_t)*(int *)(v1 + 0x2c + v4) * 0xc0;
          cur = (uint64_t *)(v4 + 0x80 + idx);
          off = *cur;
          s_val92 = cur[1];
          cur = (uint64_t *)(v4 + 0x90 + idx);
          addr = *cur;
          s_val94 = cur[1];
          cur = (uint64_t *)(v4 + 0xa0 + idx);
          v = *cur;
          s_val96 = cur[1];
          cur = (uint64_t *)(v4 + 0xb0 + idx);
          v0 = *cur;
          s_val98 = cur[1];
          v4 = *(int64_t *)((int64_t)a0 + 0x3570);
          fx = *(float *)(v1 + 0x34 + v4);
          f0 = *(float *)(v1 + 0x38 + v4);
          fy = *(float *)(v1 + 0x30 + v4);
          (*(uint32_t*)((char*)&s_val91 + 0)) = (uint32_t)off;
          (*(uint32_t*)((char*)&s_val91 + 4)) = (uint32_t)(off >> 32);
          (*(uint32_t*)((char*)&s_val93 + 0)) = (uint32_t)addr;
          (*(uint32_t*)((char*)&s_val95 + 0)) = (uint32_t)v;
          (*(uint32_t*)((char*)&s_val93 + 4)) = (uint32_t)(addr >> 32);
          (*(uint32_t*)((char*)&s_val97 + 0)) = (uint32_t)v0;
          ft = fy * mmd_float_from_bits((uint32_t)s_val91) + fx * mmd_float_from_bits((uint32_t)s_val93) +
                   f0 * mmd_float_from_bits((uint32_t)s_val95) + mmd_float_from_bits((uint32_t)s_val97);
          (*(uint32_t*)((char*)&s_val95 + 4)) = (uint32_t)(v >> 32);
          (*(uint32_t*)((char*)&s_val97 + 4)) = (uint32_t)(v0 >> 32);
          fs = fy * mmd_float_from_bits(*(uint32_t*)((char*)&s_val91 + 4)) + fx * mmd_float_from_bits(*(uint32_t*)((char*)&s_val93 + 4)) + f0 * (*(uint32_t*)((char*)&s_val95 + 4))
                   + (*(uint32_t*)((char*)&s_val97 + 4));
          f0 = fy * mmd_float_from_bits((uint32_t)s_val92) + fx * mmd_float_from_bits((uint32_t)s_val94) +
                   f0 * mmd_float_from_bits((uint32_t)s_val96) + mmd_float_from_bits((uint32_t)s_val98);
          s_val43 = (char *)CONCAT44(fs, ft);
          s_f1 = f0;
          s_val91 = off;
          s_val93 = addr;
          s_val95 = v;
          s_val97 = v0;
          fx = sqrtf(fz * fz + fw * fw + s_f0 * s_f0);
          f0 = sqrtf(ft * ft + fs * fs + f0 * f0);
          *(float *)(v1 + 0x94 + v4) = fx + f0;
          v4 = *(int64_t *)((int64_t)a0 + 0x3570);
          fx = *(float *)(v1 + 0x54 + v4);
          f0 = ABS(*(float *)(v1 + 0x48 + v4));
          if (f0 < ABS(fx)) {
            f0 = fx;
          }
          fx = *(float *)(v1 + 0x58 + v4);
          fy = ABS(*(float *)(v1 + 0x4c + v4));
          if (fy < ABS(fx)) {
            fy = fx;
          }
          fx = *(float *)(v1 + 0x5c + v4);
          fz = ABS(*(float *)(v1 + 0x50 + v4));
          if (fz < ABS(fx)) {
            fz = fx;
          }
          fx = sqrtf(fy * fy + f0 * f0 + fz * fz);
          *(float *)(v1 + 0x94 + v4) = fx + *(float *)(v1 + 0x94 + v4);
          mmd_D3DXMatrixRotationZ(&s_val91,
                              *(float *)(v1 + 0x44 + *(int64_t *)((int64_t)a0 + 0x3570)));
          mmd_D3DXMatrixRotationX(s_buf13,
                              *(float *)(v1 + 0x3c + *(int64_t *)((int64_t)a0 + 0x3570)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationY(s_buf13,
                              *(float *)(v1 + 0x40 + *(int64_t *)((int64_t)a0 + 0x3570)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationY(s_buf13,
                              -*(float *)((int64_t)
                                          *(int *)(v1 + 0x28 +
                                                  *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                          0x50 + *(int64_t *)((int64_t)a0 + 0x3568)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationX(s_buf13,
                              -*(float *)((int64_t)
                                          *(int *)(v1 + 0x28 +
                                                  *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                          0x4c + *(int64_t *)((int64_t)a0 + 0x3568)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationZ(s_buf13,
                              -*(float *)((int64_t)
                                          *(int *)(v1 + 0x28 +
                                                  *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                          0x54 + *(int64_t *)((int64_t)a0 + 0x3568)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXQuaternionRotationMatrix(&s_val87, &s_val91);
          mmd_D3DXMatrixRotationZ(&s_val91,
                              *(float *)(v1 + 0x44 + *(int64_t *)((int64_t)a0 + 0x3570)));
          mmd_D3DXMatrixRotationX(s_buf13,
                              *(float *)(v1 + 0x3c + *(int64_t *)((int64_t)a0 + 0x3570)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationY(s_buf13,
                              *(float *)(v1 + 0x40 + *(int64_t *)((int64_t)a0 + 0x3570)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationY(s_buf13,
                              -*(float *)((int64_t)
                                          *(int *)(v1 + 0x2c +
                                                  *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                          0x50 + *(int64_t *)((int64_t)a0 + 0x3568)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationX(s_buf13,
                              -*(float *)((int64_t)
                                          *(int *)(v1 + 0x2c +
                                                  *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                          0x4c + *(int64_t *)((int64_t)a0 + 0x3568)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXMatrixRotationZ(s_buf13,
                              -*(float *)((int64_t)
                                          *(int *)(v1 + 0x2c +
                                                  *(int64_t *)((int64_t)a0 + 0x3570)) * 0xc0 +
                                          0x54 + *(int64_t *)((int64_t)a0 + 0x3568)));
          mmd_D3DXMatrixMultiply(&s_val91, &s_val91, s_buf13);
          mmd_D3DXQuaternionRotationMatrix(&s_val83, &s_val91);
          v4 = *(int64_t *)((int64_t)a0 + 0x3570);
          s_val49 = (char *)CONCAT44(*(uint32_t *)(v1 + 0x88 + v4),
                                        *(uint32_t *)(v1 + 0x84 + v4));
          s_val50 = *(uint32_t *)(v1 + 0x8c + v4);
          s_val4 = (char *)CONCAT44(*(uint32_t *)(v1 + 0x7c + v4),
                                        *(uint32_t *)(v1 + 0x78 + v4));
          s_val5 = *(uint32_t *)(v1 + 0x80 + v4);
          s_val40 = CONCAT44(*(uint32_t *)(v1 + 0x70 + v4),
                                *(uint32_t *)(v1 + 0x6c + v4));
          s_val41 = *(uint32_t *)(v1 + 0x74 + v4);
          s_val75 = *(uint32_t *)(v1 + 0x60 + v4);
          s_val76 = *(uint32_t *)(v1 + 100 + v4);
          s_val77 = *(uint32_t *)(v1 + 0x68 + v4);
          s_val72 = *(uint32_t *)(v1 + 0x54 + v4);
          s_val73 = *(uint32_t *)(v1 + 0x58 + v4);
          s_val74 = *(uint32_t *)(v1 + 0x5c + v4);
          s_val78 = *(uint32_t *)(v1 + 0x48 + v4);
          s_val85 = s_val83;
          s_val86 = s_val84;
          s_val79 = *(uint32_t *)(v1 + 0x4c + v4);
          s_val89 = s_val87;
          s_val90 = s_val88;
          s_val80 = *(uint32_t *)(v1 + 0x50 + v4);
          s_ptr2 = s_val43;
          s_f4 = s_f1;
          memcpy(mmd_stack_frame + 0x200, mmd_stack_frame + 0x1e0, 16);
          s_f3 = s_f0;
          v2 = mmd_bt_constraint_setup(*(uint64_t *)((int64_t)a0 + 0x70),
                                 *(uint64_t *)
                                  ((int64_t)*(int *)(v1 + 0x28 + v4) * 0xc0 + 0x78 +
                                  *(int64_t *)((int64_t)a0 + 0x3568)),
                                 *(uint64_t *)
                                  ((int64_t)*(int *)(v1 + 0x2c + v4) * 0xc0 + 0x78 +
                                  *(int64_t *)((int64_t)a0 + 0x3568)),&s_ptr1,&s_val89,
                                 &s_ptr2, &s_val85, &s_val78, &s_val72, &s_val75,
                                 &s_val40, &s_val4, &s_val49);
          u = (int)s_ptr0 + 1;
          *(int *)(v1 + 0x90 + *(int64_t *)((int64_t)a0 + 0x3570)) = (int)v2;
          s_ptr0 = (void *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), u);
          v1 += 0x98;
          v2 = (uint64_t)u;
        } while ((int)u < *(int *)((int64_t)a0 + 0x357c));
      }
    }
    _close(a3);
    mem = operator_new(36000000);
    *(void **)((int64_t)a0 + 0x2790) = mem;
    memset(mem, 0, 36000000);
    mem = operator_new(400000);
    *(void **)((int64_t)a0 + 0x2798) = mem;
    memset(mem, 0, 400000);
    mem = operator_new(40000);
    *(void **)((int64_t)a0 + 0x27a0) = mem;
    memset(mem, 0, 40000);
    v1 = i;
    do {
      if (0 < *(int *)((int64_t)a0 + 0x3114)) {
        mem = operator_new((int64_t)*(int *)((int64_t)a0 + 0x3114));
        *(void **)(v1 + 0x10 + *(int64_t *)((int64_t)a0 + 0x27a0)) = mem;
        v2 = i;
        j = i;
        if (0 < *(int *)((int64_t)a0 + 0x3114)) {
          do {
            u = (int)v2 + 1;
            v2 = (uint64_t)u;
            *(uint8_t *)
             (j + *(int64_t *)(v1 + 0x10 + *(int64_t *)((int64_t)a0 + 0x27a0))) = 1;
            j++;
          } while ((int)u < *(int *)((int64_t)a0 + 0x3114));
        }
      }
      *(uint8_t *)(v1 + 0xc + *(int64_t *)((int64_t)a0 + 0x27a0)) = 1;
      if (0 < *(int *)((int64_t)a0 + 0x96478)) {
        (*(uint64_t*)((char*)&xmm18 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm18 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x96478);
        v2 = SUB168(ZEXT816(8) * xmm18, 0);
        if (SUB168(ZEXT816(8) * xmm18, 8) != 0) {
          v2 = 0xffffffffffffffff;
        }
        mem = operator_new(v2);
        *(void **)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x27a0)) = mem;
        v2 = i;
        j = i;
        if (0 < *(int *)((int64_t)a0 + 0x96478)) {
          do {
            u = (int)j + 1;
            *(uint32_t *)
             (v2 + *(int64_t *)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x27a0))) =
                 0xffffffff;
            *(uint32_t *)
             (*(int64_t *)(v1 + 0x20 + *(int64_t *)((int64_t)a0 + 0x27a0)) - 4 + v2 + 8)
                 = 0;
            v2 += 8;
            j = (uint64_t)u;
          } while ((int)u < *(int *)((int64_t)a0 + 0x96478));
        }
      }
      v1 += 0x28;
    } while ((int64_t)v1 < 40000);
    (*(uint64_t*)((char*)&xmm19 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm19 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x3110);
    v1 = SUB168(ZEXT816(4) * xmm19, 0);
    if (SUB168(ZEXT816(4) * xmm19, 8) != 0) {
      v1 = 0xffffffffffffffff;
    }
    mem = operator_new(v1);
    *(void **)((int64_t)a0 + 0x3148) = mem;
    (*(uint64_t*)((char*)&xmm20 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm20 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x310c);
    v1 = SUB168(ZEXT816(4) * xmm20, 0);
    if (SUB168(ZEXT816(4) * xmm20, 8) != 0) {
      v1 = 0xffffffffffffffff;
    }
    mem = operator_new(v1);
    *(void **)((int64_t)a0 + 0x3150) = mem;
    v1 = i;
    if (0 < *(int *)((int64_t)a0 + 0x3110)) {
      do {
        u = (int)v1 + 1;
        *(uint8_t *)(i + 0xc + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x10 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x14 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint8_t *)(i + 0x18 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint8_t *)(i + 0xd + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x11 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x15 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint8_t *)(i + 0x19 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint8_t *)(i + 0xe + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x12 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x16 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint8_t *)(i + 0x1a + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint8_t *)(i + 0xf + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x13 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x14;
        *(uint8_t *)(i + 0x17 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint8_t *)(i + 0x1b + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x6b;
        *(uint32_t *)(i + 0x34 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0x3f800000;
        i += 0x3c;
        v1 = (uint64_t)u;
      } while ((int)u < *(int *)((int64_t)a0 + 0x3110));
    }
    *(char *)((int64_t)a0 + 0x3119) = '\x01';
    mmd_model_024(a0);
    flag = '\x01';
  } else {
    ok = *(char *)((int64_t)a0 + 0x21f1);
    if (ok == '\0') {
      k = i1 << 5;
      u = 0x112;
L35:
      u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(v1 + 0x3a9c0) + 0xd0))
                         (*(int64_t **)(v1 + 0x3a9c0), k, 8, u, 1,
                          (void *)((int64_t)a0 + 0x10), NULL);
    } else {
      if (ok == '\x01') {
        i1 = i1 * 3;
        u = 0x80212;
L36:
        k = i1 << 4;
        goto L35;
      }
      if (ok == '\x02') {
        u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(v1 + 0x3a9c0) + 0xd0))
                           (*(int64_t **)(v1 + 0x3a9c0), i1 << 6, 8, 0x280312, 1,
                            (void *)((int64_t)a0 + 0x10), NULL);
      } else {
        if (ok == '\x03') {
          i1 = i1 * 5;
          u = 0xa80412;
          goto L36;
        }
        if (ok == '\x04') {
          u = 0x2a80512;
          k = i1 * 0x60;
          goto L35;
        }
        u = (uint32_t)s_val40;
      }
    }
    p6 = (uint32_t *)((int64_t)a0 + 8);
    if (u == 0) {
      u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(s_val7 + 0x3a9c0) + 0xd0))
                         (*(int64_t **)(s_val7 + 0x3a9c0), *p6 << 4, 8, 0x42, 1,
                          (void *)((int64_t)a0 + 0x18), NULL);
      if (u == 0) {
        v1 = SUB168(ZEXT816(0xbc) * ZEXT416(*p6), 0);
        if (SUB168(ZEXT816(0xbc) * ZEXT416(*p6), 8) != 0) {
          v1 = 0xffffffffffffffff;
        }
        mem = operator_new(v1);
        *(void **)((int64_t)a0 + 0x2768) = mem;
        memset(mem, 0, (uint64_t)*p6 * 0x28);
        s_val3 = 0;
        v1 = i;
        if (*p6 != 0) {
          do {
            i1 = 0;
            v4 = i * 0xbc;
            s_val4 = (char *)i;
            s_val40 = v4;
            _read(a3, (void *)(v4 + *(int64_t *)((int64_t)a0 + 0x2768)), 0x20);
            if ('\0' < *(char *)((int64_t)a0 + 0x21f1)) {
              idx = (int64_t)s_val4 * 0x2f;
              do {
                v4 = i1 + idx;
                _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x20 + v4 * 4), 4);
                _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x30 + v4 * 4), 4);
                _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x40 + v4 * 4), 4);
                _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x50 + v4 * 4), 4);
                i1++;
                v4 = s_val40;
              } while (i1 < *(char *)((int64_t)a0 + 0x21f1));
            }
            _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x60 + v4), 1);
            ok = *(char *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x60 + v1);
            if (ok == '\x01') {
              ok = *(char *)((int64_t)a0 + 0x21f4);
              if (ok == '\x01') {
                _read(a3, s_buf2, 1);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_buf2[0];
                _read(a3, s_buf2, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = (int)s_buf2[0]
                ;
              } else if (ok == '\x02') {
                _read(a3, s_wbuf1, 2);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_wbuf1[0];
                _read(a3, s_wbuf1, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = (int)s_wbuf1[0]
                ;
              } else if (ok == '\x04') {
                _read(a3, &s_val45, 4);
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = s_val45;
                _read(a3, &s_val45, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = s_val45;
              }
              _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x74 + v4), 4);
            } else if (ok == '\0') {
              ok = *(char *)((int64_t)a0 + 0x21f4);
              if (ok == '\x01') {
                _read(a3, &s_val37, 1);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_val37;
              } else if (ok == '\x02') {
                _read(a3, s_wbuf20, 2);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_wbuf20[0];
              } else if (ok == '\x04') {
                _read(a3, &s_val68, 4);
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = s_val68;
              }
            } else if (ok == '\x02') {
              ok = *(char *)((int64_t)a0 + 0x21f4);
              if (ok == '\x01') {
                _read(a3, s_buf, 1);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_buf[0];
                _read(a3, s_buf, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = (int)s_buf[0]
                ;
                _read(a3, s_buf, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x6c + v1) = (int)s_buf[0]
                ;
                _read(a3, s_buf, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x70 + v1) = (int)s_buf[0]
                ;
              } else if (ok == '\x02') {
                _read(a3, s_wbuf, 2);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_wbuf[0];
                _read(a3, s_wbuf, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = (int)s_wbuf[0]
                ;
                _read(a3, s_wbuf, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x6c + v1) = (int)s_wbuf[0]
                ;
                _read(a3, s_wbuf, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x70 + v1) = (int)s_wbuf[0]
                ;
              } else if (ok == '\x04') {
                _read(a3, &s_val34, 4);
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = s_val34;
                _read(a3, &s_val34, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = s_val34;
                _read(a3, &s_val34, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x6c + v1) = s_val34;
                _read(a3, &s_val34, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x70 + v1) = s_val34;
              }
              _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x74 + v4), 0x10);
            } else if (ok == '\x03') {
              ok = *(char *)((int64_t)a0 + 0x21f4);
              if (ok == '\x01') {
                _read(a3, s_buf1, 1);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_buf1[0];
                _read(a3, s_buf1, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = (int)s_buf1[0]
                ;
              } else if (ok == '\x02') {
                _read(a3, s_wbuf2, 2);
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = (int)s_wbuf2[0];
                _read(a3, s_wbuf2, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(int *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = (int)s_wbuf2[0]
                ;
              } else if (ok == '\x04') {
                _read(a3, &s_val46, 4);
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 100 + v1) = s_val46;
                _read(a3, &s_val46, (int)*(char *)((int64_t)a0 + 0x21f4));
                *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x68 + v1) = s_val46;
              }
              _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x74 + v4), 4);
              _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x84 + v4), 0xc);
              _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x90 + v4), 0xc);
              _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0x9c + v4), 0xc);
              idx = *(int64_t *)((int64_t)a0 + 0x2768);
              fx = *(float *)(idx + 0x74 + v1);
              fy = 1.0 - fx;
              fz = fx * *(float *)(idx + 0x98 + v1) +
                       fy * *(float *)(idx + 0xa4 + v1);
              f0 = fx * *(float *)(idx + 0x90 + v1) +
                       fy * *(float *)(idx + 0x9c + v1);
              fx = fx * *(float *)(idx + 0x94 + v1) +
                       fy * *(float *)(idx + 0xa0 + v1);
              *(float *)(idx + 0x90 + v1) = *(float *)(idx + 0x90 + v1) - f0;
              *(float *)(idx + 0x94 + v1) = *(float *)(idx + 0x94 + v1) - fx;
              *(float *)(idx + 0x98 + v1) = *(float *)(idx + 0x98 + v1) - fz;
              *(float *)(idx + 0x9c + v1) = *(float *)(idx + 0x9c + v1) - f0;
              *(float *)(idx + 0xa0 + v1) = *(float *)(idx + 0xa0 + v1) - fx;
              *(float *)(idx + 0xa4 + v1) = *(float *)(idx + 0xa4 + v1) - fz;
            }
            _read(a3, (void *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0xa8 + v4), 4);
            s_val3++;
            i = (uint64_t)s_val3;
            *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + 0xac + v1) = 1;
            v1 += 0xbc;
          } while (s_val3 < *(uint32_t *)((int64_t)a0 + 8));
        }
        i = 0;
        p4 = (int *)((int64_t)a0 + 8);
        ok = *(char *)((int64_t)a0 + 0x21f1);
        if (ok == '\0') {
          u = (**(mmd_call_i_piipi **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x58))
                             (*(int64_t **)((int64_t)a0 + 0x10), 0, *p4 << 5, &s_val44, 0);
          if ((int)u > -1) {
            v1 = i;
            v2 = i;
            j = i;
            if (*p4 != 0) {
              do {
                u = (int)v2 + 1;
                v1 += 0x20;
                v5 = j + 0xbc;
                *(uint32_t *)(s_val44 + -0x20 + v1) =
                     *(uint32_t *)(j + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(s_val44 + -0x1c + v1) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb8 + v5);
                *(uint32_t *)(s_val44 + -0x18 + v1) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb4 + v5);
                *(uint32_t *)(s_val44 + -0x14 + v1) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb0 + v5);
                *(uint32_t *)(s_val44 + -0x10 + v1) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xac + v5);
                *(uint32_t *)(s_val44 + -0xc + v1) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xa8 + v5);
                *(uint32_t *)(s_val44 - 8 + v1) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xa4 + v5);
                *(uint32_t *)(s_val44 - 4 + v1) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xa0 + v5);
                v2 = (uint64_t)u;
                j = v5;
              } while (u < *(uint32_t *)((int64_t)a0 + 8));
            }
            (**(mmd_call_i_p **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x60))
                      (*(int64_t **)((int64_t)a0 + 0x10));
          }
        } else if (ok == '\x01') {
          u = (**(mmd_call_i_piipi **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x58))
                             (*(int64_t **)((int64_t)a0 + 0x10), 0,
                              *(int *)((int64_t)a0 + 8) * 0x30,&s_val39,0);
          if ((int)u > -1) {
            v1 = i;
            v2 = i;
            j = i;
            if (*(int *)((int64_t)a0 + 8) != 0) {
              do {
                u = (int)v2 + 1;
                v5 = j + 0xbc;
                *(uint32_t *)(v1 + s_val39) =
                     *(uint32_t *)(j + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 4 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb8 + v5);
                *(uint32_t *)(v1 + 8 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb4 + v5);
                *(uint32_t *)(v1 + 0xc + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb0 + v5);
                *(uint32_t *)(v1 + 0x10 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xac + v5);
                *(uint32_t *)(v1 + 0x14 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xa8 + v5);
                *(uint32_t *)(v1 + 0x18 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xa4 + v5);
                *(uint32_t *)(v1 + 0x1c + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xa0 + v5);
                *(uint32_t *)(v1 + 0x20 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0x9c + v5);
                *(uint32_t *)(v1 + 0x24 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0x8c + v5);
                *(uint32_t *)(v1 + 0x28 + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0x7c + v5);
                *(uint32_t *)(v1 + 0x2c + s_val39) =
                     *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0x6c + v5);
                v1 += 0x30;
                v2 = (uint64_t)u;
                j = v5;
              } while (u < *(uint32_t *)((int64_t)a0 + 8));
            }
            goto L37;
          }
        } else if (ok == '\x02') {
          u = (**(mmd_call_i_piipi **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x58))
                             (*(int64_t **)((int64_t)a0 + 0x10), 0, *p4 << 6, &s_val33, 0);
          if ((int)u > -1) {
            v1 = i;
            v2 = i;
            j = i;
            if (*p4 != 0) {
              do {
                u = (int)v2 + 1;
                *(uint32_t *)(v1 + s_val33) =
                     *(uint32_t *)(j + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 4 + s_val33) =
                     *(uint32_t *)(j + 4 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 8 + s_val33) =
                     *(uint32_t *)(j + 8 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0xc + s_val33) =
                     *(uint32_t *)(j + 0xc + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x10 + s_val33) =
                     *(uint32_t *)(j + 0x10 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x14 + s_val33) =
                     *(uint32_t *)(j + 0x14 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x18 + s_val33) =
                     *(uint32_t *)(j + 0x18 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x1c + s_val33) =
                     *(uint32_t *)(j + 0x1c + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x20 + s_val33) =
                     *(uint32_t *)(j + 0x20 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x24 + s_val33) =
                     *(uint32_t *)(j + 0x30 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x28 + s_val33) =
                     *(uint32_t *)(j + 0x40 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x2c + s_val33) =
                     *(uint32_t *)(j + 0x50 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x30 + s_val33) =
                     *(uint32_t *)(j + 0x24 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x34 + s_val33) =
                     *(uint32_t *)(j + 0x34 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x38 + s_val33) =
                     *(uint32_t *)(j + 0x44 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x3c + s_val33) =
                     *(uint32_t *)(j + 0x54 + *(int64_t *)((int64_t)a0 + 0x2768));
                v1 += 0x40;
                v2 = (uint64_t)u;
                j += 0xbc;
              } while (u < *(uint32_t *)((int64_t)a0 + 8));
            }
            (**(mmd_call_i_p **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x60))
                      (*(int64_t **)((int64_t)a0 + 0x10));
          }
        } else if (ok == '\x03') {
          u = (**(mmd_call_i_piipi **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x58))
                             (*(int64_t **)((int64_t)a0 + 0x10), 0,
                              *(int *)((int64_t)a0 + 8) * 0x50,&s_val31,0);
          if ((int)u > -1) {
            v1 = i;
            v2 = i;
            j = i;
            if (*(int *)((int64_t)a0 + 8) != 0) {
              do {
                u = (int)v2 + 1;
                *(uint32_t *)(v1 + s_val31) =
                     *(uint32_t *)(j + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 4 + s_val31) =
                     *(uint32_t *)(j + 4 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 8 + s_val31) =
                     *(uint32_t *)(j + 8 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0xc + s_val31) =
                     *(uint32_t *)(j + 0xc + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x10 + s_val31) =
                     *(uint32_t *)(j + 0x10 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x14 + s_val31) =
                     *(uint32_t *)(j + 0x14 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x18 + s_val31) =
                     *(uint32_t *)(j + 0x18 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x1c + s_val31) =
                     *(uint32_t *)(j + 0x1c + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x20 + s_val31) =
                     *(uint32_t *)(j + 0x20 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x24 + s_val31) =
                     *(uint32_t *)(j + 0x30 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x28 + s_val31) =
                     *(uint32_t *)(j + 0x40 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x2c + s_val31) =
                     *(uint32_t *)(j + 0x50 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x30 + s_val31) =
                     *(uint32_t *)(j + 0x24 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x34 + s_val31) =
                     *(uint32_t *)(j + 0x34 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x38 + s_val31) =
                     *(uint32_t *)(j + 0x44 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x3c + s_val31) =
                     *(uint32_t *)(j + 0x54 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x40 + s_val31) =
                     *(uint32_t *)(j + 0x28 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x44 + s_val31) =
                     *(uint32_t *)(j + 0x38 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x40 + s_val31) =
                     *(uint32_t *)(j + 0x48 + *(int64_t *)((int64_t)a0 + 0x2768));
                *(uint32_t *)(v1 + 0x44 + s_val31) =
                     *(uint32_t *)(j + 0x58 + *(int64_t *)((int64_t)a0 + 0x2768));
                v1 += 0x50;
                v2 = (uint64_t)u;
                j += 0xbc;
              } while (u < *(uint32_t *)((int64_t)a0 + 8));
            }
L37:
            (**(mmd_call_i_p **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x60))
                      (*(int64_t **)((int64_t)a0 + 0x10));
          }
        } else if ((ok == '\x04') &&
                (u = (**(mmd_call_i_piipi **)(**(int64_t **)((int64_t)a0 + 0x10) + 0x58))
                                    (*(int64_t **)((int64_t)a0 + 0x10), 0,
                                     *(int *)((int64_t)a0 + 8) * 0x60,&s_val10,0),
                (int)u > -1)) {
          v1 = i;
          v2 = i;
          j = i;
          if (*(int *)((int64_t)a0 + 8) != 0) {
            do {
              *(uint32_t *)(v1 + s_val10) =
                   *(uint32_t *)(j + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 4 + s_val10) =
                   *(uint32_t *)(j + 4 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 8 + s_val10) =
                   *(uint32_t *)(j + 8 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0xc + s_val10) =
                   *(uint32_t *)(j + 0xc + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x10 + s_val10) =
                   *(uint32_t *)(j + 0x10 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x14 + s_val10) =
                   *(uint32_t *)(j + 0x14 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x18 + s_val10) =
                   *(uint32_t *)(j + 0x18 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x1c + s_val10) =
                   *(uint32_t *)(j + 0x1c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x20 + s_val10) =
                   *(uint32_t *)(j + 0x20 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x24 + s_val10) =
                   *(uint32_t *)(j + 0x30 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x28 + s_val10) =
                   *(uint32_t *)(j + 0x40 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x2c + s_val10) =
                   *(uint32_t *)(j + 0x50 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x30 + s_val10) =
                   *(uint32_t *)(j + 0x24 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x34 + s_val10) =
                   *(uint32_t *)(j + 0x34 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x38 + s_val10) =
                   *(uint32_t *)(j + 0x44 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x3c + s_val10) =
                   *(uint32_t *)(j + 0x54 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x40 + s_val10) =
                   *(uint32_t *)(j + 0x28 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x44 + s_val10) =
                   *(uint32_t *)(j + 0x38 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x40 + s_val10) =
                   *(uint32_t *)(j + 0x48 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x44 + s_val10) =
                   *(uint32_t *)(j + 0x58 + *(int64_t *)((int64_t)a0 + 0x2768));
              u = (int)v2 + 1;
              *(uint32_t *)(v1 + 0x50 + s_val10) =
                   *(uint32_t *)(j + 0x2c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x54 + s_val10) =
                   *(uint32_t *)(j + 0x3c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x58 + s_val10) =
                   *(uint32_t *)(j + 0x4c + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(v1 + 0x5c + s_val10) =
                   *(uint32_t *)(j + 0x5c + *(int64_t *)((int64_t)a0 + 0x2768));
              v1 += 0x60;
              v2 = (uint64_t)u;
              j += 0xbc;
            } while (u < *(uint32_t *)((int64_t)a0 + 8));
          }
          goto L37;
        }
        item = *(int64_t **)((int64_t)a0 + 0x18);
        u = (**(mmd_call_i_piipi **)(*item + 0x58))
                           (item, 0, *(int *)((int64_t)a0 + 8) << 4, &s_val67, 0);
        if ((int)u > -1) {
          v1 = i;
          v2 = i;
          if (*(int *)((int64_t)a0 + 8) != 0) {
            do {
              u = (int)v1 + 1;
              i += 0x10;
              *(uint32_t *)(s_val67 - 4 + i) = 0xff000000;
              j = v2 + 0xbc;
              *(uint32_t *)(s_val67 + -0x10 + i) =
                   *(uint32_t *)(v2 + *(int64_t *)((int64_t)a0 + 0x2768));
              *(uint32_t *)(s_val67 + -0xc + i) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb8 + j);
              *(uint32_t *)(s_val67 - 8 + i) =
                   *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x2768) + -0xb4 + j);
              v1 = (uint64_t)u;
              v2 = j;
            } while (u < *(uint32_t *)((int64_t)a0 + 8));
          }
          item = *(int64_t **)((int64_t)a0 + 0x18);
          (**(mmd_call_i_p **)(*item + 0x60))(item);
        }
        goto L5;
      }
      if (*(char *)((int64_t)a0 + 0x3560) != '\0') goto L38;
      sprintf_s(s_buf14, 0x100, &UNK_140131e58);
      cp4 = &UNK_140131e80;
    } else if (*(char *)((int64_t)a0 + 0x3560) == '\0') {
      sprintf_s(s_buf14, 0x100, &UNK_140131e58);
      cp4 = &UNK_140130880;
    } else {
L38:
      sprintf_s(s_buf14, 0x100, &UNK_14012b208);
      cp4 = &UNK_140130850;
    }
L39:
    MessageBoxA(*(void **)a0, s_buf14, cp4, 0);
    _close(a3);
    flag = '\0';
  }
  return flag;
}
