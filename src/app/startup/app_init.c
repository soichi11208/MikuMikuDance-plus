#include "mmd_unit.h"

#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)
#define UNK_14012a3d0 (*(char *)0x1012a3d0ULL)
#define UNK_14012af50 (*(char *)0x1012af50ULL)
#define UNK_14012af68 (*(char *)0x1012af68ULL)
#define UNK_14012af88 (*(char *)0x1012af88ULL)
#define UNK_14012afb0 (*(char *)0x1012afb0ULL)
#define UNK_14012afd8 (*(char *)0x1012afd8ULL)
#define UNK_14012aff8 (*(char *)0x1012aff8ULL)
#define UNK_14012b018 (*(char *)0x1012b018ULL)
#define UNK_14012b038 (*(char *)0x1012b038ULL)
#define UNK_14012b040 (*(char *)0x1012b040ULL)
#define UNK_14012b050 (*(char *)0x1012b050ULL)
#define UNK_14012b060 (*(char *)0x1012b060ULL)
#define UNK_14012b074 (*(char *)0x1012b074ULL)
#define UNK_14012b078 (*(char *)0x1012b078ULL)
#define UNK_14012b080 (*(char *)0x1012b080ULL)
#define UNK_14012b098 (*(char *)0x1012b098ULL)
#define UNK_14012b0a8 (*(char *)0x1012b0a8ULL)
#define UNK_14012b0b8 (*(char *)0x1012b0b8ULL)
#define UNK_14012b0d0 (*(char *)0x1012b0d0ULL)
#define UNK_14012b0e8 (*(char *)0x1012b0e8ULL)
#define UNK_14012b100 (*(char *)0x1012b100ULL)
#define UNK_14012b110 (*(char *)0x1012b110ULL)
#define UNK_14012b128 (*(char *)0x1012b128ULL)
#define UNK_14012b148 (*(char *)0x1012b148ULL)
#define UNK_14012b158 (*(char *)0x1012b158ULL)
#define UNK_14012b170 (*(char *)0x1012b170ULL)
#define UNK_14012b180 (*(char *)0x1012b180ULL)
#define UNK_14012b190 (*(char *)0x1012b190ULL)
#define UNK_14012b198 (*(char *)0x1012b198ULL)
#define UNK_14012b1a8 (*(char *)0x1012b1a8ULL)
#define UNK_14012b1b8 (*(char *)0x1012b1b8ULL)
#define UNK_14012b1c8 (*(char *)0x1012b1c8ULL)
#define UNK_14012b1d8 (*(char *)0x1012b1d8ULL)
#define UNK_14012b1e8 (*(char *)0x1012b1e8ULL)
#define UNK_14012b1f4 (*(char *)0x1012b1f4ULL)
#define UNK_14012b1fc (*(char *)0x1012b1fcULL)
#undef _DAT_1401445f8
#define _DAT_1401445f8 (*(uint64_t * *)0x101445f8ULL)

unsigned char mmd_app_init(HINSTANCE a0)
{
  unsigned char mmd_stack_frame[0xb88] __attribute__((aligned(16)));
  short val;
  uint64_t *app;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  int count;
  void *mem;
  uint64_t *ptr;
  uint64_t *node;
  uint16_t *wptr;
  void *obj;
  uint64_t i;
  short *wcur;
  short *wp;
  uint32_t cnt;
  int64_t j;
  int *item;
  uint8_t *str;
  short *wp0;
  short *wp1;
  short *wp2;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_buf (*((uint32_t (*)[2])(mmd_stack_frame + 0x18)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((char *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val9 (*((int *)(mmd_stack_frame + 0x44)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_buf0 (*((uint32_t (*)[2])(mmd_stack_frame + 0x50)))
#define s_ptr1 (*((code * *)(mmd_stack_frame + 0x58)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_ptr2 (*((void * *)(mmd_stack_frame + 0x68)))
#define s_ptr3 (*((void * *)(mmd_stack_frame + 0x70)))
#define s_ptr4 (*((void * *)(mmd_stack_frame + 0x78)))
#define s_ptr5 (*((void * *)(mmd_stack_frame + 0x80)))
#define s_ptr6 (*((uint8_t * *)(mmd_stack_frame + 0x88)))
#define s_ptr7 (*((uint8_t * *)(mmd_stack_frame + 0x90)))
#define s_ptr8 (*((void * *)(mmd_stack_frame + 0xa0)))
#define s_val13 (*((int *)(mmd_stack_frame + 0xa8)))
#define s_val14 (*((int *)(mmd_stack_frame + 0xac)))
#define s_val15 (*((int *)(mmd_stack_frame + 0xb0)))
#define s_val16 (*((int *)(mmd_stack_frame + 0xb4)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val22 (*((int *)(mmd_stack_frame + 0xdc)))
#define s_val23 (*((int *)(mmd_stack_frame + 0xe0)))
#define s_buf1 (*((uint8_t (*)[8])(mmd_stack_frame + 0xe8)))
#define s_buf2 (*((uint8_t (*)[512])(mmd_stack_frame + 0xf0)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0x2f0)))
#define s_buf4 (*((uint8_t (*)[512])(mmd_stack_frame + 0x330)))
#define s_buf5 (*((uint8_t (*)[528])(mmd_stack_frame + 0x530)))
#define s_buf6 (*((uint8_t (*)[512])(mmd_stack_frame + 0x740)))
#define s_buf7 (*((uint8_t (*)[512])(mmd_stack_frame + 0x940)))

  app = _DAT_1401445f8;
  s_ptr8 = a0;
  mem = operator_new(0x3aa88);
  app[0x142dc] = mem;
  memset(mem, 0, 0x3aa88);
  mmd_engine_context_init(app[0x142dc]);
  ptr = operator_new(0x290);
  node = NULL;
  if (ptr != NULL) {
    *(uint16_t *)(ptr + 10) = 0;
    *(uint8_t *)((int64_t)ptr + 0x284) = 0;
    *ptr = 0;
    ptr[1] = 0;
    *(uint32_t *)(ptr + 0x51) = 0;
    node = ptr;
  }
  app[0x1a] = node;
  memset(node, 0, 0x290);
  node = (uint64_t *)app[0x1a];
  *(uint16_t *)(node + 10) = 0;
  *(uint8_t *)((int64_t)node + 0x284) = 0;
  *node = 0;
  node[1] = 0;
  *(uint32_t *)(node + 0x51) = 0;
  node = operator_new(0xd0);
  app[0x142db] = node;
  *node = 0;
  node = (uint64_t *)app[0x142db];
  *node = 0;
  node[1] = 0;
  node[2] = 0;
  node[3] = 0;
  node[4] = 0;
  node[0x19] = 0;
  node[5] = 0;
  node[6] = 0;
  node[7] = 0;
  node[8] = 0;
  node[9] = 0;
  node[10] = 0;
  node[0xb] = 0;
  node[0xc] = 0;
  node[0xd] = 0;
  node[0xe] = 0;
  node[0xf] = 0;
  node[0x10] = 0;
  node[0x11] = 0;
  node[0x12] = 0;
  node[0x13] = 0;
  node[0x14] = 0;
  node[0x15] = 0;
  node[0x16] = 0;
  node[0x17] = 0;
  *(uint32_t *)(node + 0x18) = 0;
  node = operator_new(0x4c0);
  app[0x13f95] = node;
  *node = 0;
  node = (uint64_t *)app[0x13f95];
  *(uint64_t *)((int64_t)node + 0x224) = 0;
  *(uint64_t *)((int64_t)node + 0x22c) = 0;
  *(uint64_t *)((int64_t)node + 0x234) = 0;
  *(uint16_t *)((int64_t)node + 0x4ac) = 0;
  *(uint8_t *)((int64_t)node + 0x4ae) = 0;
  *(uint8_t *)((int64_t)node + 0x4bc) = 0;
  *node = 0;
  *(uint8_t *)(node + 0x44) = 1;
  *(uint32_t *)((int64_t)node + 0x23c) = 0x3f800000;
  *(uint32_t *)(node + 0x48) = 0xffffffff;
  *(uint32_t *)((int64_t)node + 0x244) = 0;
  node[2] = 0;
  node[3] = 0;
  node[1] = 0;
  node[0x96] = 0x3f800000;
  *(uint32_t *)(node + 0x97) = 0xffffffff;
  mem = operator_new(0x90);
  app[0x13f97] = mem;
  memset(mem, 0, 0x90);
  j = app[0x13f97];
  *(uint64_t *)(j + 0x58) = 0;
  *(uint64_t *)(j + 0x60) = 0;
  *(uint64_t *)(j + 0x68) = 0;
  *(uint64_t *)(j + 0x78) = 0;
  *(uint64_t *)(j + 0x80) = 0;
  *(uint32_t *)(j + 0x70) = 0;
  *(uint64_t *)(j + 8) = 0;
  *(uint64_t *)(j + 0x10) = 0;
  *(uint64_t *)(j + 0x18) = 0;
  *(uint64_t *)(j + 0x20) = 0;
  *(uint64_t *)(j + 0x28) = 0;
  *(uint64_t *)(j + 0x30) = 0;
  *(uint64_t *)(j + 0x38) = 0;
  *(uint64_t *)(j + 0x40) = 0;
  *(uint64_t *)(j + 0x48) = 0;
  *(uint64_t *)(j + 0x50) = 0;
  GetModuleFileNameW(NULL, s_buf5, 0x104);
  _wsplitpath_s(s_buf5, s_buf1, 3, s_buf4, 0x100, s_buf6, 0x100, s_buf7, 0x100);
  mmd_swprintf_utf16_strings((void *)((int64_t)app + 0xa16ee), 0x100, &UNK_14012a3c0, s_buf1, s_buf4);
  SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
  wcscpy_s(app + 0x14094, 0x100, (void *)((int64_t)app + 0xa16ee));
  mmd_resolve_userfile_path(app + 0x14054, app + 0x14094);
  _wsetlocale(0, &UNK_14012af50);
  wcscpy_s((void *)((int64_t)app + 0xa1e1c), 1000, &UNK_14012af68);
  wcscpy_s((void *)((int64_t)app + 0xa2dbc), 1000, &UNK_14012af88);
  wp = (short *)((int64_t)app + 0xa4cfc);
  wcscpy_s(wp, 1000, &UNK_14012afb0);
  wp0 = (short *)((int64_t)app + 0xa452c);
  wcscpy_s(wp0, 1000, &UNK_14012afd8);
  wp1 = (short *)((int64_t)app + 0xa3d5c);
  wcscpy_s(wp1, 1000, &UNK_14012aff8);
  wp2 = (short *)((int64_t)app + 0xa358c);
  wcscpy_s(wp2, 1000, &UNK_14012b018);
  wcscpy_s((void *)((int64_t)app + 0xa25ec), 1000, &UNK_14012a3d0);
  *(uint16_t *)((int64_t)app + 0xa15dc) = 0xffff;
  *(uint8_t *)((int64_t)app + 0xa15de) = 0xff;
  *(uint32_t *)(app + 0x142bc) = 0x808080;
  *(uint32_t *)((int64_t)app + 0xa15e4) = 0x545454;
  *(uint32_t *)(app + 0x142be) = 0x323264;
  *(uint32_t *)((int64_t)app + 0xa15f4) = 0x141428;
  *(uint32_t *)(app + 0x142bd) = 0x464646;
  *(uint32_t *)((int64_t)app + 0xa15ec) = 0x141414;
  *(uint32_t *)(app + 0x142bf) = 0x464646;
  *(uint32_t *)((int64_t)app + 0xa15fc) = 0x141414;
  *(uint32_t *)(app + 0x142c0) = 0x323264;
  *(uint32_t *)((int64_t)app + 0xa1604) = 0x141428;
  *(uint32_t *)(app + 0x142c1) = 0x643232;
  *(uint32_t *)((int64_t)app + 0xa160c) = 0x1e1414;
  *(uint32_t *)(app + 0x142c2) = 0x326432;
  *(uint32_t *)((int64_t)app + 0xa1614) = 0x141e14;
  *(uint32_t *)(app + 0x142c6) = 0x464646;
  *(uint32_t *)((int64_t)app + 0xa1634) = 0x141414;
  *(uint32_t *)(app + 0x142c3) = 0x326464;
  *(uint32_t *)((int64_t)app + 0xa161c) = 0x142828;
  *(uint32_t *)(app + 0x142c4) = 0x643232;
  *(uint32_t *)((int64_t)app + 0xa1624) = 0x281414;
  *(uint32_t *)(app + 0x142c5) = 0x464646;
  *(uint32_t *)((int64_t)app + 0xa162c) = 0x141414;
  *(uint32_t *)(app + 0x142c7) = 0x131313;
  *(uint32_t *)((int64_t)app + 0xa163c) = 0x3c3737;
  *(uint32_t *)(app + 0x142c8) = 0xd41a0;
  *(uint32_t *)((int64_t)app + 0xa164c) = 0x527ca6;
  *(uint32_t *)(app + 0x142ca) = 0x436d97;
  *(uint32_t *)((int64_t)app + 0xa1654) = 100;
  *(uint32_t *)((int64_t)app + 0xa1644) = 0x131354;
  *(uint32_t *)(app + 0x142c9) = 0x3c3769;
  *(uint32_t *)(app + 0x142cb) = 0x96ff96;
  *(uint32_t *)((int64_t)app + 0xa165c) = 0xff9696;
  app[0x142cc] = 0x4b4b4b;
  *(uint32_t *)(app + 0x142cd) = 0x6464ff;
  u = fopen_s(&s_ptr0, &UNK_14012b040, &UNK_14012b038);
  if (u == 0) {
    j = 5;
    do {
      fgets(s_buf2, 0x100, s_ptr0);
      j--;
    } while (j != 0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, (void *)((int64_t)app + 0xa15dc),
             (void *)((int64_t)app + 0xa15dd), (void *)((int64_t)app + 0xa15de));
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142bc) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa15e4) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142be) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa15f4) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142bd) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa15ec) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142bf) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa15fc) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c0) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa1604) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c1) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa160c) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c2) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa1614) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c3) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa161c) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c4) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa1624) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c5) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa162c) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c7) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa163c) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c8) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa164c) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142ca) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa1654) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa1644) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142c9) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142cc) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa165c) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142cb) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)((int64_t)app + 0xa1664) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    fgets(s_buf2, 0x100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
    *(uint32_t *)(app + 0x142cd) =
         (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    mem = fgets(s_buf2, 0x100, s_ptr0);
    if (mem != NULL) {
      mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
      *(uint32_t *)(app + 0x142c6) =
           (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
      mmd_fscanf_numeric(s_ptr0, &UNK_14012b050, &s_val0, s_buf, &s_val1);
      *(uint32_t *)((int64_t)app + 0xa1634) =
           (s_buf[0] & 0xff) << 8 | (s_val1 & 0xff) << 0x10 | s_val0 & 0xff;
    }
    fclose(s_ptr0);
  }
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.16883117) &
                            0xff) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.16883117) & 0xff)
                            << 8 | (uint32_t)(int64_t)
                                         ((float)(u & 0xff) -
                                         (float)(int)((u & 0xff) - (flags & 0xff)) * 0.16883117)
                                   & 0xff);
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  app[0x14295] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.2857143) & 0xff
                            ) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.2857143) & 0xff) <<
                            8 | (uint32_t)(int64_t)
                                      ((float)(u & 0xff) -
                                      (float)(int)((u & 0xff) - (flags & 0xff)) * 0.2857143) &
                                0xff);
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  app[0x14296] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.4025974) & 0xff
                            ) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.4025974) & 0xff) <<
                            8 | (uint32_t)(int64_t)
                                      ((float)(u & 0xff) -
                                      (float)(int)((u & 0xff) - (flags & 0xff)) * 0.4025974) &
                                0xff);
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  app[0x14297] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.53246754) &
                            0xff) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.53246754) & 0xff)
                            << 8 | (uint32_t)(int64_t)
                                         ((float)(u & 0xff) -
                                         (float)(int)((u & 0xff) - (flags & 0xff)) * 0.53246754)
                                   & 0xff);
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  app[0x14298] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.64935064) &
                            0xff) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.64935064) & 0xff)
                            << 8 | (uint32_t)(int64_t)
                                         ((float)(u & 0xff) -
                                         (float)(int)((u & 0xff) - (flags & 0xff)) * 0.64935064)
                                   & 0xff);
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  app[0x14299] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.76623374) &
                            0xff) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.76623374) & 0xff)
                            << 8 | (uint32_t)(int64_t)
                                         ((float)(u & 0xff) -
                                         (float)(int)((u & 0xff) - (flags & 0xff)) * 0.76623374)
                                   & 0xff);
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  app[0x1429a] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.4935065) & 0xff
                            ) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.4935065) & 0xff) <<
                            8 | (uint32_t)(int64_t)
                                      ((float)(u & 0xff) -
                                      (float)(int)((u & 0xff) - (flags & 0xff)) * 0.4935065) &
                                0xff);
  u = *(uint32_t *)(app + 0x142c2);
  flags = *(uint32_t *)((int64_t)app + 0xa1614);
  app[0x1429b] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.90909094) &
                            0xff) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.90909094) & 0xff)
                            << 8 | (uint32_t)(int64_t)
                                         ((float)(u & 0xff) -
                                         (float)(int)((u & 0xff) - (flags & 0xff)) * 0.90909094)
                                   & 0xff);
  u = *(uint32_t *)(app + 0x142c6);
  flags = *(uint32_t *)((int64_t)app + 0xa1634);
  app[0x1429c] = mem;
  len = u >> 8 & 0xff;
  cnt = u >> 0x10 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.58441556) &
                            0xff) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.58441556) & 0xff)
                            << 8 | (uint32_t)(int64_t)
                                         ((float)(u & 0xff) -
                                         (float)(int)((u & 0xff) - (flags & 0xff)) * 0.58441556)
                                   & 0xff);
  u = *(uint32_t *)(app + 0x142c1);
  flags = *(uint32_t *)((int64_t)app + 0xa160c);
  app[0x1429d] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.4025974) & 0xff
                            ) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.4025974) & 0xff) <<
                            8 | (uint32_t)(int64_t)
                                      ((float)(u & 0xff) -
                                      (float)(int)((u & 0xff) - (flags & 0xff)) * 0.4025974) &
                                0xff);
  u = *(uint32_t *)(app + 0x142c5);
  flags = *(uint32_t *)((int64_t)app + 0xa162c);
  app[0x1429e] = mem;
  cnt = u >> 0x10 & 0xff;
  len = u >> 8 & 0xff;
  mem = CreateSolidBrush(((uint32_t)(int64_t)
                                   ((float)cnt -
                                   (float)(int)(cnt - (flags >> 0x10 & 0xff)) * 0.21052632) &
                            0xff) << 0x10 |
                            ((uint32_t)(int64_t)
                                   ((float)len -
                                   (float)(int)(len - (flags >> 8 & 0xff)) * 0.21052632) & 0xff)
                            << 8 | (uint32_t)(int64_t)
                                         ((float)(u & 0xff) -
                                         (float)(int)((u & 0xff) - (flags & 0xff)) * 0.21052632)
                                   & 0xff);
  app[0x1429f] = mem;
  flags = GetSystemMetrics(0);
  s_val10 = flags;
  s_val8 = GetSystemMetrics(1);
  s_val9 = 0;
  s_val1 = s_val1 & 0xffffff00;
  s_val13 = 100;
  s_val14 = 100;
  s_val15 = 0x366;
  s_val16 = 0x244;
  AdjustWindowRect(&s_val13, 0x80cf0000, 0);
  *(uint8_t *)((int64_t)app + 0xa1e0c) = 0;
  *(int *)((int64_t)app + 0xa1dfc) = s_val13;
  *(int *)(app + 0x143c0) = s_val14;
  *(int *)((int64_t)app + 0xa1e04) = s_val15 - s_val13;
  *(uint32_t *)((int64_t)app + 0xa54d4) = 0xbf800000;
  s_buf[0] = CONCAT31((*(mmd_u24*)((char*)&s_buf[0] + 1)), 1);
  s_val5 = 1;
  *(int *)(app + 0x143c1) = s_val16 - s_val14;
  len = fopen_s(&s_ptr0, &UNK_14012b060, &UNK_14012b038);
  u = s_val8;
  if (len == 0) {
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val7);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val6);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val4);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val3);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
    s_val2 = s_val0 != 0;
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, app + 0x1431f);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, (void *)((int64_t)app + 0xa18fc));
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, app + 0x142dd);
    u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
    if (u == 0xffffffff) {
      u = GetUserDefaultLCID();
      if (u == 0x411) {
        *(uint8_t *)(app + 0x14372) = 0;
      }
    } else {
      if (s_val0 == 0) {
        *(uint8_t *)(app + 0x14372) = 0;
      }
      u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val9);
      if (u != 0xffffffff) {
        mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, (void *)((int64_t)app + 0xa1e0c));
        mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, (void *)((int64_t)app + 0xa1dfc));
        mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, app + 0x143c0);
        mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, (void *)((int64_t)app + 0xa1e04));
        mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, app + 0x143c1);
        u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
        if (u != 0xffffffff) {
          if (s_val0 == 0) {
            s_val5 = 0;
          }
          u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
          if (u != 0xffffffff) {
            fgetws((void *)((int64_t)app + 0xa1e1c), 1000, s_ptr0);
            wcur = (short *)((int64_t)app + 0xa1e1c);
            val = *(short *)((int64_t)app + 0xa1e1c);
            while (val != 10) {
              wcur++;
              val = *wcur;
            }
            *wcur = 0;
            fgetws((void *)((int64_t)app + 0xa2dbc), 1000, s_ptr0);
            wcur = (short *)((int64_t)app + 0xa2dbc);
            val = *(short *)((int64_t)app + 0xa2dbc);
            while (val != 10) {
              wcur++;
              val = *wcur;
            }
            *wcur = 0;
            fgetws(wp0, 1000, s_ptr0);
            val = *wp0;
            while (val != 10) {
              wp0++;
              val = *wp0;
            }
            *wp0 = 0;
            fgetws(wp1, 1000, s_ptr0);
            val = *wp1;
            while (val != 10) {
              wp1++;
              val = *wp1;
            }
            *wp1 = 0;
            fgetws(wp2, 1000, s_ptr0);
            val = *wp2;
            while (val != 10) {
              wp2++;
              val = *wp2;
            }
            *wp2 = 0;
            wp0 = (short *)((int64_t)app + 0xa25ec);
            fgetws(wp0, 1000, s_ptr0);
            val = *wp0;
            while (val != 10) {
              wp0++;
              val = *wp0;
            }
            *wp0 = 0;
            u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
            if (u != 0xffffffff) {
              mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
              *(bool *)((int64_t)app + 0xa54cc) = s_val0 != 0;
              mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, app + 0x14a9a);
              u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
              if (u != 0xffffffff) {
                mmd_fscanf_numeric(s_ptr0, &UNK_14012b078, (void *)((int64_t)app + 0xa54d4));
                u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
                if (u != 0xffffffff) {
                  fgetws(wp, 1000, s_ptr0);
                  val = *wp;
                  while (val != 10) {
                    wp++;
                    val = *wp;
                  }
                  *wp = 0;
                  u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
                  if (u != 0xffffffff) {
                    mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
                    s_val1 = s_val1 & 0xff;
                    if (s_val0 == 1) {
                      s_val1 = 1;
                    }
                    u = mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
                    if (u != 0xffffffff) {
                      mmd_fscanf_numeric(s_ptr0, &UNK_14012b074, &s_val0);
                      s_buf[0] = s_buf[0] & 0xff;
                      if (s_val0 == 0) {
                        s_buf[0] = 0;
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
    fclose(s_ptr0);
    u = s_val8;
  } else {
    s_val7 = 0;
    s_val6 = 0;
    s_val3 = s_val8 - 0x1e;
    *(uint32_t *)(app[0x142dc] + 0x3a9c8) = flags;
    *(uint32_t *)(app[0x142dc] + 0x3a9cc) = s_val8;
    *(uint32_t *)(app + 0x1431f) = 0x280;
    *(uint32_t *)((int64_t)app + 0xa18fc) = 0x168;
    *(uint32_t *)(app + 0x142dd) = 0xfa;
    s_val2 = '\0';
    s_val4 = flags;
    flags = GetUserDefaultLCID();
    if (flags == 0x411) {
      *(uint8_t *)(app + 0x14372) = 0;
    }
    *(uint8_t *)((int64_t)app + 0xa54cc) = 0;
    *(uint32_t *)(app + 0x14a9a) = 100;
  }
  item = (int *)(app + 0x142dd);
  if (s_val4 == 0) {
    s_val4 = s_val10;
  }
  if (s_val3 == 0) {
    s_val3 = u - 0x1e;
  }
  count = *(int *)(app + 0x1431f);
  if (count == 0) {
    count = 0x280;
  }
  *(int *)(app + 0x1431f) = count;
  count = *(int *)((int64_t)app + 0xa18fc);
  if (count == 0) {
    count = 0x168;
  }
  *(int *)((int64_t)app + 0xa18fc) = count;
  count = *item;
  if (count < 0xfa) {
    count = 0xfa;
  }
  *item = count;
  if (*(float *)((int64_t)app + 0xa54d4) <= 0.0 && *(float *)((int64_t)app + 0xa54d4) != 0.0)
  {
    *(float *)((int64_t)app + 0xa54d4) = (float)*item / (float)(int)s_val4;
  }
  Ordinal_17();
  s_ptr1 = mmd_main_wndproc;
  *app = s_ptr8;
  s_buf0[0] = 0xb;
  s_val11 = 0;
  s_val12 = 4;
  s_ptr2 = s_ptr8;
  s_ptr3 = LoadIconA(s_ptr8, (void *)0x64);
  s_ptr4 = LoadCursorA(NULL, (void *)0x7f00);
  s_ptr5 = GetStockObject(4);
  s_ptr6 = &UNK_14012b098;
  if (*(char *)(app + 0x14372) == '\0') {
    s_ptr6 = &UNK_14012b0a8;
  }
  s_ptr7 = &UNK_14012b080;
  u = RegisterClassA(s_buf0);
  if ((short)u == 0) {
    str = &UNK_14012b0b8;
    if (*(char *)(app + 0x14372) == '\0') {
      str = &UNK_14012b0e8;
    }
    MessageBoxA(NULL, &UNK_14012b0d0, str, 0);
    return '\0';
  }
  s_ptr6 = NULL;
  s_ptr1 = mmd_project_005;
  s_ptr7 = &UNK_14012b100;
  u = RegisterClassA(s_buf0);
  if ((short)u == 0) {
    if (*(char *)(app + 0x14372) != '\0') {
      MessageBoxA(NULL, &UNK_14012b110, &UNK_14012b0b8, 0);
      return '\0';
    }
    MessageBoxA(NULL, &UNK_14012b128, &UNK_14012b0e8, 0);
    return '\0';
  }
  s_ptr6 = NULL;
  s_ptr1 = mmd_render_018;
  s_ptr7 = &UNK_14012b148;
  u = RegisterClassA(s_buf0);
  if ((short)u == 0) {
    if (*(char *)(app + 0x14372) != '\0') {
      MessageBoxA(NULL, &UNK_14012b158, &UNK_14012b0b8, 0);
      return '\0';
    }
    MessageBoxA(NULL, &UNK_14012b170, &UNK_14012b0e8, 0);
    return '\0';
  }
  strcpy_s(s_buf3, 0x32, &UNK_14012b180);
  mem = CreateWindowExA(0, &UNK_14012b080, s_buf3, 0xcf0000, s_val7, s_val6, s_val4,
                           s_val3, NULL, NULL, (void *)*app, NULL);
  app[0x142d9] = mem;
  if (mem == NULL) {
    str = &UNK_14012b0b8;
    if (*(char *)(app + 0x14372) == '\0') {
      str = &UNK_14012b0e8;
    }
    MessageBoxA(NULL, &UNK_14012b0d0, str, 0);
    return '\0';
  }
  mmd_panel_layout((uint64_t)app);
  if (*(short *)((int64_t)app + 0xa1924) == 0) goto L5;
  SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
  wcscpy_s(s_buf2, 0x100, (void *)((int64_t)app + 0xa1924));
  if (*(short *)((int64_t)app + 0xa1924) == 0x22) {
    wptr = wcsstr((void *)((int64_t)app + 0xa1926), &UNK_14012b190);
    *wptr = 0;
    wcscpy_s(s_buf2, 0x100, (void *)((int64_t)app + 0xa1926));
  }
  mem = wcsstr(s_buf2, &UNK_14012b198);
  obj = wcsstr(s_buf2, &UNK_14012b1a8);
  if (obj != NULL || mem != NULL) {
    wcscpy_s(app + 0x140d4, 1000, s_buf2);
    if (*(short *)(app + 0x140d4) != 0) {
      i = 0xffffffffffffffff;
      wp = (short *)(app + 0x140d4);
      do {
        if (i == 0) break;
        i--;
        val = *wp;
        wp++;
      } while (val != 0);
      wp = (short *)((int64_t)app + ~i * 2 + 0xa069c);
      if (*wp != 0x5c) {
        i = (int64_t)wp + (-0xa06a0 - (int64_t)app);
        do {
          i -= 2;
          wp--;
          if ((int64_t)(i & 0xfffffffffffffffe) < 1) {
            *(uint16_t *)(app + 0x140d4) = 0;
            goto L1;
          }
        } while (*wp != 0x5c);
      }
      *wp = 0;
    }
L1:
    wcscpy_s((void *)((int64_t)app + 0xa25ec), 1000, app + 0x140d4);
    wcscpy_s((void *)((int64_t)app + 0xa1924), 0x100, s_buf2);
    mmd_pmm_load_v1(app);
    goto L5;
  }
  mem = wcsstr(s_buf2, &UNK_14012b1b8);
  obj = wcsstr(s_buf2, &UNK_14012b1c8);
  if (obj == NULL && mem == NULL) {
    mem = wcsstr(s_buf2, &UNK_14012b1d8);
    obj = wcsstr(s_buf2, &UNK_14012b1e8);
    if (obj == NULL && mem == NULL) {
      mem = wcsstr(s_buf2, &UNK_14012b1f4);
      obj = wcsstr(s_buf2, &UNK_14012b1fc);
      if (obj != NULL || mem != NULL) {
        wcscpy_s(app + 0x140d4, 1000, s_buf2);
        if (*(short *)(app + 0x140d4) != 0) {
          i = 0xffffffffffffffff;
          wp = (short *)(app + 0x140d4);
          do {
            if (i == 0) break;
            i--;
            val = *wp;
            wp++;
          } while (val != 0);
          wp = (short *)((int64_t)app + ~i * 2 + 0xa069c);
          if (*wp != 0x5c) {
            i = (int64_t)wp + (-0xa06a0 - (int64_t)app);
            do {
              i -= 2;
              wp--;
              if ((int64_t)(i & 0xfffffffffffffffe) < 1) {
                *(uint16_t *)(app + 0x140d4) = 0;
                goto L2;
              }
            } while (*wp != 0x5c);
          }
          *wp = 0;
        }
L2:
        wcscpy_s((void *)((int64_t)app + 0xa2dbc), 1000, app + 0x140d4);
        mmd_accessory_add_limit_check((uint64_t)app, s_buf2);
      }
      goto L5;
    }
    wcscpy_s(app + 0x140d4, 1000, s_buf2);
    if (*(short *)(app + 0x140d4) != 0) {
      i = 0xffffffffffffffff;
      wp = (short *)(app + 0x140d4);
      do {
        if (i == 0) break;
        i--;
        val = *wp;
        wp++;
      } while (val != 0);
      wp = (short *)((int64_t)app + ~i * 2 + 0xa069c);
      if (*wp != 0x5c) {
        i = (int64_t)wp + (-0xa06a0 - (int64_t)app);
        do {
          i -= 2;
          wp--;
          if ((int64_t)(i & 0xfffffffffffffffe) < 1) goto L6;
        } while (*wp != 0x5c);
      }
      goto L3;
    }
  } else {
    wcscpy_s(app + 0x140d4, 1000, s_buf2);
    if (*(short *)(app + 0x140d4) != 0) {
      i = 0xffffffffffffffff;
      wp = (short *)(app + 0x140d4);
      do {
        if (i == 0) break;
        i--;
        val = *wp;
        wp++;
      } while (val != 0);
      wp = (short *)((int64_t)app + ~i * 2 + 0xa069c);
      if (*wp != 0x5c) {
        i = (int64_t)wp + (-0xa06a0 - (int64_t)app);
        do {
          i -= 2;
          wp--;
          if ((int64_t)(i & 0xfffffffffffffffe) < 1) goto L6;
        } while (*wp != 0x5c);
      }
L3:
      *wp = 0;
    }
  }
L4:
  wcscpy_s((void *)((int64_t)app + 0xa1e1c), 1000, app + 0x140d4);
  mmd_project_044((uint64_t)app, s_buf2);
L5:
  s_val20 = s_val7;
  s_val22 = s_val7 + s_val4;
  s_val19 = 1;
  s_val21 = s_val6;
  s_val23 = s_val3 + s_val6;
  s_val17 = 0x2c;
  if (s_val2 != '\0') {
    s_val19 = 3;
  }
  s_val18 = 2;
  SetWindowPlacement((void *)app[0x142d9], &s_val17);
  UpdateWindow((void *)app[0x142d9]);
  if ((char)s_val1 != '\0') {
    mem = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(mem, 0x119, 8);
  }
  if (s_val9 != 0) {
    mmd_mic_window_create(app);
  }
  if ((char)s_buf[0] != '\0') {
    mem = GetMenu((void *)app[0x142d9]);
    CheckMenuItem(mem, 0x12d, 8);
  }
  if (s_val5 == 1) {
    mem = GetDlgItem((void *)app[0x142d9], 0x212);
    SendMessageA(mem, BM_SETCHECK, 1, 0);
  }
  InvalidateRect((void *)app[0x142d9], NULL, 0);
  return '\x01';
L6:
  *(uint16_t *)(app + 0x140d4) = 0;
  goto L4;
}
