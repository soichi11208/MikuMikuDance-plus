#include "mmd_unit.h"

#define UNK_1400542e0 (*(char *)0x100542e0ULL)
#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012a3d0 (*(char *)0x1012a3d0ULL)
#define UNK_14012a3e8 (*(char *)0x1012a3e8ULL)
#define UNK_14012a420 (*(char *)0x1012a420ULL)
#define UNK_14012a454 (*(char *)0x1012a454ULL)
#define UNK_14012af68 (*(char *)0x1012af68ULL)
#define UNK_14012af88 (*(char *)0x1012af88ULL)
#define UNK_14012afb0 (*(char *)0x1012afb0ULL)
#define UNK_14012afd8 (*(char *)0x1012afd8ULL)
#define UNK_14012aff8 (*(char *)0x1012aff8ULL)
#define UNK_14012b018 (*(char *)0x1012b018ULL)
#define UNK_14012b0b8 (*(char *)0x1012b0b8ULL)
#define UNK_14012b100 (*(char *)0x1012b100ULL)
#define UNK_14012b890 (*(char *)0x1012b890ULL)
#define UNK_14012b894 (*(char *)0x1012b894ULL)
#define UNK_14012b918 (*(char *)0x1012b918ULL)
#define UNK_14012c358 (*(char *)0x1012c358ULL)
#define UNK_14012cdd0 (*(char *)0x1012cdd0ULL)
#define UNK_14012d6fc (*(char *)0x1012d6fcULL)
#define UNK_14012d740 (*(char *)0x1012d740ULL)
#define UNK_14012d818 (*(char *)0x1012d818ULL)
#define UNK_14012d828 (*(char *)0x1012d828ULL)
#define UNK_14012d840 (*(char *)0x1012d840ULL)
#define UNK_14012d850 (*(char *)0x1012d850ULL)
#define UNK_14012d8d0 (*(char *)0x1012d8d0ULL)
#define UNK_14012d8e0 (*(char *)0x1012d8e0ULL)
#define UNK_14012d9b0 (*(char *)0x1012d9b0ULL)
#define UNK_14012d9bc (*(char *)0x1012d9bcULL)
#define UNK_14012d9c0 (*(char *)0x1012d9c0ULL)
#define UNK_14012d9c4 (*(char *)0x1012d9c4ULL)
#define UNK_14012d9e0 (*(char *)0x1012d9e0ULL)
#define UNK_14012da00 (*(char *)0x1012da00ULL)
#define UNK_14012da20 (*(char *)0x1012da20ULL)
#define UNK_14012da40 (*(char *)0x1012da40ULL)
#define UNK_14012da5c (*(char *)0x1012da5cULL)
#define UNK_14012da68 (*(char *)0x1012da68ULL)
#define UNK_14012da90 (*(char *)0x1012da90ULL)
#define UNK_14012db00 (*(char *)0x1012db00ULL)
#define UNK_14012db60 (*(char *)0x1012db60ULL)
#define UNK_14012db70 (*(char *)0x1012db70ULL)
#define UNK_14012dc60 (*(char *)0x1012dc60ULL)
#define UNK_14012dd58 (*(char *)0x1012dd58ULL)
#define UNK_14012dda8 (*(char *)0x1012dda8ULL)
#define UNK_14012dde0 (*(char *)0x1012dde0ULL)
#define UNK_14012dea8 (*(char *)0x1012dea8ULL)
#define UNK_14012dec0 (*(char *)0x1012dec0ULL)
#define UNK_14012df80 (*(char *)0x1012df80ULL)
#define UNK_14012e008 (*(char *)0x1012e008ULL)
#define UNK_14012e020 (*(char *)0x1012e020ULL)
#define UNK_14012e0a8 (*(char *)0x1012e0a8ULL)
#define UNK_14012e0c0 (*(char *)0x1012e0c0ULL)
#define UNK_14012e118 (*(char *)0x1012e118ULL)
#define UNK_14012e120 (*(char *)0x1012e120ULL)
#define UNK_14012e140 (*(char *)0x1012e140ULL)
#define UNK_14012e160 (*(char *)0x1012e160ULL)
#define UNK_14012e380 (*(char *)0x1012e380ULL)
#define UNK_14012e598 (*(char *)0x1012e598ULL)
#define UNK_14012e5a0 (*(char *)0x1012e5a0ULL)
#define UNK_14012e5c8 (*(char *)0x1012e5c8ULL)
#define UNK_14012e5e0 (*(char *)0x1012e5e0ULL)
#define UNK_14012e600 (*(char *)0x1012e600ULL)
#define UNK_14012e648 (*(char *)0x1012e648ULL)
#define UNK_14012e660 (*(char *)0x1012e660ULL)
#define UNK_14012e6a0 (*(char *)0x1012e6a0ULL)
#define UNK_14012e700 (*(char *)0x1012e700ULL)
#define UNK_14012e720 (*(char *)0x1012e720ULL)
#define UNK_14012e740 (*(char *)0x1012e740ULL)
#define UNK_14012e790 (*(char *)0x1012e790ULL)
#define UNK_14012e7b0 (*(char *)0x1012e7b0ULL)
#define UNK_14012e810 (*(char *)0x1012e810ULL)
#define UNK_14012e888 (*(char *)0x1012e888ULL)
#define UNK_14012e890 (*(char *)0x1012e890ULL)
#define UNK_14012e8b0 (*(char *)0x1012e8b0ULL)
#define UNK_14012e8c8 (*(char *)0x1012e8c8ULL)
#define UNK_14012e8e8 (*(char *)0x1012e8e8ULL)
#define UNK_14012e900 (*(char *)0x1012e900ULL)
#define UNK_14012e970 (*(char *)0x1012e970ULL)
#define UNK_14012e990 (*(char *)0x1012e990ULL)
#define UNK_14012ea00 (*(char *)0x1012ea00ULL)
#define UNK_14012ea80 (*(char *)0x1012ea80ULL)
#define UNK_14012ea88 (*(char *)0x1012ea88ULL)
#define UNK_14012eab0 (*(char *)0x1012eab0ULL)
#define UNK_14012eac8 (*(char *)0x1012eac8ULL)
#define UNK_14012eaf0 (*(char *)0x1012eaf0ULL)
#define UNK_14012eb08 (*(char *)0x1012eb08ULL)
#define UNK_14012eb20 (*(char *)0x1012eb20ULL)
#define UNK_14012eb38 (*(char *)0x1012eb38ULL)
#define UNK_14012eb58 (*(char *)0x1012eb58ULL)
#define UNK_14012eb70 (*(char *)0x1012eb70ULL)
#define UNK_14012ebc8 (*(char *)0x1012ebc8ULL)
#define UNK_14012ebe8 (*(char *)0x1012ebe8ULL)
#define UNK_14012ebf0 (*(char *)0x1012ebf0ULL)
#define UNK_14012ec10 (*(char *)0x1012ec10ULL)
#define UNK_14012ec28 (*(char *)0x1012ec28ULL)
#define UNK_14012ec40 (*(char *)0x1012ec40ULL)
#define UNK_14012ec90 (*(char *)0x1012ec90ULL)
#define UNK_14012ecb0 (*(char *)0x1012ecb0ULL)
#define UNK_14012ed10 (*(char *)0x1012ed10ULL)
#define UNK_14012ed60 (*(char *)0x1012ed60ULL)
#define UNK_14012ed70 (*(char *)0x1012ed70ULL)
#define UNK_14012edd0 (*(char *)0x1012edd0ULL)
#define UNK_14012ee30 (*(char *)0x1012ee30ULL)
#define UNK_14012ee88 (*(char *)0x1012ee88ULL)
#define UNK_14012ef00 (*(char *)0x1012ef00ULL)
#define UNK_14012ef48 (*(char *)0x1012ef48ULL)
#define UNK_14012ef68 (*(char *)0x1012ef68ULL)
#define UNK_14012ef80 (*(char *)0x1012ef80ULL)
#define UNK_14012efa0 (*(char *)0x1012efa0ULL)
#define UNK_14012efb0 (*(char *)0x1012efb0ULL)
#define UNK_14012efb8 (*(char *)0x1012efb8ULL)
#define UNK_14012eff0 (*(char *)0x1012eff0ULL)
#define UNK_14012f020 (*(char *)0x1012f020ULL)
#define UNK_14012f030 (*(char *)0x1012f030ULL)
#define UNK_14012f068 (*(char *)0x1012f068ULL)
#define UNK_14012f080 (*(char *)0x1012f080ULL)
#define UNK_14012f0d0 (*(char *)0x1012f0d0ULL)
#define UNK_14012f148 (*(char *)0x1012f148ULL)
#define UNK_14012f150 (*(char *)0x1012f150ULL)
#define UNK_14012f170 (*(char *)0x1012f170ULL)
#define UNK_14012f188 (*(char *)0x1012f188ULL)
#define UNK_14012f1a0 (*(char *)0x1012f1a0ULL)
#define UNK_14012f1f8 (*(char *)0x1012f1f8ULL)
#define UNK_14012f218 (*(char *)0x1012f218ULL)
#define UNK_14012f228 (*(char *)0x1012f228ULL)
#define UNK_14012f240 (*(char *)0x1012f240ULL)
#define UNK_14012f290 (*(char *)0x1012f290ULL)
#define UNK_14012f2a0 (*(char *)0x1012f2a0ULL)
#define UNK_14012f2e0 (*(char *)0x1012f2e0ULL)
#define UNK_14012f350 (*(char *)0x1012f350ULL)
#define UNK_14012f378 (*(char *)0x1012f378ULL)
#define UNK_14012f388 (*(char *)0x1012f388ULL)
#define UNK_14012f3a0 (*(char *)0x1012f3a0ULL)
#define UNK_14012f3e0 (*(char *)0x1012f3e0ULL)
#define UNK_14012f400 (*(char *)0x1012f400ULL)
#define UNK_14012f5f0 (*(char *)0x1012f5f0ULL)
#define UNK_14012f7d0 (*(char *)0x1012f7d0ULL)
#define UNK_14012f800 (*(char *)0x1012f800ULL)
#define UNK_14012f818 (*(char *)0x1012f818ULL)
#define UNK_14012f828 (*(char *)0x1012f828ULL)
#define UNK_14012f840 (*(char *)0x1012f840ULL)
#define UNK_14012f858 (*(char *)0x1012f858ULL)
#define UNK_14012f880 (*(char *)0x1012f880ULL)
#define UNK_14012f888 (*(char *)0x1012f888ULL)
#define UNK_14012f8c0 (*(char *)0x1012f8c0ULL)
#define UNK_14012f918 (*(char *)0x1012f918ULL)
#define UNK_14012f920 (*(char *)0x1012f920ULL)
#define UNK_14012f930 (*(char *)0x1012f930ULL)
#define UNK_14012f980 (*(char *)0x1012f980ULL)
#define UNK_14012f9c4 (*(char *)0x1012f9c4ULL)

static const uint8_t mmd_original_data_14005416c[368] =
  "\x00\x01\x02\x03\x04\x05\x06\x07\x08\x09\x0a\x0b\x0c\x0d\x0e\x0f"
  "\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f"
  "\x20\x21\x22\x23\x24\x25\x26\x27\x28\x29\x2a\x2b\x2c\x2d\x2e\x2f"
  "\x30\x31\x32\x33\x34\x35\x36\x37\x38\x39\x3a\x3b\x3c\x3d\x3e\x3f"
  "\x40\x41\x42\x43\x44\x45\x46\x47\x48\x49\x4a\x4b\x4c\x4d\x4e\x4f"
  "\x50\x51\x52\x53\x54\x55\x56\x57\x58\x59\x5a\x5b\x5c\x5d\x5e\x5f"
  "\x60\x61\x62\x63\x64\x65\x66\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0"
  "\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0"
  "\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0"
  "\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0"
  "\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0"
  "\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0"
  "\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\x67\x68\x69\x6a\x6b\x6c\x6d\x6e"
  "\x6f\xd0\xd0\x70\x71\x72\x73\x74\x75\xd0\x76\x77\x78\x79\x7a\x7b"
  "\x7c\xd0\xd0\xd0\xd0\x7d\x7e\x7f\x80\xd0\xd0\x81\xd0\x82\x83\x84"
  "\x85\x86\x87\xd0\x88\x89\x8a\xd0\xd0\xd0\xd0\x8b\x8c\x8d\x8e\xd0"
  "\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\x8f\x90\x91\x92\xd0"
  "\x93\x94\xd0\xd0\x95\x96\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xd0\x97\x98"
  "\x99\x9a\x9b\x9c\x9d\x9e\x9f\xa0\xa1\xa2\xa3\xd0\xa4\xa5\xa6\xa7"
  "\xd0\xd0\xd0\xa8\xa9\xd0\xd0\xd0\xaa\xab\xd0\xd0\xd0\xac\xad\xd0"
  "\xd0\xd0\xae\xaf\xb0\xb1\xb2\xb3\xb4\xb5\xd0\xb6\xb7\xb8\xd0\xb9"
  "\xba\xbb\xbc\xbd\xbe\xbf\xc0\xc1\xd0\xd0\xd0\xd0\xd0\xd0\xd0\xc2"
  "\xc3\xc4\xd0\xc5\xc6\xc7\xc8\xc9\xd0\xd0\xca\xcb\xcc\xcd\xce\xcf";
#undef _DAT_1401445f8
#define _DAT_1401445f8 (*(uint64_t * *)0x101445f8ULL)
typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef void mmd_call_v_(void);

uint64_t mmd_command_dispatch(HWND a0, uint64_t a1)
{
  unsigned char mmd_stack_frame[0xcc8] __attribute__((aligned(16)));
  uint32_t u;
  int *ptr;
  float fx;
  float fy;
  float fz;
  float fw;
  char flag;
  char ok;
  char ch;
  char b0;
  uint32_t flags;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  mm8 xmm4;
  mm8 xmm5;
  mm8 xmm6;
  mm8 xmm7;
  uint64_t *app;
  uint32_t i;
  uint32_t j;
  int k;
  int64_t *node;
  uint32_t *item;
  void *mem;
  short *wptr;
  uint64_t idx;
  void *obj;
  uint64_t step;
  char *str;
  uint32_t *cur;
  uint32_t *p0;
  int64_t *p1;
  char *p;
  int val;
  uint64_t *p2;
  void *vp;
  uint8_t *cp0;
  uint8_t *cp1;
  int64_t i0;
  uint32_t len;
  int64_t i1;
  int *p3;
  uint8_t *cp2;
  uint8_t *cp3;
  byte i2;
  int64_t off;
  int64_t addr;
  uint64_t *p4;
  uint8_t *cp4;
  uint32_t cnt;
  int count;
  int64_t v;
  int *p5;
  short ret;
  uint16_t i3;
  uint8_t *cp5;
  code *a3;
  char *cp6;
  uint32_t u0;
  uint8_t *cp7;
  uint64_t v0;
  uint64_t v1;
  int64_t app_ctx;
  int *p6;
  uint64_t v2;
  bool b1;
  bool b2;
  double dx;
  float fs;
  float ft;
  float f0;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_ptr0 (*((uint8_t * *)(mmd_stack_frame + 0x40)))
#define s_buf (*((uint32_t (*)[2])(mmd_stack_frame + 0x50)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_ptr1 (*((uint8_t * *)(mmd_stack_frame + 0x68)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_ptr2 (*((uint16_t * *)(mmd_stack_frame + 0x80)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_ptr3 (*((uint8_t * *)(mmd_stack_frame + 0x90)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_ptr4 (*((uint8_t * *)(mmd_stack_frame + 0xa0)))
#define s_ptr5 (*((uint8_t * *)(mmd_stack_frame + 0xa8)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_ptr6 (*((uint8_t * *)(mmd_stack_frame + 0xb8)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val15 (*((mm8 *)(mmd_stack_frame + 0x130)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_buf0 (*((uint32_t (*)[2])(mmd_stack_frame + 0x150)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x160)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0x168)))
#define s_val20 (*((int64_t *)(mmd_stack_frame + 0x170)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0x178)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0x180)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x188)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x1b0)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x1b8)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x1d0)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x1e0)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x1e8)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x1f0)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x200)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x210)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x218)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x220)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x228)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x230)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x240)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x248)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x250)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x258)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x260)))
#define s_val48 (*((uint64_t *)(mmd_stack_frame + 0x270)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x278)))
#define s_val50 (*((uint64_t *)(mmd_stack_frame + 0x280)))
#define s_val51 (*((uint64_t *)(mmd_stack_frame + 0x288)))
#define s_val52 (*((uint64_t *)(mmd_stack_frame + 0x290)))
#define s_val53 (*((uint64_t *)(mmd_stack_frame + 0x298)))
#define s_val54 (*((uint64_t *)(mmd_stack_frame + 0x2a0)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x2a8)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x2b0)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x2b8)))
#define s_val58 (*((uint32_t *)(mmd_stack_frame + 0x2c0)))
#define s_val59 (*((int *)(mmd_stack_frame + 0x2d0)))
#define s_val60 (*((int *)(mmd_stack_frame + 0x2d4)))
#define s_val61 (*((int *)(mmd_stack_frame + 0x2d8)))
#define s_val62 (*((int *)(mmd_stack_frame + 0x2dc)))
#define s_val63 (*((uint32_t *)(mmd_stack_frame + 0x2e0)))
#define s_val64 (*((uint32_t *)(mmd_stack_frame + 0x2e4)))
#define s_val65 (*((int *)(mmd_stack_frame + 0x2e8)))
#define s_val66 (*((uint32_t *)(mmd_stack_frame + 0x2ec)))
#define s_val67 (*((uint32_t *)(mmd_stack_frame + 0x2f0)))
#define s_val68 (*((uint32_t *)(mmd_stack_frame + 0x2f4)))
#define s_val69 (*((uint32_t *)(mmd_stack_frame + 0x2f8)))
#define s_val70 (*((uint32_t *)(mmd_stack_frame + 0x2fc)))
#define s_val71 (*((uint32_t *)(mmd_stack_frame + 0x300)))
#define s_val72 (*((uint32_t *)(mmd_stack_frame + 0x304)))
#define s_val73 (*((uint32_t *)(mmd_stack_frame + 0x308)))
#define s_val74 (*((uint32_t *)(mmd_stack_frame + 0x30c)))
#define s_val75 (*((uint32_t *)(mmd_stack_frame + 0x310)))
#define s_val76 (*((uint32_t *)(mmd_stack_frame + 0x314)))
#define s_val77 (*((uint32_t *)(mmd_stack_frame + 0x318)))
#define s_val78 (*((uint32_t *)(mmd_stack_frame + 0x31c)))
#define s_val79 (*((uint32_t *)(mmd_stack_frame + 0x320)))
#define s_val80 (*((uint32_t *)(mmd_stack_frame + 0x324)))
#define s_val81 (*((uint32_t *)(mmd_stack_frame + 0x328)))
#define s_val82 (*((uint32_t *)(mmd_stack_frame + 0x32c)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x330)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x334)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x338)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x340)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x344)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x348)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x350)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x354)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x358)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x360)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x364)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x368)))
#define s_buf1 (*((uint8_t (*)[4])(mmd_stack_frame + 0x370)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x374)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x384)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x390)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x394)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x398)))
#define s_buf2 (*((uint8_t (*)[64])(mmd_stack_frame + 0x3b0)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0x3f0)))
#define s_buf4 (*((uint8_t (*)[64])(mmd_stack_frame + 0x430)))
#define s_buf5 (*((uint8_t (*)[64])(mmd_stack_frame + 0x470)))
#define s_buf6 (*((uint8_t (*)[64])(mmd_stack_frame + 0x4b0)))
#define s_buf7 (*((uint8_t (*)[64])(mmd_stack_frame + 0x4f0)))
#define s_buf8 (*((uint8_t (*)[64])(mmd_stack_frame + 0x530)))
#define s_buf9 (*((uint8_t (*)[64])(mmd_stack_frame + 0x570)))
#define s_buf10 (*((uint8_t (*)[64])(mmd_stack_frame + 0x5b0)))
#define s_buf11 (*((char (*)[256])(mmd_stack_frame + 0x5f0)))
#define s_wbuf (*((uint16_t (*)[256])(mmd_stack_frame + 0x6f0)))
#define s_buf12 (*((uint8_t (*)[512])(mmd_stack_frame + 0x8f0)))
#define s_buf13 (*((uint8_t (*)[112])(mmd_stack_frame + 0xaf0)))
#define s_buf14 (*((uint8_t (*)[256])(mmd_stack_frame + 0xb60)))

  app = _DAT_1401445f8;
  s_val25 = 0xfffffffffffffffe;
  i = ((uint32_t)a1 & 0xffff) - 200;
  cp7 = NULL;
  j = 0;
  u0 = 0;
  if (0x16f < i) goto L1;
  len = 0;

                    switch (*(uint8_t *)((int64_t)(int)i + (uintptr_t)mmd_original_data_14005416c)) {
  case 0:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x34) = 1;
    SendMessageA((void *)app[0x142d9], 0x10, 0, 0);
    break;
  case 1:
    *(uint32_t *)(_DAT_1401445f8 + 0xb) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    cp7 = &UNK_14012f930;
    if (*(char *)(app + 0x14372) == '\0') {
      cp7 = &UNK_14012f980;
    }
    sprintf_s(s_buf11, 0x100, cp7);
    i = 0;
    cp7 = &UNK_14012f9c4;
    str = s_buf11;
    if (app[0x143bc] == 0) {
      MessageBoxA((void *)app[0x142d9], str, &UNK_14012f9c4, 0);
      return;
    }
    obj = (void *)app[0x143bc];
    goto override_prt_1400491b9_d4e566a5;
  case 2:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 100) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    if (*(char *)(app + 0x65) != '\0') {
      return;
    }
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    s_ptr1 = &UNK_14012e810;
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa3d5c);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012aff8;
    }
    s_ptr6 = &UNK_14012e888;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012e8c8;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012e8e8;
    }
    i = GetOpenFileNameW(s_buf);
    if (i == 0) {
      return;
    }
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    if ((i & 8) != 0) {
      wptr = (short *)(app + 0x140d4);
      wcscpy_s(wptr, 1000, s_wbuf);
      if (*wptr != 0) {
        wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
      }
      wcscpy_s((void *)((int64_t)app + 0xa3d5c), 1000, wptr);
    }
    mmd_vpd_load((uint64_t)app, s_wbuf);
    goto code_r0x000140049b0d;
  case 3:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    b1 = false;
    k = *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] + 0x3110)
    ;
    if (k > 0) {
      str = *(char **)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                          0x3120);
      do {
        if (*str != '\0') {
          b1 = true;
          break;
        }
        i = (int)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i;
        str++;
      } while ((int)i < k);
    }
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (b1) {
      SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
      mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
      memset(s_buf, 0, 0x98);
      s_buf[0] = 0x98;
      s_val3 = app[0x142d9];
      s_ptr1 = &UNK_14012e810;
      s_ptr2 = s_wbuf;
      s_val4 = 1;
      s_val5 = 0x100;
      s_val7 = 6;
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      s_ptr4 = (uint8_t *)((int64_t)app + 0xa3d5c);
      if ((i & 8) == 0) {
        s_ptr4 = &UNK_14012aff8;
      }
      s_ptr6 = &UNK_14012e888;
      s_val6 = 0x100;
      s_ptr3 = s_buf12;
      s_ptr5 = &UNK_14012e890;
      if (*(char *)(app + 0x14372) == '\0') {
        s_ptr5 = &UNK_14012e8b0;
      }
      i = GetSaveFileNameW(s_buf);
      if (i == 0) {
        return;
      }
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa3d5c), 1000, wptr);
      }
      mmd_vpd_save((uint64_t)app, s_wbuf);
      return;
    }
    i = 0x40000;
    obj = (void *)app[0x142d9];
    if (*(char *)(app + 0x14372) == '\0') {
      MessageBoxA(obj, &UNK_14012e7b0, &UNK_14012e790, 0x40000);
      return;
    }
    cp7 = &UNK_14012e740;
    str = "Pose data will be saved only selected bone.\nPlease select bone.";
    goto override_prt_1400491b9_d4e566a5;
  case 4:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      cp3 = &UNK_14012ed60;
      cp7 = &UNK_14012eff0;
    } else {
      cp3 = &UNK_14012efb0;
      cp7 = &UNK_14012efb8;
    }
    i = MessageBoxA((void *)app[0x142d9], cp7, cp3, 0x40001);
    if (i == 1) {
      mmd_project_reset((uint64_t)app);
    }
    break;
  case 5:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)((int64_t)app + 0xa1b31) != '\0') {
      if (*(char *)(app + 0x14372) == '\0') {
        cp3 = &UNK_14012f068;
        cp7 = &UNK_14012f080;
      } else {
        cp3 = &UNK_14012f020;
        cp7 = &UNK_14012f030;
      }
      i = MessageBoxA((void *)app[0x142d9], cp7, cp3, 0x40001);
      if (i != 1) {
        return;
      }
    }
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    s_ptr1 = &UNK_14012f0d0;
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa25ec);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012a3d0;
    }
    s_ptr6 = &UNK_14012f148;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012f150;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012d840;
    }
    i = GetOpenFileNameW(s_buf);
    if (i != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa25ec), 1000, wptr);
      }
      wcscpy_s((void *)((int64_t)app + 0xa1924), 0x100, s_wbuf);
      mmd_pmm_load_v1(app);
    }
    break;
  case 6:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)(app + 0x5b) != '\0') {
      SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
      mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
      memset(s_buf, 0, 0x98);
      s_buf[0] = 0x98;
      if (app[0x143bc] == 0) {
        s_val3 = app[0x142d9];
      } else {
        s_val3 = app[0x143bc];
      }
      s_ptr1 = &UNK_14012e6a0;
      s_ptr2 = s_wbuf;
      s_val5 = 0x100;
      s_val7 = 0x1000;
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      s_ptr4 = (uint8_t *)((int64_t)app + 0xa452c);
      if ((i & 8) == 0) {
        s_ptr4 = &UNK_14012afd8;
      }
      s_ptr6 = &UNK_14012a420;
      s_val6 = 0x100;
      s_ptr3 = s_buf12;
      s_ptr5 = &UNK_14012e700;
      if (*(char *)(app + 0x14372) == '\0') {
        s_ptr5 = &UNK_14012e720;
      }
      i = GetOpenFileNameW(s_buf);
      if (i == 0) {
        return;
      }
      wcscpy_s(app + 0x1b, 0x100, s_wbuf);
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa452c), 1000, wptr);
      }
      mmd_motion_028((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
      return;
    }
    if (*(char *)(app + 0x14372) == '\0') {
      MessageBoxA((void *)app[0x142d9], &UNK_14012e660, &UNK_14012e648, 0);
    } else {
      MessageBoxA((void *)app[0x142d9], &UNK_14012e600, &UNK_14012e5e0, 0);
    }
  case 0xd0:
L1:
    if (((uint32_t)(a1 >> 0x10) & 0xffff) == 1) {
      obj = GetDlgItem((void *)app[0x142d9], 0x1b4);
      if (a0 == obj) {
        if (app[0x14373] != 0) {
          return;
        }
        mmd_motion_026((uint64_t)app);
      } else {
        obj = GetDlgItem((void *)app[0x142d9], 0x1bb);
        if (a0 == obj) {
          obj = GetDlgItem((void *)app[0x142d9], 0x1bb);
          step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
          if (*(char *)(*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2750) +
                        0x1a + (int64_t)(int)step * 0x20) == '\0') {
            CheckRadioButton((void *)app[0x142d9], 0x1bc, 0x1bd, 0x1bd);
          } else {
            CheckRadioButton((void *)app[0x142d9], 0x1bc, 0x1bd, 0x1bc);
          }
        } else {
          obj = GetDlgItem((void *)app[0x142d9], 0x1d7);
          if (a0 == obj) {
            obj = GetDlgItem((void *)app[0x142d9], 0x1d7);
            step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
            app_ctx = 0xff;
L2:
            k = (int)cp7;
            if ((app[(int64_t)k + 0x13d08] == 0) ||
               ((uint32_t)step != (uint32_t)*(byte *)(app[(int64_t)k + 0x13d08] + 0x4ad)))
            goto L10;
            *(uint8_t *)(app + 0x1426f) = 0;
            *(uint8_t *)((int64_t)app + 0xa1379) = 0;
            *(uint8_t *)((int64_t)app + 0xa137a) = 0;
            *(uint8_t *)((int64_t)app + 0xa137b) = 0;
            p1 = app + 0x13d08;
            do {
              if (*p1 != 0) {
                *(uint8_t *)(*p1 + 0x4bc) = 0;
              }
              p1++;
              app_ctx--;
            } while (app_ctx != 0);
            *(char *)((int64_t)app + 0x9f03c) = (char)cp7;
            *(uint8_t *)(app[(int64_t)k + 0x13d08] + 0x4bc) = 1;
            mmd_motion_013((uint64_t)app);
            goto L7;
          }
          obj = GetDlgItem((void *)app[0x142d9], 0x1c1);
          if (a0 == obj) {
            obj = GetDlgItem((void *)app[0x142d9], 0x1c1);
            step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
            obj = GetDlgItem((void *)app[0x142d9], 0x1c2);
            SendMessageA(obj, CB_RESETCONTENT, 0, 0);
            if (0 < (int)(uint32_t)step) {
              p1 = app + 0x17d;
              cp3 = cp7;
              cp1 = cp7;
L3:
              k = (int)cp1;
              if ((*p1 == 0) || ((uint32_t)step != (uint32_t)*(byte *)(*p1 + 0x3108)))
              goto L12;
              if (*(int *)((int64_t)app + 0xa1404) < 0) {
                *(uint32_t *)((int64_t)app + 0x374) = 0;
                *(uint32_t *)(app + 0x6e) = 0;
                *(uint32_t *)((int64_t)app + 0x36c) = 0;
                *(uint32_t *)(app + 0x6a) = 0;
                *(uint32_t *)((int64_t)app + 0x34c) = 0;
                *(uint32_t *)(app + 0x69) = 0;
              }
              *(int *)((int64_t)app + 0xa1404) = k;
              app_ctx = app[(int64_t)k + 0x17d];
              cp1 = cp7;
              if (0 < *(int *)(app_ctx + 0x3110)) {
                do {
                  k = (int)cp7;
                  if (cp1[*(int64_t *)(app_ctx + 0x2748) + 0x1ec] == '\b' ||
                      (char)cp1[*(int64_t *)(app_ctx + 0x2748) + 0x1ec] < '\a') {
                    if (*(char *)(app + 0x14372) == '\0') {
                      step = (int64_t)k * 0x270 + *(int64_t *)(app_ctx + 0x2748);
                    } else {
                      step = (int64_t)k * 0x270 + 0x14 +
                               *(int64_t *)(app[(int64_t)(cp3 + 0x17d)] + 0x2748);
                    }
                    SendMessageA(obj, CB_ADDSTRING, 0, step);
                  }
                  cp7 = (uint8_t *)(uint64_t)(k + 1U);
                  app_ctx = app[(int64_t)(cp3 + 0x17d)];
                  cp1 += 0x270;
                } while ((int)(k + 1U) < *(int *)(app_ctx + 0x3110));
              }
              SendMessageA(obj, CB_SETCURSEL, 0, 0);
              *(uint32_t *)(app + 0x14281) = 0;
              goto L4;
            }
            if (-1 < *(int *)((int64_t)app + 0xa1404)) {
              i0 = (int64_t)*(int *)(app + 0x14281) * 0x270;
              app_ctx = *(int64_t *)
                        (app[(int64_t)*(int *)((int64_t)app + 0xa1404) + 0x17d] + 0x2748);
              *(float *)((int64_t)app + 0x36c) =
                   *(float *)(app_ctx + 0x140 + i0) * *(float *)(app_ctx + 0x4c + i0) +
                   *(float *)(app_ctx + 0x13c + i0) * *(float *)(app_ctx + 0x3c + i0) +
                   *(float *)(app_ctx + 0x144 + i0) * *(float *)(app_ctx + 0x5c + i0) +
                   *(float *)(app_ctx + 0x6c + i0);
              i0 = (int64_t)*(int *)(app + 0x14281) * 0x270;
              app_ctx = *(int64_t *)
                        (app[(int64_t)*(int *)((int64_t)app + 0xa1404) + 0x17d] + 0x2748);
              *(float *)(app + 0x6e) =
                   *(float *)(app_ctx + 0x140 + i0) * *(float *)(app_ctx + 0x50 + i0) +
                   *(float *)(app_ctx + 0x13c + i0) * *(float *)(app_ctx + 0x40 + i0) +
                   *(float *)(app_ctx + 0x144 + i0) * *(float *)(app_ctx + 0x60 + i0) +
                   *(float *)(app_ctx + 0x70 + i0);
              i0 = (int64_t)*(int *)(app + 0x14281) * 0x270;
              app_ctx = *(int64_t *)
                        (app[(int64_t)*(int *)((int64_t)app + 0xa1404) + 0x17d] + 0x2748);
              *(float *)((int64_t)app + 0x374) =
                   *(float *)(app_ctx + 0x140 + i0) * *(float *)(app_ctx + 0x54 + i0) +
                   *(float *)(app_ctx + 0x13c + i0) * *(float *)(app_ctx + 0x44 + i0) +
                   *(float *)(app_ctx + 0x144 + i0) * *(float *)(app_ctx + 100 + i0) +
                   *(float *)(app_ctx + 0x74 + i0);
              *(uint32_t *)(app + 0x14320) = 0xc1a00000;
              *(uint32_t *)(app + 0x6a) = 0;
              *(uint32_t *)((int64_t)app + 0x34c) = 0;
              *(uint32_t *)(app + 0x69) = 0;
            }
            *(uint32_t *)((int64_t)app + 0xa1404) = 0xffffffff;
            obj = GetDlgItem((void *)app[0x142d9], 0x1c2);
            SendMessageA(obj, CB_RESETCONTENT, 0, 0);
L4:
            mmd_render_014((uint64_t)app, 0xffffffff);
            mmd_ui_006((uint64_t)app);
          } else {
            obj = GetDlgItem((void *)app[0x142d9], 0x1c2);
            if (a0 == obj) {
              obj = GetDlgItem((void *)app[0x142d9], 0x1c2);
              step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
              obj = GetDlgItem((void *)app[0x142d9], 0x1c2);
              SendMessageA(obj, CB_GETLBTEXT, (int64_t)(int)step, (uint64_t)s_buf11);
              if (-1 < *(int *)((int64_t)app + 0xa1404)) {
                k = *(int *)(app[(int64_t)*(int *)((int64_t)app + 0xa1404) + 0x17d] +
                                 0x3110);
                if (k > 0) {
                  do {
                    val = (int)cp7;
                    p = (char *)((int64_t)val * 0x270 +
                                      *(int64_t *)
                                       (app[(int64_t)*(int *)((int64_t)app + 0xa1404) + 0x17d]
                                       + 0x2748));
                    str = p + 0x14;
                    app_ctx = -(int64_t)str;
                    do {
                      flag = *str;
                      ok = str[(int64_t)(s_buf11 + app_ctx)];
                      if (flag != ok) break;
                      str++;
                    } while (ok != '\0');
                    app_ctx = -(int64_t)p;
                    do {
                      ch = *p;
                      b0 = p[(int64_t)(s_buf11 + app_ctx)];
                      if (ch != b0) break;
                      p++;
                    } while (b0 != '\0');
                    if (flag == ok || ch == b0) {
                      *(int *)(app + 0x14281) = val;
                      mmd_render_014((uint64_t)app, 0xffffffff);
                      break;
                    }
                    cp7 = (uint8_t *)(uint64_t)(val + 1U);
                  } while ((int)(val + 1U) < k);
                }
              }
            } else {
              obj = GetDlgItem((void *)app[0x142d9], 0x1da);
              if (a0 == obj) {
                if (app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08] == 0) {
                  return;
                }
                obj = GetDlgItem((void *)app[0x142d9], 0x1da);
                step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
                obj = GetDlgItem((void *)app[0x142d9], 0x1db);
                SendMessageA(obj, CB_RESETCONTENT, 0, 0);
                if (0 < (int)(uint32_t)step) {
                  p1 = app + 0x17d;
                  cp3 = cp7;
                  cp1 = cp7;
L5:
                  k = (int)cp1;
                  if ((*p1 == 0) || ((uint32_t)step != (uint32_t)*(byte *)(*p1 + 0x3108)))
                  goto L11;
                  *(int *)(app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08] + 0x240)
                       = k;
                  app_ctx = app[(int64_t)k + 0x17d];
                  cp1 = cp7;
                  if (0 < *(int *)(app_ctx + 0x3110)) {
                    do {
                      k = (int)cp7;
                      if (cp1[*(int64_t *)(app_ctx + 0x2748) + 0x1ec] == '\b' ||
                          (char)cp1[*(int64_t *)(app_ctx + 0x2748) + 0x1ec] < '\a') {
                        if (*(char *)(app + 0x14372) == '\0') {
                          step = (int64_t)k * 0x270 + *(int64_t *)(app_ctx + 0x2748);
                        } else {
                          step = (int64_t)k * 0x270 + 0x14 +
                                   *(int64_t *)(app[(int64_t)(cp3 + 0x17d)] + 0x2748);
                        }
                        SendMessageA(obj, CB_ADDSTRING, 0, step);
                      }
                      cp7 = (uint8_t *)(uint64_t)(k + 1U);
                      app_ctx = app[(int64_t)(cp3 + 0x17d)];
                      cp1 += 0x270;
                    } while ((int)(k + 1U) < *(int *)(app_ctx + 0x3110));
                  }
                  SendMessageA(obj, CB_SETCURSEL, 0, 0);
                  *(uint32_t *)
                   (app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08] + 0x244) = 0;
                  mmd_render_014((uint64_t)app, (uint32_t)*(byte *)((int64_t)app + 0x9f03c));
                  goto L9;
                }
                *(uint32_t *)
                 (app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08] + 0x240) =
                     0xffffffff;
              } else {
                obj = GetDlgItem((void *)app[0x142d9], 0x1db);
                if (a0 == obj) {
                  obj = GetDlgItem((void *)app[0x142d9], 0x1db);
                  step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
                  obj = GetDlgItem((void *)app[0x142d9], 0x1db);
                  SendMessageA(obj, CB_GETLBTEXT, (int64_t)(int)step, (uint64_t)s_buf11);
                  k = *(int *)(app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08]
                                   + 0x240);
                  if (k > -1) {
                    val = *(int *)(app[(int64_t)k + 0x17d] + 0x3110);
                    if (val > 0) {
                      do {
                        count = (int)cp7;
                        p = (char *)((int64_t)count * 0x270 +
                                          *(int64_t *)(app[(int64_t)k + 0x17d] + 0x2748));
                        str = p + 0x14;
                        app_ctx = -(int64_t)str;
                        do {
                          flag = *str;
                          ok = str[(int64_t)(s_buf11 + app_ctx)];
                          if (flag != ok) break;
                          str++;
                        } while (ok != '\0');
                        app_ctx = -(int64_t)p;
                        do {
                          ch = *p;
                          b0 = p[(int64_t)(s_buf11 + app_ctx)];
                          if (ch != b0) break;
                          p++;
                        } while (b0 != '\0');
                        if (flag == ok || ch == b0) {
                          *(int *)(app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08]
                                  + 0x244) = count;
                          mmd_render_014((uint64_t)app, (uint32_t)*(byte *)((int64_t)app + 0x9f03c))
                          ;
                          break;
                        }
                        cp7 = (uint8_t *)(uint64_t)(count + 1U);
                      } while ((int)(count + 1U) < val);
                    }
                  }
                } else {
                  obj = GetDlgItem((void *)app[0x142d9], 0x1f8);
                  if (a0 == obj) {
                    step = SendMessageA(a0, CB_GETCURSEL, 0, 0);
                    SendMessageA(a0, CB_GETLBTEXT, (int64_t)(int)step, (uint64_t)s_buf11);
                    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                    if (0 < *(int *)(app_ctx + 0x310c)) {
L6:
                      i = (uint32_t)cp7;
                      p = (char *)((int64_t)(int)i * 0xc0 +
                                        *(int64_t *)(app_ctx + 0x2758));
                      str = p + 0x14;
                      i0 = -(int64_t)str;
                      do {
                        flag = *str;
                        ok = str[(int64_t)(s_buf11 + i0)];
                        if (flag != ok) break;
                        str++;
                      } while (ok != '\0');
                      i0 = -(int64_t)p;
                      do {
                        ch = *p;
                        b0 = p[(int64_t)(s_buf11 + i0)];
                        if (ch != b0) break;
                        p++;
                      } while (b0 != '\0');
                      if (flag != ok && ch != b0) goto code_r0x000140053663;
                      *(uint32_t *)(app_ctx + 0x3130) = i;
                      fs = *(float *)(*(int64_t *)
                                           (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] +
                                           0x2758) + 0x38 + (int64_t)(int)i * 0xc0);
                      obj = GetDlgItem((void *)app[0x142d9], 0x1f9);
                      SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
                      sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
                      obj = GetDlgItem((void *)app[0x142d9], 0x1fa);
                      SetWindowTextA(obj, s_buf11);
                      i2 = 0;
                      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                      if (*(char *)(app_ctx + 0x3140) != '\0') {
                        do {
                          *(bool *)((uint64_t)i2 * 0x2e + 0x2c + *(int64_t *)(app_ctx + 0x2788)
                                   ) = *(uint16_t *)
                                        ((uint64_t)i2 * 0x2e + 0x2a +
                                        *(int64_t *)(app_ctx + 0x2788)) == i;
                          i2++;
                          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                        } while (i2 < *(byte *)(app_ctx + 0x3140));
                      }
L7:
                      mmd_motion_016((uint64_t)app);
                      mmd_ui_005((uint64_t)app);
                    }
                  } else {
                    obj = GetDlgItem((void *)app[0x142d9], 0x1fd);
                    if (a0 == obj) {
                      step = SendMessageA(a0, CB_GETCURSEL, 0, 0);
                      SendMessageA(a0, CB_GETLBTEXT, (int64_t)(int)step, (uint64_t)s_buf11);
                      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                      if (0 < *(int *)(app_ctx + 0x310c)) {
                        do {
                          i = (uint32_t)cp7;
                          p = (char *)((int64_t)(int)i * 0xc0 +
                                            *(int64_t *)(app_ctx + 0x2758));
                          str = p + 0x14;
                          i0 = -(int64_t)str;
                          do {
                            flag = *str;
                            ok = str[(int64_t)(s_buf11 + i0)];
                            if (flag != ok) break;
                            str++;
                          } while (ok != '\0');
                          i0 = -(int64_t)p;
                          do {
                            ch = *p;
                            b0 = p[(int64_t)(s_buf11 + i0)];
                            if (ch != b0) break;
                            p++;
                          } while (b0 != '\0');
                          if (flag == ok || ch == b0) {
                            *(uint32_t *)(app_ctx + 0x3134) = i;
                            fs = *(float *)(*(int64_t *)
                                                 (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d]
                                                 + 0x2758) + 0x38 + (int64_t)(int)i * 0xc0);
                            obj = GetDlgItem((void *)app[0x142d9], 0x1fe);
                            SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
                            sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
                            obj = GetDlgItem((void *)app[0x142d9], 0x1ff);
                            SetWindowTextA(obj, s_buf11);
                            i2 = 0;
                            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                            if (*(char *)(app_ctx + 0x3140) != '\0') {
                              do {
                                *(bool *)((uint64_t)i2 * 0x2e + 0x2c +
                                         *(int64_t *)(app_ctx + 0x2788)) =
                                     *(uint16_t *)
                                      ((uint64_t)i2 * 0x2e + 0x2a +
                                      *(int64_t *)(app_ctx + 0x2788)) == i;
                                i2++;
                                app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                              } while (i2 < *(byte *)(app_ctx + 0x3140));
                            }
                            goto L7;
                          }
                          cp7 = (uint8_t *)(uint64_t)(i + 1);
                        } while ((int)(i + 1) < *(int *)(app_ctx + 0x310c));
                      }
                    } else {
                      obj = GetDlgItem((void *)app[0x142d9], 0x202);
                      if (a0 == obj) {
                        step = SendMessageA(a0, CB_GETCURSEL, 0, 0);
                        SendMessageA(a0, CB_GETLBTEXT, (int64_t)(int)step, (uint64_t)s_buf11);
                        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                        if (0 < *(int *)(app_ctx + 0x310c)) {
                          do {
                            i = (uint32_t)cp7;
                            p = (char *)((int64_t)(int)i * 0xc0 +
                                              *(int64_t *)(app_ctx + 0x2758));
                            str = p + 0x14;
                            i0 = -(int64_t)str;
                            do {
                              flag = *str;
                              ok = str[(int64_t)(s_buf11 + i0)];
                              if (flag != ok) break;
                              str++;
                            } while (ok != '\0');
                            i0 = -(int64_t)p;
                            do {
                              ch = *p;
                              b0 = p[(int64_t)(s_buf11 + i0)];
                              if (ch != b0) break;
                              p++;
                            } while (b0 != '\0');
                            if (flag == ok || ch == b0) {
                              *(uint32_t *)(app_ctx + 0x3138) = i;
                              fs = *(float *)(*(int64_t *)
                                                   (app[(uint64_t)*(byte *)(app + 0x27c) +
                                                          0x17d] + 0x2758) + 0x38 +
                                                 (int64_t)(int)i * 0xc0);
                              obj = GetDlgItem((void *)app[0x142d9], 0x203);
                              SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
                              sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
                              obj = GetDlgItem((void *)app[0x142d9], 0x204);
                              SetWindowTextA(obj, s_buf11);
                              i2 = 0;
                              app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                              if (*(char *)(app_ctx + 0x3140) != '\0') {
                                do {
                                  *(bool *)((uint64_t)i2 * 0x2e + 0x2c +
                                           *(int64_t *)(app_ctx + 0x2788)) =
                                       *(uint16_t *)
                                        ((uint64_t)i2 * 0x2e + 0x2a +
                                        *(int64_t *)(app_ctx + 0x2788)) == i;
                                  i2++;
                                  app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                                } while (i2 < *(byte *)(app_ctx + 0x3140));
                              }
                              goto L7;
                            }
                            cp7 = (uint8_t *)(uint64_t)(i + 1);
                          } while ((int)(i + 1) < *(int *)(app_ctx + 0x310c));
                        }
                      } else {
                        obj = GetDlgItem((void *)app[0x142d9], 0x207);
                        if (a0 == obj) {
                          step = SendMessageA(a0, CB_GETCURSEL, 0, 0);
                          SendMessageA(a0, CB_GETLBTEXT, (int64_t)(int)step, (uint64_t)s_buf11);
                          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                          if (0 < *(int *)(app_ctx + 0x310c)) {
                            do {
                              i = (uint32_t)cp7;
                              p = (char *)((int64_t)(int)i * 0xc0 +
                                                *(int64_t *)(app_ctx + 0x2758));
                              str = p + 0x14;
                              i0 = -(int64_t)str;
                              do {
                                flag = *str;
                                ok = str[(int64_t)(s_buf11 + i0)];
                                if (flag != ok) break;
                                str++;
                              } while (ok != '\0');
                              i0 = -(int64_t)p;
                              do {
                                ch = *p;
                                b0 = p[(int64_t)(s_buf11 + i0)];
                                if (ch != b0) break;
                                p++;
                              } while (b0 != '\0');
                              if (flag == ok || ch == b0) {
                                *(uint32_t *)(app_ctx + 0x313c) = i;
                                fs = *(float *)(*(int64_t *)
                                                     (app[(uint64_t)*(byte *)(app + 0x27c) +
                                                            0x17d] + 0x2758) + 0x38 +
                                                   (int64_t)(int)i * 0xc0);
                                obj = GetDlgItem((void *)app[0x142d9], 0x208);
                                SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
                                sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
                                obj = GetDlgItem((void *)app[0x142d9], 0x209);
                                SetWindowTextA(obj, s_buf11);
                                i2 = 0;
                                app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                                if (*(char *)(app_ctx + 0x3140) != '\0') {
                                  do {
                                    *(bool *)((uint64_t)i2 * 0x2e + 0x2c +
                                             *(int64_t *)(app_ctx + 0x2788)) =
                                         *(uint16_t *)
                                          ((uint64_t)i2 * 0x2e + 0x2a +
                                          *(int64_t *)(app_ctx + 0x2788)) == i;
                                    i2++;
                                    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                                  } while (i2 < *(byte *)(app_ctx + 0x3140));
                                }
                                goto L7;
                              }
                              cp7 = (uint8_t *)(uint64_t)(i + 1);
                            } while ((int)(i + 1) < *(int *)(app_ctx + 0x310c));
                          }
                        } else {
                          obj = GetDlgItem((void *)app[0x142d9], 0x1b1);
                          if (a0 == obj) {
L8:
                            mmd_motion_018((uint64_t)app);
                          } else {
                            obj = GetDlgItem((void *)app[0x142d9], 0x1b2);
                            if ((a0 == obj) &&
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] != 0)) {
                              obj = GetDlgItem((void *)app[0x142d9], 0x1b2);
                              step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
                              *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x96480)
                                   = (int)step;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
L9:
      SetFocus((void *)app[0x142d9]);
    }
    break;
  case 7:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x54) = 1;
    if (*(short *)((int64_t)app + 0xa1924) == 0) goto code_r0x00014004e05f;
    mmd_project_004((uint64_t)app);
    goto L1;
  case 8:
code_r0x00014004e05f:
    *(uint32_t *)(app + 9) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    s_val3 = app[0x142d9];
    s_ptr1 = &UNK_14012f0d0;
    s_ptr2 = s_wbuf;
    s_val4 = 1;
    s_val5 = 0x100;
    s_val7 = 6;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa25ec);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012a3d0;
    }
    s_ptr6 = &UNK_14012f148;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012f170;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012f188;
    }
    i = GetSaveFileNameW(s_buf);
    if (i != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa25ec), 1000, wptr);
      }
      wcscpy_s((void *)((int64_t)app + 0xa1924), 0x100, s_wbuf);
      mmd_project_004((uint64_t)app);
    }
    break;
  case 9:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    s_ptr1 = &UNK_14012ea00;
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa358c);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012b018;
    }
    s_ptr6 = &UNK_14012ea80;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012eac8;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012eaf0;
    }
    i = GetOpenFileNameW(s_buf);
    if (i == 0) {
      return;
    }
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    if ((i & 8) != 0) {
      wptr = (short *)(app + 0x140d4);
      wcscpy_s(wptr, 1000, s_wbuf);
      if (*wptr != 0) {
        wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
      }
      wcscpy_s((void *)((int64_t)app + 0xa358c), 1000, wptr);
    }
    mmd_vmd_load((uint64_t)app, s_wbuf);
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    goto code_r0x000140049b0d;
  case 10:
    *(uint32_t *)(_DAT_1401445f8 + 0xf) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    b1 = false;
    if (*(char *)(app + 0x65) == '\0') {
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      str = (char *)(*(int64_t *)(app_ctx + 0x2790) + 0x38);
      cp3 = cp7;
      do {
        if (*str != '\0') {
          b1 = true;
          break;
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        str += 0x3c;
      } while (i < 600000);
      str = (char *)(*(int64_t *)(app_ctx + 0x2798) + 0x10);
      cp3 = cp7;
      do {
        if (*str != '\0') {
          b1 = true;
          break;
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        str += 0x14;
      } while (i < 20000);
      str = (char *)(*(int64_t *)(app_ctx + 0x27a0) + 0x18);
      do {
        if (*str != '\0') goto code_r0x00014004bfb2;
        i = (int)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i;
        str += 0x28;
      } while (i < 1000);
    } else {
      str = (char *)(app[0x7a] + 0x48);
      cp3 = cp7;
      do {
        if (*str != '\0') {
          b1 = true;
          break;
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        str += 0x54;
      } while (i < 10000);
      str = (char *)(app[0x7b] + 0x24);
      cp3 = cp7;
      do {
        if (*str != '\0') {
          b1 = true;
          break;
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        str += 0x28;
      } while (i < 10000);
      str = (char *)(app[0x7c] + 0x14);
      do {
        if (*str != '\0') goto code_r0x00014004bfb2;
        i = (int)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i;
        str += 0x18;
      } while (i < 10000);
    }
    if (b1) {
code_r0x00014004bfb2:
      SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
      mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
      memset(s_buf, 0, 0x98);
      s_buf[0] = 0x98;
      s_val3 = app[0x142d9];
      s_ptr1 = &UNK_14012ea00;
      s_ptr2 = s_wbuf;
      s_val4 = 1;
      s_val5 = 0x100;
      s_val7 = 6;
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      s_ptr4 = (uint8_t *)((int64_t)app + 0xa358c);
      if ((i & 8) == 0) {
        s_ptr4 = &UNK_14012b018;
      }
      s_ptr6 = &UNK_14012ea80;
      s_val6 = 0x100;
      s_ptr3 = s_buf12;
      s_ptr5 = &UNK_14012ea88;
      if (*(char *)(app + 0x14372) == '\0') {
        s_ptr5 = &UNK_14012eab0;
      }
      i = GetSaveFileNameW(s_buf);
      if (i == 0) {
        return;
      }
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa358c), 1000, wptr);
      }
      mmd_vmd_save((uint64_t)app, s_wbuf);
      return;
    }
    *(uint32_t *)(app + 0x18) = 1;
    i = 0x40000;
    obj = (void *)app[0x142d9];
    if (*(char *)(app + 0x14372) == '\0') {
      MessageBoxA(obj, &UNK_14012e990, &UNK_14012e970, 0x40000);
      return;
    }
    cp7 = &UNK_14012e900;
    str = "Motion data will be saved only selected frame point.\nPlease select frame point.";
    goto override_prt_1400491b9_d4e566a5;
  case 0xb:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x44) = 1;
    if (*(char *)((int64_t)app + 0x356) == '\0') {
      *(uint8_t *)((int64_t)app + 0x356) = 1;
      *(uint32_t *)(app + 0x6b) = 0;
      *(uint32_t *)((int64_t)app + 0x35c) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xd3, 8);
      j = 0x227;
      i = 0x227;
      if (app[0x143bc] == 0) {
code_r0x00014003f7a4:
        j = i;
        obj = (void *)app[0x142d9];
      } else {
        obj = (void *)app[0x143bc];
      }
override_prt_14003f7ab_ebbdd8a1:
      obj = GetDlgItem(obj, j);
      i = 0xf1;
      goto code_r0x00014003f7b6;
    }
    *(uint8_t *)((int64_t)app + 0x356) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xd3, 0);
    i = 0x227;
    if (app[0x143bc] == 0) {
code_r0x00014003f74b:
      obj = (void *)app[0x142d9];
      goto override_prt_140040963_ebbdd8a1;
    }
    obj = GetDlgItem((void *)app[0x143bc], 0x227);
    step = 0;
    i = 0xf1;
    goto override_prt_14003f7c0_c6293c48;
  case 0xc:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    obj = (void *)0x28d;
    if (*(char *)(app + 0x14372) == '\0') {
      obj = (void *)0x25f;
    }
    step = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_center_bias, 0);
    if (step == 2) {
      return;
    }
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    mmd_ui_007((uint64_t)app);
    if (*(int *)((int64_t)app + 0x13ec) == 1) {
      mmd_avi_draw_frame((uint64_t)app);
    }
    if (*(char *)(app + 0x13e62) != '\0') {
      mmd_av_002((uint64_t)app);
    }
    mmd_ui_003((uint64_t)app);
    goto code_r0x00014003f65b;
  case 0xd:
    *(uint32_t *)(_DAT_1401445f8 + 0xf) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    s_ptr1 = &UNK_14012e0c0;
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa4cfc);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012afb0;
    }
    s_ptr6 = &UNK_14012e118;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012e120;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012e140;
    }
    i = GetOpenFileNameW(s_buf);
    if (i != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa4cfc), 1000, wptr);
      }
      wcscpy_s(app + 0x13e17, 0x100, s_wbuf);
      mmd_avi_open((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    }
    break;
  case 0xe:
    *(uint32_t *)(_DAT_1401445f8 + 8) = 1;
    if (*(char *)((int64_t)app + 0x9fa72) == '\0') {
      *(uint8_t *)((int64_t)app + 0x9fa72) = 1;
      obj = GetMenu((void *)app[0x142d9]);
      i = 8;
    } else {
      *(uint8_t *)((int64_t)app + 0x9fa72) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      i = 0;
    }
    CheckMenuItem(obj, 0xd6, i);
    p1 = app + 0x17d;
    app_ctx = 0xff;
    do {
      if (*p1 != 0) {
        *(uint8_t *)(*p1 + 0x3118) = *(uint8_t *)((int64_t)app + 0x9fa72);
      }
      p1++;
      app_ctx--;
    } while (app_ctx != 0);
    break;
  case 0xf:
    *(uint32_t *)(_DAT_1401445f8 + 10) = 1;
    if (*(char *)((int64_t)app + 0x355) == '\0') {
      *(uint8_t *)((int64_t)app + 0x355) = 1;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xd7, 8);
      j = 0x22d;
      i = 0x22d;
      if (app[0x143bc] == 0) goto code_r0x00014003f7a4;
      obj = (void *)app[0x143bc];
      goto override_prt_14003f7ab_ebbdd8a1;
    }
    *(uint8_t *)((int64_t)app + 0x355) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xd7, 0);
    i = 0x22d;
    if (app[0x143bc] == 0) goto code_r0x00014003f74b;
    obj = (void *)app[0x143bc];
override_prt_140040963_ebbdd8a1:
    obj = GetDlgItem(obj, i);
    step = 0;
    i = 0xf1;
    goto override_prt_14003f7c0_c6293c48;
  case 0x10:
    *(uint32_t *)(_DAT_1401445f8 + 9) = 1;
    if (*(int *)((int64_t)app + 0x13ec) != 1) {
      if (app[0x13e5c] == 0) {
        return;
      }
      *(uint32_t *)((int64_t)app + 0x13ec) = 1;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xd8, 8);
      return;
    }
    *(uint32_t *)((int64_t)app + 0x13ec) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    i = 0xd8;
    goto code_r0x00014004dcc8;
  case 0x11:
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
      if ((uint32_t)cp7 < *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3110) ||
          *(int *)(cp3 + app_ctx) != 0) {
        cp3[app_ctx + 0x38] = 1;
      }
      i = (uint32_t)cp7 + 1;
      cp7 = (uint8_t *)(uint64_t)i;
      cp3 += 0x3c;
    } while (i < 600000);
    goto code_r0x000140041068;
  case 0x12:
    app_ctx = 1000;
    do {
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      if (*(int *)(cp7 +
                  *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0)) != 0)
      {
        cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] =
             1;
      }
      cp7 += 0x28;
      app_ctx--;
    } while (app_ctx != 0);
    *(uint8_t *)
     (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18) = 1;
    goto code_r0x000140041068;
  case 0x13:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x4c) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    obj = (void *)0x28b;
    if (*(char *)(app + 0x14372) == '\0') {
      obj = (void *)0x258;
    }
    step = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_screen_size, 0);
    if (step == 2) {
      return;
    }
    mmd_motion_046((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                  *(uint32_t *)(app + 0x28a));
    cp3 = cp7;
    do {
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      i0 = *(int64_t *)(app_ctx + 0x2790);
      i = (uint32_t)cp3;
      if (cp7[i0 + 0x38] != '\0') {
        j = i;
        while (*(uint32_t *)(app_ctx + 0x3110) <= j) {
          j = *(uint32_t *)((int64_t)cp3 * 0x3c + 4 + i0);
          cp3 = (uint8_t *)(uint64_t)j;
        }
        if (*(int *)((int64_t)cp3 * 0x270 + 0x38 + *(int64_t *)(app_ctx + 0x2748)) == -1) {
          *(float *)(cp7 + i0 + 0x1c) =
               *(float *)(app + 0x14321) + *(float *)(cp7 + i0 + 0x1c);
          *(float *)(cp7 +
                    *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x20) =
               *(float *)((int64_t)app + 0xa190c) +
               *(float *)(cp7 +
                         *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x20);
          *(float *)(cp7 +
                    *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x24) =
               *(float *)(app + 0x14322) +
               *(float *)(cp7 +
                         *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x24);
        }
      }
      i++;
      cp3 = (uint8_t *)(uint64_t)i;
      cp7 += 0x3c;
    } while (i < 600000);
    mmd_motion_017((uint64_t)app);
    mmd_motion_018((uint64_t)app);
    mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                  *(uint32_t *)((int64_t)app + 0xa1d4c));
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    goto code_r0x000140049b0d;
  case 0x14:
    cp3 = cp7;
    do {
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798);
      if ((uint32_t)cp3 < *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x310c) ||
          *(int *)(cp7 + app_ctx) != 0) {
        cp7[app_ctx + 0x10] = 1;
      }
      i = (uint32_t)cp3 + 1;
      cp3 = (uint8_t *)(uint64_t)i;
      cp7 += 0x14;
    } while (i < 20000);
    goto code_r0x000140041068;
  case 0x15:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x54) = 1;
    if (*(char *)(app + 0x27d) == '\0') {
      *(uint8_t *)(app + 0x27d) = 1;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xdd, 8);
      return;
    }
    *(uint8_t *)(app + 0x27d) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    i = 0xdd;
    goto code_r0x00014004dcc8;
  case 0x16:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x44) = 1;
    if (*(char *)(app + 0x65) != '\0') {
      return;
    }
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp3 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    step = 0;
    i3 = 0;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    cp3 = cp7;
    if (0 < *(int *)(app_ctx + 0x3110)) {
      do {
        flag = *(char *)(*(int64_t *)(app_ctx + 0x2748) + 0x1ec + step * 0x270);
        if (flag != '\a' && flag != '\x06') {
          app_ctx = *(int64_t *)(app_ctx + 0x2790);
          k = *(int *)(step * 0x3c + 8 + app_ctx);
          if (k != 0) {
            i0 = (int64_t)k * 0x3c;
            k = *(int *)(app_ctx + 8 + i0);
            while (k != 0) {
              i1 = (int64_t)*(int *)(app_ctx + 4 + i0) * 0x3c;
              fs = *(float *)(app_ctx + 0x1c + i0);
              b1 = *(float *)(i1 + 0x1c + app_ctx) == fs;
              s_val1 = (uint32_t)b1;
              fx = *(float *)(app_ctx + 0x20 + i0);
              fy = *(float *)(app_ctx + 0x24 + i0);
              (*(uint32_t*)((char*)&s_val0 + 4)) = (uint32_t)((uint64_t)s_val0 >> 0x20);
              s_val0 = (uint8_t *)CONCAT44((*(uint32_t*)((char*)&s_val0 + 4)), 1);
              if (*(float *)(i1 + 0x24 + app_ctx) != fy) {
                s_val0 = (uint8_t *)((uint64_t)(*(uint32_t*)((char*)&s_val0 + 4)) << 0x20);
              }
              ft = *(float *)(app_ctx + 0x28 + i0);
              (*(uint32_t*)((char*)&s_val2 + 4)) = (uint32_t)(s_val2 >> 0x20);
              s_val2 = CONCAT44((*(uint32_t*)((char*)&s_val2 + 4)), 1);
              if (*(float *)(i1 + 0x28 + app_ctx) != ft) {
                s_val2 = (uint64_t)(*(uint32_t*)((char*)&s_val2 + 4)) << 0x20;
              }
              f0 = *(float *)(app_ctx + 0x2c + i0);
              (*(uint32_t*)((char*)&s_ptr0 + 0)) = (uint32_t)(*(float *)(i1 + 0x2c + app_ctx) == f0);
              fz = *(float *)(app_ctx + 0x30 + i0);
              (*(uint32_t*)((char*)&s_val8 + 4)) = (uint32_t)((uint64_t)s_val8 >> 0x20);
              s_val8 = CONCAT44((*(uint32_t*)((char*)&s_val8 + 4)), 1);
              if (*(float *)(i1 + 0x30 + app_ctx) != fz) {
                s_val8 = (uint64_t)(*(uint32_t*)((char*)&s_val8 + 4)) << 0x20;
              }
              fw = *(float *)(app_ctx + 0x34 + i0);
              v = (int64_t)k * 0x3c;
              if (((uint32_t)s_val0 &
                  (((((((((*(float *)(i1 + 0x20 + app_ctx) == fx && b1) &&
                         *(float *)(v + 0x34 + app_ctx) == fw) &&
                        *(float *)(v + 0x30 + app_ctx) == fz) &&
                       *(float *)(v + 0x2c + app_ctx) == f0) &&
                      *(float *)(v + 0x28 + app_ctx) == ft) &&
                     *(float *)(v + 0x24 + app_ctx) == fy) &&
                    *(float *)(v + 0x20 + app_ctx) == fx) &&
                   *(float *)(v + 0x1c + app_ctx) == fs) &&
                  *(float *)(i1 + 0x34 + app_ctx) == fw) & (uint32_t)s_val8 &
                  (uint32_t)s_ptr0 & (uint32_t)s_val2) != 0) {
                *(uint8_t *)(app_ctx + 0x38 + i0) = 1;
                cp3 = (uint8_t *)(uint64_t)((int)cp3 + 1);
              }
              app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
              i0 = (int64_t)*(int *)(app_ctx + 8 + i0) * 0x3c;
              k = *(int *)(app_ctx + 8 + i0);
            }
          }
        }
        i3++;
        step = (uint64_t)i3;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      } while ((int)(uint32_t)i3 < *(int *)(app_ctx + 0x3110));
    }
    step = 0;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (0 < *(int *)(app_ctx + 0x310c)) {
      do {
        app_ctx = *(int64_t *)(app_ctx + 0x2798);
        k = *(int *)(app_ctx + 8 + step * 0x14);
        if (k != 0) {
          i0 = (int64_t)k * 0x14;
          k = *(int *)(app_ctx + 8 + i0);
          while (k != 0) {
            fs = *(float *)(app_ctx + 0xc + i0);
            if (*(float *)(app_ctx + 0xc + (int64_t)*(int *)(app_ctx + 4 + i0) * 0x14) == fs
                && *(float *)(app_ctx + 0xc + (int64_t)k * 0x14) == fs) {
              *(uint8_t *)(app_ctx + 0x10 + i0) = 1;
              cp3 = (uint8_t *)(uint64_t)((int)cp3 + 1);
            }
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798);
            i0 = (int64_t)*(int *)(app_ctx + 8 + i0) * 0x14;
            k = *(int *)(app_ctx + 8 + i0);
          }
        }
        i3 = (short)step + 1;
        step = (uint64_t)i3;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      } while ((int)(uint32_t)i3 < *(int *)(app_ctx + 0x310c));
    }
    i = (uint32_t)cp3;
    s_ptr0 = (uint8_t *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    app_ctx = *(int64_t *)(s_ptr0 + 0x27a0);
    if (*(int *)(app_ctx + 8) != 0) {
      s_val2 = (int64_t)*(int *)(app_ctx + 8) * 0x28;
      k = *(int *)(app_ctx + 8 + s_val2);
      while (k != 0) {
        i0 = (int64_t)k;
        s_val0 = (uint8_t *)(i0 * 5);
        flag = *(char *)(app_ctx + 0xc + s_val2);
        i1 = (int64_t)*(int *)(app_ctx + 4 + s_val2);
        s_val8 = i1 * 5;
        if (*(char *)(app_ctx + 0xc + i0 * 0x28) == flag &&
            *(char *)(app_ctx + 0xc + i1 * 0x28) == flag) {
          b1 = true;
          if (0 < *(int *)(s_ptr0 + 0x3114)) {
            str = *(char **)(app_ctx + 0x10 + s_val2);
            p = *(char **)(app_ctx + 0x10 + i1 * 0x28);
            cp6 = *(char **)(app_ctx + 0x10 + i0 * 0x28);
            cp1 = cp7;
            do {
              if (*p != *str || *cp6 != *str) {
                b1 = false;
                break;
              }
              i = (int)cp1 + 1;
              cp1 = (uint8_t *)(uint64_t)i;
              cp6++;
              p++;
              str++;
            } while ((int)i < *(int *)(s_ptr0 + 0x3114));
          }
          if (0 < *(int *)(s_ptr0 + 0x96478)) {
            p5 = *(int **)(app_ctx + 0x20 + s_val2);
            i1 = *(int64_t *)(app_ctx + 0x20 + i1 * 0x28);
            p3 = (int *)(i1 + 4);
            i0 = *(int64_t *)(app_ctx + 0x20 + i0 * 0x28);
            p6 = (int *)(i0 + 4);
            s_val0 = (uint8_t *)(i0 - i1);
            i1 = i1 - (int64_t)p5;
            cp1 = cp7;
            do {
              ptr = (int *)(i1 + (int64_t)p5);
              if (((*(int *)((int64_t)ptr + (int64_t)s_val0) != *p5 ||
                   *ptr != *p5) || *p3 != p5[1]) || *p6 != p5[1])
              goto code_r0x00014004cdec;
              i = (int)cp1 + 1;
              cp1 = (uint8_t *)(uint64_t)i;
              p6 += 2;
              p3 += 2;
              p5 += 2;
            } while ((int)i < *(int *)(s_ptr0 + 0x96478));
          }
          if (b1) {
            *(uint8_t *)(app_ctx + 0x18 + s_val2) = 1;
            cp3 = (uint8_t *)(uint64_t)((int)cp3 + 1);
          }
        }
code_r0x00014004cdec:
        i = (uint32_t)cp3;
        s_ptr0 = (uint8_t *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        app_ctx = *(int64_t *)(s_ptr0 + 0x27a0);
        s_val2 = (int64_t)*(int *)(app_ctx + 8 + s_val2) * 0x28;
        k = *(int *)(app_ctx + 8 + s_val2);
      }
    }
    mmd_motion_024((uint64_t)app);
    *(uint32_t *)(app + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      sprintf_s(s_buf11, 0x100, &UNK_14012eb38, i);
      cp7 = &UNK_14012eb58;
    } else {
      sprintf_s(s_buf11, 0x100, &UNK_14012eb08, i);
      cp7 = &UNK_14012eb20;
    }
    goto code_r0x00014004ce80;
  case 0x17:
    *(uint32_t *)(_DAT_1401445f8 + 8) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    s_val3 = app[0x142d9];
    s_ptr1 = &UNK_14012f1a0;
    s_ptr2 = s_wbuf;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa25ec);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012a3d0;
    }
    s_val4 = 1;
    s_val5 = 0x100;
    s_val7 = 6;
    s_ptr6 = &UNK_14012e118;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012f1f8;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012f218;
    }
    i = GetSaveFileNameW(s_buf);
    if (i != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa25ec), 1000, wptr);
      }
      wcscpy_s(app + 0x13f53, 0x100, s_wbuf);
      *(uint32_t *)(app + 0x18) = 1;
      obj = (void *)0x28e;
      if (*(char *)(app + 0x14372) == '\0') {
        obj = (void *)0x260;
      }
      step = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_avi_export, 0);
      if (step != 2) {
        if (*(char *)((int64_t)app + 0xa1e0d) == '\0') {
          mmd_avi_export_uncompressed(app);
        } else {
          mmd_avi_export_compressed(app);
        }
      }
    }
    break;
  case 0x18:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    s_ptr1 = &UNK_14012eb70;
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    s_ptr4 = &UNK_14012ebc8;
    s_ptr6 = &UNK_14012ebe8;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012ebf0;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012ec10;
    }
    i = GetOpenFileNameW(s_buf);
    if (i != 0) {
      mmd_vmd_load_dialog((uint64_t)app, s_wbuf);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    }
    break;
  case 0x19:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
      obj = (void *)0x28f;
      if (*(char *)(app + 0x14372) == '\0') {
        obj = (void *)0x267;
      }
      step = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_frame_shift, 0);
      if (step != 2) {
        step = 0;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        if (0 < *(int *)(app_ctx + 0x310c)) {
          do {
            if (*(char *)(step * 0xc0 + 0x60 + *(int64_t *)(app_ctx + 0x2758)) == '\x03') {
              k = (int)step;
              idx = (uint64_t)k;
              i0 = idx * 0x14;
              p3 = (int *)(*(int64_t *)(app_ctx + 0x2798) + i0);
              i = p3[2];
              if (i != 0) {
                do {
                  if ((int)idx == k) {
                    idx = (uint64_t)i;
                  } else {
                    val = *(int *)(app + 0x14323);
                    count = *p3;
                    *p3 = val + count;
                    if (val + count < 1) {
                      app_ctx = *(int64_t *)
                                (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798);
                      *(uint32_t *)(app_ctx + 8 + step * 0x14) =
                           *(uint32_t *)(app_ctx + 8 + i0);
                      *(uint32_t *)
                       (i0 + *(int64_t *)
                                  (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798)) = 0
                      ;
                      idx = (uint64_t)
                               *(uint32_t *)(*(int64_t *)
                                          (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] +
                                          0x2798) + 8 + i0);
                      *(uint32_t *)
                       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                        8 + i0) = 0;
                      *(uint32_t *)
                       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                        4 + i0) = 0;
                      *(uint8_t *)
                       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                        0x10 + i0) = 0;
                      *(uint32_t *)
                       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                        0xc + i0) = 0;
                    } else {
                      idx = (uint64_t)
                               *(uint32_t *)(*(int64_t *)
                                          (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] +
                                          0x2798) + 8 + i0);
                    }
                  }
                  val = (int)idx;
                  i0 = (int64_t)val * 0x14;
                  p3 = (int *)(*(int64_t *)
                                     (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                                   i0);
                  i = p3[2];
                } while (i != 0);
                if (val != k) {
                  app_ctx = (int64_t)val;
                  k = *(int *)(app + 0x14323) +
                           *(int *)(*(int64_t *)
                                     (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                                   app_ctx * 0x14);
                  *(int *)(*(int64_t *)
                            (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                          app_ctx * 0x14) = k;
                  if (k < 1) {
                    *(uint32_t *)
                     (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8
                     + step * 0x14) =
                         *(uint32_t *)
                          (*(int64_t *)
                            (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8 +
                          app_ctx * 0x14);
                    *(uint32_t *)
                     (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                     app_ctx * 0x14) = 0;
                    *(uint32_t *)
                     (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8
                     + app_ctx * 0x14) = 0;
                    *(uint32_t *)
                     (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 4
                     + app_ctx * 0x14) = 0;
                    *(uint8_t *)
                     (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                      0x10 + app_ctx * 0x14) = 0;
                    *(uint32_t *)
                     (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                      0xc + app_ctx * 0x14) = 0;
                  }
                }
              }
            }
            i3 = (short)step + 1;
            step = (uint64_t)i3;
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          } while ((int)(uint32_t)i3 < *(int *)(app_ctx + 0x310c));
        }
        mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                      *(uint32_t *)((int64_t)app + 0xa1d4c));
        mmd_motion_017((uint64_t)app);
        mmd_motion_018((uint64_t)app);
        *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
      }
    }
    break;
  case 0x1a:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      cp1 = &UNK_14012ec90;
      cp3 = &UNK_14012ecb0;
    } else {
      cp1 = &UNK_14012ec28;
      cp3 = &UNK_14012ec40;
    }
    i = MessageBoxA((void *)app[0x142d9], cp3, cp1, 0x40001);
    if (i == 1) {
      step = 0;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (0 < *(int *)(app_ctx + 0x310c)) {
        do {
          k = (int)step;
          ret = (short)step;
          if (*(char *)(step * 0xc0 + 0x60 + *(int64_t *)(app_ctx + 0x2758)) == '\x03') {
            i0 = (int64_t)k * 0x14;
            p0 = (uint32_t *)(*(int64_t *)(app_ctx + 0x2798) + i0);
            val = p0[2];
            while (val != 0) {
              *p0 = 0;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 4 +
               i0) = 0;
              *(uint8_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10 +
               i0) = 0;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0xc +
               i0) = 0;
              val = (int)step;
              k = *(int *)(*(int64_t *)
                                 (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8 +
                               i0);
              step = (uint64_t)k;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8 +
               (int64_t)val * 0x14) = 0;
              i0 = step * 0x14;
              p0 = (uint32_t *)
                        (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798)
                        + i0);
              val = p0[2];
            }
            app_ctx = (int64_t)k;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
             app_ctx * 0x14) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 4 +
             app_ctx * 0x14) = 0;
            *(uint8_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10 +
             app_ctx * 0x14) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0xc +
             app_ctx * 0x14) = 0;
          }
          i3 = ret + 1;
          step = (uint64_t)i3;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        } while ((int)(uint32_t)i3 < *(int *)(app_ctx + 0x310c));
      }
      mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                    *(uint32_t *)((int64_t)app + 0xa1d4c));
      mmd_motion_017((uint64_t)app);
      mmd_motion_018((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
      return;
    }
    goto L1;
  case 0x1b:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    step = 0;
    k = *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] + 0x310c)
    ;
    if (k > 0) {
      do {
        str = (char *)(step * 0xc0 +
                          *(int64_t *)
                           (_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                           0x2758));
        b1 = str == NULL;
        app_ctx = 9;
        p = &UNK_14012ee88;
        do {
          if (app_ctx == 0) break;
          app_ctx--;
          b1 = *str == *p;
          str++;
          p++;
        } while (b1);
        if (b1) {
          if ((int)step != -1) {
            *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
            obj = (void *)0x290;
            if (*(char *)(app + 0x14372) == '\0') {
              obj = (void *)0x269;
            }
            idx = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_register_blink, 0);
            if (idx == 2) {
              return;
            }
            i = *(uint32_t *)((int64_t)app + 0xa191c);
            if (*(uint32_t *)(app + 0x14324) <= i) goto code_r0x00014004db88;
            goto override_prt_14004da34_bbcb0f25;
          }
          break;
        }
        i3 = (short)step + 1;
        step = (uint64_t)i3;
      } while ((int)(uint32_t)i3 < k);
    }
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    i = 0x40000;
    obj = (void *)app[0x142d9];
    if (*(char *)(app + 0x14372) == '\0') {
      MessageBoxA(obj, &UNK_14012ef00, &UNK_14012cdd0, 0x40000);
      return;
    }
    cp7 = &UNK_14012c358;
    str = "You cannot register blinking because this model has not facial motion of \'blink\'.";
    goto override_prt_1400491b9_d4e566a5;
  case 0x1c:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      cp1 = &UNK_14012ed60;
      cp3 = &UNK_14012ed70;
    } else {
      cp1 = &UNK_14012ec28;
      cp3 = &UNK_14012ed10;
    }
    i = MessageBoxA((void *)app[0x142d9], cp3, cp1, 0x40001);
    if (i == 1) {
      step = 0;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (0 < *(int *)(app_ctx + 0x310c)) {
        do {
          k = (int)step;
          ret = (short)step;
          if (*(char *)(step * 0xc0 + 0x60 + *(int64_t *)(app_ctx + 0x2758)) == '\x02') {
            i0 = (int64_t)k * 0x14;
            p0 = (uint32_t *)(*(int64_t *)(app_ctx + 0x2798) + i0);
            val = p0[2];
            while (val != 0) {
              *p0 = 0;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 4 +
               i0) = 0;
              *(uint8_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10 +
               i0) = 0;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0xc +
               i0) = 0;
              val = (int)step;
              k = *(int *)(*(int64_t *)
                                 (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8 +
                               i0);
              step = (uint64_t)k;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8 +
               (int64_t)val * 0x14) = 0;
              i0 = step * 0x14;
              p0 = (uint32_t *)
                        (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798)
                        + i0);
              val = p0[2];
            }
            app_ctx = (int64_t)k;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
             app_ctx * 0x14) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 4 +
             app_ctx * 0x14) = 0;
            *(uint8_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10 +
             app_ctx * 0x14) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0xc +
             app_ctx * 0x14) = 0;
          }
          i3 = ret + 1;
          step = (uint64_t)i3;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        } while ((int)(uint32_t)i3 < *(int *)(app_ctx + 0x310c));
      }
      mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                    *(uint32_t *)((int64_t)app + 0xa1d4c));
      mmd_motion_017((uint64_t)app);
      mmd_motion_018((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
      return;
    }
    goto L1;
  case 0x1d:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp3 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    obj = (void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (0 < *(int *)((int64_t)obj + 0x310c)) {
      do {
        mmd_model_031(obj, (uint64_t)cp7, *(uint32_t *)(app + 0x28a));
        if (*(uint32_t *)(app + 0x13e07) <
            *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
          *(uint32_t *)(app + 0x13e07) =
               *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
        }
        i3 = (short)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i3;
        obj = (void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      } while ((int)(uint32_t)i3 < *(int *)((int64_t)obj + 0x310c));
    }
    mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                  *(uint32_t *)((int64_t)app + 0xa1d4c));
    mmd_motion_017((uint64_t)app);
    mmd_motion_018((uint64_t)app);
    goto code_r0x00014004ce9a;
  case 0x1e:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    if ((*(int64_t *)(app_ctx + 0x2758) != 0) && (cp3 = cp7, 0 < *(int *)(app_ctx + 0x310c)))
    {
      do {
        *(uint32_t *)(cp3 + *(int64_t *)(app_ctx + 0x2758) + 0x38) = 0;
        i = (int)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3 += 0xc0;
      } while ((int)i < *(int *)(app_ctx + 0x310c));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x1fa);
    SetWindowTextA(obj, &UNK_14012f920);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ff);
    SetWindowTextA(obj, &UNK_14012f920);
    obj = GetDlgItem((void *)app[0x142d9], 0x204);
    SetWindowTextA(obj, &UNK_14012f920);
    obj = GetDlgItem((void *)app[0x142d9], 0x209);
    SetWindowTextA(obj, &UNK_14012f920);
    obj = GetDlgItem((void *)app[0x142d9], 0x1f9);
    SendMessageA(obj, TBM_SETPOS, 1, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1fe);
    SendMessageA(obj, TBM_SETPOS, 1, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x203);
    SendMessageA(obj, TBM_SETPOS, 1, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x208);
    i = 0x405;
code_r0x00014003f7b6:
    step = 1;
override_prt_14003f7c0_c6293c48:
    SendMessageA(obj, i, step, 0);
    break;
  case 0x1f:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      cp1 = &UNK_14012ed60;
      cp3 = &UNK_14012ee30;
    } else {
      cp1 = &UNK_14012ec28;
      cp3 = &UNK_14012edd0;
    }
    i = MessageBoxA((void *)app[0x142d9], cp3, cp1, 0x40001);
    if (i == 1) {
      step = 0;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (0 < *(int *)(app_ctx + 0x310c)) {
        do {
          k = (int)step;
          ret = (short)step;
          if (*(char *)(step * 0xc0 + 0x60 + *(int64_t *)(app_ctx + 0x2758)) == '\x01') {
            i0 = (int64_t)k * 0x14;
            p0 = (uint32_t *)(*(int64_t *)(app_ctx + 0x2798) + i0);
            val = p0[2];
            while (val != 0) {
              *p0 = 0;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 4 +
               i0) = 0;
              *(uint8_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10 +
               i0) = 0;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0xc +
               i0) = 0;
              val = (int)step;
              k = *(int *)(*(int64_t *)
                                 (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8 +
                               i0);
              step = (uint64_t)k;
              *(uint32_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 8 +
               (int64_t)val * 0x14) = 0;
              i0 = step * 0x14;
              p0 = (uint32_t *)
                        (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798)
                        + i0);
              val = p0[2];
            }
            app_ctx = (int64_t)k;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
             app_ctx * 0x14) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 4 +
             app_ctx * 0x14) = 0;
            *(uint8_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10 +
             app_ctx * 0x14) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0xc +
             app_ctx * 0x14) = 0;
          }
          i3 = ret + 1;
          step = (uint64_t)i3;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        } while ((int)(uint32_t)i3 < *(int *)(app_ctx + 0x310c));
      }
      mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                    *(uint32_t *)((int64_t)app + 0xa1d4c));
      mmd_motion_017((uint64_t)app);
      mmd_motion_018((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
      return;
    }
    goto L1;
  case 0x20:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    s_ptr1 = &UNK_14012e160;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr1 = &UNK_14012e380;
    }
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa4cfc);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012afb0;
    }
    s_ptr6 = &UNK_14012e598;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012e5a0;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012e5c8;
    }
    i = GetOpenFileNameW(s_buf);
    if (i != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa4cfc), 1000, wptr);
      }
      wcscpy_s((void *)((int64_t)app + 0x9f33c), 0x100, s_wbuf);
      mmd_bg_image_load((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    }
    break;
  case 0x21:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 100) = 1;
    if (*(char *)(app + 0x13e62) == '\0') {
      if (app[0x13e63] == 0) {
        return;
      }
      *(uint8_t *)(app + 0x13e62) = 1;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xe9, 8);
      return;
    }
    *(uint8_t *)(app + 0x13e62) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    i = 0xe9;
    goto code_r0x00014004dcc8;
  case 0x22:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1904) = 0x447a0000;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xeb, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xec, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xea, 8);
    break;
  case 0x23:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1904) = 0x41f00000;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xea, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xec, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xeb, 8);
    break;
  case 0x24:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1904) = 0x42700000;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xeb, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xea, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xec, 8);
    break;
  case 0x25:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x3c) = 1;
    cp3 = cp7;
    do {
      cp7[app[0x7a] + 0x48] = 0;
      if (*(int *)(cp7 + app[0x7a]) != 0 || (int)cp3 == 0) {
        cp7[app[0x7a] + 0x48] = 1;
      }
      i = (int)cp3 + 1;
      cp3 = (uint8_t *)(uint64_t)i;
      cp7 += 0x54;
    } while (i < 10000);
    goto code_r0x000140041068;
  case 0x26:
    *(uint32_t *)(_DAT_1401445f8 + 0xf) = 1;
    cp3 = cp7;
    do {
      cp7[app[0x7b] + 0x24] = 0;
      if ((int)cp3 == 0 || *(int *)(cp7 + app[0x7b]) != 0) {
        cp7[app[0x7b] + 0x24] = 1;
      }
      i = (int)cp3 + 1;
      cp3 = (uint8_t *)(uint64_t)i;
      cp7 += 0x28;
    } while (i < 10000);
    mmd_motion_017((uint64_t)app);
    break;
  case 0x27:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x54) = 1;
    cp3 = cp7;
    do {
      cp7[app[0x7c] + 0x14] = 0;
      if ((int)cp3 == 0 || *(int *)(cp7 + app[0x7c]) != 0) {
        cp7[app[0x7c] + 0x14] = 1;
      }
      i = (int)cp3 + 1;
      cp3 = (uint8_t *)(uint64_t)i;
      cp7 += 0x18;
    } while (i < 10000);
    mmd_motion_017((uint64_t)app);
    break;
  case 0x28:
    *(uint32_t *)(_DAT_1401445f8 + 8) = 1;
    cp3 = cp7;
    do {
      cp7[app[0x7d] + 0x21] = 0;
      if ((int)cp3 == 0 || *(int *)(cp7 + app[0x7d]) != 0) {
        cp7[app[0x7d] + 0x21] = 1;
      }
      i = (int)cp3 + 1;
      cp3 = (uint8_t *)(uint64_t)i;
      cp7 += 0x24;
    } while (i < 10000);
    mmd_motion_017((uint64_t)app);
    break;
  case 0x29:
    *(uint32_t *)(_DAT_1401445f8 + 9) = 1;
    p1 = app + 0x7e;
    app_ctx = 0xff;
    cp3 = cp7;
    cp1 = cp7;
    do {
      do {
        cp3[*p1 + 0x18] = 0;
        if ((int)cp1 == 0 || *(int *)(cp3 + *p1) != 0) {
          cp3[*p1 + 0x18] = 1;
        }
        i = (int)cp1 + 1;
        cp3 += 0x3c;
        cp1 = (uint8_t *)(uint64_t)i;
      } while (i < 10000);
      p1++;
      app_ctx--;
      cp3 = cp7;
      cp1 = cp7;
    } while (app_ctx != 0);
    mmd_motion_017((uint64_t)app);
    break;
  case 0x2a:
    *(uint32_t *)(_DAT_1401445f8 + 10) = 1;
    if (*(char *)(app + 0x65) != '\0') {
      *(uint32_t *)(app + 0x18) = 1;
      if (*(char *)(app + 0x14372) == '\0') {
        DialogBoxParamA((void *)*app, (void *)0x26f, (void *)app[0x142d9], mmd_dlg_camera_multiply, 0);
      } else {
        DialogBoxParamA((void *)*app, (void *)0x291, (void *)app[0x142d9], mmd_dlg_camera_multiply, 0);
      }
    }
    break;
  case 0x2b:
    *(uint32_t *)(_DAT_1401445f8 + 8) = 1;
    *(uint32_t *)(app + 0x13f50) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xf3, 8);
    obj = GetMenu((void *)app[0x142d9]);
    i = 0;
    goto code_r0x00014004dc8a;
  case 0x2c:
    *(uint32_t *)(_DAT_1401445f8 + 0x13f50) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xf3, 0);
    obj = GetMenu((void *)app[0x142d9]);
    i = 8;
code_r0x00014004dc8a:
    CheckMenuItem(obj, 0xf4, i);
    obj = GetMenu((void *)app[0x142d9]);
    i = 0;
code_r0x00014004dca8:
    CheckMenuItem(obj, 0xf5, i);
    obj = GetMenu((void *)app[0x142d9]);
    i = 0xf6;
code_r0x00014004dcc8:
    j = 0;
    goto code_r0x00014004dccb;
  case 0x2d:
    *(uint32_t *)(_DAT_1401445f8 + 0x13f50) = 2;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xf3, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xf4, 0);
    obj = GetMenu((void *)app[0x142d9]);
    i = 8;
    goto code_r0x00014004dca8;
  case 0x2e:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x4c) = 1;
    *(uint32_t *)(app + 0x13f50) = 3;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xf3, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xf4, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0xf5, 0);
    obj = GetMenu((void *)app[0x142d9]);
    i = 0xf6;
    j = 8;
    goto code_r0x00014004dccb;
  case 0x2f:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x3c) = 1;
    if (*(char *)(app + 0x13f94) == '\0') {
      *(uint8_t *)(app + 0x13f94) = 1;
      *(uint32_t *)(app + 0x68) = 0;
      *(uint32_t *)((int64_t)app + 0x344) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xf7, 8);
      obj = GetDlgItem((void *)app[0x142d9], 0x217);
      SendMessageA(obj, BM_SETCHECK, 1, 0);
      mmd_camera_bezier_helper((uint64_t)app);
      mmd_light_keyframe_eval((uint64_t)app);
      mmd_shadow_keyframe_eval((uint64_t)app);
      mmd_gravity_keyframe_eval((uint64_t)app);
      p1 = app + 0x13d08;
      do {
        if (*p1 != 0) {
          mmd_accessory_keyframe_eval((uint64_t)app, (uint32_t)cp7);
        }
        i = (uint32_t)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i;
        p1++;
      } while ((int)i < 0xff);
      mmd_motion_013((uint64_t)app);
      if (*(char *)(app + 0x65) == '\0') goto code_r0x00014004e52e;
    } else {
      *(uint8_t *)(app + 0x13f94) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xf7, 0);
      obj = GetDlgItem((void *)app[0x142d9], 0x217);
      SendMessageA(obj, BM_SETCHECK, 0, 0);
      if ((*(char *)(app + 0x65) == '\0') &&
         (-1 < (int)*(uint32_t *)((int64_t)app + 0xa1404) &&
          *(uint32_t *)((int64_t)app + 0xa1404) == (uint32_t)*(byte *)(app + 0x27c))) {
code_r0x00014004e52e:
        *(uint8_t *)((int64_t)app + 0xa144c) = 0;
        mmd_project_002((uint64_t)app);
      }
    }
    mmd_ui_006((uint64_t)app);
    goto code_r0x0001400406e4;
  case 0x30:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x34) = 1;
    if (app[0x14367] == 0) {
      obj = (void *)0x292;
      if (*(char *)(app + 0x14372) == '\0') {
        obj = (void *)0x270;
      }
      obj = CreateDialogParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_edge_thickness, 0);
      app[0x14367] = obj;
      ShowWindow(obj, 5);
      UpdateWindow((void *)app[0x14367]);
    }
    goto L1;
  case 0x31:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x54) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    a3 = mmd_dlg_accessory_order;
    obj = (void *)app[0x142d9];
    mem = (void *)*app;
    vp = (void *)0x293;
    if (*(char *)(app + 0x14372) == '\0') {
      vp = (void *)0x273;
    }
    goto override_prt_14004e65e_d6fade77;
  case 0x32:
    *(uint32_t *)(_DAT_1401445f8 + 0xe) = 1;
    flag = *(char *)(app + 0x65);
    if (flag == '\0') {
      k = *(int *)(app + 0x13c9f);
    } else {
      k = *(int *)((int64_t)app + 0x9e514);
    }
    if (k == 0) {
      return;
    }
    if (*(char *)(app + 0x14372) == '\0') {
      cp3 = &UNK_14012db60;
      if (flag != '\0') {
        cp1 = &UNK_14012db70;
        goto code_r0x000140049105;
      }
      cp1 = &UNK_14012dc60;
      i = 0x40001;
      if (app[0x143bc] == 0) goto code_r0x000140049149;
    } else {
      cp3 = &UNK_14012da68;
      if (flag == '\0') {
        cp1 = &UNK_14012db00;
      } else {
        cp1 = &UNK_14012da90;
      }
code_r0x000140049105:
      if (app[0x143bc] == 0) {
code_r0x000140049149:
        i = 1;
      } else {
        i = 0x40001;
      }
    }
    i = MessageBoxA((void *)app[0x142d9], cp1, cp3, i);
    if (i != 1) {
      return;
    }
    if (*(char *)(app + 0x65) == '\0') {
      if (*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) != -1) {
        *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
        app_ctx = 100000;
        cp3 = cp7;
        do {
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128
                 ] = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164
                 ] = 0;
          cp3 += 0x168;
          app_ctx--;
        } while (app_ctx != 0);
        app_ctx = 4000;
        cp3 = cp7;
        do {
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60]
               = 0;
          cp3 += 100;
          app_ctx--;
        } while (app_ctx != 0);
        app_ctx = 200;
        cp3 = cp7;
        do {
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90]
               = 0;
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8]
               = 0;
          cp3 += 200;
          app_ctx--;
        } while (app_ctx != 0);
        obj = GetDlgItem((void *)app[0x142d9], 400);
        EnableWindow(obj, 1);
        obj = GetDlgItem((void *)app[0x142d9], 0x191);
        EnableWindow(obj, 0);
        *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 1;
        *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3559) = 0;
        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) =
             *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) + 1;
        if (0x1d < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550)) {
          *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) = 0;
        }
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3554) =
             *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550);
        *(uint32_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a8 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 2
        ;
        *(uint32_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b4 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
             *(uint32_t *)(app + 0x28a);
        obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
                            (int64_t)
                            *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                            0x28);
        if (obj != NULL) {
          operator_delete(obj);
          *(uint64_t *)
           (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
           (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
               0;
        }
        i = *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3110);
        (*(uint64_t*)((char*)&xmm6 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm6 + 0)) = (int64_t)(int)i;
        step = SUB168(ZEXT816(0x24) * xmm6, 0);
        if (SUB168(ZEXT816(0x24) * xmm6, 8) != 0) {
          step = 0xffffffffffffffff;
        }
        cp1 = operator_new(step);
        cp3 = cp7;
        s_val0 = cp1;
        if (cp1 != NULL) {
          mmd_repeat_callback((uint64_t)cp1, 0x24, i, &UNK_1400542e0);
          cp3 = cp1;
        }
        *(uint8_t **)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
             cp3;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        memset(*(void **)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28), 0,
               (int64_t)*(int *)(app_ctx + 0x3110) * 0x24);
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3 = cp7;
        cp1 = cp7;
        cp2 = cp7;
        cp4 = cp7;
        if (0 < *(int *)(app_ctx + 0x3110)) {
          do {
            *(int *)(cp3 +
                    *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28)) =
                 (int)cp4;
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            i0 = *(int64_t *)(app_ctx + 0x2748);
            app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
            *(uint32_t *)(cp3 + app_ctx + 4) = *(uint32_t *)(cp1 + i0 + 0x148);
            *(uint32_t *)(cp3 + app_ctx + 8) = *(uint32_t *)(cp1 + i0 + 0x14c);
            *(uint32_t *)(cp3 + app_ctx + 0xc) = *(uint32_t *)(cp1 + i0 + 0x150);
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            i0 = *(int64_t *)(app_ctx + 0x2748);
            app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
            *(uint32_t *)(cp3 + app_ctx + 0x10) = *(uint32_t *)(cp1 + i0 + 0x154);
            *(uint32_t *)(cp3 + app_ctx + 0x14) = *(uint32_t *)(cp1 + i0 + 0x158);
            *(uint32_t *)(cp3 + app_ctx + 0x18) = *(uint32_t *)(cp1 + i0 + 0x15c);
            *(uint32_t *)(cp3 + app_ctx + 0x1c) = *(uint32_t *)(cp1 + i0 + 0x160);
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            cp3[*(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28) +
                    0x20] = cp2[*(int64_t *)(app_ctx + 0x3128)];
            i = (int)cp4 + 1;
            cp2++;
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            cp3 += 0x24;
            cp1 += 0x270;
            cp4 = (uint8_t *)(uint64_t)i;
          } while ((int)i < *(int *)(app_ctx + 0x3110));
        }
        *(uint32_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27ac +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 0
        ;
        obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
                            (int64_t)
                            *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                            0x28);
        if (obj != NULL) {
          operator_delete(obj);
          *(uint64_t *)
           (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
           (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
               0;
        }
        k = *(int *)(app + 0x13c9f);
        xmm2 = ZEXT816(0x40) * ZEXT416((uint32_t)(k * 3));
        step = (*(uint64_t*)((char*)&xmm2 + 0));
        if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
          step = 0xffffffffffffffff;
        }
        cp1 = operator_new(step);
        cp3 = cp7;
        s_val0 = cp1;
        if (cp1 != NULL) {
          cp2 = &UNK_1400542e0;
          mmd_repeat_callback((uint64_t)cp1, 0x40, k * 3, &UNK_1400542e0);
          cp3 = cp1;
        }
        *(uint8_t **)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
             cp3;
        memset(*(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
                         (int64_t)
                         *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                         0x28), 0, (uint64_t)*(uint32_t *)(app + 0x13c9f) * 0xc0);
        memset((void *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3cac), 0, 600000);
        mmd_motion_051(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d]);
        cp3 = cp7;
        if (*(int *)(app + 0x13c9f) != 0) {
          do {
            app_ctx = app[0x72];
            s_val37 = *(uint64_t *)(cp7 + app_ctx);
            s_val38 = *(uint64_t *)((int64_t)(cp7 + app_ctx) + 8);
            s_val39 = *(uint64_t *)(cp7 + app_ctx + 0x10);
            s_val40 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x10) + 8);
            s_val41 = *(uint64_t *)(cp7 + app_ctx + 0x20);
            s_val42 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x20) + 8);
            s_val43 = *(uint64_t *)(cp7 + app_ctx + 0x30);
            s_val44 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x30) + 8);
            s_val45 = *(uint64_t *)(cp7 + app_ctx + 0x40);
            s_val46 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x40) + 8);
            s_val47 = *(uint32_t *)(cp7 + app_ctx + 0x50);
            cp2 = (uint8_t *)CONCAT71((int7)((uint64_t)cp2 >> 8), 1);
            step = mmd_model_029((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                                   &s_val37, *(uint32_t *)(app + 0x28a), (uint32_t)cp2);
            if ((char)step == '\0') break;
            i = (int)cp3 + 1;
            cp7 += 0x54;
            cp3 = (uint8_t *)(uint64_t)i;
          } while (i < *(uint32_t *)(app + 0x13c9f));
        }
        goto code_r0x000140049adc;
      }
      obj = (void *)app[0x142d9];
      if (*(char *)(app + 0x14372) == '\0') {
        str = &UNK_14012dda8;
        goto code_r0x0001400491a3;
      }
      cp7 = &UNK_14012da68;
      str = "Please select bone.";
    } else {
      if (app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08] != 0) {
        *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
        app_ctx = 10000;
        cp1 = cp7;
        cp2 = cp7;
        cp4 = cp7;
        cp5 = cp7;
        do {
          cp4[app[0x7a] + 0x48] = 0;
          cp5[app[0x7b] + 0x24] = 0;
          cp2[app[0x7c] + 0x14] = 0;
          cp1[app[0x7d] + 0x21] = 0;
          cp4 += 0x54;
          cp5 += 0x28;
          cp2 += 0x18;
          cp1 += 0x24;
          app_ctx--;
        } while (app_ctx != 0);
        p1 = app + 0x7e;
        app_ctx = 0xff;
        do {
          i0 = 5000;
          cp1 = cp7;
          do {
            cp1[*p1 + 0x18] = 0;
            cp1[*p1 + 0x54] = 0;
            cp1 += 0x78;
            i0--;
          } while (i0 != 0);
          p1++;
          app_ctx--;
        } while (app_ctx != 0);
        cp1 = cp7;
        cp2 = cp7;
        if (*(int *)((int64_t)app + 0x9e514) != 0) {
          do {
            app_ctx = app[0x79];
            s_val9 = *(uint64_t *)(cp2 + app_ctx);
            s_val10 = *(uint64_t *)((int64_t)(cp2 + app_ctx) + 8);
            s_val11 = *(uint64_t *)(cp2 + app_ctx + 0x10);
            s_val12 = *(uint64_t *)((int64_t)(cp2 + app_ctx + 0x10) + 8);
            s_val13 = *(uint64_t *)(cp2 + app_ctx + 0x20);
            s_val14 = *(uint64_t *)((int64_t)(cp2 + app_ctx + 0x20) + 8);
            (*(uint32_t*)((char*)&s_val15 + 0)) = *(uint32_t *)(cp2 + app_ctx + 0x30);
            cp3 = (uint8_t *)CONCAT71((int7)((uint64_t)cp3 >> 8), 1);
            step = mmd_motion_015((uint64_t)app, &s_val9, (uint32_t)cp3);
            if ((char)step == '\0') break;
            i = (int)cp1 + 1;
            cp1 = (uint8_t *)(uint64_t)i;
            cp2 += 0x34;
          } while (i < *(uint32_t *)((int64_t)app + 0x9e514));
        }
        mmd_motion_017((uint64_t)app);
        mmd_motion_018((uint64_t)app);
        mmd_camera_bezier_helper((uint64_t)app);
        mmd_light_keyframe_eval((uint64_t)app);
        mmd_shadow_keyframe_eval((uint64_t)app);
        mmd_gravity_keyframe_eval((uint64_t)app);
        p1 = app + 0x13d08;
        do {
          if (*p1 != 0) {
            mmd_accessory_keyframe_eval((uint64_t)app, (uint32_t)cp7);
          }
          i = (uint32_t)cp7 + 1;
          cp7 = (uint8_t *)(uint64_t)i;
          p1++;
        } while ((int)i < 0xff);
        mmd_motion_013((uint64_t)app);
        return;
      }
      obj = (void *)app[0x142d9];
      if (*(char *)(app + 0x14372) == '\0') {
        str = &UNK_14012dd58;
code_r0x0001400491a3:
        cp7 = &UNK_14012db60;
      } else {
        cp7 = &UNK_14012da68;
        str = "Please select accessary.";
      }
    }
    if (app[0x143bc] == 0) {
      MessageBoxA(obj, str, cp7, 0);
      return;
    }
    i = 0x40000;
    goto override_prt_1400491b9_d4e566a5;
  case 0x33:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    a3 = mmd_ui_032;
    obj = (void *)app[0x142d9];
    mem = (void *)*app;
    if (*(char *)(app + 0x14372) == '\0') {
      vp = (void *)0x27c;
    } else {
      vp = (void *)0x294;
    }
    goto override_prt_14004e65e_d6fade77;
  case 0x34:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    a3 = mmd_ui_033;
    obj = (void *)app[0x142d9];
    mem = (void *)*app;
    if (*(char *)(app + 0x14372) == '\0') {
      vp = (void *)0x283;
    } else {
      vp = (void *)0x295;
    }
override_prt_14004e65e_d6fade77:
    step = DialogBoxParamA(mem, vp, obj, a3, 0);
    if (step == 2) {
      return;
    }
    goto L1;
  case 0x35:
    if ((_DAT_1401445f8[0x14370] == 0) && (*(char *)(_DAT_1401445f8 + 0x65) == '\0')) {
      obj = (void *)0x296;
      if (*(char *)(_DAT_1401445f8 + 0x14372) == '\0') {
        obj = (void *)0x285;
      }
      obj = CreateDialogParamA((void *)*_DAT_1401445f8, obj, (void *)_DAT_1401445f8[0x142d9],
                                   mmd_ui_030, 0);
      app[0x14370] = obj;
      ShowWindow(obj, 5);
      UpdateWindow((void *)app[0x14370]);
    }
    goto L1;
  case 0x36:
    if (*(char *)((int64_t)_DAT_1401445f8 + 0x9fca2) == '\0') {
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x9fca2) = 1;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xfe, 8);
    } else {
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x9fca2) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xfe, 0);
    }
    goto L1;
  case 0x37:
    *(uint32_t *)(_DAT_1401445f8 + 0xb) = 1;
    mmd_project_011((uint64_t)app);
    goto code_r0x00014004ce9a;
  case 0x38:
    *(uint32_t *)(_DAT_1401445f8 + 0xc) = 1;
    mmd_project_012((uint64_t)app);
    goto code_r0x00014004ce9a;
  case 0x39:
    *(uint32_t *)(_DAT_1401445f8 + 0xd) = 1;
    mmd_project_013((uint64_t)app);
    goto code_r0x00014004ce9a;
  case 0x3a:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x6c) = 1;
    mmd_project_014((uint64_t)app);
    goto code_r0x00014004ce9a;
  case 0x3b:
    if ((_DAT_1401445f8[0x14373] == 0) && (*(char *)(_DAT_1401445f8 + 0x65) == '\0')) {
      obj = (void *)0x29a;
      if (*(char *)(_DAT_1401445f8 + 0x14372) == '\0') {
        obj = (void *)0x299;
      }
      obj = CreateDialogParamA((void *)*_DAT_1401445f8, obj, (void *)_DAT_1401445f8[0x142d9],
                                   mmd_project_015, 0);
      app[0x14373] = obj;
      ShowWindow(obj, 5);
      UpdateWindow((void *)app[0x14373]);
      return;
    }
    goto L1;
  case 0x3c:
    *(bool *)(_DAT_1401445f8 + 0x14372) = *(char *)(_DAT_1401445f8 + 0x14372) == '\0';
    mmd_panel_layout((uint64_t)app);
    mmd_menu_update_language((uint64_t)app);
    break;
  case 0x3d:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
      if (*(char *)(app + 0x14372) == '\0') {
        step = DialogBoxParamA((void *)*app, (void *)0x2a9, (void *)app[0x142d9], mmd_dlg_toon_texture, 0
                                );
        if (step != 2) {
          MessageBoxA((void *)app[0x142d9], &UNK_14012f2a0, &UNK_14012f290, 0x40000);
          *(uint8_t *)((int64_t)app + 0xa1bb4) = 1;
        }
      } else {
        step = DialogBoxParamA((void *)*app, (void *)0x2aa, (void *)app[0x142d9], mmd_dlg_toon_texture, 0
                                );
        if (step != 2) {
          MessageBoxA((void *)app[0x142d9], &UNK_14012f240, &UNK_14012f228, 0x40000);
          *(uint8_t *)((int64_t)app + 0xa1bb4) = 1;
        }
      }
    }
    break;
  case 0x3e:
    if (_DAT_1401445f8[0x14379] == 0) {
      if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
        return;
      }
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x4c) = 1;
      *(uint32_t *)(app + 0x18) = 1;
      obj = (void *)0x2ac;
      if (*(char *)(app + 0x14372) == '\0') {
        obj = (void *)0x2ab;
      }
      obj = CreateDialogParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_physics_model, 0);
      app[0x14379] = obj;
      ShowWindow(obj, 5);
      UpdateWindow((void *)app[0x14379]);
      return;
    }
    goto L1;
  case 0x3f:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 100) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    s_val3 = app[0x142d9];
    s_ptr1 = &UNK_14012f2e0;
    s_ptr2 = s_wbuf;
    s_val4 = 1;
    s_val5 = 0x100;
    s_val7 = 6;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa1e1c);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012af68;
    }
    s_ptr6 = &UNK_14012a3e8;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012f350;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012f378;
    }
    i = GetSaveFileNameW(s_buf);
    if (i == 0) {
      return;
    }
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    if ((i & 8) != 0) {
      wptr = (short *)(app + 0x140d4);
      wcscpy_s(wptr, 1000, s_wbuf);
      if (*wptr != 0) {
        wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
      }
      wcscpy_s((void *)((int64_t)app + 0xa1e1c), 1000, wptr);
    }
    mmd_pmd_save((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], s_wbuf,
                  app[0x142dc]);
    *(uint8_t *)((int64_t)app + 0xa1bb4) = 0;
code_r0x00014004ce9a:
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    break;
  case 0x40:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x44) = 1;
    if (*(char *)(app + 0x143aa) != '\0') {
      *(uint8_t *)(app + 0x143aa) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      i = 0x108;
      goto code_r0x00014004dcc8;
    }
    *(uint8_t *)(app + 0x143aa) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    i = 0x108;
    j = 8;
    goto code_r0x00014004dccb;
  case 0x41:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1d4c) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10d, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x109, 8);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10e, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x110, 0);
    p4 = app + 0x17d;
    app_ctx = 0xff;
    do {
      if (*p4 != 0) {
        mmd_model_022(*p4, *(uint32_t *)((int64_t)app + 0xa1d4c));
      }
      p4++;
      app_ctx--;
    } while (app_ctx != 0);
    goto code_r0x000140049b0d;
  case 0x42:
    if (_DAT_1401445f8[0x143ab] == 0) {
      *(uint32_t *)(_DAT_1401445f8 + 10) = 1;
      *(uint32_t *)(app + 0x18) = 1;
      obj = (void *)0x323;
      if (*(char *)(app + 0x14372) == '\0') {
        obj = (void *)0x322;
      }
      obj = CreateDialogParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_gravity, 0);
      app[0x143ab] = obj;
      ShowWindow(obj, 5);
      UpdateWindow((void *)app[0x143ab]);
    }
    break;
  case 0x43:
    *(uint32_t *)(_DAT_1401445f8 + 9) = 1;
    i = 0x40000;
    str = "Bullet Physics Library Ver.2.75\n\nhttp://www.bulletphysics.com/";
    obj = (void *)app[0x142d9];
    if (*(char *)(app + 0x14372) == '\0') {
      MessageBoxA(obj, &UNK_14012f3a0, &UNK_14012f3e0, 0x40000);
      return;
    }
    cp7 = &UNK_14012f388;
    goto override_prt_1400491b9_d4e566a5;
  case 0x44:
    *(uint32_t *)(_DAT_1401445f8 + 0xb) = 1;
    goto code_r0x000140049b0d;
  case 0x45:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1d4c) = 2;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10d, 8);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x109, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10e, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x110, 0);
    p4 = app + 0x17d;
    app_ctx = 0xff;
    do {
      if (*p4 != 0) {
        mmd_model_022(*p4, *(uint32_t *)((int64_t)app + 0xa1d4c));
      }
      p4++;
      app_ctx--;
    } while (app_ctx != 0);
    goto code_r0x000140049b0d;
  case 0x46:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1d4c) = 3;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10d, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x109, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10e, 8);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x110, 0);
    p4 = app + 0x17d;
    app_ctx = 0xff;
    do {
      if (*p4 != 0) {
        mmd_model_022(*p4, *(uint32_t *)((int64_t)app + 0xa1d4c));
      }
      p4++;
      app_ctx--;
    } while (app_ctx != 0);
    goto code_r0x000140049b0d;
  case 0x47:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 100) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x10f, 0);
    if ((i & 8) == 0) {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x10f, 8);
      *(uint8_t *)((int64_t)app + 0xa1679) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x10f, 0);
      *(uint8_t *)((int64_t)app + 0xa1679) = 0;
    }
    break;
  case 0x48:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1d4c) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10d, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x109, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x10e, 0);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x110, 8);
    p4 = app + 0x17d;
    app_ctx = 0xff;
    do {
      if (*p4 != 0) {
        mmd_model_022(*p4, *(uint32_t *)((int64_t)app + 0xa1d4c));
      }
      p4++;
      app_ctx--;
    } while (app_ctx != 0);
    break;
  case 0x49:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x4c) = 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    cp3 = cp7;
    cp1 = cp7;
    if (0 < *(int *)(app_ctx + 0x3110)) {
      do {
        if (cp3[*(int64_t *)(app_ctx + 0x2748) + 500] == '\0') {
          cp7[*(int64_t *)(app_ctx + 0x3120)] = 0;
        } else {
          cp7[*(int64_t *)(app_ctx + 0x3120)] = 1;
          *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) = (int)cp1;
        }
        i = (int)cp1 + 1;
        cp7++;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3 += 0x270;
        cp1 = (uint8_t *)(uint64_t)i;
      } while ((int)i < *(int *)(app_ctx + 0x3110));
    }
    goto code_r0x0001400406dc;
  case 0x4a:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x34) = 1;
      app_ctx = 4000;
      cp3 = cp7;
      do {
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] =
             0;
        cp3 += 100;
        app_ctx--;
      } while (app_ctx != 0);
      app_ctx = 200;
      cp3 = cp7;
      do {
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] =
             0;
        cp3 += 200;
        app_ctx--;
      } while (app_ctx != 0);
      app_ctx = 100000;
      cp3 = cp7;
      do {
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128]
             = 0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164]
             = 0;
        cp3 += 0x168;
        app_ctx--;
      } while (app_ctx != 0);
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      cp3 = cp7;
      cp1 = cp7;
      if (0 < *(int *)(app_ctx + 0x3110)) {
        do {
          k = (int)cp1;
          if (cp3[*(int64_t *)(app_ctx + 0x2748) + 500] != '\0') {
            if (cp7[*(int64_t *)(app_ctx + 0x2790) + 0x39] == '\0') {
              cp7[*(int64_t *)(app_ctx + 0x2790) + 0x38] = 1;
            }
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
            val = k;
            if (0 < *(int *)(cp7 + app_ctx + 8)) {
              i0 = (int64_t)k * 0x3c;
              do {
                if (*(char *)(i0 + 0x39 + app_ctx) == '\0') {
                  *(uint8_t *)(i0 + 0x38 + app_ctx) = 1;
                }
                app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
                val = *(int *)(i0 + 8 + app_ctx);
                i0 = (int64_t)val * 0x3c;
              } while (0 < *(int *)(i0 + 8 + app_ctx));
            }
            if (*(char *)(*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                          + 0x39 + (int64_t)val * 0x3c) == '\0') {
              *(uint8_t *)
               (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38 +
               (int64_t)val * 0x3c) = 1;
            }
          }
          cp7 += 0x3c;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          cp3 += 0x270;
          cp1 = (uint8_t *)(uint64_t)(k + 1U);
        } while ((int)(k + 1U) < *(int *)(app_ctx + 0x3110));
      }
      mmd_motion_017((uint64_t)app);
    }
    break;
  case 0x4b:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x3c) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      DialogBoxParamA((void *)*app, (void *)0x32c, (void *)app[0x142d9], mmd_dlg_physics_onoff, 0);
    } else {
      DialogBoxParamA((void *)*app, (void *)0x32d, (void *)app[0x142d9], mmd_dlg_physics_onoff, 0);
    }
    break;
  case 0x4c:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x4c) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    s_val3 = app[0x142d9];
    s_ptr1 = &UNK_14012f400;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr1 = &UNK_14012f5f0;
    }
    s_ptr2 = s_wbuf;
    s_val4 = 1;
    s_val5 = 0x100;
    s_val7 = 6;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa25ec);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012a3d0;
    }
    s_ptr6 = &UNK_14012e598;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    s_ptr5 = &UNK_14012f7d0;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012f800;
    }
    i = GetSaveFileNameW(s_buf);
    if (i == 0) {
      return;
    }
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    if ((i & 8) != 0) {
      wptr = (short *)(app + 0x140d4);
      wcscpy_s(wptr, 1000, s_wbuf);
      if (*wptr != 0) {
        wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
      }
      wcscpy_s((void *)((int64_t)app + 0xa25ec), 1000, wptr);
    }
    wcscpy_s(app + 0x14013, 0x100, s_wbuf);
    *(uint32_t *)(app + 0x14244) = *(uint32_t *)(app[0x142dc] + 0x3a9c8);
    k = *(int *)(app[0x142dc] + 0x3a9cc);
    *(int *)((int64_t)app + 0xa1224) = k;
    if (*(int *)(app + 0x14244) < *(int *)(app + 0x1431f) ||
        k < *(int *)((int64_t)app + 0xa18fc)) {
      *(int *)(app[0x142dc] + 0x3a9e8) = *(int *)(app + 0x1431f);
      *(uint32_t *)(app[0x142dc] + 0x3a9ec) = *(uint32_t *)((int64_t)app + 0xa18fc);
      *(uint32_t *)(app[0x142dc] + 0x3a9c8) = *(uint32_t *)(app + 0x1431f);
      *(uint32_t *)(app[0x142dc] + 0x3a9cc) = *(uint32_t *)((int64_t)app + 0xa18fc);
      mmd_render_023((uint64_t)app);
    }
    s_val59 = 0;
    s_val61 = *(int *)(app + 0x1431f);
    s_val60 = 0;
    s_val62 = *(int *)((int64_t)app + 0xa18fc);
    AdjustWindowRect(&s_val59, 0x80c00000, 0);
    obj = CreateWindowExA(0, &UNK_14012b100, &UNK_14012f818, 0x80c80000,
                              *(int *)(app + 0x142dd) + 0x32,100,s_val61 - s_val59,
                              s_val62 - s_val60, (void *)app[0x142d9], NULL,
                              (void *)*app, NULL);
    app[0x143b8] = obj;
    if (obj != NULL) {
      ShowWindow(obj, 5);
      UpdateWindow((void *)app[0x143b8]);
      app_ctx = app[0x142dc];
      if (*(char *)(app_ctx + 0x3a9e0) == '\0') {
        (**(mmd_call_i_pip **)(**(int64_t **)(app_ctx + 0x3a9c0) + 0x128))
                  (*(int64_t **)(app_ctx + 0x3a9c0), 0, *(void **)(app_ctx + 0x3aa28));
      }
      if ((*(int *)((int64_t)app + 0x13ec) == 1 || *(int *)(app + 0x13f50) == 3) &&
         (app[0x13e5c] != 0)) {
        mmd_avi_draw_frame((uint64_t)app);
      }
      mmd_ui_007((uint64_t)app);
      InvalidateRect((void *)app[0x142d9], (void *)((int64_t)app + 0xa1dec), 0);
      *(uint8_t *)((int64_t)app + 0xa132b) = 1;
      return;
    }
    i = 0x40000;
    str = "CreateWindow failed";
    obj = (void *)app[0x142d9];
    if (*(char *)(app + 0x14372) == '\0') {
      MessageBoxA(obj, &UNK_14012f828, &UNK_14012f840, 0x40000);
      return;
    }
    cp7 = &UNK_14012b0b8;
    goto override_prt_1400491b9_d4e566a5;
  case 0x4d:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x5c) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x115, 0);
    if ((i & 8) == 0) {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x115, 8);
      (**(mmd_call_i_pii **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0x1c8))
                (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0xa1, 1);
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x115, 0);
      (**(mmd_call_i_pii **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0x1c8))
                (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0xa1, 0);
    }
    break;
  case 0x4e:
    mmd_load_toon_texture(_DAT_1401445f8);
    mmd_texture_cache_release(app[0x142dc]);
    break;
  case 0x4f:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 100) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x117, 0);
    if ((i & 8) == 0) {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x117, 8);
      *(uint8_t *)(app + 0x1421f) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x117, 0);
      *(uint8_t *)(app + 0x1421f) = 0;
    }
    break;
  case 0x50:
    if (_DAT_1401445f8[0x143bc] == 0) {
      mmd_mic_window_create(_DAT_1401445f8);
    } else {
      mmd_render_019((uint64_t)_DAT_1401445f8);
    }
    break;
  case 0x51:
    *(uint32_t *)(_DAT_1401445f8 + 0xe) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x119, 0);
    if ((i & 8) == 0) {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x119, 8);
      if (app[0x143bc] != 0) {
        SetWindowPos((void *)app[0x143bc], (void *)0xffffffffffffffff, 0, 0, 0, 0, 0x43);
      }
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x119, 0);
      if (app[0x143bc] != 0) {
        SetWindowPos((void *)app[0x143bc], (void *)0xfffffffffffffffe, 0, 0, 0, 0, 0x43);
      }
    }
    break;
  case 0x52:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x44) = 1;
    if (*(char *)((int64_t)app + 0xa1104) == '\0') {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11a, 8);
      *(uint8_t *)((int64_t)app + 0xa1104) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11a, 0);
      *(uint8_t *)((int64_t)app + 0xa1104) = 0;
    }
    break;
  case 0x53:
    *(uint32_t *)(_DAT_1401445f8 + 9) = 1;
    if (*(char *)((int64_t)app + 0xa1105) == '\0') {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11b, 8);
      *(uint8_t *)((int64_t)app + 0xa1105) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11b, 0);
      *(uint8_t *)((int64_t)app + 0xa1105) = 0;
    }
    break;
  case 0x54:
    *(uint32_t *)(_DAT_1401445f8 + 0xe) = 1;
    if (*(char *)((int64_t)app + 0xa1106) == '\0') {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11c, 8);
      *(uint8_t *)((int64_t)app + 0xa1106) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11c, 0);
      *(uint8_t *)((int64_t)app + 0xa1106) = 0;
    }
    break;
  case 0x55:
    *(uint32_t *)(_DAT_1401445f8 + 0xe) = 1;
    if (*(char *)((int64_t)app + 0xa1107) == '\0') {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11d, 8);
      *(uint8_t *)((int64_t)app + 0xa1107) = 1;
      mmd_physics_set_ground_collision_flags((void *)app[0x13f97], 1);
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x11d, 0);
      *(uint8_t *)((int64_t)app + 0xa1107) = 0;
      mmd_physics_set_ground_collision_flags((void *)app[0x13f97], -1);
    }
    break;
  case 0x56:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x4c) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    s_val18 = 0;
    s_val22 = 0;
    s_val23 = 0;
    s_val24 = 0;
    s_buf0[0] = 0x48;
    s_val17 = app[0x142d9];
    s_val19 = (uint64_t)
                 ((uint32_t)*(uint16_t *)((int64_t)app + 0xa110c) << 8 |
                  (uint32_t)*(byte *)(app + 0x14222) << 0x10 | (uint32_t)*(byte *)(app + 0x14221));
    s_val20 = (int64_t)app + 0xa1114;
    s_val21 = 3;
    i = ChooseColorA(s_buf0);
    if (i != 0) {
      *(uint32_t *)(app + 0x14221) = (uint32_t)(byte)s_val19;
      *(uint32_t *)((int64_t)app + 0xa110c) = (uint32_t)(byte)(s_val19 >> 8);
      *(uint32_t *)(app + 0x14222) = (uint32_t)s_val19 >> 0x10 & 0xff;
      p4 = app + 0x17d;
      app_ctx = 0xff;
      do {
        if (*p4 != 0) {
          mmd_motion_050(*p4, *(uint32_t *)(app + 0x14221), *(uint32_t *)((int64_t)app + 0xa110c),
                        *(uint32_t *)(app + 0x14222));
        }
        p4++;
        app_ctx--;
      } while (app_ctx != 0);
    }
    break;
  case 0x57:
    if (*(char *)((int64_t)_DAT_1401445f8 + 0xa1154) == '\0') {
      obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
      CheckMenuItem(obj, 0x11f, 8);
      *(uint8_t *)((int64_t)app + 0xa1154) = 1;
    } else {
      obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
      CheckMenuItem(obj, 0x11f, 0);
      *(uint8_t *)((int64_t)app + 0xa1154) = 0;
    }
    break;
  case 0x58:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      DialogBoxParamA((void *)*app, (void *)0x324, (void *)app[0x142d9], mmd_dlg_model_draw_order, 0);
    } else {
      DialogBoxParamA((void *)*app, (void *)0x325, (void *)app[0x142d9], mmd_dlg_model_draw_order, 0);
    }
    break;
  case 0x59:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x3c) = 1;
    *(uint32_t *)(app + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      DialogBoxParamA((void *)*app, (void *)0x32a, (void *)app[0x142d9], mmd_dlg_model_calc_order, 0);
    } else {
      DialogBoxParamA((void *)*app, (void *)0x32b, (void *)app[0x142d9], mmd_dlg_model_calc_order, 0);
    }
    break;
  case 0x5a:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa11e4) = 1;
    mmd_render_022(app);
    mmd_render_023((uint64_t)app);
    break;
  case 0x5b:
    *(uint32_t *)(_DAT_1401445f8 + 0xc) = 1;
    if (*(char *)((int64_t)app + 0xa132c) == '\0') {
      mmd_openni_load_plugin((uint64_t)app, 0);
    } else {
      mmd_render_027((uint64_t)app);
    }
    break;
  case 0x5c:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x3c) = 1;
    if (*(char *)((int64_t)app + 0xa1e14) == '\0') {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x124, 8);
      *(uint8_t *)((int64_t)app + 0xa1e14) = 1;
      SetTimer((void *)app[0x142d9], 0x65, 0x5dc, NULL);
      *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
      p1 = app + 0x17d;
      app_ctx = 0xff;
      do {
        if (*p1 != 0) {
          *(uint8_t *)(*p1 + 0x3ca5) = *(uint8_t *)((int64_t)app + 0xa137e);
        }
        p1++;
        app_ctx--;
      } while (app_ctx != 0);
      return;
    }
    KillTimer((void *)app[0x142d9], 0x65);
    obj = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(obj, 0x124, 0);
    *(uint8_t *)((int64_t)app + 0xa1e14) = 0;
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    goto code_r0x000140049b0d;
  case 0x5d:
    if (*(char *)(_DAT_1401445f8 + 0x1426e) == '\0') {
      obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
      CheckMenuItem(obj, 0x125, 8);
      *(uint8_t *)(app + 0x1426e) = 1;
    } else {
      obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
      CheckMenuItem(obj, 0x125, 0);
      *(uint8_t *)(app + 0x1426e) = 0;
    }
    break;
  case 0x5e:
    *(uint32_t *)(_DAT_1401445f8 + 0xf) = 1;
    if (*(char *)((int64_t)app + 0xa1371) == '\0') {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x126, 8);
      *(uint8_t *)((int64_t)app + 0xa1371) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x126, 0);
      *(uint8_t *)((int64_t)app + 0xa1371) = 0;
    }
    break;
  case 0x5f:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x44) = 1;
    if (*(char *)((int64_t)app + 0xa1372) == '\0') {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x127, 8);
      *(uint8_t *)((int64_t)app + 0xa1372) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x127, 0);
      *(uint8_t *)((int64_t)app + 0xa1372) = 0;
    }
    break;
  case 0x60:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      SetCurrentDirectoryW((void *)((int64_t)_DAT_1401445f8 + 0xa16ee));
      mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
      memset(s_buf, 0, 0x98);
      s_buf[0] = 0x98;
      if (app[0x143bc] == 0) {
        s_val3 = app[0x142d9];
      } else {
        s_val3 = app[0x143bc];
      }
      s_ptr1 = &UNK_14012f8c0;
      s_ptr2 = s_wbuf;
      s_val5 = 0x100;
      s_val7 = 0x1000;
      s_ptr4 = &UNK_14012a3d0;
      s_ptr6 = &UNK_14012f918;
      s_val6 = 0x100;
      s_ptr3 = s_buf12;
      s_ptr5 = &UNK_14012f150;
      if (*(char *)(app + 0x14372) == '\0') {
        s_ptr5 = &UNK_14012d840;
      }
      i = GetOpenFileNameW(s_buf);
      if (i == 0) {
        return;
      }
      if (*(char *)((int64_t)app + 0xa132c) != '\0') {
        mmd_render_027((uint64_t)app);
      }
      step = app[0x142dc];
      strcpy_s(s_buf14, 0x100, &UNK_14012a2b0);
      mmd_model_005(step, s_buf14, s_wbuf, 0x100);
      mmd_openni_load_plugin((uint64_t)app, (uint64_t)s_buf14);
      return;
    }
    i = 0x40000;
    obj = (void *)_DAT_1401445f8[0x142d9];
    if (*(char *)(_DAT_1401445f8 + 0x14372) == '\0') {
      MessageBoxA(obj, &UNK_14012f888, &UNK_14012f880, 0x40000);
      return;
    }
    cp7 = &UNK_14012f858;
    str = "Please select model!";
override_prt_1400491b9_d4e566a5:
    MessageBoxA(obj, str, cp7, i);
    break;
  case 0x61:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x44) = 1;
    if (*(char *)((int64_t)app + 0xa137d) != '\0') {
      *(uint8_t *)((int64_t)app + 0xa137d) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      i = 0x129;
      goto code_r0x00014004dcc8;
    }
    *(uint8_t *)((int64_t)app + 0xa137d) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    i = 0x129;
    j = 8;
    goto code_r0x00014004dccb;
  case 0x62:
    obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
    i = GetMenuState(obj, 0x12a, 0);
    if ((i & 8) == 0) {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x12a, 8);
      *(uint8_t *)(app[0x142dc] + 0x3aa84) = 1;
      mmd_model_001(app[0x142dc]);
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0x12a, 0);
      *(uint8_t *)(app[0x142dc] + 0x3aa84) = 0;
      mmd_model_001(app[0x142dc]);
    }
    break;
  case 99:
    obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
    i = GetMenuState(obj, 299, 0);
    if ((i & 8) == 0) {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 299, 8);
      if (app[0x143bc] == 0) {
        obj = (void *)app[0x142d9];
      } else {
        obj = (void *)app[0x143bc];
      }
      obj = GetDlgItem(obj, 0x228);
      SendMessageA(obj, BM_SETCHECK, 1, 0);
      *(uint8_t *)((int64_t)app + 0xa54cc) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 299, 0);
      if (app[0x143bc] == 0) {
        obj = (void *)app[0x142d9];
      } else {
        obj = (void *)app[0x143bc];
      }
      obj = GetDlgItem(obj, 0x228);
      SendMessageA(obj, BM_SETCHECK, 0, 0);
      *(uint8_t *)((int64_t)app + 0xa54cc) = 0;
    }
    break;
  case 100:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    if (*(char *)(app + 0x65) == '\0') {
      k = *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c);
      if (k == -1) {
        return;
      }
      *(uint32_t *)(app + 0x1436c) =
           *(uint32_t *)
            ((int64_t)k * 0x270 + 0x148 +
            *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748));
      *(uint32_t *)((int64_t)app + 0xa1b64) =
           *(uint32_t *)
            ((int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) * 0x270
             + 0x14c + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748));
      *(uint32_t *)(app + 0x1436d) =
           *(uint32_t *)
            ((int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) * 0x270
             + 0x150 + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748));
      mmd_D3DXMatrixRotationQuaternion
                (s_buf1,
                 (void *)((int64_t)
                          *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) *
                          0x270 + 0x154 +
                         *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748))
                );
      fs = atan2f(s_f13, s_f14);
      *(float *)((int64_t)app + 0xa1b74) = fs;
      fs = asinf(-s_f16);
      *(float *)((int64_t)app + 0xa1b6c) = fs;
      fs = atan2f(s_f15, s_f17);
      *(float *)(app + 0x1436e) = fs;
      fs = cosf(*(float *)((int64_t)app + 0xa1b6c));
      if (ABS(fs) < 1e-06) {
        if (s_f13 <= 0.0) {
          fs = -3.141592;
        } else {
          fs = 3.141592;
        }
        *(float *)((int64_t)app + 0xa1b74) = fs + *(float *)((int64_t)app + 0xa1b74);
        if (s_f15 <= 0.0) {
          fs = -3.141592;
        } else {
          fs = 3.141592;
        }
        *(float *)(app + 0x1436e) = fs + *(float *)(app + 0x1436e);
      }
      if (ABS(*(float *)((int64_t)app + 0xa1b6c)) < 1e-06) {
        *(uint32_t *)((int64_t)app + 0xa1b6c) = 0;
      }
      if (ABS(*(float *)(app + 0x1436e)) < 1e-06) {
        *(uint32_t *)(app + 0x1436e) = 0;
      }
      if (ABS(*(float *)((int64_t)app + 0xa1b74)) < 1e-06) {
        *(uint32_t *)((int64_t)app + 0xa1b74) = 0;
      }
      *(float *)((int64_t)app + 0xa1b6c) =
           (*(float *)((int64_t)app + 0xa1b6c) / 3.141592) * 180.0;
      *(float *)(app + 0x1436e) = (*(float *)(app + 0x1436e) / -3.141592) * 180.0;
      *(float *)((int64_t)app + 0xa1b74) =
           (*(float *)((int64_t)app + 0xa1b74) / -3.141592) * 180.0;
      obj = (void *)0x297;
      if (*(char *)(app + 0x14372) == '\0') {
        obj = (void *)0x288;
      }
      step = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_bone_multiply, 0);
      if (step == 2) {
        return;
      }
      mmd_ui_015((uint64_t)app);
      *(uint32_t *)
       ((int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) * 0x270 +
        0x148 + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748)) =
           *(uint32_t *)(app + 0x1436c);
      *(uint32_t *)
       ((int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) * 0x270 +
        0x14c + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748)) =
           *(uint32_t *)((int64_t)app + 0xa1b64);
      *(uint32_t *)
       ((int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) * 0x270 +
        0x150 + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748)) =
           *(uint32_t *)(app + 0x1436d);
      *(float *)((int64_t)app + 0xa1b6c) =
           (*(float *)((int64_t)app + 0xa1b6c) * 3.141592) / 180.0;
      *(float *)(app + 0x1436e) = (*(float *)(app + 0x1436e) * -3.141592) / 180.0;
      fs = (*(float *)((int64_t)app + 0xa1b74) * -3.141592) / 180.0;
      *(float *)((int64_t)app + 0xa1b74) = fs;
      mmd_D3DXMatrixRotationZ(s_buf5, fs);
      mmd_D3DXMatrixRotationX(s_buf6, *(float *)((int64_t)app + 0xa1b6c));
      mmd_D3DXMatrixMultiply(s_buf5, s_buf5, s_buf6);
      mmd_D3DXMatrixRotationY(s_buf6, *(float *)(app + 0x1436e));
      mmd_D3DXMatrixMultiply(s_buf5, s_buf5, s_buf6);
      mmd_D3DXQuaternionRotationMatrix
                ((void *)((int64_t)
                          *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) *
                          0x270 + 0x154 +
                         *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748))
                 , s_buf5);
      *(uint8_t *)
       ((int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) +
       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3128)) = 1;
    } else {
      *(uint32_t *)(app + 0x1436c) = *(uint32_t *)((int64_t)app + 0x36c);
      *(uint32_t *)((int64_t)app + 0xa1b64) = *(uint32_t *)(app + 0x6e);
      *(uint32_t *)(app + 0x1436d) = *(uint32_t *)((int64_t)app + 0x374);
      *(float *)((int64_t)app + 0xa1b6c) = (*(float *)(app + 0x69) / -3.141592) * 180.0;
      *(float *)(app + 0x1436e) = (*(float *)((int64_t)app + 0x34c) / 3.141592) * 180.0;
      *(float *)((int64_t)app + 0xa1b74) = (*(float *)(app + 0x6a) / 3.141592) * 180.0;
      *(uint32_t *)(app + 0x1436f) = *(uint32_t *)(app + 0x14320) ^ 0x80000000;
      obj = (void *)0x298;
      if (*(char *)(app + 0x14372) == '\0') {
        obj = (void *)0x289;
      }
      step = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_facial_multiply, 0);
      if (step == 2) {
        return;
      }
      *(uint32_t *)((int64_t)app + 0x36c) = *(uint32_t *)(app + 0x1436c);
      *(uint32_t *)(app + 0x6e) = *(uint32_t *)((int64_t)app + 0xa1b64);
      *(uint32_t *)((int64_t)app + 0x374) = *(uint32_t *)(app + 0x1436d);
      *(float *)(app + 0x69) = (*(float *)((int64_t)app + 0xa1b6c) * -3.141595) / 180.0;
      *(float *)((int64_t)app + 0x34c) = (*(float *)(app + 0x1436e) * 3.141595) / 180.0;
      *(float *)(app + 0x6a) = (*(float *)((int64_t)app + 0xa1b74) * 3.141595) / 180.0;
      *(uint32_t *)(app + 0x14320) = *(uint32_t *)(app + 0x1436f) ^ 0x80000000;
    }
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    mmd_ui_006((uint64_t)app);
    break;
  case 0x65:
    obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    if ((i & 8) != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = 0x12d;
      goto code_r0x00014004dcc8;
    }
    obj = GetMenu((void *)app[0x142d9]);
    i = 0x12d;
    j = 8;
    goto code_r0x00014004dccb;
  case 0x66:
    *(uint32_t *)(_DAT_1401445f8 + 7) = 1;
    if (*(char *)(app + 0x65) == '\0') {
      if (*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) == -1) {
        return;
      }
      mmd_ui_015((uint64_t)app);
      s_val81 = 0;
      s_val80 = 0;
      s_val79 = 0;
      s_val78 = 0;
      s_val76 = 0;
      s_val75 = 0;
      s_val74 = 0;
      s_val73 = 0;
      s_val71 = 0;
      s_val70 = 0;
      s_val69 = 0;
      s_val68 = 0;
      s_val82 = 0x3f800000;
      s_val77 = 0x3f800000;
      s_val72 = 0x3f800000;
      s_val67 = 0x3f800000;
      mmd_D3DXQuaternionRotationMatrix
                ((void *)((int64_t)
                          *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) *
                          0x270 + 0x154 +
                         *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748))
                 , &s_val67);
      *(uint8_t *)
       ((int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) +
       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3128)) = 1;
    } else {
      *(uint32_t *)(app + 0x69) = 0;
      *(uint32_t *)((int64_t)app + 0x34c) = 0;
      *(uint32_t *)(app + 0x6a) = 0;
    }
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    goto code_r0x00014004a412;
  case 0x67:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    mmd_motion_047((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], app + 0x28a);
    if (*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a8 +
                (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                0x28) == 0) {
      obj = GetDlgItem((void *)app[0x142d9], 400);
      EnableWindow(obj, 0);
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 0;
      SetFocus((void *)app[0x142d9]);
    }
    if (*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) ==
        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3554)) {
      obj = GetDlgItem((void *)app[0x142d9], 400);
      EnableWindow(obj, 0);
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 0;
      SetFocus((void *)app[0x142d9]);
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x191);
    EnableWindow(obj, 1);
    *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3559) = 1;
    mmd_motion_017((uint64_t)app);
    mmd_motion_018((uint64_t)app);
    goto code_r0x000140052c2c;
  case 0x68:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    mmd_motion_048((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], app + 0x28a);
    if (*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) ==
        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3554)) {
      obj = GetDlgItem((void *)app[0x142d9], 0x191);
      EnableWindow(obj, 0);
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3559) = 0;
      SetFocus((void *)app[0x142d9]);
    }
    obj = GetDlgItem((void *)app[0x142d9], 400);
    EnableWindow(obj, 1);
    *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 1;
    mmd_motion_017((uint64_t)app);
    mmd_motion_018((uint64_t)app);
    step = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(step + 0x27a8 + (int64_t)*(int *)(step + 0x3550) * 0x28) != 1) {
      mmd_keyframe_eval_int(step, *(uint32_t *)(app + 0x28a), *(uint32_t *)((int64_t)app + 0xa1d4c));
    }
code_r0x000140052c2c:
    SetFocus((void *)app[0x142d9]);
    *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
    goto L1;
  case 0x69:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      i = *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1404);
      if (((int)i > -1 &
          (*(byte *)(_DAT_1401445f8 + 0x27c) == i && *(char *)(_DAT_1401445f8 + 0x6d) == '\0')
          & *(byte *)(_DAT_1401445f8 + 0x13f94)) == 0) {
        if (((int)i > -1 & *(byte *)(_DAT_1401445f8 + 0x13f94)) != 0) {
          *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa144c) = 1;
        }
        *(uint32_t *)(app + 0x68) = 0;
        *(uint32_t *)(app + 0x14320) = 0xc2340000;
        if (*(char *)(app + 0x6f) == '\x02') {
          *(uint32_t *)((int64_t)app + 0x344) = 0;
        } else {
          *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
        }
        *(uint32_t *)(app + 0x69) = 0;
code_r0x00014003fc71:
        *(uint32_t *)((int64_t)app + 0x34c) = 0;
code_r0x00014003fc78:
        *(uint32_t *)(app + 0x6a) = 0;
        *(uint32_t *)((int64_t)app + 0xa1444) = 0;
        *(uint32_t *)(app + 0x14288) = 0;
        *(uint32_t *)((int64_t)app + 0xa143c) = 0;
        *(uint32_t *)(app + 0x14287) = 0;
        *(uint32_t *)(app + 0x14286) = 0;
        *(uint32_t *)((int64_t)app + 0xa142c) = 0;
        *(uint32_t *)(app + 0x14285) = 0;
        *(uint32_t *)((int64_t)app + 0xa1424) = 0;
        *(uint32_t *)((int64_t)app + 0xa141c) = 0;
        *(uint32_t *)(app + 0x14283) = 0;
        *(uint32_t *)((int64_t)app + 0xa1414) = 0;
        *(uint32_t *)(app + 0x14282) = 0;
        *(uint32_t *)(app + 0x14289) = 0x3f800000;
        *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
        *(uint32_t *)(app + 0x14284) = 0x3f800000;
        *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
      }
    } else {
      *(uint32_t *)(_DAT_1401445f8 + 0x69) = 0;
code_r0x00014003fbd8:
      *(uint32_t *)((int64_t)app + 0x34c) = 0;
code_r0x00014003fbdf:
      *(uint32_t *)(app + 0x6a) = 0;
      *(uint32_t *)(app + 0x14320) = 0xc2340000;
    }
    goto code_r0x00014003fcfb;
  case 0x6a:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x69) = 0;
      *(uint32_t *)((int64_t)app + 0x34c) = 0x40490fd8;
      goto code_r0x00014003fbdf;
    }
    i = *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1404);
    if (((int)i > -1 &
        (*(byte *)(_DAT_1401445f8 + 0x27c) == i && *(char *)(_DAT_1401445f8 + 0x6d) == '\0') &
        *(byte *)(_DAT_1401445f8 + 0x13f94)) == 0) {
      if (((int)i > -1 & *(byte *)(_DAT_1401445f8 + 0x13f94)) != 0) {
        *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa144c) = 1;
      }
      *(uint32_t *)(app + 0x68) = 0;
      *(uint32_t *)(app + 0x14320) = 0xc2340000;
      if (*(char *)(app + 0x6f) == '\x02') {
        *(uint32_t *)((int64_t)app + 0x344) = 0;
      } else {
        *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
      }
      *(uint32_t *)(app + 0x69) = 0;
      *(uint32_t *)((int64_t)app + 0x34c) = 0x40490fd8;
      goto code_r0x00014003fc78;
    }
    goto code_r0x00014003fcfb;
  case 0x6b:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x69) = 0xbfc90ff9;
      goto code_r0x00014003fbd8;
    }
    i = *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1404);
    if (((int)i > -1 &
        (*(byte *)(_DAT_1401445f8 + 0x27c) == i && *(char *)(_DAT_1401445f8 + 0x6d) == '\0') &
        *(byte *)(_DAT_1401445f8 + 0x13f94)) == 0) {
      if (((int)i > -1 & *(byte *)(_DAT_1401445f8 + 0x13f94)) != 0) {
        *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa144c) = 1;
      }
      *(uint32_t *)(app + 0x68) = 0;
      *(uint32_t *)(app + 0x14320) = 0xc2340000;
      *(uint32_t *)((int64_t)app + 0x344) = 0;
      *(uint32_t *)(app + 0x69) = 0xbfc90ff9;
      goto code_r0x00014003fc71;
    }
    goto code_r0x00014003fcfb;
  case 0x6c:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x69) = 0;
      *(uint32_t *)((int64_t)app + 0x34c) = 0x3fc90ff9;
      goto code_r0x00014003fbdf;
    }
    i = *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1404);
    if (((int)i > -1 &
        (*(byte *)(_DAT_1401445f8 + 0x27c) == i && *(char *)(_DAT_1401445f8 + 0x6d) == '\0') &
        *(byte *)(_DAT_1401445f8 + 0x13f94)) == 0) {
      if (((int)i > -1 & *(byte *)(_DAT_1401445f8 + 0x13f94)) != 0) {
        *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa144c) = 1;
      }
      *(uint32_t *)(app + 0x68) = 0;
      *(uint32_t *)(app + 0x14320) = 0xc2340000;
      if (*(char *)(app + 0x6f) == '\x02') {
        *(uint32_t *)((int64_t)app + 0x344) = 0;
      } else {
        *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
      }
      *(uint32_t *)(app + 0x69) = 0;
      *(uint32_t *)((int64_t)app + 0x34c) = 0x3fc90ff9;
      goto code_r0x00014003fc78;
    }
    goto code_r0x00014003fcfb;
  case 0x6d:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x69) = 0;
      *(uint32_t *)((int64_t)app + 0x34c) = 0xbfc90ff9;
      goto code_r0x00014003fbdf;
    }
    i = *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1404);
    if (((int)i > -1 &
        (*(byte *)(_DAT_1401445f8 + 0x27c) == i && *(char *)(_DAT_1401445f8 + 0x6d) == '\0') &
        *(byte *)(_DAT_1401445f8 + 0x13f94)) == 0) {
      if (((int)i > -1 & *(byte *)(_DAT_1401445f8 + 0x13f94)) != 0) {
        *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa144c) = 1;
      }
      *(uint32_t *)(app + 0x68) = 0;
      *(uint32_t *)(app + 0x14320) = 0xc2340000;
      if (*(char *)(app + 0x6f) == '\x02') {
        *(uint32_t *)((int64_t)app + 0x344) = 0;
      } else {
        *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
      }
      *(uint32_t *)(app + 0x69) = 0;
      *(uint32_t *)((int64_t)app + 0x34c) = 0xbfc90ff9;
      goto code_r0x00014003fc78;
    }
    goto code_r0x00014003fcfb;
  case 0x6e:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x69) = 0x3fc90ff9;
      goto code_r0x00014003fbd8;
    }
    if ((-1 < (int)*(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1404) &
        ((uint32_t)*(byte *)(_DAT_1401445f8 + 0x27c) == *(uint32_t *)((int64_t)_DAT_1401445f8 + 0xa1404) &&
        *(char *)(_DAT_1401445f8 + 0x6d) == '\0') & *(byte *)(_DAT_1401445f8 + 0x13f94)) == 0) {
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa144c) = 0;
      *(uint32_t *)(app + 0x68) = 0;
      *(uint32_t *)((int64_t)app + 0x344) = 0;
      mmd_camera_bezier_helper((uint64_t)app);
      mmd_project_002((uint64_t)app);
    }
code_r0x00014003fcfb:
    mmd_ui_006((uint64_t)app);
code_r0x00014003fd03:
    i = 0xffffffff;
code_r0x00014003fd06:
    mmd_render_014((uint64_t)app, i);
    break;
  case 0x6f:
    if (*(char *)(_DAT_1401445f8 + 0x6d) != '\0') {
      *(uint8_t *)(_DAT_1401445f8 + 0x6d) = 0;
      mmd_motion_027((uint64_t)app);
      if (*(char *)((int64_t)app + 0xa16ec) == '\0') {
        return;
      }
      mmd_wav_close(app[0x1a]);
      mmd_wav_load_header(app[0x1a]);
      return;
    }
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x199);
    GetWindowTextA(obj, s_buf11, 8);
    j = atoi(s_buf11);
    obj = GetDlgItem((void *)app[0x142d9], 0x19a);
    GetWindowTextA(obj, s_buf11, 8);
    i = atoi(s_buf11);
    if (*(char *)((int64_t)app + 0x9fca1) == '\0') {
      *(float *)(app + 0x13ea9) = (float)j / 30.0;
      if (j == *(uint32_t *)(app + 0x28a)) goto code_r0x00014004b6e2;
    } else {
      *(float *)(app + 0x13ea9) = (float)*(uint32_t *)(app + 0x28a) / 30.0;
code_r0x00014004b6e2:
      *(uint8_t *)((int64_t)app + 0x9fcc2) = 1;
    }
    if (i == 0) {
      i = *(uint32_t *)(app + 0x13e07);
    }
    *(float *)((int64_t)app + 0x9f54c) = (float)i / 30.0;
    *(uint32_t *)(app + 0x13ea8) = *(uint32_t *)(app + 0x13ea9);
    obj = GetDlgItem((void *)app[0x142d9], 0x1f1);
    i = IsWindowEnabled(obj);
    *(bool *)((int64_t)app + 0x9fa6b) = i != 0;
    obj = GetDlgItem((void *)app[0x142d9], 0x1f2);
    i = IsWindowEnabled(obj);
    *(bool *)((int64_t)app + 0x9fa6c) = i != 0;
    obj = GetDlgItem((void *)app[0x142d9], 0x1af);
    i = IsWindowEnabled(obj);
    *(bool *)((int64_t)app + 0x9fa6f) = i != 0;
    obj = GetDlgItem((void *)app[0x142d9], 0x1a5);
    i = IsWindowEnabled(obj);
    *(bool *)((int64_t)app + 0x9fa6d) = i != 0;
    obj = GetDlgItem((void *)app[0x142d9], 0x1a6);
    i = IsWindowEnabled(obj);
    *(bool *)((int64_t)app + 0x9fa6e) = i != 0;
    obj = GetDlgItem((void *)app[0x142d9], 400);
    i = IsWindowEnabled(obj);
    *(bool *)(app + 0x13f4e) = i != 0;
    obj = GetDlgItem((void *)app[0x142d9], 0x191);
    i = IsWindowEnabled(obj);
    *(bool *)((int64_t)app + 0x9fa71) = i != 0;
    *(uint8_t *)(app + 0x6d) = 1;
    mmd_camera_keyframe_eval((uint64_t)app);
    if (*(char *)((int64_t)app + 0xa16ec) != '\0') {
      if (*(char *)((int64_t)app + 0xa122a) != '\0') {
        *(uint8_t *)((int64_t)app + 0xa122a) = 0;
        KillTimer((void *)app[0x142d9], 100);
        mmd_wav_close(app[0x1a]);
        mmd_wav_load_header(app[0x1a]);
      }
      if (*(char *)((int64_t)app + 0xa137d) == '\0') {
        mmd_av_011(app[0x1a], *(uint32_t *)(app + 0x14a9a));
        mmd_wav_seek((void *)app[0x1a], (double)*(float *)(app + 0x13ea9));
      }
    }
    app[0x13f96] = app[0x14377];
    break;
  case 0x70:
    *(bool *)((int64_t)_DAT_1401445f8 + 0x379) =
         *(char *)((int64_t)_DAT_1401445f8 + 0x379) == '\0';
    break;
  case 0x71:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x19c);
    step = SendMessageA(obj, BM_GETCHECK, 0, 0);
    if (step != 1) {
code_r0x00014004076c:
      flag = *(char *)(app + 0x6f);
      *(uint8_t *)(app + 0x6f) = 0;
      if (*(char *)(app + 0x65) != '\0') {
        return;
      }
      mmd_project_003((uint64_t)app, (int)flag);
      return;
    }
    flag = *(char *)(app + 0x6f);
    *(uint8_t *)(app + 0x6f) = 1;
    i = 0x213;
    goto code_r0x00014004072f;
  case 0x72:
    *(bool *)((int64_t)_DAT_1401445f8 + 0x37a) =
         *(char *)((int64_t)_DAT_1401445f8 + 0x37a) == '\0';
    break;
  case 0x73:
    *(bool *)((int64_t)_DAT_1401445f8 + 0x9fca1) =
         *(char *)((int64_t)_DAT_1401445f8 + 0x9fca1) == '\0';
    break;
  case 0x74:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1a9);
    GetWindowTextA(obj, s_buf11, 8);
    i = atoi(s_buf11);
    obj = GetDlgItem((void *)app[0x142d9], 0x1aa);
    GetWindowTextA(obj, s_buf11, 8);
    j = atoi(s_buf11);
    obj = GetDlgItem((void *)app[0x142d9], 0x1b2);
    GetWindowTextA(obj, s_buf11, 0x14);
    if (*(char *)(app + 0x65) == '\0') {
      app_ctx = 10;
      b1 = true;
      str = s_buf11;
      p = "All frame";
      do {
        if (app_ctx == 0) break;
        app_ctx--;
        b1 = *str == *p;
        str++;
        p++;
      } while (b1);
      app_ctx = 7;
      str = s_buf11;
      p = &UNK_14012d9c4;
      b2 = b1;
      do {
        if (app_ctx == 0) break;
        app_ctx--;
        b2 = *str == *p;
        str++;
        p++;
      } while (b2);
      cp3 = cp7;
      cp1 = cp7;
      if (b1 || b2) {
        do {
          cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38]
               = 0;
          app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
          len = *(uint32_t *)(cp3 + app_ctx);
          if (i <= len &&
              (((uint32_t)cp1 <
                *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3110) ||
               len != 0) && len <= j)) {
            cp3[app_ctx + 0x38] = 1;
          }
          len = (uint32_t)cp1 + 1;
          cp3 += 0x3c;
          cp1 = (uint8_t *)(uint64_t)len;
        } while (len < 600000);
        cp3 = cp7;
        cp1 = cp7;
        cp2 = cp7;
        if (0 < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x310c)) {
          do {
            cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                    0x10] = 0;
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798);
            len = *(uint32_t *)(cp3 + app_ctx);
            if (i <= len &&
                (((uint32_t)cp2 <
                  *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x310c) ||
                 len != 0) && len <= j)) {
              cp3[app_ctx + 0x10] = 1;
            }
            len = (uint32_t)cp2 + 1;
            cp3 += 0x14;
            cp2 = (uint8_t *)(uint64_t)len;
          } while (len < 20000);
        }
        do {
          cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18]
               = 0;
          len = *(uint32_t *)(cp7 +
                            *(int64_t *)
                             (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0));
          if (i <= len && (((int)cp1 == 0 || len != 0) && len <= j)) {
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) +
                    0x18] = 1;
          }
          len = (int)cp1 + 1;
          cp7 += 0x28;
          cp1 = (uint8_t *)(uint64_t)len;
        } while (len < 1000);
      } else {
        app_ctx = 0xb;
        b1 = true;
        str = s_buf11;
        p = "All facial";
        do {
          if (app_ctx == 0) break;
          app_ctx--;
          b1 = *str == *p;
          str++;
          p++;
        } while (b1);
        app_ctx = 0xb;
        str = s_buf11;
        p = &UNK_14012d9e0;
        b2 = b1;
        do {
          if (app_ctx == 0) break;
          app_ctx--;
          b2 = *str == *p;
          str++;
          p++;
        } while (b2);
        if (b1 || b2) {
          do {
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) +
                    0x10] = 0;
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798);
            len = *(uint32_t *)(cp7 + app_ctx);
            if (i <= len &&
                (((uint32_t)cp3 <
                  *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x310c) ||
                 len != 0) && len <= j)) {
              cp7[app_ctx + 0x10] = 1;
            }
            len = (uint32_t)cp3 + 1;
            cp7 += 0x14;
            cp3 = (uint8_t *)(uint64_t)len;
          } while (len < 20000);
        } else {
          app_ctx = 9;
          b1 = true;
          str = s_buf11;
          p = "All bone";
          do {
            if (app_ctx == 0) break;
            app_ctx--;
            b1 = *str == *p;
            str++;
            p++;
          } while (b1);
          app_ctx = 0xd;
          str = s_buf11;
          p = &UNK_14012da00;
          b2 = b1;
          do {
            if (app_ctx == 0) break;
            app_ctx--;
            b2 = *str == *p;
            str++;
            p++;
          } while (b2);
          if (b1 || b2) {
            do {
              cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                      0x38] = 0;
              app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
              len = *(uint32_t *)(cp7 + app_ctx);
              if (i <= len &&
                  (((uint32_t)cp3 <
                    *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3110) ||
                   len != 0) && len <= j)) {
                cp7[app_ctx + 0x38] = 1;
              }
              len = (uint32_t)cp3 + 1;
              cp7 += 0x3c;
              cp3 = (uint8_t *)(uint64_t)len;
            } while (len < 600000);
          } else {
            app_ctx = 9;
            b1 = true;
            str = s_buf11;
            p = "Sel Bone";
            do {
              if (app_ctx == 0) break;
              app_ctx--;
              b1 = *str == *p;
              str++;
              p++;
            } while (b1);
            app_ctx = 9;
            str = s_buf11;
            p = &UNK_14012da20;
            b2 = b1;
            do {
              if (app_ctx == 0) break;
              app_ctx--;
              b2 = *str == *p;
              str++;
              p++;
            } while (b2);
            if (b1 || b2) {
              step = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              if (0 < *(int *)(step + 0x3110)) {
                do {
                  if (cp7[*(int64_t *)(step + 0x3120)] != '\0') {
                    mmd_motion_049(step, i, j,
                                  (void *)((int64_t)(int)cp3 * 0x270 +
                                          *(int64_t *)(step + 0x2748)));
                  }
                  len = (int)cp3 + 1;
                  cp7++;
                  step = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                  cp3 = (uint8_t *)(uint64_t)len;
                } while ((int)len < *(int *)(step + 0x3110));
              }
            } else {
              app_ctx = 0xb;
              b1 = true;
              str = s_buf11;
              p = "Sel facial";
              do {
                if (app_ctx == 0) break;
                app_ctx--;
                b1 = *str == *p;
                str++;
                p++;
              } while (b1);
              app_ctx = 9;
              str = s_buf11;
              p = &UNK_14012da40;
              b2 = b1;
              do {
                if (app_ctx == 0) break;
                app_ctx--;
                b2 = *str == *p;
                str++;
                p++;
              } while (b2);
              if (b1 || b2) {
                i2 = 0;
                step = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                if (*(char *)(step + 0x3140) != '\0') {
                  do {
                    obj = (void *)((uint64_t)i2 * 0x2e + *(int64_t *)(step + 0x2788));
                    if (*(char *)((int64_t)obj + 0x2c) != '\0') {
                      mmd_motion_049(step, i, j, obj);
                    }
                    i2++;
                    step = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                  } while (i2 < *(byte *)(step + 0x3140));
                }
              } else {
                mmd_motion_049(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], i, j,
                              s_buf11);
              }
            }
          }
        }
      }
    } else {
      obj = GetDlgItem((void *)app[0x142d9], 0x1b2);
      step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
      k = (int)step;
      cp3 = cp7;
      if (k == 0) {
        do {
          cp3[app[0x7a] + 0x48] = 0;
          len = *(uint32_t *)(cp3 + app[0x7a]);
          if (i <= len && (((int)cp7 == 0 || len != 0) && len <= j)) {
            cp3[app[0x7a] + 0x48] = 1;
          }
          len = (int)cp7 + 1;
          cp7 = (uint8_t *)(uint64_t)len;
          cp3 += 0x54;
        } while (len < 10000);
      } else if (k == 1) {
        do {
          cp3[app[0x7b] + 0x24] = 0;
          len = *(uint32_t *)(cp3 + app[0x7b]);
          if (i <= len && (((int)cp7 == 0 || len != 0) && len <= j)) {
            cp3[app[0x7b] + 0x24] = 1;
          }
          len = (int)cp7 + 1;
          cp7 = (uint8_t *)(uint64_t)len;
          cp3 += 0x28;
        } while (len < 10000);
      } else if (k == 2) {
        do {
          cp3[app[0x7c] + 0x14] = 0;
          len = *(uint32_t *)(cp3 + app[0x7c]);
          if (i <= len && (((int)cp7 == 0 || len != 0) && len <= j)) {
            cp3[app[0x7c] + 0x14] = 1;
          }
          len = (int)cp7 + 1;
          cp7 = (uint8_t *)(uint64_t)len;
          cp3 += 0x18;
        } while (len < 10000);
      } else if (k == 3) {
        do {
          cp3[app[0x7d] + 0x21] = 0;
          len = *(uint32_t *)(cp3 + app[0x7d]);
          if (i <= len && (((int)cp7 == 0 || len != 0) && len <= j)) {
            cp3[app[0x7d] + 0x21] = 1;
          }
          len = (int)cp7 + 1;
          cp7 = (uint8_t *)(uint64_t)len;
          cp3 += 0x24;
        } while (len < 10000);
      } else {
        p1 = app + 0x13d08;
        do {
          if ((*p1 != 0) &&
             (cp1 = cp7, (uint32_t)*(byte *)(*p1 + 0x4ad) == k - 4U))
          goto code_r0x000140044ee0;
          cp3++;
          p1++;
        } while ((int64_t)cp3 < 0xff);
      }
    }
    goto code_r0x000140045432;
  case 0x75:
    cp3 = cp7;
    cp1 = cp7;
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      app_ctx = 600000;
      do {
        i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        if (cp3[*(int64_t *)(i0 + 0x2790) + 0x38] != '\0') {
          i = *(uint32_t *)(cp3 + *(int64_t *)(i0 + 0x2790));
          cp1 = cp7;
          cp2 = cp7;
          if (0 < *(int *)(i0 + 0x3110)) {
            do {
              cnt = (uint32_t)cp1;
              i0 = *(int64_t *)(i0 + 0x2790);
              j = cnt;
              if (*(uint32_t *)(cp2 + i0) < i) {
                cur = (uint32_t *)((int64_t)(int)cnt * 0x3c + i0);
                do {
                  j = (uint32_t)cp1;
                  flags = cur[2];
                  cp1 = (uint8_t *)(int64_t)(int)flags;
                  if (flags == 0) break;
                  cur = (uint32_t *)((int64_t)cp1 * 0x3c + i0);
                  j = flags;
                } while (*cur < i);
              }
              if (*(uint32_t *)((int64_t)(int)j * 0x3c + i0) == i) {
                *(uint8_t *)((int64_t)(int)j * 0x3c + 0x38 + i0) = 1;
              }
              i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              cp1 = (uint8_t *)(uint64_t)(cnt + 1);
              cp2 += 0x3c;
            } while ((int)(cnt + 1) < *(int *)(i0 + 0x3110));
          }
          i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          cp1 = cp7;
          cp2 = cp7;
          if (0 < *(int *)(i0 + 0x310c)) {
            do {
              cnt = (uint32_t)cp1;
              i0 = *(int64_t *)(i0 + 0x2798);
              j = cnt;
              if (*(uint32_t *)(cp2 + i0) < i) {
                cur = (uint32_t *)(i0 + (int64_t)(int)cnt * 0x14);
                do {
                  j = (uint32_t)cp1;
                  flags = cur[2];
                  cp1 = (uint8_t *)(int64_t)(int)flags;
                  if (flags == 0) break;
                  cur = (uint32_t *)(i0 + (int64_t)cp1 * 0x14);
                  j = flags;
                } while (*cur < i);
              }
              if (*(uint32_t *)(i0 + (int64_t)(int)j * 0x14) == i) {
                *(uint8_t *)(i0 + 0x10 + (int64_t)(int)j * 0x14) = 1;
              }
              i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              cp1 = (uint8_t *)(uint64_t)(cnt + 1);
              cp2 += 0x14;
            } while ((int)(cnt + 1) < *(int *)(i0 + 0x310c));
          }
          item = *(uint32_t **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0);
          j = *item;
          cur = item;
          cp1 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp1;
            flags = cur[2];
            cp1 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp1 * 10;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 10] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 10 + 6) = 1;
          }
        }
        cp3 += 0x3c;
        app_ctx--;
      } while (app_ctx != 0);
      app_ctx = 20000;
      cp3 = cp7;
      do {
        i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        if (cp3[*(int64_t *)(i0 + 0x2798) + 0x10] != '\0') {
          i = *(uint32_t *)(cp3 + *(int64_t *)(i0 + 0x2798));
          cp1 = cp7;
          cp2 = cp7;
          if (0 < *(int *)(i0 + 0x3110)) {
            do {
              cnt = (uint32_t)cp1;
              i0 = *(int64_t *)(i0 + 0x2790);
              j = cnt;
              if (*(uint32_t *)(cp2 + i0) < i) {
                cur = (uint32_t *)((int64_t)(int)cnt * 0x3c + i0);
                do {
                  j = (uint32_t)cp1;
                  flags = cur[2];
                  cp1 = (uint8_t *)(int64_t)(int)flags;
                  if (flags == 0) break;
                  cur = (uint32_t *)((int64_t)cp1 * 0x3c + i0);
                  j = flags;
                } while (*cur < i);
              }
              if (*(uint32_t *)((int64_t)(int)j * 0x3c + i0) == i) {
                *(uint8_t *)((int64_t)(int)j * 0x3c + 0x38 + i0) = 1;
              }
              i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              cp1 = (uint8_t *)(uint64_t)(cnt + 1);
              cp2 += 0x3c;
            } while ((int)(cnt + 1) < *(int *)(i0 + 0x3110));
          }
          i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          cp1 = cp7;
          cp2 = cp7;
          if (0 < *(int *)(i0 + 0x310c)) {
            do {
              cnt = (uint32_t)cp1;
              i0 = *(int64_t *)(i0 + 0x2798);
              j = cnt;
              if (*(uint32_t *)(cp2 + i0) < i) {
                cur = (uint32_t *)(i0 + (int64_t)(int)cnt * 0x14);
                do {
                  j = (uint32_t)cp1;
                  flags = cur[2];
                  cp1 = (uint8_t *)(int64_t)(int)flags;
                  if (flags == 0) break;
                  cur = (uint32_t *)(i0 + (int64_t)cp1 * 0x14);
                  j = flags;
                } while (*cur < i);
              }
              if (*(uint32_t *)(i0 + (int64_t)(int)j * 0x14) == i) {
                *(uint8_t *)(i0 + 0x10 + (int64_t)(int)j * 0x14) = 1;
              }
              i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              cp1 = (uint8_t *)(uint64_t)(cnt + 1);
              cp2 += 0x14;
            } while ((int)(cnt + 1) < *(int *)(i0 + 0x310c));
          }
          item = *(uint32_t **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0);
          j = *item;
          cur = item;
          cp1 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp1;
            flags = cur[2];
            cp1 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp1 * 10;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 10] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 10 + 6) = 1;
          }
        }
        cp3 += 0x14;
        app_ctx--;
      } while (app_ctx != 0);
      app_ctx = 1000;
      cp3 = cp7;
      do {
        i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        if (cp3[*(int64_t *)(i0 + 0x27a0) + 0x18] != '\0') {
          i = *(uint32_t *)(cp3 + *(int64_t *)(i0 + 0x27a0));
          cp1 = cp7;
          cp2 = cp7;
          if (0 < *(int *)(i0 + 0x3110)) {
            do {
              len = (uint32_t)cp1;
              i0 = *(int64_t *)(i0 + 0x2790);
              j = len;
              if (*(uint32_t *)(cp2 + i0) < i) {
                cur = (uint32_t *)((int64_t)(int)len * 0x3c + i0);
                do {
                  j = (uint32_t)cp1;
                  cnt = cur[2];
                  cp1 = (uint8_t *)(int64_t)(int)cnt;
                  if (cnt == 0) break;
                  cur = (uint32_t *)((int64_t)cp1 * 0x3c + i0);
                  j = cnt;
                } while (*cur < i);
              }
              if (*(uint32_t *)((int64_t)(int)j * 0x3c + i0) == i) {
                *(uint8_t *)((int64_t)(int)j * 0x3c + 0x38 + i0) = 1;
              }
              i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              cp1 = (uint8_t *)(uint64_t)(len + 1);
              cp2 += 0x3c;
            } while ((int)(len + 1) < *(int *)(i0 + 0x3110));
          }
          i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          cp1 = cp7;
          cp2 = cp7;
          if (0 < *(int *)(i0 + 0x310c)) {
            do {
              len = (uint32_t)cp1;
              i0 = *(int64_t *)(i0 + 0x2798);
              j = len;
              if (*(uint32_t *)(cp2 + i0) < i) {
                cur = (uint32_t *)(i0 + (int64_t)(int)len * 0x14);
                do {
                  j = (uint32_t)cp1;
                  cnt = cur[2];
                  cp1 = (uint8_t *)(int64_t)(int)cnt;
                  if (cnt == 0) break;
                  cur = (uint32_t *)(i0 + (int64_t)cp1 * 0x14);
                  j = cnt;
                } while (*cur < i);
              }
              if (*(uint32_t *)(i0 + (int64_t)(int)j * 0x14) == i) {
                *(uint8_t *)(i0 + 0x10 + (int64_t)(int)j * 0x14) = 1;
              }
              i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              cp1 = (uint8_t *)(uint64_t)(len + 1);
              cp2 += 0x14;
            } while ((int)(len + 1) < *(int *)(i0 + 0x310c));
          }
        }
        cp3 += 0x28;
        app_ctx--;
      } while (app_ctx != 0);
    } else {
      do {
        if (*(char *)((int64_t)cp3 * 0x54 + 0x48 + app[0x7a]) != '\0') {
          i = *(uint32_t *)((int64_t)cp3 * 0x54 + app[0x7a]);
          item = (uint32_t *)app[0x7b];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 10;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 10] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 10 + 9) = 1;
          }
          item = (uint32_t *)app[0x7c];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 6;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 6] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 6 + 5) = 1;
          }
          item = (uint32_t *)app[0x7d];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 9;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 9] == i) {
            *(uint8_t *)((int64_t)item + (int64_t)(int)cnt * 0x24 + 0x21) = 1;
          }
          p2 = app + 0x7e;
          app_ctx = 0xff;
          do {
            if (p2[0x13c8a] != 0) {
              cur = (uint32_t *)*p2;
              j = *cur;
              item = cur;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = item[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                item = cur + (int64_t)cp2 * 0xf;
                cnt = flags;
                j = *item;
              }
              if (cur[(int64_t)(int)cnt * 0xf] == i) {
                *(uint8_t *)(cur + (int64_t)(int)cnt * 0xf + 6) = 1;
              }
            }
            p2++;
            app_ctx--;
          } while (app_ctx != 0);
        }
        if (*(char *)(app[0x7b] + 0x24 + (int64_t)cp3 * 0x28) != '\0') {
          i = *(uint32_t *)(app[0x7b] + (int64_t)cp3 * 0x28);
          cur = (uint32_t *)app[0x7a];
          j = *cur;
          item = cur;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = item[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            item = cur + (int64_t)cp2 * 0x15;
            cnt = flags;
            j = *item;
          }
          if (cur[(int64_t)(int)cnt * 0x15] == i) {
            *(uint8_t *)(cur + (int64_t)(int)cnt * 0x15 + 0x12) = 1;
          }
          item = (uint32_t *)app[0x7c];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 6;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 6] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 6 + 5) = 1;
          }
          item = (uint32_t *)app[0x7d];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 9;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 9] == i) {
            *(uint8_t *)((int64_t)item + (int64_t)(int)cnt * 0x24 + 0x21) = 1;
          }
          p2 = app + 0x7e;
          app_ctx = 0xff;
          do {
            if (p2[0x13c8a] != 0) {
              cur = (uint32_t *)*p2;
              j = *cur;
              item = cur;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = item[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                item = cur + (int64_t)cp2 * 0xf;
                cnt = flags;
                j = *item;
              }
              if (cur[(int64_t)(int)cnt * 0xf] == i) {
                *(uint8_t *)(cur + (int64_t)(int)cnt * 0xf + 6) = 1;
              }
            }
            p2++;
            app_ctx--;
          } while (app_ctx != 0);
        }
        if (*(char *)(app[0x7c] + 0x14 + (int64_t)cp3 * 0x18) != '\0') {
          i = *(uint32_t *)(app[0x7c] + (int64_t)cp3 * 0x18);
          cur = (uint32_t *)app[0x7a];
          j = *cur;
          item = cur;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = item[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            item = cur + (int64_t)cp2 * 0x15;
            cnt = flags;
            j = *item;
          }
          if (cur[(int64_t)(int)cnt * 0x15] == i) {
            *(uint8_t *)(cur + (int64_t)(int)cnt * 0x15 + 0x12) = 1;
          }
          item = (uint32_t *)app[0x7b];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 10;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 10] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 10 + 9) = 1;
          }
          item = (uint32_t *)app[0x7d];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 9;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 9] == i) {
            *(uint8_t *)((int64_t)item + (int64_t)(int)cnt * 0x24 + 0x21) = 1;
          }
          p2 = app + 0x7e;
          app_ctx = 0xff;
          do {
            if (p2[0x13c8a] != 0) {
              cur = (uint32_t *)*p2;
              j = *cur;
              item = cur;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = item[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                item = cur + (int64_t)cp2 * 0xf;
                cnt = flags;
                j = *item;
              }
              if (cur[(int64_t)(int)cnt * 0xf] == i) {
                *(uint8_t *)(cur + (int64_t)(int)cnt * 0xf + 6) = 1;
              }
            }
            p2++;
            app_ctx--;
          } while (app_ctx != 0);
        }
        if (*(char *)(app[0x7d] + 0x21 + (int64_t)cp3 * 0x24) != '\0') {
          i = *(uint32_t *)(app[0x7d] + (int64_t)cp3 * 0x24);
          cur = (uint32_t *)app[0x7a];
          j = *cur;
          item = cur;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = item[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            item = cur + (int64_t)cp2 * 0x15;
            cnt = flags;
            j = *item;
          }
          if (cur[(int64_t)(int)cnt * 0x15] == i) {
            *(uint8_t *)(cur + (int64_t)(int)cnt * 0x15 + 0x12) = 1;
          }
          item = (uint32_t *)app[0x7b];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 10;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 10] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 10 + 9) = 1;
          }
          item = (uint32_t *)app[0x7c];
          j = *item;
          cur = item;
          cp2 = cp7;
          cnt = len;
          while (j < i) {
            cnt = (uint32_t)cp2;
            flags = cur[2];
            cp2 = (uint8_t *)(int64_t)(int)flags;
            if (flags == 0) break;
            cur = item + (int64_t)cp2 * 6;
            cnt = flags;
            j = *cur;
          }
          if (item[(int64_t)(int)cnt * 6] == i) {
            *(uint8_t *)(item + (int64_t)(int)cnt * 6 + 5) = 1;
          }
          p2 = app + 0x7e;
          app_ctx = 0xff;
          do {
            if (p2[0x13c8a] != 0) {
              cur = (uint32_t *)*p2;
              j = *cur;
              item = cur;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = item[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                item = cur + (int64_t)cp2 * 0xf;
                cnt = flags;
                j = *item;
              }
              if (cur[(int64_t)(int)cnt * 0xf] == i) {
                *(uint8_t *)(cur + (int64_t)(int)cnt * 0xf + 6) = 1;
              }
            }
            p2++;
            app_ctx--;
          } while (app_ctx != 0);
        }
        i = (int)cp1 + 1;
        cp3++;
        cp1 = (uint8_t *)(uint64_t)i;
      } while (i < 10000);
      p1 = app + 0x7e;
      cp3 = cp7;
      do {
        cp1 = cp7;
        if (p1[0x13c8a] != 0) {
          do {
            p2 = app + 0x7e;
            if (cp1[*p1 + 0x18] != '\0') {
              i = *(uint32_t *)(cp1 + *p1);
              cur = (uint32_t *)app[0x7a];
              j = *cur;
              item = cur;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = item[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                item = cur + (int64_t)cp2 * 0x15;
                cnt = flags;
                j = *item;
              }
              if (cur[(int64_t)(int)cnt * 0x15] == i) {
                *(uint8_t *)(cur + (int64_t)(int)cnt * 0x15 + 0x12) = 1;
              }
              item = (uint32_t *)app[0x7b];
              j = *item;
              cur = item;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = cur[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                cur = item + (int64_t)cp2 * 10;
                cnt = flags;
                j = *cur;
              }
              if (item[(int64_t)(int)cnt * 10] == i) {
                *(uint8_t *)(item + (int64_t)(int)cnt * 10 + 9) = 1;
              }
              item = (uint32_t *)app[0x7c];
              j = *item;
              cur = item;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = cur[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                cur = item + (int64_t)cp2 * 6;
                cnt = flags;
                j = *cur;
              }
              if (item[(int64_t)(int)cnt * 6] == i) {
                *(uint8_t *)(item + (int64_t)(int)cnt * 6 + 5) = 1;
              }
              item = (uint32_t *)app[0x7d];
              j = *item;
              cur = item;
              cp2 = cp7;
              cnt = len;
              while (j < i) {
                cnt = (uint32_t)cp2;
                flags = cur[2];
                cp2 = (uint8_t *)(int64_t)(int)flags;
                if (flags == 0) break;
                cur = item + (int64_t)cp2 * 9;
                cnt = flags;
                j = *cur;
              }
              cp2 = cp7;
              if (item[(int64_t)(int)cnt * 9] == i) {
                *(uint8_t *)((int64_t)item + (int64_t)(int)cnt * 0x24 + 0x21) = 1;
              }
              do {
                if ((int)cp2 != (int)cp3 && p2[0x13c8a] != 0) {
                  cur = (uint32_t *)*p2;
                  j = *cur;
                  item = cur;
                  cp4 = cp7;
                  cnt = len;
                  while (j < i) {
                    cnt = (uint32_t)cp4;
                    flags = item[2];
                    cp4 = (uint8_t *)(int64_t)(int)flags;
                    if (flags == 0) break;
                    item = cur + (int64_t)cp4 * 0xf;
                    cnt = flags;
                    j = *item;
                  }
                  if (cur[(int64_t)(int)cnt * 0xf] == i) {
                    *(uint8_t *)(cur + (int64_t)(int)cnt * 0xf + 6) = 1;
                  }
                }
                j = (int)cp2 + 1;
                p2++;
                cp2 = (uint8_t *)(uint64_t)j;
              } while ((int)j < 0xff);
            }
            cp1 += 0x3c;
          } while ((int64_t)cp1 < 600000);
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        p1++;
      } while ((int)i < 0xff);
    }
    goto code_r0x000140041068;
  case 0x76:
    mmd_motion_023((uint64_t)_DAT_1401445f8);
    break;
  case 0x77:
    mmd_motion_022((uint64_t)_DAT_1401445f8);
    break;
  case 0x78:
    i = 0xffffffff;
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      if ((_DAT_1401445f8[0x74] != 0) &&
         (cp3 = cp7, cp1 = cp7, *(int *)(_DAT_1401445f8 + 0x13ca0) != 0)) {
        do {
          if (*(void **)(cp3 + app[0x74] + 0x10) != NULL) {
            operator_delete(*(void **)(cp3 + app[0x74] + 0x10));
            *(uint64_t *)(cp3 + app[0x74] + 0x10) = 0;
          }
          if (*(void **)(cp3 + app[0x74] + 0x20) != NULL) {
            operator_delete(*(void **)(cp3 + app[0x74] + 0x20));
            *(uint64_t *)(cp3 + app[0x74] + 0x20) = 0;
          }
          j = (int)cp1 + 1;
          cp3 += 0x28;
          cp1 = (uint8_t *)(uint64_t)j;
        } while (j < *(uint32_t *)(app + 0x13ca0));
      }
      *(uint32_t *)(app + 0x13c9f) = 0;
      *(uint32_t *)((int64_t)app + 0x9e4fc) = 0;
      *(uint32_t *)(app + 0x13ca0) = 0;
      app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
      i0 = 600000;
      cp3 = cp7;
      do {
        if (cp3[app_ctx + 0x38] != '\0') {
          *(int *)(app + 0x13c9f) = *(int *)(app + 0x13c9f) + 1;
          app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
          if (*(uint32_t *)(cp3 + app_ctx) < i) {
            i = *(uint32_t *)(cp3 + app_ctx);
          }
        }
        cp3 += 0x3c;
        i0--;
      } while (i0 != 0);
      app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798);
      i0 = 20000;
      cp3 = cp7;
      do {
        if (cp3[app_ctx + 0x10] != '\0') {
          *(int *)((int64_t)app + 0x9e4fc) = *(int *)((int64_t)app + 0x9e4fc) + 1;
          app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798);
          if (*(uint32_t *)(cp3 + app_ctx) < i) {
            i = *(uint32_t *)(cp3 + app_ctx);
          }
        }
        cp3 += 0x14;
        i0--;
      } while (i0 != 0);
      app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0);
      s_val2 = 1000;
      i0 = 1000;
      cp3 = cp7;
      do {
        if (cp3[app_ctx + 0x18] != '\0') {
          *(int *)(app + 0x13ca0) = *(int *)(app + 0x13ca0) + 1;
          app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0);
          if (*(uint32_t *)(cp3 + app_ctx) < i) {
            i = *(uint32_t *)(cp3 + app_ctx);
          }
        }
        cp3 += 0x28;
        i0--;
      } while (i0 != 0);
      obj = (void *)app[0x142d9];
      if (*(int *)(app + 0x13ca0) != 0 ||
          (*(int *)(app + 0x13c9f) != 0 || *(int *)((int64_t)app + 0x9e4fc) != 0)) {
        obj = GetDlgItem(obj, 0x1a5);
        EnableWindow(obj, 1);
        obj = GetMenu((void *)app[0x142d9]);
        EnableMenuItem(obj, 0xfa, 0);
        k = *(int *)(app + 0x13c9f);
        if (k == 0) {
          obj = GetDlgItem((void *)app[0x142d9], 0x1a6);
        } else {
          obj = GetDlgItem((void *)app[0x142d9], 0x1a6);
        }
        EnableWindow(obj, (uint32_t)(k != 0));
        if (app[0x72] != 0) {
          operator_delete((void *)app[0x72]);
          app[0x72] = 0;
        }
        j = *(uint32_t *)(app + 0x13c9f);
        if (j != 0) {
          step = SUB168(ZEXT816(0x54) * ZEXT416(j), 0);
          if (SUB168(ZEXT816(0x54) * ZEXT416(j), 8) != 0) {
            step = 0xffffffffffffffff;
          }
          s_val0 = (uint8_t *)(uint64_t)j;
          cp1 = operator_new(step);
          cp3 = cp7;
          s_ptr0 = cp1;
          if (cp1 != NULL) {
            mmd_repeat_callback((uint64_t)cp1, 0x54, (uint32_t)s_val0, &UNK_1400542e0);
            cp3 = cp1;
          }
          app[0x72] = cp3;
          memset(cp3, 0, (uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54);
        }
        if (app[0x73] != 0) {
          operator_delete((void *)app[0x73]);
          app[0x73] = 0;
        }
        if (*(uint32_t *)((int64_t)app + 0x9e4fc) != 0) {
          xmm2 = ZEXT816(0x28) * ZEXT416(*(uint32_t *)((int64_t)app + 0x9e4fc));
          step = (*(uint64_t*)((char*)&xmm2 + 0));
          if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
            step = 0xffffffffffffffff;
          }
          obj = operator_new(step);
          app[0x73] = obj;
          memset(obj, 0, (uint64_t)*(uint32_t *)((int64_t)app + 0x9e4fc) * 0x28);
        }
        if (app[0x74] != 0) {
          operator_delete((void *)app[0x74]);
          app[0x74] = 0;
        }
        if (*(uint32_t *)(app + 0x13ca0) != 0) {
          xmm2 = ZEXT816(0x28) * ZEXT416(*(uint32_t *)(app + 0x13ca0));
          step = (*(uint64_t*)((char*)&xmm2 + 0));
          if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
            step = 0xffffffffffffffff;
          }
          obj = operator_new(step);
          app[0x74] = obj;
          memset(obj, 0, (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28);
          if ((0 < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3114)) &&
             (cp3 = cp7, cp1 = cp7, *(int *)(app + 0x13ca0) != 0)) {
            do {
              (*(uint64_t*)((char*)&xmm3 + 8)) = 0;
              (*(uint64_t*)((char*)&xmm3 + 0)) =
                   (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3114);
              step = SUB168(ZEXT816(0x15) * xmm3, 0);
              if (SUB168(ZEXT816(0x15) * xmm3, 8) != 0) {
                step = 0xffffffffffffffff;
              }
              obj = operator_new(step);
              *(void **)(cp1 + app[0x74] + 0x10) = obj;
              j = (int)cp3 + 1;
              cp3 = (uint8_t *)(uint64_t)j;
              cp1 += 0x28;
            } while (j < *(uint32_t *)(app + 0x13ca0));
          }
          if ((0 < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x96478)) &&
             (cp3 = cp7, cp1 = cp7, *(int *)(app + 0x13ca0) != 0)) {
            do {
              (*(uint64_t*)((char*)&xmm4 + 8)) = 0;
              (*(uint64_t*)((char*)&xmm4 + 0)) =
                   (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x96478);
              step = SUB168(ZEXT816(0x1c) * xmm4, 0);
              if (SUB168(ZEXT816(0x1c) * xmm4, 8) != 0) {
                step = 0xffffffffffffffff;
              }
              obj = operator_new(step);
              *(void **)(cp3 + app[0x74] + 0x20) = obj;
              j = (int)cp1 + 1;
              cp3 += 0x28;
              cp1 = (uint8_t *)(uint64_t)j;
            } while (j < *(uint32_t *)(app + 0x13ca0));
          }
        }
        step = 1000;
        *(uint32_t *)(app + 0x13c9f) = 0;
        s_val1 = 0;
        cp3 = cp7;
        cp1 = cp7;
        do {
          j = (uint32_t)cp3;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          if (cp1[*(int64_t *)(app_ctx + 0x2790) + 0x38] != '\0') {
            while (*(uint32_t *)(app_ctx + 0x3110) <= j) {
              j = *(uint32_t *)((int64_t)cp3 * 0x3c + 4 + *(int64_t *)(app_ctx + 0x2790));
              cp3 = (uint8_t *)(uint64_t)j;
            }
            strcpy_s((void *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + app[0x72]), 0x1e,
                     (void *)((int64_t)cp3 * 0x270 + *(int64_t *)(app_ctx + 0x2748)));
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x20 + app[0x72]) =
                 *(int *)(cp1 +
                         *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790))
                 - i;
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
            i1 = (uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54;
            i0 = app[0x72];
            *(uint32_t *)(i1 + 0x24 + i0) = *(uint32_t *)(cp1 + app_ctx + 0x28);
            *(uint32_t *)(i1 + 0x28 + i0) = *(uint32_t *)(cp1 + app_ctx + 0x2c);
            *(uint32_t *)(i1 + 0x2c + i0) = *(uint32_t *)(cp1 + app_ctx + 0x30);
            *(uint32_t *)(i1 + 0x30 + i0) = *(uint32_t *)(cp1 + app_ctx + 0x34);
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
            i1 = (uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54;
            i0 = app[0x72];
            *(uint32_t *)(i1 + 0x34 + i0) = *(uint32_t *)(cp1 + app_ctx + 0x1c);
            *(uint32_t *)(i1 + 0x38 + i0) = *(uint32_t *)(cp1 + app_ctx + 0x20);
            *(uint32_t *)(i1 + 0x3c + i0) = *(uint32_t *)(cp1 + app_ctx + 0x24);
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x40 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x39];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x41 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0xc];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x45 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x10];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x49 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x14];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x4d + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x18];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x42 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0xd];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x46 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x11];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x4a + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x15];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x4e + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x19];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x43 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0xe];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x47 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x12];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x4b + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x16];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x4f + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x1a];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x44 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0xf];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x48 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x13];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x4c + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x17];
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13c9f) * 0x54 + 0x50 + app[0x72]) =
                 cp1[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                         + 0x1b];
            *(int *)(app + 0x13c9f) = *(int *)(app + 0x13c9f) + 1;
            j = s_val1;
          }
          s_val1 = j + 1;
          cp3 = (uint8_t *)(uint64_t)s_val1;
          cp1 += 0x3c;
        } while (s_val1 < 600000);
        *(uint32_t *)((int64_t)app + 0x9e4fc) = 0;
        if (0 < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x310c)) {
          s_val0 = NULL;
          cp3 = cp7;
          do {
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            j = (uint32_t)cp3;
            if (((uint8_t *)(uintptr_t)s_val0)[*(int64_t *)(app_ctx + 0x2798) + 0x10] != '\0') {
              len = j;
              while (*(uint32_t *)(app_ctx + 0x310c) <= len) {
                len = *(uint32_t *)(*(int64_t *)(app_ctx + 0x2798) + 4 + (int64_t)cp3 * 0x14);
                cp3 = (uint8_t *)(uint64_t)len;
              }
              strcpy_s((void *)(app[0x73] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e4fc) * 0x28
                               ), 0x1e,
                       (void *)((int64_t)cp3 * 0xc0 + *(int64_t *)(app_ctx + 0x2758)));
              *(uint32_t *)(app[0x73] + 0x20 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e4fc) * 0x28)
                   = *(int *)(s_val0 +
                             *(int64_t *)
                              (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798)) -
                     i;
              *(uint32_t *)
               (app[0x73] + 0x24 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e4fc) * 0x28) =
                   *(uint32_t *)
                    (s_val0 +
                    *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0xc
                    );
              *(int *)((int64_t)app + 0x9e4fc) = *(int *)((int64_t)app + 0x9e4fc) + 1;
            }
            j++;
            cp3 = (uint8_t *)(uint64_t)j;
            s_val0 += 0x14;
          } while (j < 20000);
        }
        *(uint32_t *)(app + 0x13ca0) = 0;
        do {
          idx = 0;
          if (cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) +
                      0x18] != '\0') {
            *(uint32_t *)(app[0x74] + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) =
                 *(int *)(cp7 +
                         *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0))
                 - i;
            *(uint8_t *)(app[0x74] + 4 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) =
                 cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0)
                         + 0xc];
            *(uint32_t *)(app[0x74] + 8 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) =
                 *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3114);
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            v0 = idx;
            v1 = idx;
            v2 = idx;
            if (0 < *(int *)(app_ctx + 0x3114)) {
              do {
                strcpy_s((void *)((int64_t)(int)v2 * 0x15 +
                                 *(int64_t *)
                                  (app[0x74] + 0x10 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28
                                  )), 0x14,
                         (void *)((uint64_t)*(uint32_t *)(*(int64_t *)(app_ctx + 0x2750) + v0) *
                                  0x270 + *(int64_t *)(app_ctx + 0x2748)));
                *(uint8_t *)
                 (*(int64_t *)(app[0x74] + 0x10 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) +
                  0x14 + v1) =
                     *(uint8_t *)
                      (idx + *(int64_t *)
                                 (cp7 +
                                 *(int64_t *)
                                  (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) +
                                 0x10));
                j = (int)v2 + 1;
                idx++;
                app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                v0 += 0x20;
                step = s_val2;
                v1 += 0x15;
                v2 = (uint64_t)j;
              } while ((int)j < *(int *)(app_ctx + 0x3114));
            }
            *(uint32_t *)(app[0x74] + 0x18 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) =
                 *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x96478);
            strcpy_s(*(void **)(app[0x74] + 0x20 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28),
                     0x14, &UNK_14012da5c);
            *(uint32_t *)
             (*(int64_t *)(app[0x74] + 0x20 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) +
             0x14) = **(uint32_t **)
                       (cp7 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) +
                       0x20);
            *(uint32_t *)
             (*(int64_t *)(app[0x74] + 0x20 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) +
             0x18) = *(uint32_t *)
                      (*(int64_t *)
                        (cp7 +
                        *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) +
                        0x20) + 4);
            s_val0 = (uint8_t *)CONCAT44((*(uint32_t*)((char*)&s_val0 + 4)), 1);
            cp3 = s_val0;
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            if (1 < *(int *)(app_ctx + 0x96478)) {
              i0 = 0x14;
              v = 0x1c;
              i1 = 8;
              (*(uint32_t*)((char*)&s_val0 + 0)) = 1;
              k = (uint32_t)s_val0;
              s_val0 = cp3;
              do {
                strcpy_s((void *)((int64_t)k * 0x1c +
                                 *(int64_t *)
                                  (app[0x74] + 0x20 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28
                                  )), 0x14,
                         (void *)((int64_t)*(int *)(*(int64_t *)(app_ctx + 0x96470) + i0) *
                                  0x270 + *(int64_t *)(app_ctx + 0x2748)));
                *(uint32_t *)
                 (*(int64_t *)(app[0x74] + 0x20 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) +
                  0x14 + v) =
                     *(uint32_t *)
                      (i1 + *(int64_t *)
                                 (cp7 +
                                 *(int64_t *)
                                  (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) +
                                 0x20));
                *(uint32_t *)
                 (*(int64_t *)(app[0x74] + 0x20 + (uint64_t)*(uint32_t *)(app + 0x13ca0) * 0x28) +
                  0x18 + v) =
                     *(uint32_t *)
                      (*(int64_t *)
                        (cp7 +
                        *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) +
                        0x20) + 4 + i1);
                k++;
                i0 += 0x14;
                i1 += 8;
                v += 0x1c;
                app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                step = s_val2;
              } while (k < *(int *)(app_ctx + 0x96478));
            }
            *(int *)(app + 0x13ca0) = *(int *)(app + 0x13ca0) + 1;
          }
          cp7 += 0x28;
          step--;
          s_val2 = step;
        } while (step != 0);
        return;
      }
    } else {
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x9e504) = 0;
      *(uint32_t *)(app + 0x13ca1) = 0;
      *(uint32_t *)((int64_t)app + 0x9e50c) = 0;
      *(uint32_t *)(app + 0x13ca2) = 0;
      *(uint32_t *)((int64_t)app + 0x9e514) = 0;
      app_ctx = app[0x7a];
      i1 = 10000;
      i0 = 10000;
      cp3 = cp7;
      do {
        if (cp3[app_ctx + 0x48] != '\0') {
          *(int *)((int64_t)app + 0x9e504) = *(int *)((int64_t)app + 0x9e504) + 1;
          app_ctx = app[0x7a];
          if (*(uint32_t *)(cp3 + app_ctx) < i) {
            i = *(uint32_t *)(cp3 + app_ctx);
          }
        }
        cp3 += 0x54;
        i0--;
      } while (i0 != 0);
      app_ctx = app[0x7b];
      i0 = 10000;
      cp3 = cp7;
      do {
        if (cp3[app_ctx + 0x24] != '\0') {
          *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          app_ctx = app[0x7b];
          if (*(uint32_t *)(cp3 + app_ctx) < i) {
            i = *(uint32_t *)(cp3 + app_ctx);
          }
        }
        cp3 += 0x28;
        i0--;
      } while (i0 != 0);
      app_ctx = app[0x7c];
      i0 = 10000;
      cp3 = cp7;
      do {
        if (cp3[app_ctx + 0x14] != '\0') {
          *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          app_ctx = app[0x7c];
          if (*(uint32_t *)(cp3 + app_ctx) < i) {
            i = *(uint32_t *)(cp3 + app_ctx);
          }
        }
        cp3 += 0x18;
        i0--;
      } while (i0 != 0);
      app_ctx = app[0x7d];
      i0 = 10000;
      cp3 = cp7;
      do {
        if (cp3[app_ctx + 0x21] != '\0') {
          *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          app_ctx = app[0x7d];
          if (*(uint32_t *)(cp3 + app_ctx) < i) {
            i = *(uint32_t *)(cp3 + app_ctx);
          }
        }
        cp3 += 0x24;
        i0--;
      } while (i0 != 0);
      app_ctx = 10000;
      cp3 = cp7;
      do {
        p1 = app + 0x7e;
        i0 = 0xff;
        do {
          if (cp3[*p1 + 0x18] != '\0') {
            *(int *)((int64_t)app + 0x9e514) = *(int *)((int64_t)app + 0x9e514) + 1;
            if (*(uint32_t *)(cp3 + *p1) < i) {
              i = *(uint32_t *)(cp3 + *p1);
            }
          }
          p1++;
          i0--;
        } while (i0 != 0);
        cp3 += 0x3c;
        app_ctx--;
      } while (app_ctx != 0);
      obj = (void *)app[0x142d9];
      if (*(int *)(app + 0x13ca1) != 0 ||
          (((*(int *)((int64_t)app + 0x9e514) != 0 || *(int *)((int64_t)app + 0x9e504) != 0)
           || *(int *)((int64_t)app + 0x9e50c) != 0) || *(int *)(app + 0x13ca2) != 0)) {
        obj = GetDlgItem(obj, 0x1a5);
        EnableWindow(obj, 1);
        obj = GetDlgItem((void *)app[0x142d9], 0x1a6);
        EnableWindow(obj, 0);
        obj = GetMenu((void *)app[0x142d9]);
        EnableMenuItem(obj, 0xfa, 0);
        if (app[0x75] != 0) {
          operator_delete((void *)app[0x75]);
          app[0x75] = 0;
        }
        if (*(uint32_t *)((int64_t)app + 0x9e504) != 0) {
          xmm2 = ZEXT816(0x48) * ZEXT416(*(uint32_t *)((int64_t)app + 0x9e504));
          step = (*(uint64_t*)((char*)&xmm2 + 0));
          if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
            step = 0xffffffffffffffff;
          }
          obj = operator_new(step);
          app[0x75] = obj;
          memset(obj, 0, (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48);
        }
        if (app[0x76] != 0) {
          operator_delete((void *)app[0x76]);
          app[0x76] = 0;
        }
        if (*(uint32_t *)(app + 0x13ca1) != 0) {
          xmm2 = ZEXT816(0x1c) * ZEXT416(*(uint32_t *)(app + 0x13ca1));
          step = (*(uint64_t*)((char*)&xmm2 + 0));
          if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
            step = 0xffffffffffffffff;
          }
          obj = operator_new(step);
          app[0x76] = obj;
          memset(obj, 0, (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c);
        }
        if (app[0x77] != 0) {
          operator_delete((void *)app[0x77]);
          app[0x77] = 0;
        }
        if (*(uint32_t *)((int64_t)app + 0x9e50c) != 0) {
          xmm2 = ZEXT816(0xc) * ZEXT416(*(uint32_t *)((int64_t)app + 0x9e50c));
          step = (*(uint64_t*)((char*)&xmm2 + 0));
          if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
            step = 0xffffffffffffffff;
          }
          obj = operator_new(step);
          app[0x77] = obj;
          memset(obj, 0, (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc);
        }
        if (*(uint32_t *)(app + 0x13ca2) != 0) {
          xmm2 = ZEXT816(0x1c) * ZEXT416(*(uint32_t *)(app + 0x13ca2));
          step = (*(uint64_t*)((char*)&xmm2 + 0));
          if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
            step = 0xffffffffffffffff;
          }
          obj = operator_new(step);
          app[0x78] = obj;
          memset(obj, 0, (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c);
        }
        if (app[0x79] != 0) {
          operator_delete((void *)app[0x79]);
          app[0x79] = 0;
        }
        if (*(uint32_t *)((int64_t)app + 0x9e514) != 0) {
          xmm2 = ZEXT816(0x34) * ZEXT416(*(uint32_t *)((int64_t)app + 0x9e514));
          step = (*(uint64_t*)((char*)&xmm2 + 0));
          if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
            step = 0xffffffffffffffff;
          }
          obj = operator_new(step);
          app[0x79] = obj;
          memset(obj, 0, (uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34);
        }
        *(uint32_t *)((int64_t)app + 0x9e504) = 0;
        app_ctx = 10000;
        cp3 = cp7;
        do {
          if (cp3[app[0x7a] + 0x48] != '\0') {
            *(uint32_t *)(app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48) =
                 *(int *)(cp3 + app[0x7a]) - i;
            i0 = app[0x7a];
            step = (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504);
            v = app[0x75];
            *(uint32_t *)(v + 4 + step * 0x48) = *(uint32_t *)(cp3 + i0 + 0x10);
            *(uint32_t *)(v + 8 + step * 0x48) = *(uint32_t *)(cp3 + i0 + 0x14);
            *(uint32_t *)(v + 0xc + step * 0x48) = *(uint32_t *)(cp3 + i0 + 0x18)
            ;
            i0 = app[0x7a];
            step = (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504);
            v = app[0x75];
            *(uint32_t *)(v + 0x10 + step * 0x48) =
                 *(uint32_t *)(cp3 + i0 + 0x1c);
            *(uint32_t *)(v + 0x14 + step * 0x48) =
                 *(uint32_t *)(cp3 + i0 + 0x20);
            *(uint32_t *)(v + 0x18 + step * 0x48) =
                 *(uint32_t *)(cp3 + i0 + 0x24);
            cp1 = cp7;
            do {
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x21] =
                   (cp3 + app[0x7a] + 0x28)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x2d] =
                   (cp3 + app[0x7a] + 0x34)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x27] =
                   (cp3 + app[0x7a] + 0x2e)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x33] =
                   (cp3 + app[0x7a] + 0x3a)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x22] =
                   (cp3 + app[0x7a] + 0x29)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x2e] =
                   (cp3 + app[0x7a] + 0x35)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x28] =
                   (cp3 + app[0x7a] + 0x2f)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x34] =
                   (cp3 + app[0x7a] + 0x3b)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x23] =
                   (cp3 + app[0x7a] + 0x2a)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x2f] =
                   (cp3 + app[0x7a] + 0x36)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x29] =
                   (cp3 + app[0x7a] + 0x30)[(int64_t)cp1];
              cp1[app[0x75] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48 + 0x35] =
                   (cp3 + app[0x7a] + 0x3c)[(int64_t)cp1];
              cp1 += 3;
            } while ((int64_t)cp1 < 6);
            *(uint32_t *)
             (app[0x75] + 0x3c + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48) =
                 *(uint32_t *)(cp3 + app[0x7a] + 0xc);
            *(uint8_t *)
             (app[0x75] + 0x20 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48) =
                 cp3[app[0x7a] + 0x40];
            *(uint32_t *)
             (app[0x75] + 0x1c + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48) =
                 *(uint32_t *)(cp3 + app[0x7a] + 0x44);
            *(uint32_t *)
             (app[0x75] + 0x40 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48) =
                 *(uint32_t *)(cp3 + app[0x7a] + 0x4c);
            *(uint32_t *)
             (app[0x75] + 0x44 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e504) * 0x48) =
                 *(uint32_t *)(cp3 + app[0x7a] + 0x50);
            *(int *)((int64_t)app + 0x9e504) = *(int *)((int64_t)app + 0x9e504) + 1;
          }
          cp3 += 0x54;
          app_ctx--;
        } while (app_ctx != 0);
        *(uint32_t *)(app + 0x13ca1) = 0;
        app_ctx = 1000;
        i0 = 1000;
        cp3 = cp7;
        do {
          if (cp3[app[0x7b] + 0x24] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b]) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x18);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x1c);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x20);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0xc);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x10);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0x14);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0x4c] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0x28) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x40);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x44);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x48);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0x34);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x38);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0x3c);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0x74] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0x50) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x68);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x6c);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x70);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0x5c);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x60);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 100);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0x9c] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0x78) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x90);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x94);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x98);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0x84);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x88);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0x8c);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0xc4] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0xa0) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0xb8);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0xbc);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0xc0);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0xac);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0xb0);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0xb4);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0xec] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 200) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0xe0);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0xe4);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0xe8);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0xd4);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0xd8);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0xdc);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0x114] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0xf0) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x108);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x10c);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x110);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0xfc);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x100);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0x104);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0x13c] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0x118) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x130);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x134);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x138);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0x124);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x128);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 300);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0x164] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0x140) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x158);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x15c);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x160);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0x14c);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x150);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0x154);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          if (cp3[app[0x7b] + 0x18c] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + app[0x76]) =
                 *(int *)(cp3 + app[0x7b] + 0x168) - i;
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x10 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x180);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x14 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x184);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c + 0x18 + app[0x76]) =
                 *(uint32_t *)(cp3 + app[0x7b] + 0x188);
            v = app[0x7b];
            off = (uint64_t)*(uint32_t *)(app + 0x13ca1) * 0x1c;
            addr = app[0x76];
            *(uint32_t *)(off + 4 + addr) = *(uint32_t *)(cp3 + v + 0x174);
            *(uint32_t *)(off + 8 + addr) = *(uint32_t *)(cp3 + v + 0x178);
            *(uint32_t *)(off + 0xc + addr) = *(uint32_t *)(cp3 + v + 0x17c);
            *(int *)(app + 0x13ca1) = *(int *)(app + 0x13ca1) + 1;
          }
          cp3 += 400;
          i0--;
        } while (i0 != 0);
        *(uint32_t *)((int64_t)app + 0x9e50c) = 0;
        i0 = 1000;
        cp3 = cp7;
        do {
          if (cp3[app[0x7c] + 0x14] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c]) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0xc];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0x10);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0x2c] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0x18) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0x24];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0x28);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0x44] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0x30) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0x3c];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0x40);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0x5c] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0x48) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0x54];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0x58);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0x74] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0x60) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0x6c];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0x70);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0x8c] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0x78) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0x84];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0x88);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0xa4] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0x90) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0x9c];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0xa0);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0xbc] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0xa8) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0xb4];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0xb8);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0xd4] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0xc0) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0xcc];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0xd0);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          if (cp3[app[0x7c] + 0xec] != '\0') {
            *(uint32_t *)(app[0x77] + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc) =
                 *(int *)(cp3 + app[0x7c] + 0xd8) - i;
            *(uint8_t *)(app[0x77] + 4 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = cp3[app[0x7c] + 0xe4];
            *(uint32_t *)(app[0x77] + 8 + (uint64_t)*(uint32_t *)((int64_t)app + 0x9e50c) * 0xc)
                 = *(uint32_t *)(cp3 + app[0x7c] + 0xe8);
            *(int *)((int64_t)app + 0x9e50c) = *(int *)((int64_t)app + 0x9e50c) + 1;
          }
          cp3 += 0xf0;
          i0--;
        } while (i0 != 0);
        *(uint32_t *)(app + 0x13ca2) = 0;
        cp3 = cp7;
        do {
          if (cp3[app[0x7d] + 0x21] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d]) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0x20];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x1c);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0xc);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0x10);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0x14);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0x18);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0x45] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0x24) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0x44];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x40);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x30);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0x34);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0x38);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0x3c);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0x69] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0x48) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0x68];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 100);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x54);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0x58);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0x5c);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0x60);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0x8d] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0x6c) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0x8c];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x88);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x78);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0x7c);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0x80);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0x84);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0xb1] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0x90) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0xb0];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0xac);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x9c);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0xa0);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0xa4);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0xa8);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0xd5] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0xb4) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0xd4];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0xd0);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0xc0);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0xc4);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 200);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0xcc);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0xf9] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0xd8) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0xf8];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0xf4);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0xe4);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0xe8);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0xec);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0xf0);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0x11d] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0xfc) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0x11c];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x118);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x108);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0x10c);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0x110);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0x114);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0x141] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0x120) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0x140];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x13c);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 300);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0x130);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0x134);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0x138);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          if (cp3[app[0x7d] + 0x165] != '\0') {
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + app[0x78]) =
                 *(int *)(cp3 + app[0x7d] + 0x144) - i;
            *(uint8_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x18 + app[0x78]) =
                 cp3[app[0x7d] + 0x164];
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 0x14 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x160);
            *(uint32_t *)((uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c + 4 + app[0x78]) =
                 *(uint32_t *)(cp3 + app[0x7d] + 0x150);
            i0 = app[0x7d];
            addr = (uint64_t)*(uint32_t *)(app + 0x13ca2) * 0x1c;
            v = app[0x78];
            *(uint32_t *)(addr + 8 + v) = *(uint32_t *)(cp3 + i0 + 0x154);
            *(uint32_t *)(addr + 0xc + v) = *(uint32_t *)(cp3 + i0 + 0x158);
            *(uint32_t *)(addr + 0x10 + v) = *(uint32_t *)(cp3 + i0 + 0x15c);
            *(int *)(app + 0x13ca2) = *(int *)(app + 0x13ca2) + 1;
          }
          cp3 += 0x168;
          app_ctx--;
        } while (app_ctx != 0);
        *(uint32_t *)((int64_t)app + 0x9e514) = 0;
        cp3 = cp7;
        do {
          p1 = app + 0x7e;
          cp1 = cp7;
          do {
            if (cp3[*p1 + 0x18] != '\0') {
              *(uint32_t *)((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + app[0x79]) =
                   *(int *)(cp3 + *p1) - i;
              *(int *)((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + 4 + app[0x79]) =
                   (int)cp1;
              *(uint32_t *)
               ((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + 0x10 + app[0x79]) =
                   *(uint32_t *)(cp3 + *p1 + 0x14);
              *(uint8_t *)
               ((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + 8 + app[0x79]) =
                   cp3[*p1 + 0xc];
              *(uint32_t *)
               ((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + 0xc + app[0x79]) =
                   *(uint32_t *)(cp3 + *p1 + 0x10);
              app_ctx = *p1;
              v = (uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34;
              i0 = app[0x79];
              *(uint32_t *)(v + 0x14 + i0) = *(uint32_t *)(cp3 + app_ctx + 0x1c);
              *(uint32_t *)(v + 0x18 + i0) = *(uint32_t *)(cp3 + app_ctx + 0x20);
              *(uint32_t *)(v + 0x1c + i0) = *(uint32_t *)(cp3 + app_ctx + 0x24);
              app_ctx = *p1;
              v = (uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34;
              i0 = app[0x79];
              *(uint32_t *)(v + 0x20 + i0) = *(uint32_t *)(cp3 + app_ctx + 0x28);
              *(uint32_t *)(v + 0x24 + i0) = *(uint32_t *)(cp3 + app_ctx + 0x2c);
              *(uint32_t *)(v + 0x28 + i0) = *(uint32_t *)(cp3 + app_ctx + 0x30);
              *(uint8_t *)
               ((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + 9 + app[0x79]) =
                   cp3[*p1 + 0xd];
              *(uint32_t *)
               ((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + 0x2c + app[0x79]) =
                   *(uint32_t *)(cp3 + *p1 + 0x34);
              *(uint32_t *)
               ((uint64_t)*(uint32_t *)((int64_t)app + 0x9e514) * 0x34 + 0x30 + app[0x79]) =
                   *(uint32_t *)(cp3 + *p1 + 0x38);
              *(int *)((int64_t)app + 0x9e514) = *(int *)((int64_t)app + 0x9e514) + 1;
            }
            j = (int)cp1 + 1;
            cp1 = (uint8_t *)(uint64_t)j;
            p1++;
          } while ((int)j < 0xff);
          cp3 += 0x3c;
          i1--;
        } while (i1 != 0);
        return;
      }
    }
    obj = GetDlgItem(obj, 0x1a5);
    EnableWindow(obj, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1a6);
    EnableWindow(obj, 0);
    obj = GetMenu((void *)app[0x142d9]);
    EnableMenuItem(obj, 0xfa, 1);
    break;
  case 0x79:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      if (*(int *)(_DAT_1401445f8 + 0x13ca0) == 0 &&
          (*(int *)(_DAT_1401445f8 + 0x13c9f) == 0 &&
          *(int *)((int64_t)_DAT_1401445f8 + 0x9e4fc) == 0)) {
        return;
      }
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
      app_ctx = 100000;
      cp3 = cp7;
      do {
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128]
             = 0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164]
             = 0;
        cp3 += 0x168;
        app_ctx--;
      } while (app_ctx != 0);
      app_ctx = 4000;
      cp3 = cp7;
      do {
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] =
             0;
        cp3 += 100;
        app_ctx--;
      } while (app_ctx != 0);
      app_ctx = 200;
      cp3 = cp7;
      do {
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] =
             0;
        cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] =
             0;
        cp3 += 200;
        app_ctx--;
      } while (app_ctx != 0);
      if (*(int *)(app + 0x13c9f) != 0) {
        obj = GetDlgItem((void *)app[0x142d9], 400);
        EnableWindow(obj, 1);
        obj = GetDlgItem((void *)app[0x142d9], 0x191);
        EnableWindow(obj, 0);
        *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 1;
        *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3559) = 0;
        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) =
             *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) + 1;
        if (0x1d < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550)) {
          *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) = 0;
        }
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3554) =
             *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550);
        *(uint32_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a8 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 2
        ;
        *(uint32_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b4 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
             *(uint32_t *)(app + 0x28a);
        obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
                            (int64_t)
                            *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                            0x28);
        if (obj != NULL) {
          operator_delete(obj);
          *(uint64_t *)
           (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
           (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
               0;
        }
        i = *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3110);
        (*(uint64_t*)((char*)&xmm5 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm5 + 0)) = (int64_t)(int)i;
        step = SUB168(ZEXT816(0x24) * xmm5, 0);
        if (SUB168(ZEXT816(0x24) * xmm5, 8) != 0) {
          step = 0xffffffffffffffff;
        }
        cp1 = operator_new(step);
        cp3 = cp7;
        s_val0 = cp1;
        if (cp1 != NULL) {
          mmd_repeat_callback((uint64_t)cp1, 0x24, i, &UNK_1400542e0);
          cp3 = cp1;
        }
        *(uint8_t **)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
             cp3;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        memset(*(void **)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28), 0,
               (int64_t)*(int *)(app_ctx + 0x3110) * 0x24);
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3 = cp7;
        cp1 = cp7;
        cp2 = cp7;
        cp4 = cp7;
        if (0 < *(int *)(app_ctx + 0x3110)) {
          do {
            *(int *)(cp3 +
                    *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28)) =
                 (int)cp4;
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            i0 = *(int64_t *)(app_ctx + 0x2748);
            app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
            *(uint32_t *)(cp3 + app_ctx + 4) = *(uint32_t *)(cp1 + i0 + 0x148);
            *(uint32_t *)(cp3 + app_ctx + 8) = *(uint32_t *)(cp1 + i0 + 0x14c);
            *(uint32_t *)(cp3 + app_ctx + 0xc) = *(uint32_t *)(cp1 + i0 + 0x150);
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            i0 = *(int64_t *)(app_ctx + 0x2748);
            app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
            *(uint32_t *)(cp3 + app_ctx + 0x10) = *(uint32_t *)(cp1 + i0 + 0x154);
            *(uint32_t *)(cp3 + app_ctx + 0x14) = *(uint32_t *)(cp1 + i0 + 0x158);
            *(uint32_t *)(cp3 + app_ctx + 0x18) = *(uint32_t *)(cp1 + i0 + 0x15c);
            *(uint32_t *)(cp3 + app_ctx + 0x1c) = *(uint32_t *)(cp1 + i0 + 0x160);
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            cp3[*(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28) +
                    0x20] = cp2[*(int64_t *)(app_ctx + 0x3128)];
            i = (int)cp4 + 1;
            app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
            cp3 += 0x24;
            cp1 += 0x270;
            cp2++;
            cp4 = (uint8_t *)(uint64_t)i;
          } while ((int)i < *(int *)(app_ctx + 0x3110));
        }
        *(uint32_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27ac +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 0
        ;
        obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
                            (int64_t)
                            *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                            0x28);
        if (obj != NULL) {
          operator_delete(obj);
          *(uint64_t *)
           (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
           (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
               0;
        }
        k = *(int *)(app + 0x13c9f);
        xmm2 = ZEXT816(0x40) * ZEXT416((uint32_t)(k * 3));
        step = (*(uint64_t*)((char*)&xmm2 + 0));
        if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
          step = 0xffffffffffffffff;
        }
        cp1 = operator_new(step);
        cp3 = cp7;
        s_val0 = cp1;
        if (cp1 != NULL) {
          mmd_repeat_callback((uint64_t)cp1, 0x40, k * 3, &UNK_1400542e0);
          cp3 = cp1;
        }
        *(uint8_t **)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
             cp3;
        memset(*(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
                         (int64_t)
                         *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                         0x28), 0, (uint64_t)*(uint32_t *)(app + 0x13c9f) * 0xc0);
        memset((void *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3cac), 0, 600000);
        mmd_motion_051(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d]);
        cp3 = cp7;
        cp1 = cp7;
        if (*(int *)(app + 0x13c9f) != 0) {
          do {
            app_ctx = app[0x72];
            s_val48 = *(uint64_t *)(cp1 + app_ctx);
            s_val49 = *(uint64_t *)((int64_t)(cp1 + app_ctx) + 8);
            s_val50 = *(uint64_t *)(cp1 + app_ctx + 0x10);
            s_val51 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x10) + 8);
            s_val52 = *(uint64_t *)(cp1 + app_ctx + 0x20);
            s_val53 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x20) + 8);
            s_val54 = *(uint64_t *)(cp1 + app_ctx + 0x30);
            s_val55 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x30) + 8);
            s_val56 = *(uint64_t *)(cp1 + app_ctx + 0x40);
            s_val57 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x40) + 8);
            s_val58 = *(uint32_t *)(cp1 + app_ctx + 0x50);
            step = mmd_model_029((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                                   &s_val48, *(uint32_t *)(app + 0x28a), 0);
            if ((char)step == '\0') break;
            i = (int)cp3 + 1;
            cp3 = (uint8_t *)(uint64_t)i;
            cp1 += 0x54;
          } while (i < *(uint32_t *)(app + 0x13c9f));
        }
      }
      mmd_motion_052(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d]);
      cp3 = cp7;
      cp1 = cp7;
      if (*(int *)((int64_t)app + 0x9e4fc) != 0) {
        do {
          app_ctx = app[0x73];
          s_val9 = *(uint64_t *)(cp1 + app_ctx);
          s_val10 = *(uint64_t *)((int64_t)(cp1 + app_ctx) + 8);
          s_val11 = *(uint64_t *)(cp1 + app_ctx + 0x10);
          s_val12 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x10) + 8);
          s_val13 = *(uint64_t *)(cp1 + app_ctx + 0x20);
          step = mmd_model_032((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                                 &s_val9, *(uint32_t *)(app + 0x28a));
          if ((char)step == '\0') break;
          i = (int)cp3 + 1;
          cp3 = (uint8_t *)(uint64_t)i;
          cp1 += 0x28;
        } while (i < *(uint32_t *)((int64_t)app + 0x9e4fc));
      }
      mmd_motion_053(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d]);
      cp3 = cp7;
      cp1 = cp7;
      if (*(int *)(app + 0x13ca0) != 0) {
        do {
          cp5 = cp3 + app[0x74];
          cp2 = cp7;
          cp4 = cp7;
          if (0 < *(int *)(cp5 + 0x18)) {
            do {
              app_ctx = *(int64_t *)(cp5 + 0x20);
              k = *(int *)(cp2 + app_ctx + 0x14);
              if (k > -1) {
                if (app[(int64_t)k + 0x17d] == 0) {
                  *(uint32_t *)(cp2 + app_ctx + 0x14) = 0xffffffff;
                  *(uint32_t *)(cp2 + *(int64_t *)(cp3 + app[0x74] + 0x20) + 0x18) = 0;
                } else if (*(int *)(app[(int64_t)k + 0x17d] + 0x3110) <
                         *(int *)(cp2 + app_ctx + 0x18)) {
                  *(uint32_t *)(cp2 + app_ctx + 0x18) = 0;
                }
              }
              i = (int)cp4 + 1;
              cp5 = cp3 + app[0x74];
              cp2 += 0x1c;
              cp4 = (uint8_t *)(uint64_t)i;
            } while ((int)i < *(int *)(cp5 + 0x18));
          }
          app_ctx = app[0x74];
          s_val9 = *(uint64_t *)(cp3 + app_ctx);
          s_val10 = *(uint64_t *)((int64_t)(cp3 + app_ctx) + 8);
          s_val11 = *(uint64_t *)(cp3 + app_ctx + 0x10);
          s_val12 = *(uint64_t *)((int64_t)(cp3 + app_ctx + 0x10) + 8);
          s_val13 = *(uint64_t *)(cp3 + app_ctx + 0x20);
          step = mmd_motion_042((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                                 &s_val9, *(uint32_t *)(app + 0x28a));
          if ((char)step == '\0') break;
          i = (int)cp1 + 1;
          cp3 += 0x28;
          cp1 = (uint8_t *)(uint64_t)i;
        } while (i < *(uint32_t *)(app + 0x13ca0));
      }
      *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
    } else {
      if (*(int *)(_DAT_1401445f8 + 0x13ca1) == 0 &&
          (((*(int *)((int64_t)_DAT_1401445f8 + 0x9e514) == 0 &&
            *(int *)((int64_t)_DAT_1401445f8 + 0x9e504) == 0) &&
           *(int *)((int64_t)_DAT_1401445f8 + 0x9e50c) == 0) &&
          *(int *)(_DAT_1401445f8 + 0x13ca2) == 0)) {
        return;
      }
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
      app_ctx = 10000;
      cp3 = cp7;
      cp1 = cp7;
      cp2 = cp7;
      cp4 = cp7;
      do {
        cp2[app[0x7a] + 0x48] = 0;
        cp4[app[0x7b] + 0x24] = 0;
        cp1[app[0x7c] + 0x14] = 0;
        cp3[app[0x7d] + 0x21] = 0;
        cp2 += 0x54;
        cp4 += 0x28;
        cp1 += 0x18;
        cp3 += 0x24;
        app_ctx--;
      } while (app_ctx != 0);
      p1 = app + 0x7e;
      app_ctx = 0xff;
      do {
        i0 = 5000;
        cp3 = cp7;
        do {
          cp3[*p1 + 0x18] = 0;
          cp3[*p1 + 0x54] = 0;
          cp3 += 0x78;
          i0--;
        } while (i0 != 0);
        p1++;
        app_ctx--;
      } while (app_ctx != 0);
      cp3 = cp7;
      cp1 = cp7;
      if (*(int *)((int64_t)app + 0x9e504) != 0) {
        do {
          app_ctx = app[0x75];
          s_val9 = *(uint64_t *)(cp1 + app_ctx);
          s_val10 = *(uint64_t *)((int64_t)(cp1 + app_ctx) + 8);
          s_val11 = *(uint64_t *)(cp1 + app_ctx + 0x10);
          s_val12 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x10) + 8);
          s_val13 = *(uint64_t *)(cp1 + app_ctx + 0x20);
          s_val14 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x20) + 8);
          s_val15 = *(mm8u*)(cp1 + app_ctx + 0x30);
          s_val16 = *(uint64_t *)(cp1 + app_ctx + 0x40);
          step = mmd_motion_006((uint64_t)app, &s_val9);
          if ((char)step == '\0') break;
          i = (int)cp3 + 1;
          cp3 = (uint8_t *)(uint64_t)i;
          cp1 += 0x48;
        } while (i < *(uint32_t *)((int64_t)app + 0x9e504));
      }
      cp3 = cp7;
      cp1 = cp7;
      if (*(int *)(app + 0x13ca1) != 0) {
        do {
          app_ctx = app[0x76];
          s_val9 = *(uint64_t *)(cp1 + app_ctx);
          s_val10 = *(uint64_t *)((int64_t)(cp1 + app_ctx) + 8);
          s_val11 = *(uint64_t *)(cp1 + app_ctx + 0x10);
          s_val12 = CONCAT44((*(uint32_t*)((char*)&s_val12 + 4)), *(uint32_t *)(cp1 + app_ctx + 0x18));
          step = mmd_motion_008((uint64_t)app, &s_val9);
          if ((char)step == '\0') break;
          i = (int)cp3 + 1;
          cp3 = (uint8_t *)(uint64_t)i;
          cp1 += 0x1c;
        } while (i < *(uint32_t *)(app + 0x13ca1));
      }
      cp3 = cp7;
      cp1 = cp7;
      if (*(int *)((int64_t)app + 0x9e50c) != 0) {
        do {
          app_ctx = app[0x77];
          s_val0 = (uint8_t *)
                       CONCAT44(*(uint32_t *)(cp1 + app_ctx + 4),
                                *(uint32_t *)(cp1 + app_ctx));
          s_f0 = *(float *)(cp1 + app_ctx + 8);
          step = mmd_motion_010((uint64_t)app, &s_val0);
          if ((char)step == '\0') break;
          i = (int)cp3 + 1;
          cp3 = (uint8_t *)(uint64_t)i;
          cp1 += 0xc;
        } while (i < *(uint32_t *)((int64_t)app + 0x9e50c));
      }
      cp3 = cp7;
      cp1 = cp7;
      if (*(int *)(app + 0x13ca2) != 0) {
        do {
          app_ctx = app[0x78];
          s_val9 = *(uint64_t *)(cp1 + app_ctx);
          s_val10 = *(uint64_t *)((int64_t)(cp1 + app_ctx) + 8);
          s_val11 = *(uint64_t *)(cp1 + app_ctx + 0x10);
          s_val12 = CONCAT44((*(uint32_t*)((char*)&s_val12 + 4)), *(uint32_t *)(cp1 + app_ctx + 0x18));
          step = mmd_motion_012((uint64_t)app, &s_val9);
          if ((char)step == '\0') break;
          i = (int)cp3 + 1;
          cp3 = (uint8_t *)(uint64_t)i;
          cp1 += 0x1c;
        } while (i < *(uint32_t *)(app + 0x13ca2));
      }
      cp3 = cp7;
      cp1 = cp7;
      if (*(int *)((int64_t)app + 0x9e514) != 0) {
        do {
          app_ctx = app[0x79];
          s_val9 = *(uint64_t *)(cp1 + app_ctx);
          s_val10 = *(uint64_t *)((int64_t)(cp1 + app_ctx) + 8);
          s_val11 = *(uint64_t *)(cp1 + app_ctx + 0x10);
          s_val12 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x10) + 8);
          s_val13 = *(uint64_t *)(cp1 + app_ctx + 0x20);
          s_val14 = *(uint64_t *)((int64_t)(cp1 + app_ctx + 0x20) + 8);
          (*(uint32_t*)((char*)&s_val15 + 0)) = *(uint32_t *)(cp1 + app_ctx + 0x30);
          step = mmd_motion_015((uint64_t)app, &s_val9, 0);
          if ((char)step == '\0') break;
          i = (int)cp3 + 1;
          cp3 = (uint8_t *)(uint64_t)i;
          cp1 += 0x34;
        } while (i < *(uint32_t *)((int64_t)app + 0x9e514));
      }
    }
    mmd_motion_017((uint64_t)app);
    mmd_motion_018((uint64_t)app);
    if (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] != 0) {
      mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                    *(uint32_t *)((int64_t)app + 0xa1d4c));
    }
    if (*(char *)(app + 0x65) != '\0') {
      mmd_camera_bezier_helper((uint64_t)app);
      mmd_light_keyframe_eval((uint64_t)app);
      mmd_shadow_keyframe_eval((uint64_t)app);
      mmd_gravity_keyframe_eval((uint64_t)app);
      p1 = app + 0x13d08;
      do {
        if (*p1 != 0) {
          mmd_accessory_keyframe_eval((uint64_t)app, (uint32_t)cp7);
        }
        i = (uint32_t)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i;
        p1++;
      } while ((int)i < 0xff);
      mmd_motion_013((uint64_t)app);
    }
    break;
  case 0x7a:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      return;
    }
    if (*(int *)(_DAT_1401445f8 + 0x13c9f) == 0) {
      return;
    }
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp3 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    obj = GetDlgItem((void *)app[0x142d9], 400);
    EnableWindow(obj, 1);
    obj = GetDlgItem((void *)app[0x142d9], 0x191);
    EnableWindow(obj, 0);
    *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 1;
    *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3559) = 0;
    *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) =
         *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) + 1;
    if (0x1d < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550)) {
      *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) = 0;
    }
    *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3554) =
         *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550);
    *(uint32_t *)
     (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a8 +
     (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 2;
    *(uint32_t *)
     (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b4 +
     (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
         *(uint32_t *)(app + 0x28a);
    obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
                        (int64_t)
                        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28
                        );
    if (obj != NULL) {
      operator_delete(obj);
      *(uint64_t *)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 0;
    }
    i = *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3110);
    (*(uint64_t*)((char*)&xmm7 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm7 + 0)) = (int64_t)(int)i;
    step = SUB168(ZEXT816(0x24) * xmm7, 0);
    if (SUB168(ZEXT816(0x24) * xmm7, 8) != 0) {
      step = 0xffffffffffffffff;
    }
    cp1 = operator_new(step);
    cp3 = cp7;
    s_val0 = cp1;
    if (cp1 != NULL) {
      mmd_repeat_callback((uint64_t)cp1, 0x24, i, &UNK_1400542e0);
      cp3 = cp1;
    }
    *(uint8_t **)
     (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
     (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
         cp3;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    memset(*(void **)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28), 0,
           (int64_t)*(int *)(app_ctx + 0x3110) * 0x24);
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    cp3 = cp7;
    cp1 = cp7;
    cp2 = cp7;
    cp4 = cp7;
    if (0 < *(int *)(app_ctx + 0x3110)) {
      do {
        *(int *)(cp3 +
                *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28)) =
             (int)cp4;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        i0 = *(int64_t *)(app_ctx + 0x2748);
        app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
        *(uint32_t *)(cp3 + app_ctx + 4) = *(uint32_t *)(cp1 + i0 + 0x148);
        *(uint32_t *)(cp3 + app_ctx + 8) = *(uint32_t *)(cp1 + i0 + 0x14c);
        *(uint32_t *)(cp3 + app_ctx + 0xc) = *(uint32_t *)(cp1 + i0 + 0x150);
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        i0 = *(int64_t *)(app_ctx + 0x2748);
        app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
        *(uint32_t *)(cp3 + app_ctx + 0x10) = *(uint32_t *)(cp1 + i0 + 0x154);
        *(uint32_t *)(cp3 + app_ctx + 0x14) = *(uint32_t *)(cp1 + i0 + 0x158);
        *(uint32_t *)(cp3 + app_ctx + 0x18) = *(uint32_t *)(cp1 + i0 + 0x15c);
        *(uint32_t *)(cp3 + app_ctx + 0x1c) = *(uint32_t *)(cp1 + i0 + 0x160);
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3[*(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28) + 0x20]
             = cp2[*(int64_t *)(app_ctx + 0x3128)];
        i = (int)cp4 + 1;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3 += 0x24;
        cp1 += 0x270;
        cp2++;
        cp4 = (uint8_t *)(uint64_t)i;
      } while ((int)i < *(int *)(app_ctx + 0x3110));
    }
    *(uint32_t *)
     (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27ac +
     (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 0;
    obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
                        (int64_t)
                        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28
                        );
    if (obj != NULL) {
      operator_delete(obj);
      *(uint64_t *)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 0;
    }
    k = *(int *)(app + 0x13c9f);
    xmm2 = ZEXT816(0x40) * ZEXT416((uint32_t)(k * 3));
    step = (*(uint64_t*)((char*)&xmm2 + 0));
    if ((*(uint64_t*)((char*)&xmm2 + 8)) != 0) {
      step = 0xffffffffffffffff;
    }
    cp1 = operator_new(step);
    cp3 = cp7;
    s_val0 = cp1;
    if (cp1 != NULL) {
      mmd_repeat_callback((uint64_t)cp1, 0x40, k * 3, &UNK_1400542e0);
      cp3 = cp1;
    }
    *(uint8_t **)
     (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
     (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
         cp3;
    memset(*(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27c0 +
                     (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550)
                     * 0x28),0,(uint64_t)*(uint32_t *)(app + 0x13c9f) * 0xc0);
    memset((void *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3cac), 0, 600000);
    mmd_motion_051(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d]);
    cp3 = cp7;
    if (*(int *)(app + 0x13c9f) != 0) {
      do {
        app_ctx = app[0x72];
        s_val26 = *(uint64_t *)(cp7 + app_ctx);
        s_val27 = *(uint64_t *)((int64_t)(cp7 + app_ctx) + 8);
        s_val28 = *(uint64_t *)(cp7 + app_ctx + 0x10);
        s_val29 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x10) + 8);
        s_val30 = *(uint64_t *)(cp7 + app_ctx + 0x20);
        s_val31 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x20) + 8);
        s_val32 = *(uint64_t *)(cp7 + app_ctx + 0x30);
        s_val33 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x30) + 8);
        s_val34 = *(uint64_t *)(cp7 + app_ctx + 0x40);
        s_val35 = *(uint64_t *)((int64_t)(cp7 + app_ctx + 0x40) + 8);
        s_val36 = *(uint32_t *)(cp7 + app_ctx + 0x50);
        step = mmd_model_030((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                               &s_val26, *(uint32_t *)(app + 0x28a));
        if ((char)step == '\0') break;
        i = (int)cp3 + 1;
        cp7 += 0x54;
        cp3 = (uint8_t *)(uint64_t)i;
      } while (i < *(uint32_t *)(app + 0x13c9f));
    }
code_r0x000140049adc:
    mmd_motion_017((uint64_t)app);
    mmd_motion_018((uint64_t)app);
    mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                  *(uint32_t *)((int64_t)app + 0xa1d4c));
code_r0x000140049b0d:
    *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
    break;
  case 0x7b:
    mmd_motion_024((uint64_t)_DAT_1401445f8);
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    break;
  case 0x7c:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
      if (*(char *)(app + 0x14372) == '\0') {
        DialogBoxParamA((void *)*app, (void *)0x25e, (void *)app[0x142d9], mmd_dlg_time_scale, 0);
      } else {
        DialogBoxParamA((void *)*app, (void *)0x28c, (void *)app[0x142d9], mmd_dlg_time_scale, 0);
      }
    }
    break;
  case 0x7d:
    i = (*(int *)(_DAT_1401445f8 + 0x142dd) + -0x54) / 0x1a;
    if (i < *(uint32_t *)(_DAT_1401445f8 + 0x28a)) {
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x144c) = *(uint32_t *)(_DAT_1401445f8 + 0x28a) - i;
    } else {
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x144c) = 0;
    }
    mmd_motion_017((uint64_t)app);
    if (*(char *)((int64_t)app + 0xa16ec) == '\0') {
      return;
    }
    mmd_wav_draw_waveform((void *)app[0x1a], *(uint32_t *)((int64_t)app + 0x144c), *(uint32_t *)(app + 0x142dd)
                 );
    s_val63 = 6;
    s_val64 = 0x5f;
    s_val65 = *(int *)(app + 0x142dd) - 3;
    s_val66 = 0x92;
    p0 = &s_val63;
    goto code_r0x00014003f660;
  case 0x7e:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1b1);
      step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
      str = (char *)(*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790)
                        + 0x38);
      cp3 = cp7;
      do {
        if (*str != '\0') {
          obj = GetDlgItem((void *)app[0x142d9], 0x1af);
          EnableWindow(obj, 1);
          app_ctx = (int64_t)cp7 * 0x3c;
          if ((int)step < 4) {
            i0 = (int64_t)(int)step;
            p2 = app + 0x13c9c;
            i1 = 2;
            do {
              *(uint8_t *)((int64_t)p2 - 6) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xc +
                    i0);
              *(uint8_t *)p2 =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x10
                    + i0);
              *(uint8_t *)((int64_t)p2 + 6) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x14
                    + i0);
              *(uint8_t *)((int64_t)p2 + 0xc) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x18
                    + i0);
              *(uint8_t *)((int64_t)p2 - 5) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xc +
                    i0);
              *(uint8_t *)((int64_t)p2 + 1) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x10
                    + i0);
              *(uint8_t *)((int64_t)p2 + 7) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x14
                    + i0);
              *(uint8_t *)((int64_t)p2 + 0xd) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x18
                    + i0);
              *(uint8_t *)((int64_t)p2 - 4) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xc +
                    i0);
              *(uint8_t *)((int64_t)p2 + 2) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x10
                    + i0);
              *(uint8_t *)(p2 + 1) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x14
                    + i0);
              *(uint8_t *)((int64_t)p2 + 0xe) =
                   *(uint8_t *)
                    (app_ctx + *(int64_t *)
                               (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x18
                    + i0);
              p2 = (uint64_t *)((int64_t)p2 + 3);
              i1--;
            } while (i1 != 0);
          } else {
            *(uint8_t *)((int64_t)app + 0x9e4da) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xc
                  + app_ctx);
            *(uint8_t *)(app + 0x13c9c) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x10
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4e6) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x14
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4ec) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x18
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4db) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xd
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4e1) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x11
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4e7) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x15
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4ed) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x19
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4dc) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xe
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4e2) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x12
                  + app_ctx);
            *(uint8_t *)(app + 0x13c9d) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x16
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4ee) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x1a
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4dd) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xf
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4e3) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x13
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4e9) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x17
                  + app_ctx);
            *(uint8_t *)((int64_t)app + 0x9e4ef) =
                 *(uint8_t *)
                  (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x1b
                  + app_ctx);
          }
          break;
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        cp7++;
        str += 0x3c;
      } while (i < 600000);
    } else {
      obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1b1);
      step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
      str = (char *)(app[0x7a] + 0x48);
      cp3 = cp7;
      do {
        if (*str != '\0') {
          obj = GetDlgItem((void *)app[0x142d9], 0x1af);
          EnableWindow(obj, 1);
          app_ctx = (int64_t)cp7 * 0x54;
          if ((int)step < 6) {
            i0 = (int64_t)(int)step;
            *(uint8_t *)((int64_t)app + 0x9e4da) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x28 + i0);
            *(uint8_t *)(app + 0x13c9c) = *(uint8_t *)(app_ctx + app[0x7a] + 0x2e + i0)
            ;
            *(uint8_t *)((int64_t)app + 0x9e4e6) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x34 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4ec) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x3a + i0);
            *(uint8_t *)((int64_t)app + 0x9e4db) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x28 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4e1) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x2e + i0);
            *(uint8_t *)((int64_t)app + 0x9e4e7) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x34 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4ed) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x3a + i0);
            *(uint8_t *)((int64_t)app + 0x9e4dc) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x28 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4e2) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x2e + i0);
            *(uint8_t *)(app + 0x13c9d) = *(uint8_t *)(app_ctx + app[0x7a] + 0x34 + i0)
            ;
            *(uint8_t *)((int64_t)app + 0x9e4ee) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x3a + i0);
            *(uint8_t *)((int64_t)app + 0x9e4dd) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x28 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4e3) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x2e + i0);
            *(uint8_t *)((int64_t)app + 0x9e4e9) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x34 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4ef) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x3a + i0);
            *(uint8_t *)((int64_t)app + 0x9e4de) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x28 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4e4) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x2e + i0);
            *(uint8_t *)((int64_t)app + 0x9e4ea) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x34 + i0);
            *(uint8_t *)(app + 0x13c9e) = *(uint8_t *)(app_ctx + app[0x7a] + 0x3a + i0)
            ;
            *(uint8_t *)((int64_t)app + 0x9e4df) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x28 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4e5) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x2e + i0);
            *(uint8_t *)((int64_t)app + 0x9e4eb) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x34 + i0);
            *(uint8_t *)((int64_t)app + 0x9e4f1) =
                 *(uint8_t *)(app_ctx + app[0x7a] + 0x3a + i0);
          } else {
            *(uint8_t *)((int64_t)app + 0x9e4da) =
                 *(uint8_t *)(app_ctx + 0x28 + app[0x7a]);
            *(uint8_t *)(app + 0x13c9c) = *(uint8_t *)(app_ctx + 0x2e + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e6) =
                 *(uint8_t *)(app_ctx + 0x34 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4ec) =
                 *(uint8_t *)(app_ctx + 0x3a + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4db) =
                 *(uint8_t *)(app_ctx + 0x29 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e1) =
                 *(uint8_t *)(app_ctx + 0x2f + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e7) =
                 *(uint8_t *)(app_ctx + 0x35 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4ed) =
                 *(uint8_t *)(app_ctx + 0x3b + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4dc) =
                 *(uint8_t *)(app_ctx + 0x2a + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e2) =
                 *(uint8_t *)(app_ctx + 0x30 + app[0x7a]);
            *(uint8_t *)(app + 0x13c9d) = *(uint8_t *)(app_ctx + 0x36 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4ee) =
                 *(uint8_t *)(app_ctx + 0x3c + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4dd) =
                 *(uint8_t *)(app_ctx + 0x2b + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e3) =
                 *(uint8_t *)(app_ctx + 0x31 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e9) =
                 *(uint8_t *)(app_ctx + 0x37 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4ef) =
                 *(uint8_t *)(app_ctx + 0x3d + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4de) =
                 *(uint8_t *)(app_ctx + 0x2c + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e4) =
                 *(uint8_t *)(app_ctx + 0x32 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4ea) =
                 *(uint8_t *)(app_ctx + 0x38 + app[0x7a]);
            *(uint8_t *)(app + 0x13c9e) = *(uint8_t *)(app_ctx + 0x3e + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4df) =
                 *(uint8_t *)(app_ctx + 0x2d + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4e5) =
                 *(uint8_t *)(app_ctx + 0x33 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4eb) =
                 *(uint8_t *)(app_ctx + 0x39 + app[0x7a]);
            *(uint8_t *)((int64_t)app + 0x9e4f1) =
                 *(uint8_t *)(app_ctx + 0x3f + app[0x7a]);
          }
          break;
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        cp7++;
        str += 0x54;
      } while (i < 10000);
    }
    goto L9;
  case 0x7f:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    if (*(char *)(app + 0x65) == '\0') {
      obj = GetDlgItem((void *)app[0x142d9], 0x1b1);
      step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
      app_ctx = (int64_t)(int)step;
      mmd_motion_046((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                    *(uint32_t *)(app + 0x28a));
      i0 = 600000;
      do {
        i1 = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
        if (cp7[i1 + 0x38] != '\0') {
          if (app_ctx < 4) {
            cp7[app_ctx + i1 + 0xc] = *(uint8_t *)(app_ctx + 0x9e4da + (int64_t)app);
            cp7[app_ctx + *(int64_t *)
                              (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x10]
                 = *(uint8_t *)(app_ctx + 0x9e4e0 + (int64_t)app);
            cp7[app_ctx + *(int64_t *)
                              (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x14]
                 = *(uint8_t *)(app_ctx + 0x9e4e6 + (int64_t)app);
            cp7[app_ctx + *(int64_t *)
                              (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x18]
                 = *(uint8_t *)(app_ctx + 0x9e4ec + (int64_t)app);
          } else {
            cp7[i1 + 0xc] = *(uint8_t *)((int64_t)app + 0x9e4da);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x10] = *(uint8_t *)(app + 0x13c9c);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x14] = *(uint8_t *)((int64_t)app + 0x9e4e6);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x18] = *(uint8_t *)((int64_t)app + 0x9e4ec);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xd
                   ] = *(uint8_t *)((int64_t)app + 0x9e4db);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x11] = *(uint8_t *)((int64_t)app + 0x9e4e1);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x15] = *(uint8_t *)((int64_t)app + 0x9e4e7);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x19] = *(uint8_t *)((int64_t)app + 0x9e4ed);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xe
                   ] = *(uint8_t *)((int64_t)app + 0x9e4dc);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x12] = *(uint8_t *)((int64_t)app + 0x9e4e2);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x16] = *(uint8_t *)(app + 0x13c9d);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x1a] = *(uint8_t *)((int64_t)app + 0x9e4ee);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xf
                   ] = *(uint8_t *)((int64_t)app + 0x9e4dd);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x13] = *(uint8_t *)((int64_t)app + 0x9e4e3);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x17] = *(uint8_t *)((int64_t)app + 0x9e4e9);
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x1b] = *(uint8_t *)((int64_t)app + 0x9e4ef);
          }
        }
        cp7 += 0x3c;
        i0--;
      } while (i0 != 0);
    } else {
      obj = GetDlgItem((void *)app[0x142d9], 0x1b1);
      step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
      app_ctx = (int64_t)(int)step;
      i0 = 10000;
      do {
        i1 = app[0x7a];
        if (cp7[i1 + 0x48] != '\0') {
          if (app_ctx < 6) {
            cp7[app_ctx + i1 + 0x28] = *(uint8_t *)(app_ctx + 0x9e4da + (int64_t)app);
            cp7[app[0x7a] + app_ctx + 0x2e] =
                 *(uint8_t *)(app_ctx + 0x9e4e0 + (int64_t)app);
            cp7[app[0x7a] + app_ctx + 0x34] =
                 *(uint8_t *)(app_ctx + 0x9e4e6 + (int64_t)app);
            cp7[app[0x7a] + app_ctx + 0x3a] =
                 *(uint8_t *)(app_ctx + 0x9e4ec + (int64_t)app);
          } else {
            cp7[i1 + 0x28] = *(uint8_t *)((int64_t)app + 0x9e4da);
            cp7[app[0x7a] + 0x2e] = *(uint8_t *)(app + 0x13c9c);
            cp7[app[0x7a] + 0x34] = *(uint8_t *)((int64_t)app + 0x9e4e6);
            cp7[app[0x7a] + 0x3a] = *(uint8_t *)((int64_t)app + 0x9e4ec);
            cp7[app[0x7a] + 0x29] = *(uint8_t *)((int64_t)app + 0x9e4db);
            cp7[app[0x7a] + 0x2f] = *(uint8_t *)((int64_t)app + 0x9e4e1);
            cp7[app[0x7a] + 0x35] = *(uint8_t *)((int64_t)app + 0x9e4e7);
            cp7[app[0x7a] + 0x3b] = *(uint8_t *)((int64_t)app + 0x9e4ed);
            cp7[app[0x7a] + 0x2a] = *(uint8_t *)((int64_t)app + 0x9e4dc);
            cp7[app[0x7a] + 0x30] = *(uint8_t *)((int64_t)app + 0x9e4e2);
            cp7[app[0x7a] + 0x36] = *(uint8_t *)(app + 0x13c9d);
            cp7[app[0x7a] + 0x3c] = *(uint8_t *)((int64_t)app + 0x9e4ee);
            cp7[app[0x7a] + 0x2b] = *(uint8_t *)((int64_t)app + 0x9e4dd);
            cp7[app[0x7a] + 0x31] = *(uint8_t *)((int64_t)app + 0x9e4e3);
            cp7[app[0x7a] + 0x37] = *(uint8_t *)((int64_t)app + 0x9e4e9);
            cp7[app[0x7a] + 0x3d] = *(uint8_t *)((int64_t)app + 0x9e4ef);
            cp7[app[0x7a] + 0x2c] = *(uint8_t *)((int64_t)app + 0x9e4de);
            cp7[app[0x7a] + 0x32] = *(uint8_t *)((int64_t)app + 0x9e4e4);
            cp7[app[0x7a] + 0x38] = *(uint8_t *)((int64_t)app + 0x9e4ea);
            cp7[app[0x7a] + 0x3e] = *(uint8_t *)(app + 0x13c9e);
            cp7[app[0x7a] + 0x2d] = *(uint8_t *)((int64_t)app + 0x9e4df);
            cp7[app[0x7a] + 0x33] = *(uint8_t *)((int64_t)app + 0x9e4e5);
            cp7[app[0x7a] + 0x39] = *(uint8_t *)((int64_t)app + 0x9e4eb);
            cp7[app[0x7a] + 0x3f] = *(uint8_t *)((int64_t)app + 0x9e4f1);
          }
        }
        cp7 += 0x54;
        i0--;
      } while (i0 != 0);
    }
    goto L8;
  case 0x80:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    if (*(char *)(app + 0x65) == '\0') {
      obj = GetDlgItem((void *)app[0x142d9], 0x1b1);
      step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
      mmd_motion_046((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                    *(uint32_t *)(app + 0x28a));
      app_ctx = (int64_t)(int)step;
      i0 = 600000;
      do {
        i1 = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790);
        if (cp7[i1 + 0x38] != '\0') {
          if (app_ctx < 4) {
            cp7[app_ctx + 0xc + i1] = 0x14;
            cp7[app_ctx + *(int64_t *)
                              (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x10]
                 = 0x14;
            cp7[app_ctx + *(int64_t *)
                              (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x14]
                 = 0x6b;
            cp7[app_ctx + *(int64_t *)
                              (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x18]
                 = 0x6b;
          } else {
            cp7[i1 + 0xc] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x10] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x14] = 0x6b;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x18] = 0x6b;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xd
                   ] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x11] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x15] = 0x6b;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x19] = 0x6b;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xe
                   ] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x12] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x16] = 0x6b;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x1a] = 0x6b;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xf
                   ] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x13] = 0x14;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x17] = 0x6b;
            cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) +
                    0x1b] = 0x6b;
          }
        }
        cp7 += 0x3c;
        i0--;
      } while (i0 != 0);
    } else {
      obj = GetDlgItem((void *)app[0x142d9], 0x1b1);
      step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
      app_ctx = (int64_t)(int)step;
      i0 = 10000;
      do {
        i1 = app[0x7a];
        if (cp7[i1 + 0x48] != '\0') {
          if (app_ctx < 6) {
            cp7[app_ctx + i1 + 0x28] = 0x14;
            cp7[app[0x7a] + app_ctx + 0x2e] = 0x14;
            cp7[app[0x7a] + app_ctx + 0x34] = 0x6b;
            cp7[app[0x7a] + app_ctx + 0x3a] = 0x6b;
          } else {
            cp7[i1 + 0x28] = 0x14;
            cp7[app[0x7a] + 0x2e] = 0x14;
            cp7[app[0x7a] + 0x34] = 0x6b;
            cp7[app[0x7a] + 0x3a] = 0x6b;
            cp7[app[0x7a] + 0x29] = 0x14;
            cp7[app[0x7a] + 0x2f] = 0x14;
            cp7[app[0x7a] + 0x35] = 0x6b;
            cp7[app[0x7a] + 0x3b] = 0x6b;
            cp7[app[0x7a] + 0x2a] = 0x14;
            cp7[app[0x7a] + 0x30] = 0x14;
            cp7[app[0x7a] + 0x36] = 0x6b;
            cp7[app[0x7a] + 0x3c] = 0x6b;
            cp7[app[0x7a] + 0x2b] = 0x14;
            cp7[app[0x7a] + 0x31] = 0x14;
            cp7[app[0x7a] + 0x37] = 0x6b;
            cp7[app[0x7a] + 0x3d] = 0x6b;
            cp7[app[0x7a] + 0x2c] = 0x14;
            cp7[app[0x7a] + 0x32] = 0x14;
            cp7[app[0x7a] + 0x38] = 0x6b;
            cp7[app[0x7a] + 0x3e] = 0x6b;
            cp7[app[0x7a] + 0x2d] = 0x14;
            cp7[app[0x7a] + 0x33] = 0x14;
            cp7[app[0x7a] + 0x39] = 0x6b;
            cp7[app[0x7a] + 0x3f] = 0x6b;
          }
        }
        cp7 += 0x54;
        i0--;
      } while (i0 != 0);
    }
    mmd_motion_018((uint64_t)app);
    goto L9;
  case 0x81:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    memset(s_wbuf, 0, 0x200);
    s_wbuf[0] = 0;
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    s_ptr1 = &UNK_14012d740;
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa1e1c);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012af68;
    }
    s_ptr6 = &UNK_14012d818;
    s_val6 = 0x100;
    s_ptr3 = NULL;
    s_ptr5 = &UNK_14012d828;
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr5 = &UNK_14012d840;
    }
    i = GetOpenFileNameW(s_buf);
    if (i != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa1e1c), 1000, wptr);
      }
      mmd_project_044((uint64_t)app, s_wbuf);
    }
    mmd_render_014((uint64_t)app, 0xffffffff);
    break;
  case 0x82:
    if (_DAT_1401445f8[0x14373] == 0) {
      obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1b4);
      s_ptr0 = (uint8_t *)SendMessageA(obj, CB_GETCURSEL, 0, 0);
      *(uint32_t *)(app + 0x18) = 1;
      u = 0;
      p1 = app + 0x17d;
      node = p1;
      cp3 = cp7;
      cp1 = cp7;
      do {
        k = (int)cp1;
        if ((*node != 0) && ((uint32_t)s_ptr0 == (uint32_t)*(byte *)(*node + 0x3108))) {
          *(uint32_t *)(app + 0x18) = 1;
          node = app + (int64_t)k + 0x17d;
          if (*(char *)(app + 0x14372) == '\0') {
            sprintf_s(s_buf11, 0x100, &UNK_14012d8e0, (void *)(*node + 0x22c0));
            cp3 = &UNK_14012d9b0;
          } else {
            sprintf_s(s_buf11, 0x100, &UNK_14012d850, (void *)(*node + 0x22f2));
            cp3 = &UNK_14012d8d0;
          }
          if (app[0x143bc] == 0) {
            i = 1;
          } else {
            i = 0x40001;
          }
          i = MessageBoxA((void *)app[0x142d9], s_buf11, cp3, i);
          if (i != 1) {
            return;
          }
          if (app[0x14379] != 0) {
            mmd_project_037((uint64_t)app);
            if (app[0x1437b] != 0) {
              operator_delete((void *)app[0x1437b]);
              app[0x1437b] = 0;
            }
            if (app[0x14395] != 0) {
              operator_delete((void *)app[0x14395]);
              app[0x14395] = 0;
            }
            DestroyWindow((void *)app[0x14379]);
            app[0x14379] = 0;
            obj = GetDlgItem((void *)app[0x142d9], 0x1b4);
            EnableWindow(obj, 1);
            obj = GetDlgItem((void *)app[0x142d9], 0x198);
            EnableWindow(obj, 1);
          }
          obj = (void *)*node;
          s_val2 = CONCAT44((*(uint32_t*)((char*)&s_val2 + 4)), (uint32_t)*(byte *)((int64_t)obj + 0x3108));
          s_val0 = (uint8_t *)
                       CONCAT44((*(uint32_t*)((char*)&s_val0 + 4)), (uint32_t)*(byte *)((int64_t)obj + 0x3109));
          if (obj != NULL) {
            mmd_model_018((uint64_t)obj);
            operator_delete(obj);
          }
          *node = 0;
          *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
          *(uint32_t *)(app + 0x14280) = 0;
          app_ctx = 0xff;
          node = p1;
          do {
            if (*node != 0) {
              *(uint32_t *)(app + 0x14280) = 1;
            }
            node++;
            app_ctx--;
          } while (app_ctx != 0);
          step = (uint64_t)(int)(uint32_t)s_ptr0;
          obj = GetDlgItem((void *)app[0x142d9], 0x1b4);
          SendMessageA(obj, 0x144, step, 0);
          obj = GetDlgItem((void *)app[0x142d9], 0x1da);
          SendMessageA(obj, 0x144, step, 0);
          obj = GetDlgItem((void *)app[0x142d9], 0x1c1);
          SendMessageA(obj, 0x144, step, 0);
          obj = GetDlgItem((void *)app[0x142d9], 0x1b4);
          SendMessageA(obj, CB_SETCURSEL, 0, 0);
          obj = GetDlgItem((void *)app[0x142d9], 0x1d7);
          step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
          if ((int)step > 0) {
            step = step & 0xffffffff;
            cp3 = cp7;
            do {
              obj = GetDlgItem((void *)app[0x142d9], 0x1d7);
              SendMessageA(obj, CB_GETLBTEXT, (uint64_t)cp3, (uint64_t)s_buf13);
              obj = GetDlgItem((void *)app[0x142d9], 0x1b2);
              SendMessageA(obj, CB_ADDSTRING, 0, (uint64_t)s_buf13);
              cp3++;
              step--;
            } while (step != 0);
          }
          obj = GetMenu((void *)app[0x142d9]);
          EnableMenuItem(obj, 0x120, 1);
          obj = GetMenu((void *)app[0x142d9]);
          EnableMenuItem(obj, 0x121, 1);
          s_ptr0 = (uint8_t *)0xff;
          val = (uint32_t)s_val0;
          do {
            if (*p1 != 0) {
              obj = GetMenu((void *)app[0x142d9]);
              EnableMenuItem(obj, 0x120, 0);
              obj = GetMenu((void *)app[0x142d9]);
              EnableMenuItem(obj, 0x121, 0);
              i2 = *(byte *)(*p1 + 0x3108);
              if ((int)(uint32_t)s_val2 < (int)(uint32_t)i2) {
                *(byte *)(*p1 + 0x3108) = i2 - 1;
              }
              i2 = *(byte *)(*p1 + 0x3109);
              if (val < (int)(uint32_t)i2) {
                *(byte *)(*p1 + 0x3109) = i2 - 1;
              }
              app_ctx = *p1;
              cp3 = cp7;
              cp1 = cp7;
              cp2 = cp7;
              if (0 < *(int *)(app_ctx + 0x96478)) {
                do {
                  if (*(int *)(cp3 + *(int64_t *)(app_ctx + 0x96470) + 0xc) == k) {
                    *(uint32_t *)(cp3 + *(int64_t *)(app_ctx + 0x96470) + 0xc) = 0xffffffff;
                    *(uint32_t *)(cp3 + *(int64_t *)(*p1 + 0x96470) + 0x10) = 0;
                  }
                  i = (int)cp1 + 1;
                  app_ctx = *p1;
                  cp3 += 0x14;
                  cp1 = (uint8_t *)(uint64_t)i;
                } while ((int)i < *(int *)(app_ctx + 0x96478));
              }
              do {
                cp3 = cp7;
                cp1 = cp7;
                if (0 < *(int *)(app_ctx + 0x96478)) {
                  do {
                    if (*(int *)(cp3 +
                                *(int64_t *)(cp2 + *(int64_t *)(app_ctx + 0x27a0) + 0x20)) ==
                        k) {
                      *(uint32_t *)
                       (cp3 + *(int64_t *)(cp2 + *(int64_t *)(app_ctx + 0x27a0) + 0x20)) =
                           0xffffffff;
                      *(uint32_t *)
                       (cp3 +
                       *(int64_t *)(cp2 + *(int64_t *)(*p1 + 0x27a0) + 0x20) + 4) = 0;
                    }
                    i = (int)cp1 + 1;
                    app_ctx = *p1;
                    cp3 += 8;
                    cp1 = (uint8_t *)(uint64_t)i;
                  } while ((int)i < *(int *)(app_ctx + 0x96478));
                }
                cp2 += 0x28;
              } while ((int64_t)cp2 < 40000);
            }
            p1++;
            s_ptr0 = (uint8_t *)((int64_t)s_ptr0 - 1);
          } while (s_ptr0 != NULL);
          app_ctx = 0xff;
          if (*(int *)((int64_t)app + 0xa1404) == k) {
            *(uint32_t *)((int64_t)app + 0xa1404) = 0xffffffff;
            *(uint32_t *)(app + 0x14281) = 0;
            obj = GetDlgItem((void *)app[0x142d9], 0x1c1);
            SendMessageA(obj, CB_SETCURSEL, 0, 0);
            obj = GetDlgItem((void *)app[0x142d9], 0x1c2);
            SendMessageA(obj, CB_RESETCONTENT, 0, 0);
          }
          i0 = 10000;
          cp3 = cp7;
          do {
            if (*(uint32_t *)(cp3 + app[0x7a] + 0x4c) == u) {
              *(uint32_t *)(cp3 + app[0x7a] + 0x4c) = 0xffffffff;
              *(uint32_t *)(cp3 + app[0x7a] + 0x50) = 0;
            }
            cp3 += 0x54;
            i0--;
          } while (i0 != 0);
          p1 = app + 0x13d08;
          do {
            if (*p1 != 0) {
              if (*(uint32_t *)(*p1 + 0x240) == u) {
                *(uint32_t *)(*p1 + 0x240) = 0xffffffff;
                *(uint32_t *)(*p1 + 0x244) = 0;
              }
              i0 = 10000;
              cp3 = cp7;
              do {
                if (*(uint32_t *)(cp3 + p1[-0x13c8a] + 0x10) == u) {
                  *(uint32_t *)(cp3 + p1[-0x13c8a] + 0x10) = 0xffffffff;
                  cp3[p1[-0x13c8a] + 0xc] = 0;
                }
                cp3 += 0x3c;
                i0--;
              } while (i0 != 0);
            }
            p1++;
            app_ctx--;
          } while (app_ctx != 0);
          mmd_motion_026((uint64_t)app);
          return;
        }
        u = k + 1;
        cp1 = (uint8_t *)(uint64_t)u;
        cp3++;
        node++;
      } while ((int64_t)cp3 < 0xff);
    }
    break;
  case 0x83:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    do {
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp7 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_model_033((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                  *(uint32_t *)(app + 0x28a));
    if (*(uint32_t *)(app + 0x13e07) <
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
      *(uint32_t *)(app + 0x13e07) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
    }
    mmd_motion_017((uint64_t)app);
    break;
  case 0x84:
    i = IsDlgButtonChecked((void *)_DAT_1401445f8[0x142d9], 0x1b7);
    if (i == 1) {
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3119) = 1;
    } else {
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3119) = 0;
    }
    break;
  case 0x85:
    if (_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] != 0) {
      *(bool *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] + 0x3b68) =
           *(char *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] + 0x3b68)
           == '\0';
    }
    goto L1;
  case 0x86:
    if (_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] != 0) {
      *(bool *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] + 0x355a) =
           *(char *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] + 0x355a)
           == '\0';
    }
    goto L1;
  case 0x87:
    *(uint32_t *)(_DAT_1401445f8 + 0x18) = 1;
    *(uint8_t *)((int64_t)app + 0xa166d) = 1;
    obj = (void *)0x329;
    if (*(char *)(app + 0x14372) == '\0') {
      obj = (void *)0x328;
    }
    step = DialogBoxParamA((void *)*app, obj, (void *)app[0x142d9], mmd_dlg_outside_parent, 0);
    if (step == 2) {
      return;
    }
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    *(uint8_t *)((int64_t)app + 0xa166d) = 0;
    if (app[0x14369] != 0) {
      operator_delete((void *)app[0x14369]);
      app[0x14369] = 0;
    }
    if (app[0x1436b] != 0) {
      operator_delete((void *)app[0x1436b]);
      app[0x1436b] = 0;
    }
    if (app[0x142ce] != 0) {
      operator_delete((void *)app[0x142ce]);
      app[0x142ce] = 0;
    }
    if (*(char *)((int64_t)app + 0xa166c) == '\0') {
      return;
    }
    mmd_keyframe_eval_int(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], *(uint32_t *)(app + 0x28a),
                  *(uint32_t *)((int64_t)app + 0xa1d4c));
    mmd_motion_016((uint64_t)app);
    goto code_r0x000140041070;
  case 0x88:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1bb);
    step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    if (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2750) != 0) {
      *(uint8_t *)
       ((int64_t)(int)step * 0x20 + 0x1a +
       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2750)) = 1;
    }
    break;
  case 0x89:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1bb);
    step = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    if (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2750) != 0) {
      *(uint8_t *)
       ((int64_t)(int)step * 0x20 + 0x1a +
       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2750)) = 0;
    }
    break;
  case 0x8a:
    if (*(char *)((int64_t)_DAT_1401445f8 + 0x354) == '\0') {
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x354) = 1;
    } else {
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x354) = 0;
      mmd_D3DXMatrixPerspectiveFovLH
                (s_buf10, *(float *)((int64_t)app + 0x9f0b4) * 0.017453292,
                 *(float *)(app[0x142dc] + 0x3a9d0),1.0,100000.0);
      (**(mmd_call_i_pip **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0x160))
                (*(int64_t **)(app[0x142dc] + 0x3a9c0), 3, s_buf10);
    }
    goto code_r0x00014003fd03;
  case 0x8b:
    *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x36c) = 0;
    *(uint32_t *)((int64_t)app + 0x374) = 0;
    *(uint32_t *)(app + 0x69) = 0;
    *(uint32_t *)((int64_t)app + 0x34c) = 0;
    *(uint32_t *)(app + 0x6a) = 0;
    if (*(int *)((int64_t)app + 0xa1404) < 0) {
      *(uint32_t *)(app + 0x6e) = 0x41200000;
      *(uint32_t *)(app + 0x14320) = 0xc2340000;
    } else {
      *(uint32_t *)(app + 0x6e) = 0;
      *(uint32_t *)(app + 0x14320) = 0;
    }
code_r0x00014004a407:
    mmd_render_014((uint64_t)app, 0xffffffff);
    goto code_r0x00014004a412;
  case 0x8c:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 10000;
    cp3 = cp7;
    cp1 = cp7;
    cp2 = cp7;
    cp4 = cp7;
    do {
      cp2[app[0x7a] + 0x48] = 0;
      cp4[app[0x7b] + 0x24] = 0;
      cp1[app[0x7c] + 0x14] = 0;
      cp3[app[0x7d] + 0x21] = 0;
      cp2 += 0x54;
      cp4 += 0x28;
      cp1 += 0x18;
      cp3 += 0x24;
      app_ctx--;
    } while (app_ctx != 0);
    p1 = app + 0x7e;
    app_ctx = 0xff;
    do {
      i0 = 5000;
      cp3 = cp7;
      do {
        cp3[*p1 + 0x18] = 0;
        cp3[*p1 + 0x54] = 0;
        cp3 += 0x78;
        i0--;
      } while (i0 != 0);
      p1++;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_render_014((uint64_t)app, 0xffffffff);
    mmd_motion_005((uint64_t)app, *(uint32_t *)(app + 0x28a));
    goto code_r0x000140041068;
  case 0x8d:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x329) = 0;
    goto code_r0x00014003f679;
  case 0x8e:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x329) = 1;
    goto code_r0x00014003f679;
  case 0x8f:
    *(uint32_t *)(_DAT_1401445f8 + 0x13e08) = 0xbf000000;
    *(uint32_t *)((int64_t)app + 0x9f044) = 0xbf800000;
    *(uint32_t *)(app + 0x13e09) = 0x3f000000;
    memset((void *)((int64_t)app + 0x9f04c), 0, 0x68);
    *(uint32_t *)((int64_t)app + 0x9f04c) = 3;
    *(uint32_t *)((int64_t)app + 0x9f08c) = *(uint32_t *)(app + 0x13e08);
    *(uint32_t *)(app + 0x13e12) = *(uint32_t *)((int64_t)app + 0x9f044);
    *(uint32_t *)((int64_t)app + 0x9f094) = *(uint32_t *)(app + 0x13e09);
    *(uint32_t *)(app + 0x13e0a) = 0;
    *(uint32_t *)((int64_t)app + 0x9f054) = 0;
    *(uint32_t *)(app + 0x13e0b) = 0;
    *(uint32_t *)(app + 0x13e0e) = 0x3f1a1cac;
    *(uint32_t *)((int64_t)app + 0x9f074) = 0x3f1a1cac;
    *(uint32_t *)(app + 0x13e0f) = 0x3f1a1cac;
    *(uint32_t *)(app + 0x13e0c) = *(uint32_t *)(app + 0x13e0e);
    *(uint32_t *)((int64_t)app + 0x9f064) = *(uint32_t *)((int64_t)app + 0x9f074);
    *(uint32_t *)(app + 0x13e0d) = *(uint32_t *)(app + 0x13e0f);
    (**(mmd_call_i_pip **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0x198))
              (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0, (void *)((int64_t)app + 0x9f04c));
    (**(mmd_call_i_pii **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0x1a8))
              (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0, 1);
    sprintf_s(s_buf11, 0x100, &UNK_14012b890, (int)(*(float *)(app + 0x13e0e) * 256.0));
    obj = GetDlgItem((void *)app[0x142d9], 0x1cd);
    SetWindowTextA(obj, s_buf11);
    sprintf_s(s_buf11, 0x100, &UNK_14012b890, (int)(*(float *)((int64_t)app + 0x9f074) * 256.0))
    ;
    obj = GetDlgItem((void *)app[0x142d9], 0x1ce);
    SetWindowTextA(obj, s_buf11);
    sprintf_s(s_buf11, 0x100, &UNK_14012b890, (int)(*(float *)(app + 0x13e0f) * 256.0));
    obj = GetDlgItem((void *)app[0x142d9], 0x1cf);
    SetWindowTextA(obj, s_buf11);
    sprintf_s(s_buf11, 0x100, &UNK_14012b894, (double)*(float *)(app + 0x13e08));
    obj = GetDlgItem((void *)app[0x142d9], 0x1d0);
    SetWindowTextA(obj, s_buf11);
    sprintf_s(s_buf11, 0x100, &UNK_14012b894, (double)*(float *)((int64_t)app + 0x9f044));
    obj = GetDlgItem((void *)app[0x142d9], 0x1d1);
    SetWindowTextA(obj, s_buf11);
    sprintf_s(s_buf11, 0x100, &UNK_14012b894, (double)*(float *)(app + 0x13e09));
    obj = GetDlgItem((void *)app[0x142d9], 0x1d2);
    SetWindowTextA(obj, s_buf11);
    fs = *(float *)(app + 0x13e0e);
    obj = GetDlgItem((void *)app[0x142d9], 0x1c7);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 256.0));
    fs = *(float *)((int64_t)app + 0x9f074);
    obj = GetDlgItem((void *)app[0x142d9], 0x1c8);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 256.0));
    fs = *(float *)(app + 0x13e0f);
    obj = GetDlgItem((void *)app[0x142d9], 0x1c9);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 256.0));
    fs = *(float *)(app + 0x13e08);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ca);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
    fs = *(float *)((int64_t)app + 0x9f044);
    obj = GetDlgItem((void *)app[0x142d9], 0x1cb);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
    fs = *(float *)(app + 0x13e09);
    obj = GetDlgItem((void *)app[0x142d9], 0x1cc);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
    i = 0xfffffffe;
    goto code_r0x00014003fd06;
  case 0x90:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 10000;
    cp3 = cp7;
    cp1 = cp7;
    cp2 = cp7;
    cp4 = cp7;
    do {
      cp2[app[0x7a] + 0x48] = 0;
      cp4[app[0x7b] + 0x24] = 0;
      cp1[app[0x7c] + 0x14] = 0;
      cp3[app[0x7d] + 0x21] = 0;
      cp2 += 0x54;
      cp4 += 0x28;
      cp1 += 0x18;
      cp3 += 0x24;
      app_ctx--;
    } while (app_ctx != 0);
    p1 = app + 0x7e;
    app_ctx = 0xff;
    do {
      i0 = 5000;
      cp3 = cp7;
      do {
        cp3[*p1 + 0x18] = 0;
        cp3[*p1 + 0x54] = 0;
        cp3 += 0x78;
        i0--;
      } while (i0 != 0);
      p1++;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_render_014((uint64_t)app, 0xfffffffe);
    mmd_motion_007((uint64_t)app, *(uint32_t *)(app + 0x28a));
    mmd_motion_017((uint64_t)app);
    break;
  case 0x91:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32a) = 0;
    goto code_r0x00014003f679;
  case 0x92:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32a) = 1;
    goto code_r0x00014003f679;
  case 0x93:
    SetCurrentDirectoryW((void *)((int64_t)_DAT_1401445f8 + 0xa16ee));
    mmd_swprintf_utf16_strings(s_wbuf, 0x100, &UNK_14012a3bc);
    memset(s_buf, 0, 0x98);
    s_buf[0] = 0x98;
    if (app[0x143bc] == 0) {
      s_val3 = app[0x142d9];
    } else {
      s_val3 = app[0x143bc];
    }
    if (*(char *)(app + 0x14372) == '\0') {
      s_ptr1 = &UNK_14012dec0;
      s_ptr5 = &UNK_14012d840;
    } else {
      s_ptr1 = &UNK_14012dde0;
      s_ptr5 = &UNK_14012dea8;
    }
    s_ptr2 = s_wbuf;
    s_val5 = 0x100;
    s_val7 = 0x1000;
    obj = GetMenu((void *)app[0x142d9]);
    i = GetMenuState(obj, 0x12d, 0);
    s_ptr4 = (uint8_t *)((int64_t)app + 0xa2dbc);
    if ((i & 8) == 0) {
      s_ptr4 = &UNK_14012af88;
    }
    s_ptr6 = &UNK_14012a454;
    s_val6 = 0x100;
    s_ptr3 = s_buf12;
    i = GetOpenFileNameW(s_buf);
    if (i != 0) {
      obj = GetMenu((void *)app[0x142d9]);
      i = GetMenuState(obj, 0x12d, 0);
      if ((i & 8) != 0) {
        wptr = (short *)(app + 0x140d4);
        wcscpy_s(wptr, 1000, s_wbuf);
        if (*wptr != 0) {
          wptr = (short *)mmd_model_008((uint64_t)(app + 0x14054));
        }
        wcscpy_s((void *)((int64_t)app + 0xa2dbc), 1000, wptr);
      }
      mmd_accessory_add_limit_check((uint64_t)app, s_wbuf);
    }
    break;
  case 0x94:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1d7);
    s_val2 = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    s_val1 = 0;
    p1 = app + 0x13d08;
    node = p1;
    cp3 = cp7;
    cp1 = cp7;
    while ((k = (int)cp1, *node == 0 ||
           ((uint32_t)s_val2 != (uint32_t)*(byte *)(*node + 0x4ad)))) {
      s_val1 = k + 1;
      cp1 = (uint8_t *)(uint64_t)s_val1;
      cp3++;
      node++;
      if (0xfe < (int64_t)cp3) {
        return;
      }
    }
    *(uint32_t *)(app + 0x18) = 1;
    if (*(char *)(app + 0x14372) == '\0') {
      sprintf_s(s_buf11, 0x100, &UNK_14012e020, (void *)(app[(int64_t)k + 0x13d08] + 0x248)
               );
      cp3 = &UNK_14012e0a8;
    } else {
      sprintf_s(s_buf11, 0x100, &UNK_14012df80, (void *)(app[(int64_t)k + 0x13d08] + 0x248)
               );
      cp3 = &UNK_14012e008;
    }
    if (app[0x143bc] == 0) {
      i = 1;
    } else {
      i = 0x40001;
    }
    i = MessageBoxA((void *)app[0x142d9], s_buf11, cp3, i);
    if (i != 1) {
      return;
    }
    obj = (void *)app[(int64_t)k + 0x13d08];
    s_val0 = (uint8_t *)CONCAT44((*(uint32_t*)((char*)&s_val0 + 4)), (uint32_t)*(byte *)((int64_t)obj + 0x4ad));
    if (obj != NULL) {
      if (obj != NULL) {
        mmd_startup_004(obj);
      }
      app[(int64_t)k + 0x13d08] = 0;
    }
    if (app[(int64_t)k + 0x7e] != 0) {
      operator_delete((void *)app[(int64_t)k + 0x7e]);
      app[(int64_t)k + 0x7e] = 0;
    }
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    obj = operator_new(600000);
    app[(int64_t)k + 0x7e] = obj;
    memset(obj, 0, 600000);
    *(uint8_t *)((int64_t)obj + 0xc) = 1;
    *(uint32_t *)(app[(int64_t)k + 0x7e] + 0x10) = 0xffffffff;
    *(uint32_t *)(app[(int64_t)(int)s_val1 + 0x7e] + 0x34) = 0x3f800000;
    *(uint32_t *)(app[(int64_t)(int)s_val1 + 0x7e] + 0x38) = 0x3f800000;
    k = (int)s_val2;
    obj = GetDlgItem((void *)app[0x142d9], 0x1d7);
    SendMessageA(obj, 0x144, (int64_t)k, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1b2);
    SendMessageA(obj, 0x144, (int64_t)(k + 4), 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1d7);
    SendMessageA(obj, CB_SETCURSEL, 0, 0);
    app_ctx = 0xff;
    do {
      if (*p1 != 0) {
        i2 = *(byte *)(*p1 + 0x4ad);
        if ((int)(uint32_t)s_val0 < (int)(uint32_t)i2) {
          *(byte *)(*p1 + 0x4ad) = i2 - 1;
        }
      }
      p1++;
      app_ctx--;
    } while (app_ctx != 0);
    do {
      k = (int)cp7;
      if ((app[(int64_t)k + 0x13d08] != 0) &&
         (*(char *)(app[(int64_t)k + 0x13d08] + 0x4ad) == '\0')) {
        obj = GetDlgItem((void *)app[0x142d9], 0x1d7);
        SendMessageA(obj, CB_SETCURSEL, 0, 0);
        *(char *)((int64_t)app + 0x9f03c) = (char)cp7;
        mmd_motion_013((uint64_t)app);
        goto code_r0x00014004b080;
      }
      cp7 = (uint8_t *)(uint64_t)(k + 1U);
    } while ((int)(k + 1U) < 0xff);
    *(uint8_t *)((int64_t)app + 0x9f03c) = 0;
    obj = GetDlgItem((void *)app[0x142d9], 0x1da);
    SendMessageA(obj, CB_SETCURSEL, 0xffffffffffffffff, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1db);
    SendMessageA(obj, CB_RESETCONTENT, 0, 0);
    strcpy_s(s_buf11, 0x100, &UNK_14012a2b0);
    i = 0x1de;
    do {
      obj = GetDlgItem((void *)app[0x142d9], i);
      j = GetWindowTextLengthA(obj);
      obj = GetDlgItem((void *)app[0x142d9], i);
      SendMessageA(obj, EM_SETSEL, 0, (int64_t)(int)j);
      obj = GetDlgItem((void *)app[0x142d9], i);
      SendMessageA(obj, EM_REPLACESEL, 0, (uint64_t)s_buf11);
      i++;
    } while ((int)i < 0x1e5);
    obj = GetMenu((void *)app[0x142d9]);
    EnableMenuItem(obj, 0xf9, 1);
code_r0x00014004b080:
    mmd_motion_003((uint64_t)app);
    obj = GetDlgItem((void *)app[0x142d9], 0x1b1);
    SendMessageA(obj, 0x144, 5, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1b1);
    SendMessageA(obj, 0x144, 4, 0);
    mmd_ui_switch_edit_mode((uint64_t)app);
    *(uint8_t *)(app + 0x1426f) = 0;
    mmd_render_014((uint64_t)app, 0xffffffff);
    InvalidateRect((void *)app[0x142d9], NULL, 0);
    goto code_r0x0001400406e4;
  case 0x95:
    if (_DAT_1401445f8[(uint64_t)*(byte *)((int64_t)_DAT_1401445f8 + 0x9f03c) + 0x13d08] == 0) {
      return;
    }
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)((int64_t)_DAT_1401445f8 + 0x9f03c) + 0x13d08];
    i = 0x1dc;
    if (*(char *)(app_ctx + 0x220) == '\0') {
      *(uint8_t *)(app_ctx + 0x220) = 1;
      goto code_r0x00014004b152;
    }
    *(uint8_t *)(app_ctx + 0x220) = 0;
code_r0x00014004b139:
    obj = GetDlgItem((void *)app[0x142d9], i);
    step = 0;
    goto code_r0x00014004b165;
  case 0x96:
    if (_DAT_1401445f8[(uint64_t)*(byte *)((int64_t)_DAT_1401445f8 + 0x9f03c) + 0x13d08] != 0) {
      *(bool *)(_DAT_1401445f8[(uint64_t)*(byte *)((int64_t)_DAT_1401445f8 + 0x9f03c) + 0x13d08] +
               0x4ae) =
           *(char *)(_DAT_1401445f8
                     [(uint64_t)*(byte *)((int64_t)_DAT_1401445f8 + 0x9f03c) + 0x13d08] + 0x4ae)
           == '\0';
    }
    goto L1;
  case 0x97:
    if (_DAT_1401445f8[(uint64_t)*(byte *)((int64_t)_DAT_1401445f8 + 0x9f03c) + 0x13d08] == 0) {
      return;
    }
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)((int64_t)_DAT_1401445f8 + 0x9f03c) + 0x13d08];
    i = 0x1e6;
    if (*(char *)(app_ctx + 0x4ac) != '\0') {
      *(uint8_t *)(app_ctx + 0x4ac) = 0;
      goto code_r0x00014004b139;
    }
    *(uint8_t *)(app_ctx + 0x4ac) = 1;
code_r0x00014004b152:
    obj = GetDlgItem((void *)app[0x142d9], i);
    step = 1;
code_r0x00014004b165:
    SendMessageA(obj, BM_SETCHECK, step, 0);
    i = (uint32_t)*(byte *)((int64_t)app + 0x9f03c);
    goto code_r0x00014003fd06;
  case 0x98:
    i = 0x1de;
    do {
      obj = GetDlgItem((void *)app[0x142d9], i);
      mmd_numeric_edit_commit((uint64_t)app, obj);
      i++;
    } while ((int)i < 0x1e6);
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    if (app[(uint64_t)*(byte *)((int64_t)app + 0x9f03c) + 0x13d08] != 0) {
      app_ctx = 10000;
      cp3 = cp7;
      cp1 = cp7;
      cp2 = cp7;
      cp4 = cp7;
      do {
        cp2[app[0x7a] + 0x48] = 0;
        cp4[app[0x7b] + 0x24] = 0;
        cp1[app[0x7c] + 0x14] = 0;
        cp3[app[0x7d] + 0x21] = 0;
        cp2 += 0x54;
        cp4 += 0x28;
        cp1 += 0x18;
        cp3 += 0x24;
        app_ctx--;
      } while (app_ctx != 0);
      p1 = app + 0x7e;
      app_ctx = 0xff;
      do {
        i0 = 5000;
        cp3 = cp7;
        do {
          cp3[*p1 + 0x18] = 0;
          cp3[*p1 + 0x54] = 0;
          cp3 += 0x78;
          i0--;
        } while (i0 != 0);
        p1++;
        app_ctx--;
      } while (app_ctx != 0);
      mmd_render_014((uint64_t)app, (uint32_t)*(byte *)((int64_t)app + 0x9f03c));
      mmd_motion_014((uint64_t)app, *(uint32_t *)(app + 0x28a),
                    (uint32_t)*(byte *)((int64_t)app + 0x9f03c));
      mmd_motion_017((uint64_t)app);
    }
    break;
  case 0x99:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32b) = 0;
    goto code_r0x00014003f679;
  case 0x9a:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32b) = 1;
    goto code_r0x00014003f679;
  case 0x9b:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1eb);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ec);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ed);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    i = IsDlgButtonChecked((void *)app[0x142d9], 0x1ea);
    if (i != 1) {
      u0 = 2;
    }
    *(uint32_t *)((int64_t)app + 0x13e4) = u0;
    break;
  case 0x9c:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1ea);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ec);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ed);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    i = IsDlgButtonChecked((void *)app[0x142d9], 0x1eb);
    *(uint32_t *)((int64_t)app + 0x13e4) = (i != 1) + 1;
    break;
  case 0x9d:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1eb);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ea);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ed);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    i = IsDlgButtonChecked((void *)app[0x142d9], 0x1ec);
    u0 = 4;
    if (i != 1) {
      u0 = 2;
    }
    *(uint32_t *)((int64_t)app + 0x13e4) = u0;
    break;
  case 0x9e:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1eb);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ec);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1ea);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    i = IsDlgButtonChecked((void *)app[0x142d9], 0x1ed);
    *(uint32_t *)((int64_t)app + 0x13e4) = (i == 1) + 2;
    break;
  case 0x9f:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    cp3 = cp7;
    cp1 = cp7;
    if (0 < *(int *)(app_ctx + 0x3110)) {
      do {
        flag = cp7[*(int64_t *)(app_ctx + 0x2748) + 0x1ec];
        if (((*(uint16_t *)(cp7 + *(int64_t *)(app_ctx + 0x2748) + 0x1fc) & 0x400) == 0x400 &&
             flag == '\x04' || flag == '\b') || flag < '\a') {
          cp3[*(int64_t *)(app_ctx + 0x3120)] = 1;
        }
        i = (int)cp1 + 1;
        cp7 += 0x270;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3++;
        cp1 = (uint8_t *)(uint64_t)i;
      } while ((int)i < *(int *)(app_ctx + 0x3110));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x1ea);
    SendMessageA(obj, BM_SETCHECK, 1, 0);
    SendMessageA((void *)app[0x142d9], 0x111, 0x1ea, 0);
    goto code_r0x0001400406dc;
  case 0xa0:
    mmd_ui_015((uint64_t)_DAT_1401445f8);
    if (**(char **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3120) != '\0') {
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x14c) = 0;
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x154) = 0;
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x158) = 0;
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x15c) = 0;
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x160) =
           0x3f800000;
    }
    i0 = 1;
    k = 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (1 < *(int *)(app_ctx + 0x3110)) {
      i1 = 0x270;
      do {
        if (*(char *)(i0 + *(int64_t *)(app_ctx + 0x3120)) != '\0') {
          app_ctx = *(int64_t *)(app_ctx + 0x2748);
          if (*(int *)(i1 + 0x38 + app_ctx) == -1) {
            mmd_D3DXMatrixRotationQuaternion(&s_f1, (void *)(app_ctx + 0x154));
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
            fs = *(float *)(i1 + 0x140 + app_ctx);
            fx = *(float *)(i1 + 0x13c + app_ctx);
            fy = *(float *)(i1 + 0x144 + app_ctx);
            ft = ((fx * s_f1 + fs * s_f4 + fy * s_f7 + s_f10) -
                     fx) + *(float *)(app_ctx + 0x148);
            f0 = ((fx * s_f2 + fs * s_f5 + fy * s_f8 + s_f11) -
                     fs) + *(float *)(app_ctx + 0x14c);
            s_val0 = (uint8_t *)CONCAT44(f0, ft);
            s_f0 = ((fx * s_f3 + fs * s_f6 + fy * s_f9 +
                          s_f12) - fy) + *(float *)(app_ctx + 0x150);
            if ((((((*(float *)(i1 + 0x160 + app_ctx) != *(float *)(app_ctx + 0x160) ||
                    *(float *)(i1 + 0x15c + app_ctx) != *(float *)(app_ctx + 0x15c)) ||
                   *(float *)(i1 + 0x158 + app_ctx) != *(float *)(app_ctx + 0x158)) ||
                  *(float *)(i1 + 0x154 + app_ctx) != *(float *)(app_ctx + 0x154)) ||
                 *(float *)(i1 + 0x150 + app_ctx) != s_f0) ||
                *(float *)(i1 + 0x14c + app_ctx) != f0) ||
                *(float *)(i1 + 0x148 + app_ctx) != ft) {
              *(float *)(i1 + 0x148 + app_ctx) = ft;
              *(float *)(i1 + 0x14c + app_ctx) = f0;
              *(float *)(i1 + 0x150 + app_ctx) = s_f0;
              app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
              *(uint32_t *)(i1 + 0x154 + app_ctx) = *(uint32_t *)(app_ctx + 0x154);
              *(uint32_t *)(i1 + 0x158 + app_ctx) = *(uint32_t *)(app_ctx + 0x158);
              *(uint32_t *)(i1 + 0x15c + app_ctx) = *(uint32_t *)(app_ctx + 0x15c);
              *(uint32_t *)(i1 + 0x160 + app_ctx) = *(uint32_t *)(app_ctx + 0x160);
code_r0x0001400405d3:
              *(uint8_t *)
               (i0 + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3128))
                   = 1;
            }
          } else if ((((((*(float *)(i1 + 0x160 + app_ctx) != 1.0 ||
                       *(float *)(i1 + 0x15c + app_ctx) != 0.0) ||
                      *(float *)(i1 + 0x158 + app_ctx) != 0.0) ||
                     *(float *)(i1 + 0x154 + app_ctx) != 0.0) ||
                    *(float *)(i1 + 0x150 + app_ctx) != 0.0) ||
                   *(float *)(i1 + 0x14c + app_ctx) != 0.0) ||
                   *(float *)(i1 + 0x148 + app_ctx) != 0.0) {
            *(uint32_t *)(i1 + 0x148 + app_ctx) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x14c +
             i1) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x150 +
             i1) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x154 +
             i1) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x158 +
             i1) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x15c +
             i1) = 0;
            *(uint32_t *)
             (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x160 +
             i1) = 0x3f800000;
            goto code_r0x0001400405d3;
          }
        }
        k++;
        i0++;
        i1 += 0x270;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      } while (k < *(int *)(app_ctx + 0x3110));
    }
    mmd_ui_006((uint64_t)app);
    break;
  case 0xa1:
    i = *(uint32_t *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] + 0x3110
                      );
    step = (uint64_t)i;
    if ((int)i > 0) {
      str = *(char **)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                          0x3120);
      cp3 = cp7;
      do {
        if (*str != '\0') {
          cp3 = (uint8_t *)(uint64_t)((int)cp3 + 1);
        }
        str++;
        step--;
      } while (step != 0);
      if ((int)cp3 != 0) {
        obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1f1);
        EnableWindow(obj, 1);
        obj = GetDlgItem((void *)app[0x142d9], 0x1f2);
        EnableWindow(obj, 1);
        *(int *)((int64_t)app + 0x9e4f4) = (int)cp3;
        if (app[0x71] != 0) {
          operator_delete((void *)app[0x71]);
          app[0x71] = 0;
        }
        i = *(uint32_t *)((int64_t)app + 0x9e4f4);
        (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)(int)i;
        step = SUB168(ZEXT816(0x30) * xmm0, 0);
        if (SUB168(ZEXT816(0x30) * xmm0, 8) != 0) {
          step = 0xffffffffffffffff;
        }
        cp1 = operator_new(step);
        cp3 = cp7;
        s_val0 = cp1;
        if (cp1 != NULL) {
          mmd_repeat_callback((uint64_t)cp1, 0x30, i, &UNK_1400542e0);
          cp3 = cp1;
        }
        app[0x71] = cp3;
        memset(cp3, 0, (int64_t)*(int *)((int64_t)app + 0x9e4f4) * 0x30);
        *(uint32_t *)((int64_t)app + 0x9e4f4) = 0;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp3 = cp7;
        cp1 = cp7;
        if (*(int *)(app_ctx + 0x3110) < 1) {
          return;
        }
        do {
          if (cp1[*(int64_t *)(app_ctx + 0x3120)] != '\0') {
            strcpy_s((void *)((int64_t)*(int *)((int64_t)app + 0x9e4f4) * 0x30 + app[0x71]),
                     0x14, (void *)((int64_t)(int)cp3 * 0x270 + *(int64_t *)(app_ctx + 0x2748)))
            ;
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
            i1 = (int64_t)*(int *)((int64_t)app + 0x9e4f4);
            i0 = app[0x71];
            *(uint32_t *)(i0 + 0x14 + i1 * 0x30) =
                 *(uint32_t *)(cp7 + app_ctx + 0x148);
            *(uint32_t *)(i0 + 0x18 + i1 * 0x30) =
                 *(uint32_t *)(cp7 + app_ctx + 0x14c);
            *(uint32_t *)(i0 + 0x1c + i1 * 0x30) =
                 *(uint32_t *)(cp7 + app_ctx + 0x150);
            app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
            i1 = (int64_t)*(int *)((int64_t)app + 0x9e4f4);
            i0 = app[0x71];
            *(uint32_t *)(i0 + 0x20 + i1 * 0x30) =
                 *(uint32_t *)(cp7 + app_ctx + 0x154);
            *(uint32_t *)(i0 + 0x24 + i1 * 0x30) =
                 *(uint32_t *)(cp7 + app_ctx + 0x158);
            *(uint32_t *)(i0 + 0x28 + i1 * 0x30) =
                 *(uint32_t *)(cp7 + app_ctx + 0x15c);
            *(uint32_t *)(i0 + 0x2c + i1 * 0x30) =
                 *(uint32_t *)(cp7 + app_ctx + 0x160);
            *(int *)((int64_t)app + 0x9e4f4) = *(int *)((int64_t)app + 0x9e4f4) + 1;
          }
          i = (int)cp3 + 1;
          cp7 += 0x270;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          cp3 = (uint8_t *)(uint64_t)i;
          cp1++;
        } while ((int)i < *(int *)(app_ctx + 0x3110));
        return;
      }
    }
    goto L1;
  case 0xa2:
    if (*(int *)((int64_t)_DAT_1401445f8 + 0x9e4f4) != 0) {
      app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
      cp3 = cp7;
      cp1 = cp7;
      if (0 < *(int *)(app_ctx + 0x3110)) {
        do {
          cp1[*(int64_t *)(app_ctx + 0x3120)] = 0;
          i = (int)cp3 + 1;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          cp3 = (uint8_t *)(uint64_t)i;
          cp1++;
        } while ((int)i < *(int *)(app_ctx + 0x3110));
      }
      obj = GetDlgItem((void *)app[0x142d9], 400);
      EnableWindow(obj, 1);
      obj = GetDlgItem((void *)app[0x142d9], 0x191);
      EnableWindow(obj, 0);
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 1;
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3559) = 0;
      *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) =
           *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) + 1;
      if (0x1d < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550)) {
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) = 0;
      }
      *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3554) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550);
      *(uint32_t *)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a8 +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 1;
      *(uint32_t *)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27ac +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
           *(uint32_t *)((int64_t)app + 0x9e4f4);
      obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
                          (int64_t)
                          *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                          0x28);
      if (obj != NULL) {
        operator_delete(obj);
        *(uint64_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 0
        ;
      }
      i = *(uint32_t *)((int64_t)app + 0x9e4f4);
      (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)(int)i;
      step = SUB168(ZEXT816(0x24) * xmm1, 0);
      if (SUB168(ZEXT816(0x24) * xmm1, 8) != 0) {
        step = 0xffffffffffffffff;
      }
      cp1 = operator_new(step);
      cp3 = cp7;
      s_val0 = cp1;
      if (cp1 != NULL) {
        mmd_repeat_callback((uint64_t)cp1, 0x24, i, &UNK_1400542e0);
        cp3 = cp1;
      }
      *(uint8_t **)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
           cp3;
      memset(*(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
                       (int64_t)
                       *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28)
             , 0, (int64_t)*(int *)((int64_t)app + 0x9e4f4) * 0x24);
      cp3 = cp7;
      cp1 = cp7;
      cp2 = cp7;
      if (0 < *(int *)((int64_t)app + 0x9e4f4)) {
        do {
          s_val0 = (uint8_t *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          if (0 < *(int *)(s_val0 + 0x3110)) {
            cp4 = cp7;
            cp5 = cp7;
            do {
              k = (int)cp4;
              str = (char *)((int64_t)k * 0x270 + *(int64_t *)(s_val0 + 0x2748));
              app_ctx = ((int64_t)(int)cp2 * 0x30 + app[0x71]) - (int64_t)str;
              do {
                flag = *str;
                ok = str[app_ctx];
                if (flag != ok) break;
                str++;
              } while (ok != '\0');
              if (flag == ok) {
                if (k != -1) {
                  *(int *)(cp3 +
                          *(int64_t *)
                           (s_val0 + (int64_t)*(int *)(s_val0 + 0x3550) * 0x28 + 0x27b8)) =
                       k;
                  cp5[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3120)
                         ] = 1;
                  app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                  i1 = (int64_t)cp5 * 0x270;
                  i0 = *(int64_t *)(app_ctx + 0x2748);
                  app_ctx = *(int64_t *)
                            (app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
                  *(uint32_t *)(cp3 + app_ctx + 4) = *(uint32_t *)(i0 + 0x148 + i1);
                  *(uint32_t *)(cp3 + app_ctx + 8) = *(uint32_t *)(i0 + 0x14c + i1);
                  *(uint32_t *)(cp3 + app_ctx + 0xc) = *(uint32_t *)(i0 + 0x150 + i1)
                  ;
                  app_ctx = app[0x71];
                  i0 = *(int64_t *)
                            (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
                  *(uint32_t *)(i0 + 0x148 + i1) =
                       *(uint32_t *)(cp1 + app_ctx + 0x14);
                  *(uint32_t *)(i0 + 0x14c + i1) =
                       *(uint32_t *)(cp1 + app_ctx + 0x18);
                  *(uint32_t *)(i0 + 0x150 + i1) =
                       *(uint32_t *)(cp1 + app_ctx + 0x1c);
                  app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                  i0 = *(int64_t *)(app_ctx + 0x2748);
                  app_ctx = *(int64_t *)
                            (app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
                  *(uint32_t *)(cp3 + app_ctx + 0x10) =
                       *(uint32_t *)(i0 + 0x154 + i1);
                  *(uint32_t *)(cp3 + app_ctx + 0x14) =
                       *(uint32_t *)(i0 + 0x158 + i1);
                  *(uint32_t *)(cp3 + app_ctx + 0x18) =
                       *(uint32_t *)(i0 + 0x15c + i1);
                  *(uint32_t *)(cp3 + app_ctx + 0x1c) =
                       *(uint32_t *)(i0 + 0x160 + i1);
                  app_ctx = app[0x71];
                  i0 = *(int64_t *)
                            (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
                  *(uint32_t *)(i0 + 0x154 + i1) =
                       *(uint32_t *)(cp1 + app_ctx + 0x20);
                  *(uint32_t *)(i0 + 0x158 + i1) =
                       *(uint32_t *)(cp1 + app_ctx + 0x24);
                  *(uint32_t *)(i0 + 0x15c + i1) =
                       *(uint32_t *)(cp1 + app_ctx + 0x28);
                  *(uint32_t *)(i0 + 0x160 + i1) =
                       *(uint32_t *)(cp1 + app_ctx + 0x2c);
                  app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
                  cp3[*(int64_t *)
                           (app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28) + 0x20] =
                       cp5[*(int64_t *)(app_ctx + 0x3128)];
                  cp5[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3128)
                         ] = 1;
                  *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) = k;
                  mmd_motion_016((uint64_t)app);
                  mmd_ui_005((uint64_t)app);
                }
                break;
              }
              cp4 = (uint8_t *)(uint64_t)(k + 1U);
              cp5++;
            } while ((int)(k + 1U) < *(int *)(s_val0 + 0x3110));
          }
          i = (int)cp2 + 1;
          cp3 += 0x24;
          cp1 += 0x30;
          cp2 = (uint8_t *)(uint64_t)i;
        } while ((int)i < *(int *)((int64_t)app + 0x9e4f4));
      }
      SetFocus((void *)app[0x142d9]);
      *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
      return;
    }
    goto L1;
  case 0xa3:
    if (*(int *)((int64_t)_DAT_1401445f8 + 0x9e4f4) != 0) {
      app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
      cp3 = cp7;
      cp1 = cp7;
      if (0 < *(int *)(app_ctx + 0x3110)) {
        do {
          cp1[*(int64_t *)(app_ctx + 0x3120)] = 0;
          i = (int)cp3 + 1;
          app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
          cp3 = (uint8_t *)(uint64_t)i;
          cp1++;
        } while ((int)i < *(int *)(app_ctx + 0x3110));
      }
      obj = GetDlgItem((void *)app[0x142d9], 400);
      EnableWindow(obj, 1);
      obj = GetDlgItem((void *)app[0x142d9], 0x191);
      EnableWindow(obj, 0);
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3558) = 1;
      *(uint8_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3559) = 0;
      *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) =
           *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) + 1;
      if (0x1d < *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550)) {
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) = 0;
      }
      *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3554) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550);
      *(uint32_t *)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a8 +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 1;
      *(uint32_t *)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27ac +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
           *(uint32_t *)((int64_t)app + 0x9e4f4);
      obj = *(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
                          (int64_t)
                          *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) *
                          0x28);
      if (obj != NULL) {
        operator_delete(obj);
        *(uint64_t *)
         (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
         (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) = 0
        ;
      }
      i = *(uint32_t *)((int64_t)app + 0x9e4f4);
      (*(uint64_t*)((char*)&xmm2 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm2 + 0)) = (int64_t)(int)i;
      step = SUB168(ZEXT816(0x24) * xmm2, 0);
      if (SUB168(ZEXT816(0x24) * xmm2, 8) != 0) {
        step = 0xffffffffffffffff;
      }
      cp1 = operator_new(step);
      cp3 = cp7;
      s_val0 = cp1;
      if (cp1 != NULL) {
        mmd_repeat_callback((uint64_t)cp1, 0x24, i, &UNK_1400542e0);
        cp3 = cp1;
      }
      *(uint8_t **)
       (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
       (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28) =
           cp3;
      memset(*(void **)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
                       (int64_t)
                       *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28)
             , 0, (int64_t)*(int *)((int64_t)app + 0x9e4f4) * 0x24);
      u = 0;
      if (*(int *)((int64_t)app + 0x9e4f4) < 1) {
code_r0x00014004499e:
        SetFocus((void *)app[0x142d9]);
        *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
        return;
      }
      s_val0 = NULL;
      cp3 = cp7;
      cp1 = cp7;
code_r0x0001400444e6:
      i = (uint32_t)cp3;
      k = *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3110);
      if (k > 0) {
        app_ctx = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
        cp3 = cp7;
        do {
          val = (int)cp3;
          str = (char *)((int64_t)val * 0x270 + app_ctx);
          i0 = ((int64_t)(int)i * 0x30 + app[0x71]) - (int64_t)str;
          do {
            flag = *str;
            ok = str[i0];
            if (flag != ok) break;
            str++;
          } while (ok != '\0');
          if (flag == ok) {
            if (val != -1) {
              s_val2 = (int64_t)val * 0x270;
              obj = strstr((void *)(s_val2 + app_ctx), &UNK_14012d9bc);
              if (obj == NULL) goto code_r0x00014004462d;
              app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
              cp3 = cp7;
              if (0 < *(int *)(app_ctx + 0x3110)) goto code_r0x0001400445c0;
              goto code_r0x00014004462d;
            }
            break;
          }
          cp3 = (uint8_t *)(uint64_t)(val + 1U);
        } while ((int)(val + 1U) < k);
      }
      goto code_r0x00014004497c;
    }
    goto L1;
  case 0xa4:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    mmd_model_025((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                  *(uint32_t *)(app + 0x28a),*(uint32_t *)((int64_t)app + 0xa1d4c));
    if (*(uint32_t *)(app + 0x13e07) <
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
      *(uint32_t *)(app + 0x13e07) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
    }
code_r0x000140041068:
    mmd_motion_017((uint64_t)app);
code_r0x000140041070:
    mmd_motion_018((uint64_t)app);
    break;
  case 0xa5:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x1ea);
    SendMessageA(obj, BM_SETCHECK, 1, 0);
    SendMessageA((void *)app[0x142d9], 0x111, 0x1ea, 0);
    *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) = 0xffffffff;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    cp3 = cp7;
    if (0 < *(int *)(app_ctx + 0x3110)) {
      do {
        if (cp7[*(int64_t *)(app_ctx + 0x3128)] == '\0') {
          cp7[*(int64_t *)(app_ctx + 0x3120)] = 0;
        } else {
          cp7[*(int64_t *)(app_ctx + 0x3120)] = 1;
        }
        i = (int)cp3 + 1;
        cp3 = (uint8_t *)(uint64_t)i;
        cp7++;
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      } while ((int)i < *(int *)(app_ctx + 0x3110));
    }
code_r0x0001400406dc:
    mmd_motion_016((uint64_t)app);
    goto code_r0x0001400406e4;
  case 0xa6:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32c) = 0;
    goto code_r0x00014003f679;
  case 0xa7:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32c) = 1;
    goto code_r0x00014003f679;
  case 0xa8:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x3130);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x3130) = k - 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x3130) < 0) {
      *(int *)(app_ctx + 0x3130) = *(int *)(app_ctx + 0x310c) - 1;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3130);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x01') {
      *p3 = (int)app_ctx - 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x3130) < 0) {
        *(int *)(app_ctx + 0x3130) = *(int *)(app_ctx + 0x310c) - 1;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3130);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x1f8);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1f8);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx == 0) {
      k = (int)step - 1;
    } else {
      k = (int)idx - 1;
    }
code_r0x0001400511c9:
    step = (uint64_t)k;
    obj = GetDlgItem(obj, 0x1f8);
    goto code_r0x0001400511d5;
  case 0xa9:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x3130);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x3130) = k + 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x3130)) {
      *(uint32_t *)(app_ctx + 0x3130) = 0;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3130);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x01') {
      *p3 = (int)app_ctx + 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x3130)) {
        *(uint32_t *)(app_ctx + 0x3130) = 0;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3130);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x1f8);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1f8);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx != (int)step - 1) {
      k = (int)idx + 1;
      goto code_r0x0001400511c9;
    }
    obj = GetDlgItem(obj, 0x1f8);
    step = 0;
code_r0x0001400511d5:
    SendMessageA(obj, CB_SETCURSEL, step, 0);
    fs = *(float *)((int64_t)
                        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3130) * 0xc0
                        + 0x38 + *(int64_t *)
                                  (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    obj = GetDlgItem((void *)app[0x142d9], 0x1f9);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
    sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
    i = 0x1fa;
    goto code_r0x000140051031;
  case 0xaa:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x3134);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x3134) = k - 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x3134) < 0) {
      *(int *)(app_ctx + 0x3134) = *(int *)(app_ctx + 0x310c) - 1;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3134);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x02') {
      *p3 = (int)app_ctx - 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x3134) < 0) {
        *(int *)(app_ctx + 0x3134) = *(int *)(app_ctx + 0x310c) - 1;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3134);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x1fd);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1fd);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx == 0) {
      k = (int)step - 1;
    } else {
      k = (int)idx - 1;
    }
code_r0x000140051569:
    step = (uint64_t)k;
    obj = GetDlgItem(obj, 0x1fd);
    goto code_r0x000140051575;
  case 0xab:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x3134);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x3134) = k + 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x3134)) {
      *(uint32_t *)(app_ctx + 0x3134) = 0;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3134);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x02') {
      *p3 = (int)app_ctx + 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x3134)) {
        *(uint32_t *)(app_ctx + 0x3134) = 0;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3134);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x1fd);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x1fd);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx != (int)step - 1) {
      k = (int)idx + 1;
      goto code_r0x000140051569;
    }
    obj = GetDlgItem(obj, 0x1fd);
    step = 0;
code_r0x000140051575:
    SendMessageA(obj, CB_SETCURSEL, step, 0);
    fs = *(float *)((int64_t)
                        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3134) * 0xc0
                        + 0x38 + *(int64_t *)
                                  (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    obj = GetDlgItem((void *)app[0x142d9], 0x1fe);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
    sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
    i = 0x1ff;
    goto code_r0x000140051031;
  case 0xac:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x3138);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x3138) = k - 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x3138) < 0) {
      *(int *)(app_ctx + 0x3138) = *(int *)(app_ctx + 0x310c) - 1;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3138);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x03') {
      *p3 = (int)app_ctx - 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x3138) < 0) {
        *(int *)(app_ctx + 0x3138) = *(int *)(app_ctx + 0x310c) - 1;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3138);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x202);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x202);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx == 0) {
      k = (int)step - 1;
    } else {
      k = (int)idx - 1;
    }
code_r0x000140051909:
    step = (uint64_t)k;
    obj = GetDlgItem(obj, 0x202);
    goto code_r0x000140051915;
  case 0xad:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x3138);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x3138) = k + 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x3138)) {
      *(uint32_t *)(app_ctx + 0x3138) = 0;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3138);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x03') {
      *p3 = (int)app_ctx + 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x3138)) {
        *(uint32_t *)(app_ctx + 0x3138) = 0;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3138);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x202);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x202);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx != (int)step - 1) {
      k = (int)idx + 1;
      goto code_r0x000140051909;
    }
    obj = GetDlgItem(obj, 0x202);
    step = 0;
code_r0x000140051915:
    SendMessageA(obj, CB_SETCURSEL, step, 0);
    fs = *(float *)((int64_t)
                        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3138) * 0xc0
                        + 0x38 + *(int64_t *)
                                  (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    obj = GetDlgItem((void *)app[0x142d9], 0x203);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
    sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
    i = 0x204;
    goto code_r0x000140051031;
  case 0xae:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x313c);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x313c) = k - 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x313c) < 0) {
      *(int *)(app_ctx + 0x313c) = *(int *)(app_ctx + 0x310c) - 1;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x313c);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x04') {
      *p3 = (int)app_ctx - 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x313c) < 0) {
        *(int *)(app_ctx + 0x313c) = *(int *)(app_ctx + 0x310c) - 1;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x313c);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x207);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x207);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx == 0) {
      k = (int)step - 1;
    } else {
      k = (int)idx - 1;
    }
code_r0x000140051ca9:
    step = (uint64_t)k;
    obj = GetDlgItem(obj, 0x207);
    goto code_r0x000140051cb5;
  case 0xaf:
    app_ctx = _DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d];
    k = *(int *)(app_ctx + 0x313c);
    if (k < 0) {
      return;
    }
    if ((*(char *)(app_ctx + 0x3ca6) != '\x02') && (k == 0)) {
      return;
    }
    if (*(int64_t *)(app_ctx + 0x2758) == 0) {
      return;
    }
    *(int *)(app_ctx + 0x313c) = k + 1;
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x313c)) {
      *(uint32_t *)(app_ctx + 0x313c) = 0;
    }
    p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x313c);
    app_ctx = (int64_t)*p3;
    flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                     *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    while (flag != '\x04') {
      *p3 = (int)app_ctx + 1;
      app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      if (*(int *)(app_ctx + 0x310c) <= *(int *)(app_ctx + 0x313c)) {
        *(uint32_t *)(app_ctx + 0x313c) = 0;
      }
      p3 = (int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x313c);
      app_ctx = (int64_t)*p3;
      if (*p3 == k) {
        return;
      }
      flag = *(char *)(app_ctx * 0xc0 + 0x60 +
                       *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    }
    obj = GetDlgItem((void *)app[0x142d9], 0x207);
    step = SendMessageA(obj, CB_GETCOUNT, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x207);
    idx = SendMessageA(obj, CB_GETCURSEL, 0, 0);
    obj = (void *)app[0x142d9];
    if ((int)idx != (int)step - 1) {
      k = (int)idx + 1;
      goto code_r0x000140051ca9;
    }
    obj = GetDlgItem(obj, 0x207);
    step = 0;
code_r0x000140051cb5:
    SendMessageA(obj, CB_SETCURSEL, step, 0);
    fs = *(float *)((int64_t)
                        *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x313c) * 0xc0
                        + 0x38 + *(int64_t *)
                                  (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758));
    obj = GetDlgItem((void *)app[0x142d9], 0x208);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)(int)(fs * 100.0));
    sprintf_s(s_buf11, 0x100, &UNK_14012d6fc, (double)fs);
    i = 0x209;
    goto code_r0x000140051031;
  case 0xb0:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    do {
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp7 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                  (uint64_t)
                  *(uint32_t *)((int64_t)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3134),
                  *(uint32_t *)(app + 0x28a));
    if (*(uint32_t *)(app + 0x13e07) <
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
      *(uint32_t *)(app + 0x13e07) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
    }
    mmd_motion_017((uint64_t)app);
    break;
  case 0xb1:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    do {
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp7 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                  (uint64_t)
                  *(uint32_t *)((int64_t)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3130),
                  *(uint32_t *)(app + 0x28a));
    if (*(uint32_t *)(app + 0x13e07) <
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
      *(uint32_t *)(app + 0x13e07) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
    }
    mmd_motion_017((uint64_t)app);
    break;
  case 0xb2:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    do {
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp7 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                  (uint64_t)
                  *(uint32_t *)((int64_t)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x313c),
                  *(uint32_t *)(app + 0x28a));
    if (*(uint32_t *)(app + 0x13e07) <
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
      *(uint32_t *)(app + 0x13e07) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
    }
    mmd_motion_017((uint64_t)app);
    break;
  case 0xb3:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0xa1b31) = 1;
    app_ctx = 100000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x74] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xb0] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0xec] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x128] =
           0;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2790) + 0x164] =
           0;
      cp3 += 0x168;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 4000;
    cp3 = cp7;
    do {
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x10] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x24] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x38] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x4c] = 0
      ;
      cp3[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2798) + 0x60] = 0
      ;
      cp3 += 100;
      app_ctx--;
    } while (app_ctx != 0);
    app_ctx = 200;
    do {
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x18] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x40] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x68] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0x90] = 0
      ;
      cp7[*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27a0) + 0xb8] = 0
      ;
      cp7 += 200;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d],
                  (uint64_t)
                  *(uint32_t *)((int64_t)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3138),
                  *(uint32_t *)(app + 0x28a));
    if (*(uint32_t *)(app + 0x13e07) <
        *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
      *(uint32_t *)(app + 0x13e07) =
           *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
    }
    mmd_motion_017((uint64_t)app);
    break;
  case 0xb4:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32d) = 0;
    goto code_r0x00014003f679;
  case 0xb5:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32d) = 1;
    goto code_r0x00014003f679;
  case 0xb6:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x213);
    step = SendMessageA(obj, BM_GETCHECK, 0, 0);
    if (step != 1) goto code_r0x00014004076c;
    flag = *(char *)(app + 0x6f);
    *(uint8_t *)(app + 0x6f) = 2;
    i = 0x19c;
code_r0x00014004072f:
    obj = GetDlgItem((void *)app[0x142d9], i);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    if (*(char *)(app + 0x65) == '\0') {
      mmd_project_003((uint64_t)app, (int)flag);
    }
    break;
  case 0xb7:
    mmd_model_016((uint64_t)_DAT_1401445f8);
    break;
  case 0xb8:
    mmd_model_017((uint64_t)_DAT_1401445f8);
    break;
  case 0xb9:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x217);
    step = SendMessageA(obj, BM_GETCHECK, 0, 0);
    if (step == 1) {
      *(uint8_t *)(app + 0x13f94) = 1;
      *(uint32_t *)(app + 0x68) = 0;
      *(uint32_t *)((int64_t)app + 0x344) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xf7, 8);
      mmd_camera_bezier_helper((uint64_t)app);
      mmd_light_keyframe_eval((uint64_t)app);
      mmd_shadow_keyframe_eval((uint64_t)app);
      mmd_gravity_keyframe_eval((uint64_t)app);
      p1 = app + 0x13d08;
      do {
        if (*p1 != 0) {
          mmd_accessory_keyframe_eval((uint64_t)app, (uint32_t)cp7);
        }
        i = (uint32_t)cp7 + 1;
        cp7 = (uint8_t *)(uint64_t)i;
        p1++;
      } while ((int)i < 0xff);
      mmd_motion_013((uint64_t)app);
      if (*(char *)(app + 0x65) == '\0') {
code_r0x00014005095a:
        *(uint8_t *)((int64_t)app + 0xa144c) = 0;
        mmd_project_002((uint64_t)app);
      }
    } else {
      *(uint8_t *)(app + 0x13f94) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 0xf7, 0);
      if ((*(char *)(app + 0x65) == '\0') &&
         (-1 < (int)*(uint32_t *)((int64_t)app + 0xa1404) &&
          *(uint32_t *)((int64_t)app + 0xa1404) == (uint32_t)*(byte *)(app + 0x27c)))
      goto code_r0x00014005095a;
    }
code_r0x0001400406e4:
    mmd_ui_005((uint64_t)app);
    break;
  case 0xba:
    obj = (void *)_DAT_1401445f8[0x142d9];
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      obj = GetDlgItem(obj, 0x1b4);
      step = 0;
    } else {
      step = (uint64_t)*(int *)(_DAT_1401445f8 + 0x14280);
      if (*(int *)(_DAT_1401445f8 + 0x14280) == 0) {
        i = 0x111;
        step = 0x1b3;
        goto override_prt_14003f7c0_c6293c48;
      }
      obj = GetDlgItem(obj, 0x1b4);
    }
    SendMessageA(obj, CB_SETCURSEL, step, 0);
    mmd_motion_026((uint64_t)app);
    break;
  case 0xbb:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      app_ctx = (int64_t)
               *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c);
      if (-1 < *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c)) {
        mmd_ui_015((uint64_t)_DAT_1401445f8);
        *(uint32_t *)
         (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x148 +
         app_ctx * 0x270) = 0;
code_r0x000140050a45:
        i0 = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3128);
code_r0x000140050a5b:
        *(uint8_t *)(app_ctx + i0) = 1;
      }
    } else {
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x36c) = 0;
      mmd_render_014((uint64_t)app, 0xffffffff);
    }
    goto code_r0x000140050a5f;
  case 0xbc:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      app_ctx = (int64_t)
               *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c);
      if (-1 < *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c)) {
        mmd_ui_015((uint64_t)_DAT_1401445f8);
        *(uint32_t *)
         (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x14c +
         app_ctx * 0x270) = 0;
        goto code_r0x000140050a45;
      }
    } else {
      *(uint32_t *)(_DAT_1401445f8 + 0x6e) = 0;
      mmd_render_014((uint64_t)app, 0xffffffff);
    }
    goto code_r0x000140050a5f;
  case 0xbd:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      app_ctx = (int64_t)
               *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c);
      if (-1 < *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c)) {
        mmd_ui_015((uint64_t)_DAT_1401445f8);
        *(uint32_t *)
         (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x150 +
         app_ctx * 0x270) = 0;
        goto code_r0x000140050a45;
      }
    } else {
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x374) = 0;
      mmd_render_014((uint64_t)app, 0xffffffff);
    }
    goto code_r0x000140050a5f;
  case 0xbe:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      app_ctx = (int64_t)
               *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c);
      if (-1 < *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c)) {
        mmd_ui_015((uint64_t)_DAT_1401445f8);
        *(uint32_t *)(app + 0x14293) = 0;
        *(float *)((int64_t)app + 0xa149c) =
             (*(float *)((int64_t)app + 0xa149c) * -3.141592) / 180.0;
        fs = (*(float *)(app + 0x14294) * -3.141592) / 180.0;
        *(float *)(app + 0x14294) = fs;
        mmd_D3DXMatrixRotationZ(s_buf3, fs);
        mmd_D3DXMatrixRotationX(s_buf7, *(float *)(app + 0x14293));
        mmd_D3DXMatrixMultiply(s_buf3, s_buf3, s_buf7);
        mmd_D3DXMatrixRotationY(s_buf7, *(float *)((int64_t)app + 0xa149c));
        mmd_D3DXMatrixMultiply(s_buf3, s_buf3, s_buf7);
        i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp0 = s_buf3;
code_r0x000140050c5b:
        mmd_D3DXQuaternionRotationMatrix
                  ((void *)((int64_t)*(int *)(i0 + 0x311c) * 0x270 + 0x154 +
                           *(int64_t *)(i0 + 0x2748)),cp0);
        i0 = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3128);
        goto code_r0x000140050a5b;
      }
    } else {
      *(uint32_t *)(_DAT_1401445f8 + 0x69) = 0;
      mmd_render_014((uint64_t)app, 0xffffffff);
    }
    goto code_r0x000140050a5f;
  case 0xbf:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      app_ctx = (int64_t)
               *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c);
      if (-1 < *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c)) {
        mmd_ui_015((uint64_t)_DAT_1401445f8);
        *(float *)(app + 0x14293) = (*(float *)(app + 0x14293) * 3.141595) / 180.0;
        *(uint32_t *)((int64_t)app + 0xa149c) = 0;
        fs = (*(float *)(app + 0x14294) * -3.141592) / 180.0;
        *(float *)(app + 0x14294) = fs;
        mmd_D3DXMatrixRotationZ(s_buf2, fs);
        mmd_D3DXMatrixRotationX(s_buf9, *(float *)(app + 0x14293));
        mmd_D3DXMatrixMultiply(s_buf2, s_buf2, s_buf9);
        mmd_D3DXMatrixRotationY(s_buf9, *(float *)((int64_t)app + 0xa149c));
        mmd_D3DXMatrixMultiply(s_buf2, s_buf2, s_buf9);
        i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp0 = s_buf2;
        goto code_r0x000140050c5b;
      }
    } else {
      *(uint32_t *)((int64_t)_DAT_1401445f8 + 0x34c) = 0;
      mmd_render_014((uint64_t)app, 0xffffffff);
    }
    goto code_r0x000140050a5f;
  case 0xc0:
    if (*(char *)(_DAT_1401445f8 + 0x65) == '\0') {
      app_ctx = (int64_t)
               *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c);
      if (-1 < *(int *)(_DAT_1401445f8[(uint64_t)*(byte *)(_DAT_1401445f8 + 0x27c) + 0x17d] +
                       0x311c)) {
        mmd_ui_015((uint64_t)_DAT_1401445f8);
        *(float *)(app + 0x14293) = (*(float *)(app + 0x14293) * 3.141595) / 180.0;
        *(float *)((int64_t)app + 0xa149c) =
             (*(float *)((int64_t)app + 0xa149c) * -3.141592) / 180.0;
        *(uint32_t *)(app + 0x14294) = 0;
        mmd_D3DXMatrixRotationZ(s_buf4, 0.0);
        mmd_D3DXMatrixRotationX(s_buf8, *(float *)(app + 0x14293));
        mmd_D3DXMatrixMultiply(s_buf4, s_buf4, s_buf8);
        mmd_D3DXMatrixRotationY(s_buf8, *(float *)((int64_t)app + 0xa149c));
        mmd_D3DXMatrixMultiply(s_buf4, s_buf4, s_buf8);
        i0 = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
        cp0 = s_buf4;
        goto code_r0x000140050c5b;
      }
    } else {
      *(uint32_t *)(_DAT_1401445f8 + 0x6a) = 0;
      mmd_render_014((uint64_t)app, 0xffffffff);
    }
code_r0x000140050a5f:
    mmd_ui_006((uint64_t)app);
    break;
  case 0xc1:
    if (*(char *)(_DAT_1401445f8 + 0x65) != '\0') {
      *(uint32_t *)(_DAT_1401445f8 + 0x14320) = 0;
      goto code_r0x00014004a407;
    }
code_r0x00014004a412:
    mmd_ui_006((uint64_t)app);
    break;
  case 0xc2:
    if (*(char *)((int64_t)_DAT_1401445f8 + 0x356) != '\0') {
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x356) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      i = 0xd3;
      goto code_r0x00014004dcc8;
    }
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x356) = 1;
    *(uint32_t *)(app + 0x6b) = 0;
    *(uint32_t *)((int64_t)app + 0x35c) = 0;
    obj = GetMenu((void *)app[0x142d9]);
    i = 0xd3;
    j = 8;
    goto code_r0x00014004dccb;
  case 0xc3:
    obj = GetMenu((void *)_DAT_1401445f8[0x142d9]);
    i = GetMenuState(obj, 299, 0);
    if ((i & 8) == 0) {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 299, 8);
      *(uint8_t *)((int64_t)app + 0xa54cc) = 1;
    } else {
      obj = GetMenu((void *)app[0x142d9]);
      CheckMenuItem(obj, 299, 0);
      *(uint8_t *)((int64_t)app + 0xa54cc) = 0;
    }
    break;
  case 0xc4:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x22a);
    GetWindowTextA(obj, s_buf11, 10);
    i = atoi(s_buf11);
    if ((int)i < 0) {
      i = len;
    }
    *(uint32_t *)(app + 0x28a) = i;
    goto code_r0x000140050ffc;
  case 0xc5:
    sprintf_s(s_buf11, 0x100, &UNK_14012b918, *(uint32_t *)(_DAT_1401445f8 + 0x28a));
    i = 0x22a;
    goto code_r0x000140051031;
  case 0xc6:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x22c);
    step = SendMessageA(obj, BM_GETCHECK, 0, 0);
    if (step == 1) {
      *(uint32_t *)(app[0x142dc] + 0x3aa68) = 0x1000;
      *(uint32_t *)(app[0x142dc] + 0x3aa6c) = 0x1000;
      if (*(int64_t **)(app[0x142dc] + 0x3aa48) != NULL) {
        (**(mmd_com_release_fn *)(**(int64_t **)(app[0x142dc] + 0x3aa48) + 0x10))(*(void **)(app[0x142dc] + 0x3aa48));
        *(uint64_t *)(app[0x142dc] + 0x3aa48) = 0;
      }
      if (*(int64_t **)(app[0x142dc] + 0x3aa60) != NULL) {
        (**(mmd_com_release_fn *)(**(int64_t **)(app[0x142dc] + 0x3aa60) + 0x10))(*(void **)(app[0x142dc] + 0x3aa60));
        *(uint64_t *)(app[0x142dc] + 0x3aa60) = 0;
      }
      if (*(int64_t **)(app[0x142dc] + 0x3aa58) != NULL) {
        (**(mmd_com_release_fn *)(**(int64_t **)(app[0x142dc] + 0x3aa58) + 0x10))(*(void **)(app[0x142dc] + 0x3aa58));
        *(uint64_t *)(app[0x142dc] + 0x3aa58) = 0;
      }
    } else {
      *(uint32_t *)(app[0x142dc] + 0x3aa68) = 0x800;
      *(uint32_t *)(app[0x142dc] + 0x3aa6c) = 0x800;
      if (*(int64_t **)(app[0x142dc] + 0x3aa48) != NULL) {
        (**(mmd_com_release_fn *)(**(int64_t **)(app[0x142dc] + 0x3aa48) + 0x10))(*(void **)(app[0x142dc] + 0x3aa48));
        *(uint64_t *)(app[0x142dc] + 0x3aa48) = 0;
      }
      if (*(int64_t **)(app[0x142dc] + 0x3aa60) != NULL) {
        (**(mmd_com_release_fn *)(**(int64_t **)(app[0x142dc] + 0x3aa60) + 0x10))(*(void **)(app[0x142dc] + 0x3aa60));
        *(uint64_t *)(app[0x142dc] + 0x3aa60) = 0;
      }
      if (*(int64_t **)(app[0x142dc] + 0x3aa58) != NULL) {
        (**(mmd_com_release_fn *)(**(int64_t **)(app[0x142dc] + 0x3aa58) + 0x10))(*(void **)(app[0x142dc] + 0x3aa58));
        *(uint64_t *)(app[0x142dc] + 0x3aa58) = 0;
      }
    }
    break;
  case 199:
    if (*(char *)((int64_t)_DAT_1401445f8 + 0x355) != '\0') {
      *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x355) = 0;
      obj = GetMenu((void *)app[0x142d9]);
      i = 0xd7;
      goto code_r0x00014004dcc8;
    }
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x355) = 1;
    obj = GetMenu((void *)app[0x142d9]);
    i = 0xd7;
    j = 8;
code_r0x00014004dccb:
    CheckMenuItem(obj, i, j);
    break;
  case 200:
    *(uint32_t *)(_DAT_1401445f8 + 0x28a) = 0;
    goto code_r0x000140050ffc;
  case 0xc9:
    *(uint32_t *)(_DAT_1401445f8 + 0x28a) = *(uint32_t *)(_DAT_1401445f8 + 0x13e07);
code_r0x000140050ffc:
    mmd_motion_025((uint64_t)app);
    mmd_ui_006((uint64_t)app);
    sprintf_s(s_buf11, 0x100, &UNK_14012b918, *(uint32_t *)(app + 0x28a));
    i = 0x1a1;
code_r0x000140051031:
    obj = GetDlgItem((void *)app[0x142d9], i);
    SetWindowTextA(obj, s_buf11);
    break;
  case 0xca:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x232);
    SendMessageA(obj, BM_SETCHECK, 1, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x233);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x234);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    *(uint32_t *)(app + 0x143ba) = 0;
    i = 0xfffffffd;
    goto code_r0x00014003fd06;
  case 0xcb:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x232);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x233);
    SendMessageA(obj, BM_SETCHECK, 1, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x234);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    *(uint32_t *)(app + 0x143ba) = 1;
    i = 0xfffffffd;
    goto code_r0x00014003fd06;
  case 0xcc:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x232);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x233);
    SendMessageA(obj, BM_SETCHECK, 0, 0);
    obj = GetDlgItem((void *)app[0x142d9], 0x234);
    SendMessageA(obj, BM_SETCHECK, 1, 0);
    *(uint32_t *)(app + 0x143ba) = 2;
    i = 0xfffffffd;
    goto code_r0x00014003fd06;
  case 0xcd:
    obj = GetDlgItem((void *)_DAT_1401445f8[0x142d9], 0x231);
    GetWindowTextA(obj, s_buf11, 8);
    dx = atof(s_buf11);
    *(float *)((int64_t)app + 0xa1dcc) = (10000.0 - (float)dx) / 100000.0;
    obj = GetDlgItem((void *)app[0x142d9], 0x230);
    SendMessageA(obj, TBM_SETPOS, 1, (int64_t)dx);
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    app_ctx = 10000;
    cp3 = cp7;
    cp1 = cp7;
    cp2 = cp7;
    cp4 = cp7;
    do {
      cp2[app[0x7a] + 0x48] = 0;
      cp4[app[0x7b] + 0x24] = 0;
      cp1[app[0x7c] + 0x14] = 0;
      cp3[app[0x7d] + 0x21] = 0;
      cp2 += 0x54;
      cp4 += 0x28;
      cp1 += 0x18;
      cp3 += 0x24;
      app_ctx--;
    } while (app_ctx != 0);
    p1 = app + 0x7e;
    app_ctx = 0xff;
    do {
      i0 = 5000;
      cp3 = cp7;
      do {
        cp3[*p1 + 0x18] = 0;
        cp3[*p1 + 0x54] = 0;
        cp3 += 0x78;
        i0--;
      } while (i0 != 0);
      p1++;
      app_ctx--;
    } while (app_ctx != 0);
    mmd_motion_009((uint64_t)app, *(uint32_t *)(app + 0x28a));
    mmd_render_014((uint64_t)app, 0xfffffffd);
    mmd_motion_017((uint64_t)app);
    break;
  case 0xce:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32e) = 0;
    goto code_r0x00014003f679;
  case 0xcf:
    *(uint8_t *)((int64_t)_DAT_1401445f8 + 0x32e) = 1;
code_r0x00014003f679:
    mmd_ui_switch_edit_mode((uint64_t)app);
    mmd_ui_mode_refresh((uint64_t)app);
code_r0x00014003f65b:
    p0 = NULL;
code_r0x00014003f660:
    InvalidateRect((void *)app[0x142d9], p0, 0);
  }
  return;
code_r0x0001400445c0:
  do {
    k = (int)cp3;
    mem = strstr((void *)((int64_t)k * 0x270 + *(int64_t *)(app_ctx + 0x2748)),
                     &UNK_14012d9c0);
    if (mem != NULL) {
      str = (char *)((int64_t)obj + 2);
      do {
        flag = *str;
        ok = str[(int64_t)mem + (2 - ((int64_t)obj + 2))];
        if (flag != ok) break;
        str++;
      } while (ok != '\0');
      if (flag == ok) {
        if (k != -1) goto code_r0x0001400446ec;
        break;
      }
    }
    cp3 = (uint8_t *)(uint64_t)(k + 1U);
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
  } while ((int)(k + 1U) < *(int *)(app_ctx + 0x3110));
code_r0x00014004462d:
  obj = strstr((void *)(s_val2 +
                           *(int64_t *)
                            (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748)),
                   &UNK_14012d9c0);
  if (obj != NULL) {
    app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
    cp3 = cp7;
    if (0 < *(int *)(app_ctx + 0x3110)) {
      do {
        k = (int)cp3;
        mem = strstr((void *)((int64_t)k * 0x270 + *(int64_t *)(app_ctx + 0x2748)),
                         &UNK_14012d9bc);
        if (mem != NULL) {
          str = (char *)((int64_t)obj + 2);
          do {
            flag = *str;
            ok = str[(int64_t)mem + (2 - ((int64_t)obj + 2))];
            if (flag != ok) break;
            str++;
          } while (ok != '\0');
          if (flag == ok) {
            if (k != -1) goto code_r0x0001400446ec;
            break;
          }
        }
        cp3 = (uint8_t *)(uint64_t)(k + 1U);
        app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
      } while ((int)(k + 1U) < *(int *)(app_ctx + 0x3110));
    }
  }
  k = val;
code_r0x0001400446ec:
  cp3 = s_val0;
  *(int *)(cp1 +
          *(int64_t *)
           (app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x27b8 +
           (int64_t)*(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3550) * 0x28))
       = k;
  v = (int64_t)k;
  *(uint8_t *)
   (v + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3120)) = 1;
  app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
  i1 = v * 0x270;
  i0 = *(int64_t *)(app_ctx + 0x2748);
  app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
  *(uint32_t *)(cp1 + app_ctx + 4) = *(uint32_t *)(i0 + 0x148 + i1);
  *(uint32_t *)(cp1 + app_ctx + 8) = *(uint32_t *)(i0 + 0x14c + i1);
  *(uint32_t *)(cp1 + app_ctx + 0xc) = *(uint32_t *)(i0 + 0x150 + i1);
  app_ctx = app[0x71];
  i0 = *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748);
  *(uint32_t *)(i0 + 0x148 + i1) = *(uint32_t *)(s_val0 + app_ctx + 0x14);
  *(uint32_t *)(i0 + 0x14c + i1) = *(uint32_t *)(s_val0 + app_ctx + 0x18);
  *(uint32_t *)(i0 + 0x150 + i1) = *(uint32_t *)(s_val0 + app_ctx + 0x1c);
  *(uint32_t *)(*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x148 +
           i1) =
       *(uint32_t *)(*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x148
                + i1) ^ 0x80000000;
  app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
  i0 = *(int64_t *)(app_ctx + 0x2748);
  app_ctx = *(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28);
  *(uint32_t *)(cp1 + app_ctx + 0x10) = *(uint32_t *)(i0 + 0x154 + i1);
  *(uint32_t *)(cp1 + app_ctx + 0x14) = *(uint32_t *)(i0 + 0x158 + i1);
  *(uint32_t *)(cp1 + app_ctx + 0x18) = *(uint32_t *)(i0 + 0x15c + i1);
  *(uint32_t *)(cp1 + app_ctx + 0x1c) = *(uint32_t *)(i0 + 0x160 + i1);
  *(uint32_t *)
   (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x154 + i1) =
       *(uint32_t *)(s_val0 + app[0x71] + 0x20);
  *(uint32_t *)(*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x158 +
           i1) = *(uint32_t *)(s_val0 + app[0x71] + 0x24) ^ 0x80000000;
  *(uint32_t *)(*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x15c +
           i1) = *(uint32_t *)(s_val0 + app[0x71] + 0x28) ^ 0x80000000;
  *(uint32_t *)
   (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2748) + 0x160 + i1) =
       *(uint32_t *)(s_val0 + app[0x71] + 0x2c);
  app_ctx = app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d];
  cp1[*(int64_t *)(app_ctx + 0x27b8 + (int64_t)*(int *)(app_ctx + 0x3550) * 0x28) + 0x20] =
       *(uint8_t *)(v + *(int64_t *)(app_ctx + 0x3128));
  *(uint8_t *)
   (v + *(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x3128)) = 1;
  *(int *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x311c) = k;
  mmd_motion_016((uint64_t)app);
  mmd_ui_005((uint64_t)app);
  s_val0 = cp3;
  i = u;
code_r0x00014004497c:
  u = i + 1;
  cp3 = (uint8_t *)(uint64_t)u;
  s_val0 += 0x30;
  cp1 += 0x24;
  if (*(int *)((int64_t)app + 0x9e4f4) <= (int)u) goto code_r0x00014004499e;
  goto code_r0x0001400444e6;
code_r0x000140044ee0:
  do {
    cp7[app[(int64_t)(cp3 + 0x7e)] + 0x18] = 0;
    len = *(uint32_t *)(cp7 + app[(int64_t)(cp3 + 0x7e)]);
    if (i <= len && (((int)cp1 == 0 || len != 0) && len <= j)) {
      cp7[app[(int64_t)(cp3 + 0x7e)] + 0x18] = 1;
    }
    len = (int)cp1 + 1;
    cp7 += 0x3c;
    cp1 = (uint8_t *)(uint64_t)len;
  } while (len < 10000);
code_r0x000140045432:
  mmd_motion_017((uint64_t)app);
  mmd_motion_018((uint64_t)app);
  goto L9;
override_prt_14004da34_bbcb0f25:
  do {
    j = rand();
    k = (int)(j * 0xe6) / 0x7fff;
    if (k < 0x5a && *(char *)((int64_t)app + 0x9fa73) < '\x01') {
      i += 7;
      *(uint8_t *)((int64_t)app + 0x9fa73) = 3;
code_r0x00014004da93:
      app_ctx = step * 0xc0;
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758) + 0x38 + app_ctx)
           = 0;
      mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], step, i);
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758) + 0x38 + app_ctx)
           = 0x3f800000;
      mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], step, i + 2);
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758) + 0x38 + app_ctx)
           = 0x3f800000;
      mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], step, i + 3);
      *(uint32_t *)
       (*(int64_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x2758) + 0x38 + app_ctx)
           = 0;
      mmd_model_031((void *)app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d], step, i + 6);
      cp7 = (uint8_t *)(uint64_t)((int)cp7 + 1);
    } else if (0x32 < k) {
      i = i + k;
      *(char *)((int64_t)app + 0x9fa73) = *(char *)((int64_t)app + 0x9fa73) - 1;
      goto code_r0x00014004da93;
    }
    j = (uint32_t)cp7;
  } while (i < *(uint32_t *)(app + 0x14324));
code_r0x00014004db88:
  if (*(uint32_t *)(app + 0x13e07) <
      *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c)) {
    *(uint32_t *)(app + 0x13e07) =
         *(uint32_t *)(app[(uint64_t)*(byte *)(app + 0x27c) + 0x17d] + 0x354c);
  }
  *(uint32_t *)(app + 0x18) = 1;
  if (*(char *)(app + 0x14372) == '\0') {
    sprintf_s(s_buf11, 0x100, &UNK_14012ef80, j);
    cp7 = &UNK_14012efa0;
  } else {
    sprintf_s(s_buf11, 0x100, &UNK_14012ef48, j);
    cp7 = &UNK_14012ef68;
  }
code_r0x00014004ce80:
  MessageBoxA((void *)app[0x142d9], s_buf11, cp7, 0x40000);
  goto code_r0x00014004ce9a;
L10:
  cp7 = (uint8_t *)(uint64_t)(k + 1U);
  if (0xfe < (int)(k + 1U)) goto L7;
  goto L2;
code_r0x000140053663:
  cp7 = (uint8_t *)(uint64_t)(i + 1);
  if (*(int *)(app_ctx + 0x310c) <= (int)(i + 1)) goto L9;
  goto L6;
L11:
  cp1 = (uint8_t *)(uint64_t)(k + 1);
  cp3++;
  p1++;
  if (0xfe < (int64_t)cp3) goto L9;
  goto L5;
L12:
  cp1 = (uint8_t *)(uint64_t)(k + 1);
  cp3++;
  p1++;
  if (0xfe < (int64_t)cp3) goto L4;
  goto L3;
}
