#include "mmd_unit.h"

extern int mmd_native_present(void *, const void *, const void *, void *, const void *);
#define UNK_14012b918 (*(char *)0x1012b918ULL)
#define UNK_14012d5e0 (*(char *)0x1012d5e0ULL)
#define UNK_14012d628 (*(char *)0x1012d628ULL)
#define UNK_14012d658 (*(char *)0x1012d658ULL)
#define UNK_14012d670 (*(char *)0x1012d670ULL)
#define UNK_14012d6a0 (*(char *)0x1012d6a0ULL)
#define UNK_14012d6b0 (*(char *)0x1012d6b0ULL)
#define UNK_14012d6f4 (*(char *)0x1012d6f4ULL)
#define UNK_14012d6fc (*(char *)0x1012d6fcULL)
#define UNK_14012d704 (*(char *)0x1012d704ULL)
typedef uint32_t mmd_call_i_(void);
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_pi(void *, uint32_t);
typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piii(void *, uint32_t, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piiiiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_piiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_piiip(void *, uint32_t, uint32_t, uint32_t, void *);
typedef uint32_t mmd_call_i_piipi(void *, uint32_t, uint32_t, void *, uint32_t);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef uint32_t mmd_call_i_pipii(void *, uint32_t, void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pipiifi(void *, uint32_t, void *, uint32_t, uint32_t, float, uint32_t);
typedef uint32_t mmd_call_i_pp(void *, void *);
typedef uint32_t mmd_call_i_ppp(void *, void *, void *);
typedef uint32_t mmd_call_i_ppppp(void *, void *, void *, void *, void *);
typedef uint32_t mmd_call_i_pppppi(void *, void *, void *, void *, void *, uint32_t);
typedef void mmd_call_v_(void);
typedef void mmd_call_v_i(uint32_t);
typedef void mmd_call_v_p(void *);
typedef void mmd_call_v_pp(void *, void *);
typedef void mmd_call_v_pq(void *, uint64_t);
typedef void mmd_call_v_qq(uint64_t, uint64_t);

uint64_t mmd_main_frame_loop(void *app)
{
  unsigned char mmd_stack_frame[0x17b8] __attribute__((aligned(16)));
  float *fv;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float f5;
  char flag;
  int val;
  int count;
  int64_t *ptr;
  int64_t *node;
  int64_t *a0;
  bool ok;
  bool ch;
  uint32_t u;
  int i;
  uint32_t j;
  uint32_t flags;
  uint32_t len;
  uint32_t *item;
  void *mem;
  uint64_t extraout_RAX;
  void *obj;
  void *vp;
  void *vp0;
  void *vp1;
  void *vp2;
  void *vp3;
  char *str;
  uint64_t *cur;
  uint32_t extraout_var;
  uint32_t extraout_var_00;
  uint32_t extraout_var_01;
  uint32_t extraout_var_02;
  uint64_t extraout_RAX_00;
  uint32_t extraout_var_03;
  int64_t *p0;
  uint64_t off;
  uint64_t *p1;
  int64_t addr;
  uint32_t cnt;
  int k;
  int64_t idx;
  float *fp_cur;
  uint64_t step;
  byte b0;
  int ret;
  uint64_t i0;
  uint64_t v;
  int n;
  int64_t i1;
  float *vec;
  int *a2;
  uint8_t *p;
  uint64_t i2;
  int64_t v0;
  uint64_t v1;
  byte b1;
  int64_t v2;
  byte *cp0;
  int n0;
  bool b2;
  bool b3;
  float f6;
  float f7;
  float f8;
  float f9;
  float f10;
  float f11;
  float f12;
  float f13;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x28)))
#define s_buf (*((byte (*)[4])(mmd_stack_frame + 0x2c)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x38)))
#define s_ptr2 (*((int64_t * *)(mmd_stack_frame + 0x40)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x94)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x98)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xac)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_buf0 (*((void * (*)[2])(mmd_stack_frame + 0xf0)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0x140)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0x144)))
#define s_val31 (*((uint32_t *)(mmd_stack_frame + 0x148)))
#define s_val32 (*((uint32_t *)(mmd_stack_frame + 0x14c)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x160)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x164)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x168)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x170)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x174)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x178)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0x17c)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x180)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x184)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x188)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x18c)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x190)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x194)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x198)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0x19c)))
#define s_ptr3 (*((void * *)(mmd_stack_frame + 0x1a0)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x1a8)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x1ac)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x1b0)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x1b8)))
#define s_f23 (*((float *)(mmd_stack_frame + 0x1bc)))
#define s_f24 (*((float *)(mmd_stack_frame + 0x1c0)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x1c8)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x1cc)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x1d0)))
#define s_ptr4 (*((void * *)(mmd_stack_frame + 0x1d8)))
#define s_buf1 (*((int (*)[2])(mmd_stack_frame + 0x1e0)))
#define s_f28 (*((float * *)(mmd_stack_frame + 0x1e8)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x1f0)))
#define s_f30 (*((float *)(mmd_stack_frame + 0x1f4)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x200)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x208)))
#define s_buf2 (*((uint8_t (*)[48])(mmd_stack_frame + 0x210)))
#define MStack_1578 (*((MMDMatrix *)(mmd_stack_frame + 0x240)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0x280)))
#define MStack_14f8 (*((MMDMatrix *)(mmd_stack_frame + 0x2c0)))
#define MStack_14b8 (*((MMDMatrix *)(mmd_stack_frame + 0x300)))
#define MStack_1478 (*((MMDMatrix *)(mmd_stack_frame + 0x340)))
#define s_buf4 (*((uint8_t (*)[48])(mmd_stack_frame + 0x380)))
#define s_buf5 (*((uint8_t (*)[48])(mmd_stack_frame + 0x3b0)))
#define s_buf6 (*((uint8_t (*)[32])(mmd_stack_frame + 0x3e0)))
#define s_buf7 (*((uint8_t (*)[64])(mmd_stack_frame + 0x400)))
#define s_buf8 (*((uint8_t (*)[64])(mmd_stack_frame + 0x440)))
#define s_buf9 (*((uint8_t (*)[64])(mmd_stack_frame + 0x480)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x4c0)))
#define s_f31 (*((float *)(mmd_stack_frame + 0x4c8)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x4d0)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x4d8)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x4dc)))
#define s_val48 (*((uint64_t *)(mmd_stack_frame + 0x4e0)))
#define s_val49 (*((uint32_t *)(mmd_stack_frame + 0x4e8)))
#define s_val50 (*((uint32_t *)(mmd_stack_frame + 0x4ec)))
#define s_val51 (*((int *)(mmd_stack_frame + 0x4f0)))
#define s_val52 (*((int *)(mmd_stack_frame + 0x4f4)))
#define s_val53 (*((int *)(mmd_stack_frame + 0x4f8)))
#define s_val54 (*((int *)(mmd_stack_frame + 0x4fc)))
#define s_f32 (*((float *)(mmd_stack_frame + 0x500)))
#define s_f33 (*((float *)(mmd_stack_frame + 0x504)))
#define s_f34 (*((float *)(mmd_stack_frame + 0x508)))
#define s_val55 (*((uint32_t *)(mmd_stack_frame + 0x50c)))
#define s_f35 (*((float *)(mmd_stack_frame + 0x510)))
#define s_f36 (*((float *)(mmd_stack_frame + 0x514)))
#define s_f37 (*((float *)(mmd_stack_frame + 0x518)))
#define s_val56 (*((uint32_t *)(mmd_stack_frame + 0x51c)))
#define s_f38 (*((float *)(mmd_stack_frame + 0x520)))
#define s_f39 (*((float *)(mmd_stack_frame + 0x524)))
#define s_f40 (*((float *)(mmd_stack_frame + 0x528)))
#define s_val57 (*((uint32_t *)(mmd_stack_frame + 0x52c)))
#define s_f41 (*((float *)(mmd_stack_frame + 0x530)))
#define s_f42 (*((float *)(mmd_stack_frame + 0x534)))
#define s_f43 (*((float *)(mmd_stack_frame + 0x538)))
#define s_val58 (*((uint32_t *)(mmd_stack_frame + 0x53c)))
#define s_f44 (*((float *)(mmd_stack_frame + 0x540)))
#define s_f45 (*((float *)(mmd_stack_frame + 0x544)))
#define s_f46 (*((float *)(mmd_stack_frame + 0x548)))
#define s_f47 (*((float *)(mmd_stack_frame + 0x550)))
#define s_f48 (*((float *)(mmd_stack_frame + 0x554)))
#define s_f49 (*((float *)(mmd_stack_frame + 0x558)))
#define s_val59 (*((uint32_t *)(mmd_stack_frame + 0x560)))
#define s_f50 (*((float *)(mmd_stack_frame + 0x564)))
#define s_val60 (*((uint32_t *)(mmd_stack_frame + 0x568)))
#define s_f51 (*((float *)(mmd_stack_frame + 0x570)))
#define s_val61 (*((uint32_t *)(mmd_stack_frame + 0x574)))
#define s_val62 (*((uint32_t *)(mmd_stack_frame + 0x578)))
#define s_val63 (*((uint32_t *)(mmd_stack_frame + 0x580)))
#define s_val64 (*((uint32_t *)(mmd_stack_frame + 0x584)))
#define s_f52 (*((float *)(mmd_stack_frame + 0x588)))
#define s_val65 (*((uint64_t *)(mmd_stack_frame + 0x590)))
#define s_val66 (*((uint64_t *)(mmd_stack_frame + 0x598)))
#define s_val67 (*((uint64_t *)(mmd_stack_frame + 0x5a0)))
#define s_val68 (*((uint64_t *)(mmd_stack_frame + 0x5a8)))
#define s_val69 (*((uint64_t *)(mmd_stack_frame + 0x5b0)))
#define s_val70 (*((uint64_t *)(mmd_stack_frame + 0x5b8)))
#define s_val71 (*((uint64_t *)(mmd_stack_frame + 0x5c0)))
#define s_val72 (*((uint64_t *)(mmd_stack_frame + 0x5c8)))
#define s_val73 (*((uint32_t *)(mmd_stack_frame + 0x5d0)))
#define s_val74 (*((uint32_t *)(mmd_stack_frame + 0x5d4)))
#define s_val75 (*((uint32_t *)(mmd_stack_frame + 0x5d8)))
#define s_val76 (*((uint32_t *)(mmd_stack_frame + 0x5dc)))
#define s_val77 (*((int *)(mmd_stack_frame + 0x5e0)))
#define s_val78 (*((uint32_t *)(mmd_stack_frame + 0x5e4)))
#define s_val79 (*((uint32_t *)(mmd_stack_frame + 0x5e8)))
#define s_val80 (*((uint32_t *)(mmd_stack_frame + 0x5ec)))
#define s_val81 (*((uint32_t *)(mmd_stack_frame + 0x5f0)))
#define s_val82 (*((uint32_t *)(mmd_stack_frame + 0x5f4)))
#define s_f53 (*((float *)(mmd_stack_frame + 0x5f8)))
#define s_val83 (*((uint32_t *)(mmd_stack_frame + 0x600)))
#define s_val84 (*((uint32_t *)(mmd_stack_frame + 0x604)))
#define s_val85 (*((uint32_t *)(mmd_stack_frame + 0x608)))
#define s_f54 (*((float *)(mmd_stack_frame + 0x610)))
#define s_f55 (*((float *)(mmd_stack_frame + 0x614)))
#define s_val86 (*((uint32_t *)(mmd_stack_frame + 0x618)))
#define s_f56 (*((float *)(mmd_stack_frame + 0x61c)))
#define s_f57 (*((float *)(mmd_stack_frame + 0x620)))
#define s_f58 (*((float *)(mmd_stack_frame + 0x624)))
#define s_val87 (*((uint32_t *)(mmd_stack_frame + 0x628)))
#define s_f59 (*((float *)(mmd_stack_frame + 0x62c)))
#define s_f60 (*((float *)(mmd_stack_frame + 0x630)))
#define s_f61 (*((float *)(mmd_stack_frame + 0x634)))
#define s_val88 (*((uint32_t *)(mmd_stack_frame + 0x638)))
#define s_f62 (*((float *)(mmd_stack_frame + 0x63c)))
#define s_f63 (*((float *)(mmd_stack_frame + 0x640)))
#define s_f64 (*((float *)(mmd_stack_frame + 0x644)))
#define s_f65 (*((float *)(mmd_stack_frame + 0x64c)))
#define s_f66 (*((float *)(mmd_stack_frame + 0x650)))
#define s_f67 (*((float *)(mmd_stack_frame + 0x654)))
#define s_f68 (*((float *)(mmd_stack_frame + 0x658)))
#define s_val89 (*((uint32_t *)(mmd_stack_frame + 0x65c)))
#define s_f69 (*((float *)(mmd_stack_frame + 0x660)))
#define s_f70 (*((float *)(mmd_stack_frame + 0x664)))
#define s_f71 (*((float *)(mmd_stack_frame + 0x668)))
#define s_val90 (*((uint32_t *)(mmd_stack_frame + 0x66c)))
#define s_f72 (*((float *)(mmd_stack_frame + 0x670)))
#define s_f73 (*((float *)(mmd_stack_frame + 0x674)))
#define s_f74 (*((float *)(mmd_stack_frame + 0x678)))
#define s_val91 (*((uint32_t *)(mmd_stack_frame + 0x67c)))
#define s_val92 (*((uint64_t *)(mmd_stack_frame + 0x680)))
#define s_val93 (*((uint64_t *)(mmd_stack_frame + 0x688)))
#define s_buf10 (*((uint8_t (*)[64])(mmd_stack_frame + 0x690)))
#define s_f75 (*((float *)(mmd_stack_frame + 0x6d0)))
#define s_f76 (*((float *)(mmd_stack_frame + 0x6d4)))
#define s_f77 (*((float *)(mmd_stack_frame + 0x6d8)))
#define s_f78 (*((float *)(mmd_stack_frame + 0x6e0)))
#define s_f79 (*((float *)(mmd_stack_frame + 0x6e4)))
#define s_f80 (*((float *)(mmd_stack_frame + 0x6e8)))
#define s_f81 (*((float *)(mmd_stack_frame + 0x700)))
#define s_f82 (*((float *)(mmd_stack_frame + 0x704)))
#define s_f83 (*((float *)(mmd_stack_frame + 0x708)))
#define s_f84 (*((float *)(mmd_stack_frame + 0x710)))
#define s_f85 (*((float *)(mmd_stack_frame + 0x714)))
#define s_f86 (*((float *)(mmd_stack_frame + 0x718)))
#define s_f87 (*((float *)(mmd_stack_frame + 0x720)))
#define s_f88 (*((float *)(mmd_stack_frame + 0x724)))
#define s_f89 (*((float *)(mmd_stack_frame + 0x728)))
#define s_f90 (*((float *)(mmd_stack_frame + 0x740)))
#define s_f91 (*((float *)(mmd_stack_frame + 0x744)))
#define s_f92 (*((float *)(mmd_stack_frame + 0x748)))
#define s_buf11 (*((uint8_t (*)[8])(mmd_stack_frame + 0x750)))
#define s_val94 (*((int *)(mmd_stack_frame + 0x758)))
#define s_buf12 (*((uint8_t (*)[8])(mmd_stack_frame + 0x760)))
#define s_val95 (*((int *)(mmd_stack_frame + 0x768)))
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0x770)))
#define s_fbuf0 (*((float (*)[2])(mmd_stack_frame + 0x778)))
#define s_fbuf1 (*((float (*)[2])(mmd_stack_frame + 0x780)))
#define s_fbuf2 (*((float (*)[2])(mmd_stack_frame + 0x788)))
#define s_fbuf3 (*((float (*)[2])(mmd_stack_frame + 0x790)))
#define s_fbuf4 (*((float (*)[2])(mmd_stack_frame + 0x798)))
#define s_val96 (*((mm8 *)(mmd_stack_frame + 0x7a0)))
#define s_buf13 (*((uint8_t (*)[64])(mmd_stack_frame + 0x7b0)))
#define s_buf14 (*((uint8_t (*)[64])(mmd_stack_frame + 0x7f0)))
#define s_buf15 (*((uint8_t (*)[64])(mmd_stack_frame + 0x830)))
#define s_fbuf5 (*((float (*)[5])(mmd_stack_frame + 0x870)))
#define s_f93 (*((float *)(mmd_stack_frame + 0x884)))
#define s_val97 (*((uint32_t *)(mmd_stack_frame + 0x898)))
#define s_val98 (*((uint32_t *)(mmd_stack_frame + 0x8ac)))
#define s_buf16 (*((uint8_t (*)[64])(mmd_stack_frame + 0x8b0)))
#define s_buf17 (*((uint8_t (*)[64])(mmd_stack_frame + 0x8f0)))
#define s_buf18 (*((uint8_t (*)[64])(mmd_stack_frame + 0x930)))
#define s_buf19 (*((uint8_t (*)[64])(mmd_stack_frame + 0x970)))
#define s_buf20 (*((uint8_t (*)[64])(mmd_stack_frame + 0x9b0)))
#define s_buf21 (*((uint8_t (*)[64])(mmd_stack_frame + 0x9f0)))
#define s_f94 (*((float *)(mmd_stack_frame + 0xa30)))
#define s_f95 (*((float *)(mmd_stack_frame + 0xa34)))
#define s_val99 (*((uint32_t *)(mmd_stack_frame + 0xa38)))
#define s_val100 (*((uint32_t *)(mmd_stack_frame + 0xa3c)))
#define s_val101 (*((uint32_t *)(mmd_stack_frame + 0xa40)))
#define s_f96 (*((float *)(mmd_stack_frame + 0xa44)))
#define s_f97 (*((float *)(mmd_stack_frame + 0xa48)))
#define s_f98 (*((float *)(mmd_stack_frame + 0xa4c)))
#define s_f99 (*((float *)(mmd_stack_frame + 0xa50)))
#define s_val102 (*((uint32_t *)(mmd_stack_frame + 0xa54)))
#define s_f100 (*((float *)(mmd_stack_frame + 0xa58)))
#define s_f101 (*((float *)(mmd_stack_frame + 0xa5c)))
#define s_val103 (*((uint32_t *)(mmd_stack_frame + 0xa60)))
#define s_val104 (*((uint32_t *)(mmd_stack_frame + 0xa64)))
#define s_f102 (*((float *)(mmd_stack_frame + 0xa68)))
#define s_f103 (*((float *)(mmd_stack_frame + 0xa6c)))
#define s_f104 (*((float *)(mmd_stack_frame + 0xa70)))
#define s_val105 (*((uint32_t *)(mmd_stack_frame + 0xa74)))
#define s_val106 (*((uint32_t *)(mmd_stack_frame + 0xa78)))
#define s_val107 (*((uint32_t *)(mmd_stack_frame + 0xa7c)))
#define s_f105 (*((float *)(mmd_stack_frame + 0xa80)))
#define s_f106 (*((float *)(mmd_stack_frame + 0xa84)))
#define s_f107 (*((float *)(mmd_stack_frame + 0xa88)))
#define s_val108 (*((uint32_t *)(mmd_stack_frame + 0xa8c)))
#define s_val109 (*((uint32_t *)(mmd_stack_frame + 0xa90)))
#define s_f108 (*((float *)(mmd_stack_frame + 0xa94)))
#define s_f109 (*((float *)(mmd_stack_frame + 0xa98)))
#define s_f110 (*((float *)(mmd_stack_frame + 0xa9c)))
#define s_f111 (*((float *)(mmd_stack_frame + 0xaa0)))
#define s_f112 (*((float *)(mmd_stack_frame + 0xaa4)))
#define s_f113 (*((float *)(mmd_stack_frame + 0xaa8)))
#define s_f114 (*((float *)(mmd_stack_frame + 0xaac)))
#define s_val110 (*((uint32_t *)(mmd_stack_frame + 0xab0)))
#define s_val111 (*((uint32_t *)(mmd_stack_frame + 0xab4)))
#define s_val112 (*((uint32_t *)(mmd_stack_frame + 0xab8)))
#define s_f115 (*((float *)(mmd_stack_frame + 0xabc)))
#define s_f116 (*((float *)(mmd_stack_frame + 0xac0)))
#define s_val113 (*((uint32_t *)(mmd_stack_frame + 0xac4)))
#define s_val114 (*((uint32_t *)(mmd_stack_frame + 0xac8)))
#define s_val115 (*((uint32_t *)(mmd_stack_frame + 0xacc)))
#define s_val116 (*((uint32_t *)(mmd_stack_frame + 0xad0)))
#define s_val117 (*((uint32_t *)(mmd_stack_frame + 0xad4)))
#define s_buf22 (*((uint8_t (*)[256])(mmd_stack_frame + 0xae0)))
#define s_buf23 (*((uint8_t (*)[256])(mmd_stack_frame + 0xbe0)))
#define s_buf24 (*((uint8_t (*)[256])(mmd_stack_frame + 0xce0)))
#define s_buf25 (*((uint8_t (*)[256])(mmd_stack_frame + 0xde0)))
#define s_buf26 (*((uint8_t (*)[256])(mmd_stack_frame + 0xee0)))
#define s_buf27 (*((uint8_t (*)[256])(mmd_stack_frame + 0xfe0)))
#define s_buf28 (*((uint8_t (*)[256])(mmd_stack_frame + 0x10e0)))
#define s_buf29 (*((uint8_t (*)[256])(mmd_stack_frame + 0x11e0)))
#define s_buf30 (*((uint8_t (*)[256])(mmd_stack_frame + 0x12e0)))
#define s_buf31 (*((uint8_t (*)[256])(mmd_stack_frame + 0x13e0)))
#define s_fbuf6 (*((float (*)[128])(mmd_stack_frame + 0x14e0)))

  if (*(char *)((int64_t)app + 0x368) != '\0') {
    *(uint32_t *)((int64_t)app + 0xa1e18) = 1;
  }
  if (*(char *)((int64_t)app + 0xa54cc) == '\0') {
    *(uint32_t *)((int64_t)app + 0xa1e18) = 1;
  }
  if (*(int64_t *)((int64_t)app + 0xa1b98) != 0) {
    *(uint32_t *)((int64_t)app + 0xa1e18) = 1;
  }
  i = *(int *)((int64_t)app + 0xa1e18);
  v = 0;
  if (i == 1) {
    *(uint32_t *)((int64_t)app + 0xa1e18) = 2;
  } else if (i == 2) {
    *(uint32_t *)((int64_t)app + 0xa1e18) = 3;
  } else {
    u = *(uint32_t *)((int64_t)app + 0xa1e18);
    if (i == 3) {
      u = 0;
    }
    *(uint32_t *)((int64_t)app + 0xa1e18) = u;
  }
  f6 = *(float *)((int64_t)app + 0xa16d0) + *(float *)((int64_t)app + 0x358);
  *(float *)((int64_t)app + 0x358) = f6;
  if (1.0 < f6) {
    *(int *)((int64_t)app + 0x360) = *(int *)((int64_t)app + 0x35c) - 1;
    *(uint64_t *)((int64_t)app + 0x358) = 0;
  }
  *(int *)((int64_t)app + 0x35c) = *(int *)((int64_t)app + 0x35c) + 1;
  i = *(int *)((int64_t)app + 0x360);
  if (i == 0x1d) {
    i = 0x1e;
  }
  *(int *)((int64_t)app + 0x360) = i;
  if (i == 0x3b) {
    i = 0x3c;
  }
  *(int *)((int64_t)app + 0x360) = i;
  s_ptr3 = app;
  if (*(char *)((int64_t)app + 0x328) == '\0') {
    if (*(char *)((int64_t)app + 0x9fca0) != '\0') {
      if (*(char *)((int64_t)app + 0x368) != '\0') goto L2;
      cnt = *(uint32_t *)((int64_t)app + 0xa1404);
      step = (uint64_t)*(byte *)((int64_t)app + 0x13e0);
      if (((int)cnt < 0) || (*(byte *)((int64_t)app + 0x13e0) != cnt))
      goto L1;
      i1 = *(int64_t *)((int64_t)app + (int64_t)(int)cnt * 8 + 0xbe8);
      goto L3;
    }
    step = (uint64_t)*(byte *)((int64_t)app + 0x13e0);
L1:
    if (*(char *)((int64_t)app + 0x378) == '\x01') {
      i1 = *(int64_t *)((int64_t)app + step * 8 + 0xbe8);
      idx = *(int64_t *)(i1 + 0x2748);
      i1 = (int64_t)*(int *)(i1 + 0x9647c) * 0x270;
      f6 = *(float *)(i1 + 0x6c + idx);
      f13 = *(float *)(i1 + 0x74 + idx);
      f12 = *(float *)(i1 + 0x70 + idx);
    } else {
      i1 = *(int64_t *)((int64_t)app + step * 8 + 0xbe8);
      i = *(int *)(i1 + 0x311c);
      if (*(char *)((int64_t)app + 0x378) != '\x02' || i < 0) {
        mmd_D3DXMatrixTranslation(s_buf10, 0.0, 0.0, 0.0);
        f6 = s_f0;
        f13 = s_f0;
        f12 = s_f0;
        goto L4;
      }
      i1 = *(int64_t *)(i1 + 0x2748);
      idx = (int64_t)i * 0x270;
      f12 = *(float *)(idx + 0x13c + i1);
      f8 = *(float *)(idx + 0x140 + i1);
      f7 = *(float *)(idx + 0x144 + i1);
      f13 = f12 * *(float *)(idx + 0x44 + i1) +
               f8 * *(float *)(idx + 0x54 + i1) +
               f7 * *(float *)(idx + 100 + i1) + *(float *)(idx + 0x74 + i1);
      f6 = f12 * *(float *)(idx + 0x3c + i1) +
               f8 * *(float *)(idx + 0x4c + i1) +
               f7 * *(float *)(idx + 0x5c + i1) + *(float *)(idx + 0x6c + i1);
      f12 = f12 * *(float *)(idx + 0x40 + i1) +
               f8 * *(float *)(idx + 0x50 + i1) +
               f7 * *(float *)(idx + 0x60 + i1) + *(float *)(idx + 0x70 + i1);
    }
    mmd_D3DXMatrixTranslation(s_buf10, -f6, -f12, -f13);
    f6 = s_f0;
    f13 = s_f0;
    f12 = s_f0;
  } else {
L2:
    if (*(int *)((int64_t)app + 0xa1404) < 0) {
      f6 = *(float *)((int64_t)app + 0x36c);
      f13 = *(float *)((int64_t)app + 0x370);
      f12 = *(float *)((int64_t)app + 0x374);
      mmd_D3DXMatrixTranslation(s_buf10, -f6, -f13, -f12);
    } else {
      i1 = *(int64_t *)
                ((int64_t)app + (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8);
L3:
      i1 = *(int64_t *)(i1 + 0x2748);
      idx = (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270;
      f13 = *(float *)(i1 + 0x140 + idx);
      f8 = *(float *)(i1 + 0x13c + idx);
      f7 = *(float *)(i1 + 0x144 + idx);
      f6 = f8 * *(float *)(i1 + 0x3c + idx) +
               f13 * *(float *)(i1 + 0x4c + idx) +
               f7 * *(float *)(i1 + 0x5c + idx) + *(float *)(i1 + 0x6c + idx);
      f12 = f8 * *(float *)(i1 + 0x44 + idx) +
               f13 * *(float *)(i1 + 0x54 + idx) +
               f7 * *(float *)(i1 + 100 + idx) + *(float *)(i1 + 0x74 + idx);
      f13 = f8 * *(float *)(i1 + 0x40 + idx) +
               f13 * *(float *)(i1 + 0x50 + idx) +
               f7 * *(float *)(i1 + 0x60 + idx) + *(float *)(i1 + 0x70 + idx);
      mmd_D3DXMatrixTranslation(s_buf10, -f6, -f13, -f12);
      *(uint32_t *)((int64_t)app + 0x340) = *(uint32_t *)((int64_t)app + 0x36c);
      *(uint32_t *)((int64_t)app + 0x344) = *(uint32_t *)((int64_t)app + 0x370);
      *(uint32_t *)((int64_t)app + 0xa1900) = *(uint32_t *)((int64_t)app + 0x374);
    }
  }
L4:
  mmd_D3DXMatrixRotationY(&s_val65, *(float *)((int64_t)app + 0x34c));
  mmd_D3DXMatrixRotationX(&s_f66, *(float *)((int64_t)app + 0x348));
  mmd_D3DXMatrixMultiply(&s_f66, &s_val65, &s_f66);
  mmd_D3DXMatrixRotationZ(&s_val65, *(float *)((int64_t)app + 0x350));
  mmd_D3DXMatrixMultiply(&s_f66, &s_f66, &s_val65);
  if (*(char *)((int64_t)app + 0x328) == '\0' && *(char *)((int64_t)app + 0x9fca0) == '\0'
     ) {
L5:
    s_val65 = *(uint64_t *)((int64_t)app + 0xa140c);
    s_val66 = *(uint64_t *)((int64_t)app + 0xa1414);
    s_val67 = *(uint64_t *)((int64_t)app + 0xa141c);
    s_val68 = *(uint64_t *)((int64_t)app + 0xa1424);
    s_val69 = *(uint64_t *)((int64_t)app + 0xa142c);
    s_val70 = *(uint64_t *)((int64_t)app + 0xa1434);
    s_val71 = *(uint64_t *)((int64_t)app + 0xa143c);
    s_val72 = *(uint64_t *)((int64_t)app + 0xa1444);
  } else {
    if (*(int *)((int64_t)app + 0xa1404) < 0 || *(char *)((int64_t)app + 0xa144c) != '\0')
    {
      *(uint64_t *)((int64_t)app + 0xa1440) = 0;
      *(uint64_t *)((int64_t)app + 0xa1438) = 0;
      *(uint64_t *)((int64_t)app + 0xa142c) = 0;
      *(uint64_t *)((int64_t)app + 0xa1424) = 0;
      *(uint64_t *)((int64_t)app + 0xa1418) = 0;
      *(uint64_t *)((int64_t)app + 0xa1410) = 0;
      *(uint32_t *)((int64_t)app + 0xa1448) = 0x3f800000;
      *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
      *(uint32_t *)((int64_t)app + 0xa1420) = 0x3f800000;
      *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
      goto L5;
    }
    s_val65 = CONCAT44(*(uint32_t *)
                            (*(int64_t *)
                              (*(int64_t *)
                                ((int64_t)app +
                                (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) +
                              0x2748) + 0x4c +
                            (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270),
                           *(uint32_t *)
                            (*(int64_t *)
                              (*(int64_t *)
                                ((int64_t)app +
                                (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) +
                              0x2748) + 0x3c +
                            (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270));
    s_val66 = (uint64_t)
                  *(uint32_t *)(*(int64_t *)
                             (*(int64_t *)
                               ((int64_t)app +
                               (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) + 0x2748
                             ) + 0x5c + (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270);
    s_val67 = CONCAT44(*(uint32_t *)
                            (*(int64_t *)
                              (*(int64_t *)
                                ((int64_t)app +
                                (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) +
                              0x2748) + 0x50 +
                            (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270),
                           *(uint32_t *)
                            (*(int64_t *)
                              (*(int64_t *)
                                ((int64_t)app +
                                (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) +
                              0x2748) + 0x40 +
                            (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270));
    s_val68 = (uint64_t)
                  *(uint32_t *)(*(int64_t *)
                             (*(int64_t *)
                               ((int64_t)app +
                               (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) + 0x2748
                             ) + 0x60 + (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270);
    s_val69 = CONCAT44(*(uint32_t *)
                            (*(int64_t *)
                              (*(int64_t *)
                                ((int64_t)app +
                                (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) +
                              0x2748) + 0x54 +
                            (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270),
                           *(uint32_t *)
                            (*(int64_t *)
                              (*(int64_t *)
                                ((int64_t)app +
                                (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) +
                              0x2748) + 0x44 +
                            (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270));
    s_val70 = (uint64_t)
                  *(uint32_t *)(*(int64_t *)
                             (*(int64_t *)
                               ((int64_t)app +
                               (int64_t)*(int *)((int64_t)app + 0xa1404) * 8 + 0xbe8) + 0x2748
                             ) + 100 + (int64_t)*(int *)((int64_t)app + 0xa1408) * 0x270);
    s_val71 = 0;
    s_val72 = 0x3f80000000000000;
  }
  mmd_D3DXMatrixMultiply(&s_f66, &s_val65, &s_f66);
  *(uint64_t *)((int64_t)app + 0xa1680) = CONCAT44(s_f67,s_f66);
  *(uint64_t *)((int64_t)app + 0xa1688) = CONCAT44(s_val89,s_f68);
  *(uint64_t *)((int64_t)app + 0xa1690) = CONCAT44(s_f70,s_f69);
  *(uint64_t *)((int64_t)app + 0xa1698) = CONCAT44(s_val90,s_f71);
  *(uint64_t *)((int64_t)app + 0xa16a0) = CONCAT44(s_f73,s_f72);
  *(uint64_t *)((int64_t)app + 0xa16a8) = CONCAT44(s_val91,s_f74);
  *(uint64_t *)((int64_t)app + 0xa16b0) = s_val92;
  *(uint64_t *)((int64_t)app + 0xa16b8) = s_val93;
  *(float *)((int64_t)app + 0x9f08c) =
       s_f69 * *(float *)((int64_t)app + 0x9f044) +
       s_f66 * *(float *)((int64_t)app + 0x9f040) +
       s_f72 * *(float *)((int64_t)app + 0x9f048);
  *(float *)((int64_t)app + 0x9f090) =
       s_f70 * *(float *)((int64_t)app + 0x9f044) +
       s_f67 * *(float *)((int64_t)app + 0x9f040) +
       s_f73 * *(float *)((int64_t)app + 0x9f048);
  *(float *)((int64_t)app + 0x9f094) =
       s_f71 * *(float *)((int64_t)app + 0x9f044) +
       s_f68 * *(float *)((int64_t)app + 0x9f040) +
       s_f74 * *(float *)((int64_t)app + 0x9f048);
  p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*p0 + 0x198))(p0, 0, (void *)((int64_t)app + 0x9f04c));
  mmd_D3DXMatrixMultiply(&s_f32, s_buf10, &s_f66);
  p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
  (**(mmd_call_i_pip **)(*p0 + 0x160))(p0, 0x100, &s_f32);
  if (*(char *)((int64_t)app + 0x354) != '\0') {
    memset(s_fbuf5, 0, 0x40);
    s_fbuf5[0] = -2.0 / *(float *)((int64_t)app + 0xa1900);
    s_f93 = s_fbuf5[0] * *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d0);
    s_val97 = 0x3aaa64c3;
    s_val98 = 0x3f800000;
    p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*p0 + 0x160))(p0, 3, s_fbuf5);
  }
  s_val83 = 0;
  s_val84 = 0x3f800000;
  s_val85 = 0;
  s_val82 = *(uint32_t *)((int64_t)app + 0x344);
  s_val81 = *(uint32_t *)((int64_t)app + 0x340);
  s_f53 = *(float *)((int64_t)app + 0xa1900) + 80.0;
  s_f49 = *(float *)((int64_t)app + 0xa1900);
  s_f48 = *(float *)((int64_t)app + 0x344);
  s_f47 = *(float *)((int64_t)app + 0x340);
  mmd_D3DXMatrixLookAtLH(s_fbuf, &s_f47, &s_val81, &s_val83);
  p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
  fp_cur = (float *)0x2;
  (**(mmd_call_i_pip **)(*p0 + 0x160))(p0, 2, s_fbuf);
  if (*(int64_t *)((int64_t)app + 0xa1dc0) == 0) {
    (**(mmd_call_i_piipi **)(**(int64_t **)((int64_t)app + 0x9fd48) + 0x58))
              (*(int64_t **)((int64_t)app + 0x9fd48), 0, 280000, &s_ptr0, 0);
    *(uint32_t *)((int64_t)app + 0x9fd50) = 0;
    s_val99 = 0;
    s_val100 = 0x3f800000;
    s_val102 = 0;
    p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
    s_f100 = 1.0;
    s_f104 = 0.0;
    s_val105 = 0x3f800000;
    s_val108 = 0;
    s_val109 = 0x3f800000;
    s_f113 = 0.0;
    s_val101 = 0xffffffff;
    *(uint32_t *)&s_f101 = 0xffffffffu;
    s_f114 = 1.0;
    s_val113 = 0;
    s_val114 = 0x3f800000;
    s_val106 = 0xffffffff;
    *(uint32_t *)&s_f108 = 0xffffffffu;
    s_val110 = 0xffffffff;
    s_val115 = 0xffffffff;
    (**(mmd_call_i_pip **)(*p0 + 0x168))(p0, 3, s_buf21);
    fp_cur = s_fbuf;
    mmd_D3DXMatrixMultiply(&s_f54, fp_cur, s_buf21);
    if (*(char *)((int64_t)app + 0x328) == '\0' && *(char *)((int64_t)app + 0x368) == '\0'
       ) {
      s_val4 = *(void **)((int64_t)app + 0xa1dec);
      s_val5 = *(uint64_t *)((int64_t)app + 0xa1df4);
      s_val17 = CONCAT44(s_f36, s_f35);
      s_val18 = CONCAT44(s_val56, s_f37);
      s_val21 = CONCAT44(s_f42, s_f41);
      s_val22 = CONCAT44(s_val58, s_f43);
      s_val15 = CONCAT44(s_f33, s_f32);
      s_val16 = CONCAT44(s_val55, s_f34);
      s_val25 = CONCAT44(s_f58, s_f57);
      s_val26 = CONCAT44(s_f59, s_val87);
      s_val19 = CONCAT44(s_f39, s_f38);
      s_val20 = CONCAT44(s_val57, s_f40);
      s_val23 = CONCAT44(s_f55, s_f54);
      s_val24 = CONCAT44(s_f56, s_val86);
      s_val27 = CONCAT44(s_f61, s_f60);
      s_val28 = CONCAT44(s_f62, s_val88);

      memcpy(&s_val15, &s_f32, 64);
      memcpy(&s_val23, &s_f54, 64);
      item = (uint32_t *)mmd_model_bounds_eval(*(uint64_t *)
                                       ((int64_t)app +
                                       (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
                                      , s_buf6, *(uint64_t *)((int64_t)app + 0xa16e0),
                                      &s_val23, &s_val15,
                                      *(uint32_t *)((int64_t)app + 0x13e4),
                                      *(uint32_t *)((int64_t)app + 0xa1d4c),&s_val4,
                                      s_ptr0, *(uint32_t *)((int64_t)app + 0xa0078));
      cnt = item[1];
      s_val4 = *(void **)item;
      fp_cur = (float *)(uint64_t)*item;
      j = item[2];
      flags = item[3];
      s_val5 = *(uint64_t *)(item + 2);
      len = item[4];
      *(uint32_t *)((int64_t)app + 0x13f0) = *item;
      *(uint32_t *)((int64_t)app + 0x13f4) = cnt;
      *(uint32_t *)((int64_t)app + 0x13f8) = j;
      *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + flags;
      *(int *)((int64_t)app + 0xa0078) = *(int *)((int64_t)app + 0xa0078) + len;
      s_ptr0 = (void *)((int64_t)s_ptr0 + (uint64_t)(flags * 3) * 0x1c);
    }
    if ((*(byte *)((int64_t)app + 0x328) & *(char *)((int64_t)app + 0x368) == '\0') != 0)
    {
      if (*(int *)((int64_t)app + 0xa1404) < 0) {
        f6 = *(float *)((int64_t)app + 0x370);
        f13 = *(float *)((int64_t)app + 0x36c);
        f12 = *(float *)((int64_t)app + 0x374);
        if (0.0 < (s_f36 * f6 + s_f33 * f13 + s_f39 * f12 + s_f42)
                  * s_f59 +
                  (s_f35 * f6 + s_f32 * f13 + s_f38 * f12 + s_f41)
                  * s_f56 +
                  (s_f37 * f6 + s_f34 * f13 + s_f40 * f12 + s_f43)
                  * s_f62 + s_f65) {
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f94 = (float)((*(int *)((int64_t)app + 0xa1df4) +
                               *(int *)((int64_t)app + 0xa1dec)) / 2);
          fp_cur = &s_f94;
          s_f99 = f6 * 8.5;
          f6 = f6 * 9.5;
          s_f102 = s_f94 - f6;
          s_f94 = s_f99 + s_f94;
          s_f95 = (float)((*(int *)((int64_t)app + 0xa1df0) +
                               *(int *)((int64_t)app + 0xa1df8)) / 2);
          s_f99 = s_f99 + s_f95;
          s_f95 = s_f95 - f6;
          s_val111 = 0x3eff5bc4;
          s_val103 = 0x3eff5bc4;
          s_val116 = 0x3eeda448;
          s_f109 = 0.464144;
          s_val107 = 0x3eeda448;
          s_f96 = 0.498747;
          s_f110 = 0.35086;
          s_f105 = 0.35086;
          s_f97 = 0.35086;
          s_val117 = 0x3ec55b68;
          s_val112 = 0x3ec55b68;
          s_val104 = 0x3ec55b68;
          s_f98 = s_f94;
          s_f103 = s_f95;
          s_f106 = s_f102;
          s_f107 = s_f95;
          s_f111 = s_f94;
          s_f112 = s_f99;
          s_f115 = s_f102;
          s_f116 = s_f99;
          memcpy(s_ptr0, fp_cur, 0xa8);
          s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
          *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
        }
      } else {
        s_f41 = s_f35 * f13 + s_f32 * f6 + s_f38 * f12 +
                      s_f41;
        s_f42 = s_f36 * f13 + s_f33 * f6 + s_f39 * f12 +
                      s_f42;
        s_f43 = s_f37 * f13 + s_f34 * f6 + s_f40 * f12 +
                      s_f43;
        s_f65 = s_f59 * s_f42 + s_f56 * s_f41 +
                      s_f62 * s_f43 + s_f65;
        if (0.0 < s_f65) {
          s_f95 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f99 = s_f95 * 18.0;
          s_f95 = s_f95 * 9.5;
          s_f102 = (float)(int)(((s_f57 * s_f42 + s_f54 * s_f41 +
                                      s_f60 * s_f43 + s_f63) / s_f65) *
                                    (float)(*(int *)((int64_t)app + 0xa1df4) -
                                           *(int *)((int64_t)app + 0xa1dec)) * 0.5 +
                                   (float)((*(int *)((int64_t)app + 0xa1dec) +
                                           *(int *)((int64_t)app + 0xa1df4)) / 2)) - s_f95
          ;
          s_f94 = s_f99 + s_f102;
          s_f95 = (float)(int)((float)((*(int *)((int64_t)app + 0xa1df8) +
                                            *(int *)((int64_t)app + 0xa1df0)) / 2) -
                                   ((s_f58 * s_f42 + s_f55 * s_f41 +
                                     s_f61 * s_f43 + s_f64) / s_f65) *
                                   (float)(*(int *)((int64_t)app + 0xa1df8) -
                                          *(int *)((int64_t)app + 0xa1df0)) * 0.5) - s_f95
          ;
          s_f99 = s_f99 + s_f95;
          s_val116 = 0x3eeda448;
          s_f109 = 0.464144;
          s_val107 = 0x3eeda448;
          fp_cur = &s_f94;
          s_val111 = 0x3eff5bc4;
          s_val103 = 0x3eff5bc4;
          s_f96 = 0.498747;
          s_f110 = 0.35086;
          s_f105 = 0.35086;
          s_val117 = 0x3ec55b68;
          s_val112 = 0x3ec55b68;
          s_val104 = 0x3ec55b68;
          s_f97 = 0.35086;
          s_f98 = s_f94;
          s_f103 = s_f95;
          s_f106 = s_f102;
          s_f107 = s_f95;
          s_f111 = s_f94;
          s_f112 = s_f99;
          s_f115 = s_f102;
          s_f116 = s_f99;
          memcpy(s_ptr0, fp_cur, 0xa8);
          s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
          *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
        }
      }
    }
    if (*(char *)((int64_t)app + 0x368) == '\0') {
      s_val116 = 0x3afffbce;
      s_f109 = 0.001953;
      s_val107 = 0x3afffbce;
      s_val111 = 0x3e6e0008;
      s_val103 = 0x3e6e0008;
      s_f96 = 0.232422;
      if (*(int *)((int64_t)app + 0x9fca4) == 1) {
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
        s_f111 = f6 * 120.0 + s_f115;
        s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 115.0;
        s_f97 = 0.529299;
        s_f116 = f6 * 30.0 + s_f107;
        s_val104 = 0x3f16002a;
      } else {
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
        s_f111 = f6 * 120.0 + s_f115;
        s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 115.0;
        s_f116 = f6 * 30.0 + s_f107;
        if (*(int *)((int64_t)app + 0x9fca4) == 2) {
          s_f97 = 0.587893;
          s_val104 = 0x3f25002e;
        } else {
          s_f97 = 0.470705;
          s_val104 = 0x3f070026;
        }
      }
      fp_cur = &s_f94;
      s_f94 = s_f111;
      s_f95 = s_f107;
      s_f98 = s_f111;
      s_f99 = s_f116;
      s_f102 = s_f115;
      s_f103 = s_f107;
      s_f105 = s_f97;
      s_f106 = s_f115;
      s_f110 = s_f97;
      s_f112 = s_f116;
      s_val112 = s_val104;
      s_val117 = s_val104;
      memcpy(s_ptr0, fp_cur, 0xa8);
      s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
      *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
    }
    if (*(char *)((int64_t)app + 0x368) == '\0') {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        i = *(int *)((int64_t)app + 0x364);
        if (i == 0) {
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
          s_f111 = f6 * 120.0 + s_f115;
          s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
          s_f97 = 0.294922;
          s_f99 = f6 * 30.0 + s_f107;
          s_val104 = 0x3eb40011;
L6:
          s_f96 = 0.232422;
          s_val103 = 0x3e6e0008;
          s_val111 = 0x3e6e0008;
          s_val107 = 0x3afffbce;
          s_f109 = 0.001953;
          s_val116 = 0x3afffbce;
          s_f94 = s_f111;
          s_f95 = s_f107;
          s_f98 = s_f111;
          s_f102 = s_f115;
          s_f103 = s_f107;
          s_f105 = s_f97;
          s_f106 = s_f115;
          s_f110 = s_f97;
          s_f112 = s_f99;
          s_val112 = s_val104;
          s_f116 = s_f99;
          s_val117 = s_val104;
          memcpy(s_ptr0, &s_f94, 0xa8);
          s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
          *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
          s_f111 = f6 * 120.0 + s_f115;
          s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 40.0;
          s_f97 = 0.060547;
          s_f99 = f6 * 30.0 + s_f107;
          s_val104 = 0x3df00043;
          goto L8;
        }
        if (i == 1) {
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
          s_f111 = f6 * 120.0 + s_f115;
          s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
          s_f97 = 0.294922;
          s_f99 = f6 * 30.0 + s_f107;
          s_val104 = 0x3eb40011;
L7:
          s_f96 = 0.232422;
          s_val103 = 0x3e6e0008;
          s_val111 = 0x3e6e0008;
          s_val107 = 0x3afffbce;
          s_f109 = 0.001953;
          s_val116 = 0x3afffbce;
          s_f94 = s_f111;
          s_f95 = s_f107;
          s_f98 = s_f111;
          s_f102 = s_f115;
          s_f103 = s_f107;
          s_f105 = s_f97;
          s_f106 = s_f115;
          s_f110 = s_f97;
          s_f112 = s_f99;
          s_val112 = s_val104;
          s_f116 = s_f99;
          s_val117 = s_val104;
          memcpy(s_ptr0, &s_f94, 0xa8);
          s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
          *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
          s_f111 = f6 * 120.0 + s_f115;
          s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 40.0;
          s_f97 = 0.119141;
          s_f99 = f6 * 30.0 + s_f107;
          s_val104 = 0x3e33ffef;
          goto L8;
        }
        if (i == 2) {
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
          s_f111 = f6 * 120.0 + s_f115;
          s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
          s_f97 = 0.353516;
          s_f99 = f6 * 30.0 + s_f107;
          s_val104 = 0x3ed1fff8;
          goto L6;
        }
        if (i == 3) {
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
          s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
          s_f111 = f6 * 120.0 + s_f115;
          s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
          s_f97 = 0.353516;
          s_f99 = f6 * 30.0 + s_f107;
          s_val104 = 0x3ed1fff8;
          goto L7;
        }
      } else {
        s_val116 = 0x3afffbce;
        s_f109 = 0.001953;
        s_val107 = 0x3afffbce;
        s_val111 = 0x3e6e0008;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_val103 = 0x3e6e0008;
        s_f102 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
        s_f96 = 0.232422;
        s_f94 = f6 * 120.0 + s_f102;
        s_f95 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
        s_f99 = f6 * 30.0 + s_f95;
        s_val117 = 0x3ef00000;
        s_val112 = 0x3ef00000;
        s_val104 = 0x3ef00000;
        s_f110 = 0.412109;
        s_f105 = 0.412109;
        s_f97 = 0.412109;
        s_f98 = s_f94;
        s_f103 = s_f95;
        s_f106 = s_f102;
        s_f107 = s_f95;
        s_f111 = s_f94;
        s_f112 = s_f99;
        s_f115 = s_f102;
        s_f116 = s_f99;
        memcpy(s_ptr0, &s_f94, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_f115 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
        s_f111 = f6 * 120.0 + s_f115;
        s_f107 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 40.0;
        s_f97 = 0.177734;
        s_f99 = f6 * 30.0 + s_f107;
        s_val104 = 0x3e700000;
L8:
        s_val116 = 0x3afffbce;
        s_f109 = 0.001953;
        s_val107 = 0x3afffbce;
        s_val111 = 0x3e6e0008;
        s_val103 = 0x3e6e0008;
        s_f96 = 0.232422;
        s_f94 = s_f111;
        s_f95 = s_f107;
        s_f98 = s_f111;
        s_f102 = s_f115;
        s_f103 = s_f107;
        s_f105 = s_f97;
        s_f106 = s_f115;
        s_f110 = s_f97;
        s_f112 = s_f99;
        s_val112 = s_val104;
        s_f116 = s_f99;
        s_val117 = s_val104;
        memcpy(s_ptr0, &s_f94, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
      if (*(int *)((int64_t)app + 0x13fc) == 0x12 || *(int *)((int64_t)app + 0x13fc) == 9)
      {
        s_val116 = 0x3afffbce;
        s_f109 = 0.001953;
        s_val107 = 0x3afffbce;
        s_val111 = 0x3da00000;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_val103 = 0x3da00000;
        s_f102 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
        s_f96 = 0.078125;
        s_f110 = 0.236328;
        s_f94 = f6 * 40.0 + s_f102;
        s_f105 = 0.236328;
        s_f95 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
        s_f97 = 0.236328;
        s_val117 = 0x3e960008;
        s_f99 = f6 * 30.0 + s_f95;
        s_val112 = 0x3e960008;
        s_val104 = 0x3e960008;
        s_f98 = s_f94;
        s_f103 = s_f95;
        s_f106 = s_f102;
        s_f107 = s_f95;
        s_f111 = s_f94;
        s_f112 = s_f99;
        s_f115 = s_f102;
        s_f116 = s_f99;
        memcpy(s_ptr0, &s_f94, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
      if (*(int *)((int64_t)app + 0x13fc) == 0x13 || *(int *)((int64_t)app + 0x13fc) == 10
         ) {
        s_val116 = 0x3da00000;
        s_f109 = 0.078125;
        s_val107 = 0x3da00000;
        s_val111 = 0x3e200000;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_val103 = 0x3e200000;
        s_f102 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 90.0;
        s_f96 = 0.15625;
        s_f110 = 0.236328;
        s_f94 = f6 * 40.0 + s_f102;
        s_f105 = 0.236328;
        s_f97 = 0.236328;
        s_val117 = 0x3e960008;
        s_val112 = 0x3e960008;
        s_f95 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
        s_val104 = 0x3e960008;
        s_f99 = f6 * 30.0 + s_f95;
        s_f98 = s_f94;
        s_f103 = s_f95;
        s_f106 = s_f102;
        s_f107 = s_f95;
        s_f111 = s_f94;
        s_f112 = s_f99;
        s_f115 = s_f102;
        s_f116 = s_f99;
        memcpy(s_ptr0, &s_f94, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
      if (*(int *)((int64_t)app + 0x13fc) == 0x14 ||
          *(int *)((int64_t)app + 0x13fc) == 0xb) {
        s_val116 = 0x3e200000;
        s_f109 = 0.15625;
        s_val107 = 0x3e200000;
        s_val111 = 0x3e6e0008;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_val103 = 0x3e6e0008;
        s_f102 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 50.0;
        s_f96 = 0.232422;
        s_f110 = 0.236328;
        s_f94 = f6 * 40.0 + s_f102;
        s_f105 = 0.236328;
        s_f97 = 0.236328;
        s_val117 = 0x3e960008;
        s_val112 = 0x3e960008;
        s_f95 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0;
        s_val104 = 0x3e960008;
        s_f99 = f6 * 30.0 + s_f95;
        s_f98 = s_f94;
        s_f103 = s_f95;
        s_f106 = s_f102;
        s_f107 = s_f95;
        s_f111 = s_f94;
        s_f112 = s_f99;
        s_f115 = s_f102;
        s_f116 = s_f99;
        memcpy(s_ptr0, &s_f94, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
      if (*(int *)((int64_t)app + 0x13fc) == 0xf || *(int *)((int64_t)app + 0x13fc) == 0xc
         ) {
        s_val116 = 0x3afffbce;
        s_f109 = 0.001953;
        s_val107 = 0x3afffbce;
        s_val111 = 0x3da00000;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_val103 = 0x3da00000;
        s_f102 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 130.0;
        s_f96 = 0.078125;
        s_f94 = f6 * 40.0 + s_f102;
        s_f110 = 0.001953;
        s_f95 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 40.0;
        s_f105 = 0.001953;
        s_f97 = 0.001953;
        s_f99 = f6 * 30.0 + s_f95;
        s_val117 = 0x3d700043;
        s_val112 = 0x3d700043;
        s_val104 = 0x3d700043;
        s_f98 = s_f94;
        s_f103 = s_f95;
        s_f106 = s_f102;
        s_f107 = s_f95;
        s_f111 = s_f94;
        s_f112 = s_f99;
        s_f115 = s_f102;
        s_f116 = s_f99;
        memcpy(s_ptr0, &s_f94, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
      if (*(int *)((int64_t)app + 0x13fc) == 0x10 ||
          *(int *)((int64_t)app + 0x13fc) == 0xd) {
        s_val116 = 0x3da00000;
        s_f109 = 0.078125;
        s_val107 = 0x3da00000;
        s_val111 = 0x3e200000;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_val103 = 0x3e200000;
        s_f96 = 0.15625;
        s_f110 = 0.001953;
        s_f105 = 0.001953;
        s_f102 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 90.0;
        s_f97 = 0.001953;
        s_val117 = 0x3d700043;
        s_f94 = f6 * 40.0 + s_f102;
        s_val112 = 0x3d700043;
        s_f95 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 40.0;
        s_val104 = 0x3d700043;
        s_f99 = f6 * 30.0 + s_f95;
        s_f98 = s_f94;
        s_f103 = s_f95;
        s_f106 = s_f102;
        s_f107 = s_f95;
        s_f111 = s_f94;
        s_f112 = s_f99;
        s_f115 = s_f102;
        s_f116 = s_f99;
        memcpy(s_ptr0, &s_f94, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
      cnt = (uint32_t)(*(int *)((int64_t)app + 0x13fc) == 0x11 ||
                     *(int *)((int64_t)app + 0x13fc) == 0xe);
      fp_cur = (float *)(uint64_t)cnt;
      if (cnt != 0) {
        fp_cur = &s_f94;
        s_val116 = 0x3e200000;
        s_f109 = 0.15625;
        s_val107 = 0x3e200000;
        s_val111 = 0x3e6e0008;
        f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
        s_val103 = 0x3e6e0008;
        s_f96 = 0.232422;
        s_f110 = 0.001953;
        s_f105 = 0.001953;
        s_f102 = (float)*(int *)((int64_t)app + 0xa1df4) - f6 * 50.0;
        s_f97 = 0.001953;
        s_val117 = 0x3d700043;
        s_f94 = f6 * 40.0 + s_f102;
        s_val112 = 0x3d700043;
        s_f95 = (float)*(int *)((int64_t)app + 0xa1df8) - f6 * 40.0;
        s_val104 = 0x3d700043;
        s_f99 = f6 * 30.0 + s_f95;
        s_f98 = s_f94;
        s_f103 = s_f95;
        s_f106 = s_f102;
        s_f107 = s_f95;
        s_f111 = s_f94;
        s_f112 = s_f99;
        s_f115 = s_f102;
        s_f116 = s_f99;
        memcpy(s_ptr0, fp_cur, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
    }
    if (*(char *)((int64_t)app + 0x328) == '\0' && *(char *)((int64_t)app + 0x368) == '\0'
       ) {
      if (*(int *)((int64_t)app + 0x13e4) == 3) {
        i = *(int *)((int64_t)app + 0x13fc);
        s_f111 = (float)*(int *)((int64_t)app + 0x13f0) + 45.0;
        s_f115 = (float)*(int *)((int64_t)app + 0x13f0) - 45.0;
        s_f107 = (float)*(int *)((int64_t)app + 0x13f4) - 45.0;
        s_f116 = (float)*(int *)((int64_t)app + 0x13f4) + 45.0;
        if (i != 3) {
          if (i == 4) {
            s_val117 = 0x3f400000;
            s_val112 = 0x3f400000;
            s_f110 = 0.5;
            s_f105 = 0.5;
            s_f97 = 0.5;
            s_val104 = 0x3f400000;
          } else {
            if (i != 5) {
              s_f110 = 0.5;
              s_f105 = 0.5;
              s_f97 = 0.5;
              s_val117 = 0x3f400000;
              s_val112 = 0x3f400000;
              s_val104 = 0x3f400000;
              goto L11;
            }
            s_f110 = 0.75;
            s_f105 = 0.75;
            s_val117 = 0x3f800000;
            s_val112 = 0x3f800000;
            s_val104 = 0x3f800000;
            s_f97 = 0.75;
          }
          goto L10;
        }
        s_val111 = 0x3f400000;
        s_val116 = 0x3f000000;
        s_f109 = 0.5;
        s_val107 = 0x3f000000;
        s_val117 = 0x3f800000;
        s_val112 = 0x3f800000;
        s_val104 = 0x3f800000;
        s_val103 = 0x3f400000;
        s_f96 = 0.75;
        s_f110 = 0.75;
        s_f105 = 0.75;
        s_f97 = 0.75;
L9:
        fp_cur = &s_f94;
        s_f94 = s_f111;
        s_f95 = s_f107;
        s_f98 = s_f111;
        s_f99 = s_f116;
        s_f102 = s_f115;
        s_f103 = s_f107;
        s_f106 = s_f115;
        s_f112 = s_f116;
        memcpy(s_ptr0, fp_cur, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      } else if (*(int *)((int64_t)app + 0x13e4) == 4) {
        i = *(int *)((int64_t)app + 0x13fc);
        s_f115 = (float)*(int *)((int64_t)app + 0x13f0) - 13.0;
        s_f111 = (float)*(int *)((int64_t)app + 0x13f0) + 62.0;
        s_f107 = (float)*(int *)((int64_t)app + 0x13f4) - 67.0;
        s_f116 = (float)*(int *)((int64_t)app + 0x13f4) + 8.0;
        if (i != 6) {
          if (i == 7) {
            s_val117 = 0x3e800000;
            s_val112 = 0x3e800000;
            s_f110 = 0.0;
            s_f105 = 0.0;
            s_f97 = 0.0;
            s_val104 = 0x3e800000;
          } else {
            if (i != 8) {
              s_val117 = 0x3e800000;
              s_val112 = 0x3e800000;
              s_val104 = 0x3e800000;
              s_f110 = 0.0;
              s_f105 = 0.0;
              s_f97 = 0.0;
              goto L11;
            }
            s_f110 = 0.25;
            s_f105 = 0.25;
            s_val117 = 0x3f000000;
            s_val112 = 0x3f000000;
            s_val104 = 0x3f000000;
            s_f97 = 0.25;
          }
L10:
          s_f96 = 1.0;
          s_val103 = 0x3f800000;
          s_val111 = 0x3f800000;
          s_val107 = 0x3f400000;
          s_f109 = 0.75;
          s_val116 = 0x3f400000;
          goto L9;
        }
        s_f110 = 0.25;
        s_val117 = 0x3f000000;
        s_val112 = 0x3f000000;
        s_val104 = 0x3f000000;
        s_f105 = 0.25;
        s_f97 = 0.25;
L11:
        s_val116 = 0x3f000000;
        s_val111 = 0x3f400000;
        s_f109 = 0.5;
        s_val107 = 0x3f000000;
        s_val103 = 0x3f400000;
        s_f96 = 0.75;
        fp_cur = &s_f94;
        s_f94 = s_f111;
        s_f95 = s_f107;
        s_f98 = s_f111;
        s_f99 = s_f116;
        s_f102 = s_f115;
        s_f103 = s_f107;
        s_f106 = s_f115;
        s_f112 = s_f116;
        memcpy(s_ptr0, fp_cur, 0xa8);
        s_ptr0 = (void *)((int64_t)s_ptr0 + 0xa8);
        *(int *)((int64_t)app + 0x9fd50) = *(int *)((int64_t)app + 0x9fd50) + 2;
      }
    }
    (**(mmd_call_i_p **)(**(int64_t **)((int64_t)app + 0x9fd48) + 0x60))
              (*(int64_t **)((int64_t)app + 0x9fd48));
  }
  if (*(int *)((int64_t)app + 0xa1e18) != 0) {
    if (*(char *)((int64_t)app + 0xa166d) == '\0') {
      p1 = (uint64_t *)((int64_t)app + 0xbe8);
      i1 = 0xff;
      do {
        if (*p1 != 0) {

          memcpy((void *)&s_val23, (const void *)s_fbuf, 64);
          s_val4 = *(void **)((int64_t)app + 0x340);
          s_val5 = CONCAT44((*(uint32_t*)((char*)&s_val5 + 4)), *(uint32_t *)((int64_t)app + 0xa1900));
          mmd_skinning_dispatch(*p1, &s_val23, &s_val4, *(float *)((int64_t)app + 0x9f0b4), *(byte *)((int64_t)app + 0xa10f8));
        }
        p1++;
        i1--;
      } while (i1 != 0);
    }
    p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
    if (*(char *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa78) == '\0') {
      cnt = 3;
    } else {
      cnt = 7;
    }
    fp_cur = NULL;
    if (*(char *)((int64_t)app + 0xa1104) == '\0') {
      j = 0xffffff;
    } else {
      j = 0;
    }
    (**(mmd_call_i_pipiifi **)(*p0 + 0x158))(p0, 0, NULL, cnt, j, 1.0, 0);
  }
  if ((*(char *)(*(uint64_t *)((int64_t)app + 0xa16e0) + 0x3aa7a) != '\0') &&
     ((*(byte *)((int64_t)app + 0xa1228) & *(char *)((int64_t)app + 0xa1229) == '\0') != 0
     )) {
    cnt = mmd_model_002(*(uint64_t *)((int64_t)app + 0xa16e0));
    *(char *)((int64_t)app + 0xa1229) = (char)cnt;
  }
  if (*(char *)((int64_t)app + 0xa1229) != '\0') {
    mmd_bt_124(*(uint64_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9a8), (uint32_t)fp_cur
                 );
  }
  s_buf[0] = 0;
  if ((*(byte *)((int64_t)app + 0xa132c) & *(char *)((int64_t)app + 0x9fc98) == '\0') != 0
     ) {
    (**(mmd_call_v_p **)((int64_t)app + 0xa1360))(s_buf);
    (**(mmd_call_v_i **)((int64_t)app + 0xa1348))
              (*(char *)((int64_t)app + 0xa1e14) != '\0' ||
               *(char *)((int64_t)app + 0xa1373) != '\0');
    if ((s_buf[0] & *(char *)((int64_t)app + 0x328) == '\0') == 0) {
      mem = GetMenu(*(void **)((int64_t)app + 0xa16c8));
      EnableMenuItem(mem, 0x124, 1);
      mem = GetMenu(*(void **)((int64_t)app + 0xa16c8));
      fp_cur = (float *)0x124;
      CheckMenuItem(mem, 0x124, 0);
      *(uint8_t *)((int64_t)app + 0xa1e14) = 0;
    } else {
      mem = GetMenu(*(void **)((int64_t)app + 0xa16c8));
      fp_cur = (float *)0x124;
      EnableMenuItem(mem, 0x124, 0);
    }
  }
  if (*(int *)((int64_t)app + 0xa1e18) != 0) {
    *(uint32_t *)((int64_t)app + 0xa11e0) = 1;
    p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
    cnt = (**(mmd_call_i_p **)(*p0 + 0x148))(p0);
    if ((int)cnt > -1) {
      if ((*(byte *)((int64_t)app + 0xa10f8) &
          (1 < *(int *)((int64_t)app + 0x13e4) | *(byte *)((int64_t)app + 0x368)) &
          0 < *(int *)((int64_t)app + 0xa1dd0)) != 0) {
        (*(uint32_t*)((char*)&s_buf3 + 0)) = mmd_float_to_bits(s_fbuf[0]);
        (*(uint32_t*)((char*)&s_buf3 + 4)) = mmd_float_to_bits(s_fbuf[1]);
        (*(uint32_t*)((char*)&s_buf3 + 8)) = mmd_float_to_bits(s_fbuf0[0]);
        (*(uint32_t*)((char*)&s_buf3 + 12)) = mmd_float_to_bits(s_fbuf0[1]);
        (*(uint32_t*)((char*)&s_buf3 + 16)) = mmd_float_to_bits(s_fbuf1[0]);
        (*(uint32_t*)((char*)&s_buf3 + 20)) = mmd_float_to_bits(s_fbuf1[1]);
        (*(uint32_t*)((char*)&s_buf3 + 24)) = mmd_float_to_bits(s_fbuf2[0]);
        (*(uint32_t*)((char*)&s_buf3 + 28)) = mmd_float_to_bits(s_fbuf2[1]);
        (*(uint32_t*)((char*)&s_buf3 + 32)) = mmd_float_to_bits(s_fbuf3[0]);
        (*(uint32_t*)((char*)&s_buf3 + 36)) = mmd_float_to_bits(s_fbuf3[1]);
        (*(uint32_t*)((char*)&s_buf3 + 40)) = mmd_float_to_bits(s_fbuf4[0]);
        (*(uint32_t*)((char*)&s_buf3 + 44)) = mmd_float_to_bits(s_fbuf4[1]);
        (*(mm8*)((char*)&s_buf3 + 48)) = s_val96;
        mmd_d3d9_device_init(app, (MMDMatrix *)s_buf3, (memcpy(&MStack_1578, mmd_stack_frame+0x500, 64), &MStack_1578));
      }
      i = *(int *)((int64_t)app + 0xa11e0);
      while (i > 0) {
        *(int *)((int64_t)app + 0xa11e0) = i - 1;
        if ((*(byte *)((int64_t)app + 0xa10f8) &
            (1 < *(int *)((int64_t)app + 0x13e4) | *(byte *)((int64_t)app + 0x368)) &
            0 < *(int *)((int64_t)app + 0xa1dd0)) == 0) {
          mmd_render_016(app, &MStack_1478);
        } else {
          mmd_render_scene(app, (memcpy(&MStack_14f8, mmd_stack_frame+0x500, 64), &MStack_14f8));
        }
        i = *(int *)((int64_t)app + 0xa11e0);
      }
      if ((*(byte *)((int64_t)app + 0xa1dc8) & 0 < *(int *)((int64_t)app + 0xa1dd0)) != 0)
      {
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 0x1b, 0);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pip **)(*p0 + 0x208))
                  (p0, 0, *(void **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa48));
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pipii **)(*p0 + 800))(p0, 0, *(void **)((int64_t)app + 0xa1070), 0, 0x1c);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pi **)(*p0 + 0x2c8))(p0, 0x144);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_piii **)(*p0 + 0x288))(p0, 4, 0, 2);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 0x1b, 1);
      }
      if ((*(char *)((int64_t)app + 0x9fc98) == '\0' &
          *(byte *)((int64_t)app + 0xa1372) & *(byte *)((int64_t)app + 0xa132c)) != 0) {
        s_buf0[0] = NULL;
        (**(mmd_call_v_p **)((int64_t)app + 0xa1350))(s_buf0);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pip **)(*p0 + 0x208))(p0, 0, s_buf0[0]);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pipii **)(*p0 + 800))(p0, 0, *(void **)((int64_t)app + 0xa1078), 0, 0x1c);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pi **)(*p0 + 0x2c8))(p0, 0x144);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_piii **)(*p0 + 0x288))(p0, 4, 0, 2);
      }
      fp_cur = *(float **)((int64_t)app + 0xa16e0);
      if (*(int64_t *)((int64_t)app + 0xa1dc0) != 0 && *(char *)(fp_cur + 0xea78) == '\0') {
        vec = fp_cur + 0xea8c;
        if (*(int64_t *)vec == 0) {
          fv = fp_cur + 0xea70;
          fp_cur = NULL;
          (**(mmd_call_i_piiip **)(**(int64_t **)fv + 0x90))(*(int64_t **)fv, 0, 0, 0, vec);
        }
        mmd_render_015((uint64_t)app);
      }
      if ((*(int *)((int64_t)app + 0x9fa80) == 1) ||
         (*(int *)((int64_t)app + 0x9fa80) == 2)) {
        p0 = (int64_t *)((int64_t)app + 0x9fa78);
        if (*p0 == 0) {
          ptr = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          fp_cur = (float *)0x400;
          cnt = (**(mmd_call_i_piiiiiipp **)(*ptr + 0xb8))
                             (ptr, 0x400, 0x400, 1, 1, 0x16, 0, p0, NULL);
          if ((cnt == 0x8876017c) || (cnt == 0x8007000e)) {
            ptr = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
            fp_cur = (float *)0x200;
            (**(mmd_call_i_piiiiiipp **)(*ptr + 0xb8))(ptr, 0x200, 0x200, 1, 1, 0x16, 0, p0, NULL);
          }
          if (*p0 == 0) goto L14;
        }

        (*(uint32_t (**)(void *, uint32_t, void *))(*(int64_t *)*p0 + 0x90))
            ((void *)*p0, 0, &s_ptr2);
        p0 = (int64_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30);
        if (*p0 == 0) {
          ptr = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_piiip **)(*ptr + 0x90))(ptr, 0, 0, 0, p0);
        }
        if (*(int *)((int64_t)app + 0x9fa80) == 1) {
          if (*(int64_t *)((int64_t)app + 0xa1dc0) == 0) {
            p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
            fp_cur = *(float **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30);
            cnt = (**(mmd_call_i_pppppi **)(*p0 + 0x110))
                               (p0, fp_cur, (void *)((int64_t)app + 0xa1dec), s_ptr2,
                                NULL, 2);
            if (cnt != 0) {
              a2 = (int *)((int64_t)app + 0xa1dec);
              goto L12;
            }
          } else {
            s_val77 = 0;
            s_val79 = *(uint32_t *)((int64_t)app + 0xa18f8);
            s_val78 = 0;
            s_val80 = *(uint32_t *)((int64_t)app + 0xa18fc);
            p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
            fp_cur = *(float **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30);
            cnt = (**(mmd_call_i_pppppi **)(*p0 + 0x110))
                               (p0, fp_cur, &s_val77, s_ptr2, NULL, 2);
            if (cnt != 0) {
              a2 = &s_val77;
L12:
              p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
              fp_cur = *(float **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30);
              (**(mmd_call_i_pppppi **)(*p0 + 0x110))(p0, fp_cur, a2, s_ptr2, NULL, 0);
            }
          }
        } else {
          if (*(int64_t *)((int64_t)app + 0xa1dc0) == 0) {
            s_val51 = *(int *)((int64_t)app + 0xa1dec);
            s_val52 = *(int *)((int64_t)app + 0xa1df0);
            f13 = (float)(*(int *)((int64_t)app + 0xa1df4) - s_val51);
            f6 = ((float)(*(int *)((int64_t)app + 0xa1df8) - s_val52) * 4.0) / 3.0;
            if (f13 <= f6) {
              s_val53 = *(int *)((int64_t)app + 0xa1df4);
              f6 = f13 * 3.0 * 0.25;
              f13 = (float)(*(int *)((int64_t)app + 0xa1df0) +
                              *(int *)((int64_t)app + 0xa1df8)) - f6;
              f6 = (float)(*(int *)((int64_t)app + 0xa1df0) +
                              *(int *)((int64_t)app + 0xa1df8)) + f6;
              goto L13;
            }
            s_val54 = *(int *)((int64_t)app + 0xa1df8);
            s_val51 = (int)(((float)(*(int *)((int64_t)app + 0xa1df4) +
                                        *(int *)((int64_t)app + 0xa1dec)) - f6) * 0.5);
            s_val53 = (int)(((float)(*(int *)((int64_t)app + 0xa1df4) +
                                        *(int *)((int64_t)app + 0xa1dec)) + f6) * 0.5);
          } else if ((float)*(int *)((int64_t)app + 0xa18f8) <=
                   ((float)*(int *)((int64_t)app + 0xa18fc) * 4.0) / 3.0) {
            s_val51 = 0;
            s_val53 = *(int *)((int64_t)app + 0xa18f8);
            f13 = (float)*(int *)((int64_t)app + 0xa18fc) -
                     (float)*(int *)((int64_t)app + 0xa18f8) * 3.0 * 0.25;
            f6 = (float)*(int *)((int64_t)app + 0xa18f8) * 3.0 * 0.25 +
                     (float)*(int *)((int64_t)app + 0xa18fc);
L13:
            s_val52 = (int)(f13 * 0.5);
            s_val54 = (int)(f6 * 0.5);
          } else {
            s_val52 = 0;
            s_val54 = *(int *)((int64_t)app + 0xa18fc);
            s_val51 = (int)(((float)*(int *)((int64_t)app + 0xa18f8) -
                                ((float)*(int *)((int64_t)app + 0xa18fc) * 4.0) / 3.0) * 0.5);
            s_val53 = (int)((((float)*(int *)((int64_t)app + 0xa18fc) * 4.0) / 3.0 +
                                (float)*(int *)((int64_t)app + 0xa18f8)) * 0.5);
          }
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          fp_cur = *(float **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30);
          cnt = (**(mmd_call_i_pppppi **)(*p0 + 0x110))
                             (p0, fp_cur, &s_val51, s_ptr2, NULL, 2);
          if (cnt != 0) {
            a2 = &s_val51;
            goto L12;
          }
        }
        if (s_ptr2 != NULL) {

          (*(uint32_t (**)(void *))(*s_ptr2 + 0x10))(s_ptr2);
          s_ptr2 = NULL;
        }
      }
L14:
      if (*(int64_t *)((int64_t)app + 0xa1dc0) == 0) {
        if (*(char *)((int64_t)app + 0xa1d50) == '\x01' ||
            *(int64_t *)((int64_t)app + 0xa1bc8) != 0) {
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 0x89, 0);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pip **)(*p0 + 0x208))(p0, 0, NULL);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          step = 7;
          (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 7, 0);
          if (*(int64_t *)((int64_t)app + 0xa1bc8) == 0) {
            mmd_bt_033(*(void **)((int64_t)app + 0x9fcb8), step);
          } else {
            mmd_project_029((uint64_t)app);
          }
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 7, 1);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 0x89, 1);
        }
        if (((*(char *)((int64_t)app + 0x328) == '\0' &&
              *(char *)((int64_t)app + 0x368) == '\0') &&
            (*(int64_t *)((int64_t)app + 0xa1bc8) == 0)) &&
           (-1 < *(int *)(*(int64_t *)
                           ((int64_t)app +
                           (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x311c)))
        {
          mmd_ui_019(app, (memcpy(&MStack_14b8, mmd_stack_frame+0x500, 64), &MStack_14b8));
        }
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 0x1b, 1);
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 0x13, 5);
        fp_cur = NULL;
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pii **)(*p0 + 0x1c8))(p0, 0x14, 6);
        if (*(int *)((int64_t)app + 0x9fd68) != 0) {
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pip **)(*p0 + 0x208))(p0, 0, *(void **)((int64_t)app + 0x9fd70));
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pipii **)(*p0 + 800))(p0, 0, *(void **)((int64_t)app + 0x9fd60), 0, 0x1c);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pi **)(*p0 + 0x2c8))(p0, 0x144);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          fp_cur = NULL;
          (**(mmd_call_i_piii **)(*p0 + 0x288))(p0, 4, 0, *(uint32_t *)((int64_t)app + 0x9fd68));
        }
        if (*(int *)((int64_t)app + 0xa0078) != 0) {
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pip **)(*p0 + 0x208))(p0, 0, NULL);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pipii **)(*p0 + 800))
                    (p0, 0, *(void **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d8), 0,
                     0x14);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pi **)(*p0 + 0x2c8))(p0, 0x44);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          fp_cur = NULL;
          (**(mmd_call_i_piii **)(*p0 + 0x288))(p0, 2, 0, *(uint32_t *)((int64_t)app + 0xa0078));
        }
        if (*(int *)((int64_t)app + 0x9fd50) != 0) {
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pip **)(*p0 + 0x208))(p0, 0, *(void **)((int64_t)app + 0x9fd58));
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pipii **)(*p0 + 800))(p0, 0, *(void **)((int64_t)app + 0x9fd48), 0, 0x1c);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pi **)(*p0 + 0x2c8))(p0, 0x144);
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          fp_cur = NULL;
          (**(mmd_call_i_piii **)(*p0 + 0x288))(p0, 4, 0, *(uint32_t *)((int64_t)app + 0x9fd50));
        }
      }
      p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      (**(mmd_call_i_p **)(*p0 + 0x150))(p0);
    }
  }
  if (*(char *)((int64_t)app + 0x9fc98) != '\0') {
    p0 = (int64_t *)((int64_t)app + 0x9fa88);
    if (*p0 == 0) {
      ptr = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      if (*(char *)((int64_t)app + 0xa1e0d) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa18f8);
      } else {
        cnt = *(int *)((int64_t)app + 0xa1e10) * *(int *)((int64_t)app + 0xa18f8);
      }
      cnt = (**(mmd_call_i_piiiiiipp **)(*ptr + 0xe0))
                         (ptr, cnt, *(uint32_t *)((int64_t)app + 0xa18fc),
                          *(uint32_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa40),0,0,0,
                          p0, NULL);
      if (cnt != 0) goto L15;
    }
    ptr = (int64_t *)((int64_t)app + 0x9fa90);
    if (*ptr == 0) {
      node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      if (*(char *)((int64_t)app + 0xa1e0d) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa18f8);
      } else {
        cnt = *(int *)((int64_t)app + 0xa1e10) * *(int *)((int64_t)app + 0xa18f8);
      }
      cnt = (**(mmd_call_i_piiiipp **)(*node + 0x120))
                         (node, cnt, *(uint32_t *)((int64_t)app + 0xa18fc),
                          *(uint32_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa40),2,ptr,
                          NULL);
      if (cnt != 0) goto L15;
    }
    if (*(int64_t *)((int64_t)app + 0xa0298) == 0) {
      if (*(char *)((int64_t)app + 0xa1e0d) == '\0') {
        i = *(int *)((int64_t)app + 0xa18fc);
      } else {
        i = *(int *)((int64_t)app + 0xa1e10) * *(int *)((int64_t)app + 0xa18fc);
      }
      mem = operator_new((int64_t)(i * *(int *)((int64_t)app + 0xa18f8) * 4));
      *(void **)((int64_t)app + 0xa0298) = mem;
    }
    node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16d8) + 200);
    if (node != NULL) {
      (**(mmd_call_v_pq **)(*node + 0x20))(node, *(uint64_t *)((int64_t)app + 0x9fce0));
    }
    flag = **(char **)((int64_t)app + 0x9fce0);
                    while (((flag == '\0' &&
            (node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16d8) + 200),
            node != NULL)) &&
           (i = (**(mmd_call_i_ **)(*node + 0x20))(), i != -0x7fffbffb))) {
      Sleep(1);
      flag = **(char **)((int64_t)app + 0x9fce0);
    }
    node = (int64_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30);
    if (*node == 0) {
      a0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      (**(mmd_call_i_piiip **)(*a0 + 0x90))(a0, 0, 0, 0, node);
    }
    s_val49 = *(int *)((int64_t)app + 0xa18f8);
    s_val48 = 0;
    s_val50 = *(uint32_t *)((int64_t)app + 0xa18fc);
    if (*(char *)((int64_t)app + 0xa1e0d) == '\0') {
      s_val46 = *(int *)((int64_t)app + 0xa18f8);
      s_val45 = 0;
      s_val47 = *(uint32_t *)((int64_t)app + 0xa18fc);
    } else {
      off = 0;
      s_val46 = *(int *)((int64_t)app + 0xa1e10) * *(int *)((int64_t)app + 0xa18f8);
      s_val45 = 0;
      s_val47 = *(uint32_t *)((int64_t)app + 0xa18fc);
      node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      cnt = mmd_native_present
                         (node, NULL, NULL, NULL, NULL);
      if (cnt == 0x88760868) {
        node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        cnt = (**(mmd_call_i_p **)(*node + 0x18))(node);
        while (cnt != 0x88760869) {
          Sleep(1);
          off = 0;
          cnt = PeekMessageA(s_buf4, NULL, 0, 0, 1);
          if (cnt != 0) {
            TranslateMessage(s_buf4);
            DispatchMessageA(s_buf4);
          }
          node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
          cnt = (**(mmd_call_i_p **)(*node + 0x18))(node);
        }
        mmd_render_023((uint64_t)app);
      }
      mmd_bt_131(*(uint64_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9a8),
                    (uint32_t)CONCAT71((int7)((uint64_t)off >> 8), 1));
    }
    if ((*(byte *)((int64_t)app + 0xa1e0d) & *(int *)((int64_t)app + 0xa1e10) == 2) == 0)
    {
      node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      j = (**(mmd_call_i_pppppi **)(*node + 0x110))
                         (node, *(void **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30),
                          &s_val48, (void *)*p0, &s_val45, 2);
      cnt = 0;
      if (j != 0) {
        node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        cnt = (**(mmd_call_i_pppppi **)(*node + 0x110))
                           (node, *(void **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30)
                            , &s_val48, (void *)*p0, &s_val45, 0);
      }
    } else {
      cnt = GetSystemMetrics(0);
      j = GetSystemMetrics(1);
      s_ptr1 = NULL;
      node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      (**(mmd_call_i_piiiiiipp **)(*node + 0xe0))
                (node, cnt * 2, j,
                 *(uint32_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa40),0,0,1,&s_ptr1
                 , NULL);
      s_val48 = 0;
      s_val45 = 0;
      node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      s_val46 = cnt * 2;
      s_val47 = j;
      s_val49 = cnt;
      s_val50 = j;
      j = (**(mmd_call_i_pppppi **)(*node + 0x110))
                         (node, *(void **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30),
                          &s_val48, s_ptr1, &s_val45, 2);
      if (j != 0) {
        node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pppppi **)(*node + 0x110))
                  (node, *(void **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3aa30),
                   &s_val48, s_ptr1, &s_val45, 0);
      }
      s_val49 = *(uint32_t *)((int64_t)app + 0xa18f8);
      s_val48 = 0;
      s_val50 = *(uint32_t *)((int64_t)app + 0xa18fc);
      s_val46 = *(uint32_t *)((int64_t)app + 0xa18f8);
      s_val45 = 0;
      s_val47 = *(uint32_t *)((int64_t)app + 0xa18fc);
      node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      j = (**(mmd_call_i_pppppi **)(*node + 0x110))
                         (node, s_ptr1, &s_val48, (void *)*p0, &s_val45, 2);
      if (j != 0) {
        node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pppppi **)(*node + 0x110))
                  (node, s_ptr1, &s_val48, (void *)*p0, &s_val45, 0);
      }
      s_val48 = (uint64_t)cnt;
      s_val49 = cnt + *(int *)((int64_t)app + 0xa18f8);
      s_val50 = *(uint32_t *)((int64_t)app + 0xa18fc);
      s_val45 = (uint64_t)*(uint32_t *)((int64_t)app + 0xa18f8);
      s_val46 = *(int *)((int64_t)app + 0xa18f8) * 2;
      s_val47 = *(uint32_t *)((int64_t)app + 0xa18fc);
      node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      j = (**(mmd_call_i_pppppi **)(*node + 0x110))
                         (node, s_ptr1, &s_val48, (void *)*p0, &s_val45, 2);
      cnt = 0;
      if (j != 0) {
        node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
        cnt = (**(mmd_call_i_pppppi **)(*node + 0x110))
                           (node, s_ptr1, &s_val48, (void *)*p0, &s_val45, 0);
      }
      if (s_ptr1 != NULL) {
        (**(mmd_com_release_fn *)(*s_ptr1 + 0x10))((void *)s_ptr1);
        s_ptr1 = NULL;
      }
    }
    if (*(char *)((int64_t)app + 0xa1e0d) != '\0') {
      mmd_bt_131(*(uint64_t *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9a8), 0);
    }
    if (cnt != 0) {
L15:
      mmd_project_006(app);
      return extraout_RAX;
    }
    node = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_ppp **)(*node + 0x100))(node, (void *)*p0, (void *)*ptr);
    i = (**(int (**)(void *, void *, void *, uint32_t))(*(int64_t *)*ptr + 0x68))
                 ((void *)*ptr, s_buf1, NULL, 0);
    if (i != 0) goto L15;
    if (*(char *)((int64_t)app + 0xa1e0d) == '\0') {
      i = *(int *)((int64_t)app + 0xa18f8);
    } else {
      i = *(int *)((int64_t)app + 0xa1e10) * *(int *)((int64_t)app + 0xa18f8);
    }
    cnt = i * 4;
    fp_cur = (float *)(uint64_t)cnt;
    mem = (void *)((int64_t)(int)((*(int *)((int64_t)app + 0xa18fc) - 1) * cnt) +
                      *(int64_t *)((int64_t)app + 0xa0298));
    if (0 < *(int *)((int64_t)app + 0xa18fc)) {
      step = v;
      vec = s_f28;
      do {
        fp_cur = vec;
        memcpy(mem, vec, (int64_t)(int)cnt);
        j = (int)step + 1;
        step = (uint64_t)j;
        vec = (float *)((int64_t)vec + (int64_t)s_buf1[0]);
        mem = (void *)((int64_t)mem - (int64_t)(int)cnt);
      } while ((int)j < *(int *)((int64_t)app + 0xa18fc));
    }
    p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16d8) + 200);
    if (p0 != NULL) {
      fp_cur = *(float **)((int64_t)app + 0xa0298);
      (**(void (**)(void *, void *))(*p0 + 0x28))(p0, fp_cur);
    }
    (**(mmd_call_i_p **)(*(int64_t *)*ptr + 0x70))((int64_t *)*ptr);
    if (*(char *)((int64_t)app + 0xa1e0d) == '\0') {
      p = &UNK_14012d5e0;
      if (*(char *)((int64_t)app + 0xa1b90) == '\0') {
        p = &UNK_14012d628;
      }
      int cur_out_f = *(int *)((int64_t)app + 0xa1b24) +
                      (int)((float)(*(int *)((int64_t)app + 0x9fc9c) * 30) /
                            (*(float *)((int64_t)app + 0xa1b2c) > 0.0f ? *(float *)((int64_t)app + 0xa1b2c) : 30.0f));
      swprintf_s(s_fbuf6, 0x100, p, cur_out_f, *(int *)((int64_t)app + 0xa1b28));
      fp_cur = s_fbuf6;
      SetWindowTextW(*(void **)((int64_t)app + 0xa1dc0), fp_cur);
    }
    *(int *)((int64_t)app + 0x9fc9c) = *(int *)((int64_t)app + 0x9fc9c) + 1;
  }
  if (*(int *)((int64_t)app + 0xa1e18) != 0) {
    if (*(char *)((int64_t)app + 0x368) != '\0') {
      if (*(char *)((int64_t)app + 0x9fc98) == '\0') {
        f6 = (float)(*(int64_t *)((int64_t)app + 0xa1bb8) -
                        *(int64_t *)((int64_t)app + 0x9fcb0)) *
                 *(float *)((int64_t)app + 0xa1bc0) + *(float *)((int64_t)app + 0x9f548);
        if (f6 < *(float *)((int64_t)app + 0x9f54c) ||
            f6 == *(float *)((int64_t)app + 0x9f54c)) {
          if (0 < *(int *)((int64_t)app + 0xa1d4c)) {
            f13 = *(float *)((int64_t)app + 0x9f540) + 0.016666668;
            *(float *)((int64_t)app + 0x9f540) = f13;
            while (f13 < f6) {
                    fp_cur = (float *)CONCAT71((int7)((uint64_t)fp_cur >> 8), 1);
              mmd_camera_update((uint64_t)app, (uint32_t)fp_cur);
              step = v;
              do {
                p0 = (int64_t *)((int64_t)app + 0xbe8);
                i0 = v;
                i2 = v;
                do {
                  if ((*p0 != 0) &&
                     (fp_cur = (float *)*p0,
                     (uint32_t)*(byte *)((int64_t)fp_cur + 0x3109) == (uint32_t)step)) {
                    if ((s_buf[0] & *(char *)((int64_t)app + 0x328) == '\0') != 0) {
                      if ((uint32_t)*(byte *)((int64_t)app + 0x13e0) == (uint32_t)i2) break;
                      fp_cur = *(float **)((int64_t)app + i0 * 8 + 0xbe8);
                    }
                    mmd_morph_apply((uint64_t)fp_cur);
                    fp_cur = NULL;
                    mmd_bone_pose_update(*(uint64_t *)((int64_t)app + i0 * 8 + 0xbe8), 0,
                                  (int64_t)app + 0xbe8, *(uint32_t *)((int64_t)app + 0xa1d4c));
                    break;
                  }
                  i0++;
                  i2 = (uint64_t)((uint32_t)i2 + 1);
                  p0++;
                } while ((int64_t)i0 < 0xff);
                cnt = (uint32_t)step + 1;
                step = (uint64_t)cnt;
              } while ((int)cnt < 0xff);
              p1 = (uint64_t *)((int64_t)app + 0xbe8);
              i1 = 0xff;
              step = v;
              do {
                if ((*p1 != 0) &&
                   (((s_buf[0] & *(char *)((int64_t)app + 0x328) == '\0') == 0 ||
                    ((uint32_t)*(byte *)((int64_t)app + 0x13e0) != (uint32_t)step)))) {
                  mmd_physics_body_sync(*p1);
                }
                step = (uint64_t)((uint32_t)step + 1);
                p1++;
                i1--;
              } while (i1 != 0);

              p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80);
              (*(uint32_t (**)(void *, float, uint32_t, float))(*p0 + 0x38))
                  (p0, 0x1.111112p-6f, 10, 0x1.111112p-6f);
              f13 = *(float *)((int64_t)app + 0x9f540) + 0.016666668;
              *(float *)((int64_t)app + 0x9f540) = f13;
            }
          }
          goto L16;
        }
        *(float *)((int64_t)app + 0x9f540) = f6;
        if (*(char *)((int64_t)app + 0xa16ec) != '\0') {
          mmd_wav_close(*(uint64_t *)((int64_t)app + 0xd0));
          mmd_wav_load_header(*(uint64_t *)((int64_t)app + 0xd0));
        }
        if (*(char *)((int64_t)app + 0x379) == '\0') {
          *(uint8_t *)((int64_t)app + 0x368) = 0;
          mmd_motion_027((uint64_t)app);
          mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x198);
          SendMessageA(mem, 0xf1, 0, 0);
          goto L17;
        }
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
        GetWindowTextA(mem, s_buf31, 8);
        cnt = atoi(s_buf31);
        *(float *)((int64_t)app + 0x9f548) = (float)cnt / 30.0;
        *(uint32_t *)((int64_t)app + 0xa1d4c) = *(uint32_t *)((int64_t)app + 0xa167c);
        *(uint32_t *)((int64_t)app + 0x9f540) = *(uint32_t *)((int64_t)app + 0x9f548);
        mmd_camera_keyframe_eval((uint64_t)app);
        if ((*(char *)((int64_t)app + 0xa16ec) != '\0') &&
           (*(char *)((int64_t)app + 0xa137d) == '\0')) {
          mmd_av_011(*(uint64_t *)((int64_t)app + 0xd0),
                        *(uint32_t *)((int64_t)app + 0xa54d0));
          mmd_wav_seek(*(void **)((int64_t)app + 0xd0),
                        (double)*(float *)((int64_t)app + 0x9f548));
        }
        *(uint64_t *)((int64_t)app + 0x9fcb0) = *(uint64_t *)((int64_t)app + 0xa1bb8);
      } else {
        f13 = ((float)*(int *)((int64_t)app + 0x9fc9c) * 30.0) /
                 *(float *)((int64_t)app + 0xa1b2c) +
                 (float)*(uint32_t *)((int64_t)app + 0xa1b24);
        f6 = f13 / 30.0;
        if (*(int *)((int64_t)app + 0xa1b28) + 1U <= (uint32_t)(int64_t)f13) {
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16d8) + 200);
          if (p0 != NULL) {
            (**(mmd_call_v_pq **)(*p0 + 0x20))(p0, *(uint64_t *)((int64_t)app + 0x9fce0));
          }
          flag = **(char **)((int64_t)app + 0x9fce0);
                    while (((flag == '\0' &&
                  (p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16d8) + 200),
                  p0 != NULL)) &&
                 (i = (**(mmd_call_i_ **)(*p0 + 0x20))(), i != -0x7fffbffb))) {
            cnt = PeekMessageA(s_buf2, NULL, 0, 0, 1);
            while (cnt != 0) {
                    TranslateMessage(s_buf2);
              DispatchMessageA(s_buf2);
              cnt = PeekMessageA(s_buf2, NULL, 0, 0, 1);
            }
                    Sleep(1);
            flag = **(char **)((int64_t)app + 0x9fce0);
          }
          Sleep(500);
          mmd_project_006(app);
          goto L17;
        }
        if (0 < *(int *)((int64_t)app + 0xa1d4c)) {
          f13 = *(float *)((int64_t)app + 0x9f540) + 0.016666668;
          *(float *)((int64_t)app + 0x9f540) = f13;
          while (f13 < f6) {
            fp_cur = (float *)CONCAT71((int7)((uint64_t)fp_cur >> 8), 1);
            mmd_camera_update((uint64_t)app, (uint32_t)fp_cur);
            step = v;
            do {
              p0 = (int64_t *)((int64_t)app + 0xbe8);
              i0 = v;
              do {
                if ((*p0 != 0) &&
                   (fp_cur = (float *)*p0,
                   (uint32_t)*(byte *)((int64_t)fp_cur + 0x3109) == (uint32_t)step)) {
                  mmd_morph_apply((uint64_t)fp_cur);
                  fp_cur = NULL;
                  mmd_bone_pose_update(*(uint64_t *)((int64_t)app + i0 * 8 + 0xbe8), 0,
                                (int64_t)app + 0xbe8, *(uint32_t *)((int64_t)app + 0xa1d4c));
                  break;
                }
                i0++;
                p0++;
              } while ((int64_t)i0 < 0xff);
              cnt = (uint32_t)step + 1;
              step = (uint64_t)cnt;
            } while ((int)cnt < 0xff);
            p1 = (uint64_t *)((int64_t)app + 0xbe8);
            i1 = 0xff;
            do {
              if (*p1 != 0) {
                mmd_physics_body_sync(*p1);
              }
              p1++;
              i1--;
            } while (i1 != 0);

              p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80);
              (*(uint32_t (**)(void *, float, uint32_t, float))(*p0 + 0x38))
                  (p0, 0x1.111112p-6f, 10, 0x1.111112p-6f);
            f13 = *(float *)((int64_t)app + 0x9f540) + 0.016666668;
            *(float *)((int64_t)app + 0x9f540) = f13;
          }
        }
L16:
        *(float *)((int64_t)app + 0x9f540) = f6;
      }
      mmd_camera_update((uint64_t)app, 0);
    }
L17:
    if (0 < *(int *)((int64_t)app + 0xa1d4c)) {
      if (*(char *)((int64_t)app + 0xa1d68) == '\0') {
        if (*(float *)((int64_t)app + 0x9fcc4) == 0.0 &&
            (*(float *)((int64_t)app + 0x9fccc) == 0.0 &&
            *(float *)((int64_t)app + 0x9fcc8) == 0.0)) {
          *(uint32_t *)((int64_t)app + 0x9fcc8) = 0x3dcccccd;
        }
        s_f44 = *(float *)((int64_t)app + 0x9fcc4);
        s_f45 = *(float *)((int64_t)app + 0x9fcc8);
        s_f46 = *(float *)((int64_t)app + 0x9fccc);
        mmd_D3DXVec3Normalize(&s_f44, &s_f44);
        f6 = *(float *)((int64_t)app + 0x9fcd0);
        s_val40 = 0;
        s_f16 = s_f44 * f6 * 10.0;
        s_f17 = s_f45 * f6 * 10.0;
        s_f18 = s_f46 * f6 * 10.0;
        p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80);
        (**(mmd_call_v_pp **)(*p0 + 0x68))(p0, &s_f16);
      } else {
        f6 = *(float *)((int64_t)app + 0xa16d0) + *(float *)((int64_t)app + 0x9fcd8);
        *(float *)((int64_t)app + 0x9fcd8) = f6;
        if (0.5 < f6) {
          cnt = rand();
          f12 = (((float)(int)cnt * 10.0) / 32767.0) *
                   (float)*(int *)((int64_t)app + 0x9fcd4) +
                   *(float *)((int64_t)app + 0x9fcd0);
          cnt = rand();
          f6 = *(float *)((int64_t)app + 0x9fcc4);
          j = rand();
          f13 = *(float *)((int64_t)app + 0x9fcc8);
          flags = rand();
          s_f11 = ((((float)(int)flags * 0.2) / 32767.0 - 0.1) +
                        *(float *)((int64_t)app + 0x9fccc)) * f12;
          s_val35 = 0;
          p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80);
          s_f9 = ((((float)(int)cnt * 0.2) / 32767.0 - 0.1) + f6) * f12;
          s_f10 = ((((float)(int)j * 0.2) / 32767.0 - 0.1) + f13) * f12;
          (**(mmd_call_v_pp **)(*p0 + 0x68))(p0, &s_f9);
          *(uint32_t *)((int64_t)app + 0x9fcd8) = 0;
        }
      }
    }
    if ((s_buf[0] &
        (*(char *)((int64_t)app + 0x9fc98) == '\0' &&
        *(char *)((int64_t)app + 0x328) == '\0')) != 0) {
      if (*(char *)((int64_t)app + 0xa137c) == '\0') {
        *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
      }
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3b70);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (1, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3b88);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (2, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3b94);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (3, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3ba0);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (4, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3bac);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (5, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3bb8);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (6, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3bd0);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (7, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3bdc);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (8, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3be8);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (9, *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c00);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (10, *(int64_t *)
                     ((int64_t)app +
                     (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c0c);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0xb, *(int64_t *)
                      ((int64_t)app +
                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c18);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0xc, *(int64_t *)
                      ((int64_t)app +
                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c30);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0xd, *(int64_t *)
                      ((int64_t)app +
                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c3c);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0xe, *(int64_t *)
                      ((int64_t)app +
                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c48);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0xf, *(int64_t *)
                      ((int64_t)app +
                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3b7c);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0x10, *(int64_t *)
                       ((int64_t)app +
                       (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3bc4);
      (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                (0x11, *(int64_t *)
                       ((int64_t)app +
                       (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3bf4);
      if (*(char *)((int64_t)app + 0xa137e) == '\x0e') {
        (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                  (0x12, *(int64_t *)
                         ((int64_t)app +
                         (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c24);
        off = 0x13;
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
                 + 0x3c54;
L18:
        (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))(off, i1);
      } else if (*(char *)((int64_t)app + 0xa137e) == '\x0f') {
        (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                  (0x12, *(int64_t *)
                         ((int64_t)app +
                         (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c24);
        (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                  (0x13, *(int64_t *)
                         ((int64_t)app +
                         (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c54);
        (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                  (0x14, *(int64_t *)
                         ((int64_t)app +
                         (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c60);
        (**(mmd_call_v_qq **)((int64_t)app + 0xa1358))
                  (0x15, *(int64_t *)
                         ((int64_t)app +
                         (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3c6c);
        off = 0x16;
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
                 + 0x3c78;
        goto L18;
      }
      cnt = *(int *)((int64_t)app + 0x360) / 10;
      step = (uint64_t)cnt;
      mmd_motion_060(*(uint64_t *)
                     ((int64_t)app +
                     (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8), cnt);
      if (0x3137 < *(uint32_t *)(*(int64_t *)
                              ((int64_t)app +
                              (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x3ca0
                            )) {
        mem = GetMenu(*(void **)((int64_t)app + 0xa16c8));
        step = 0x124;
        CheckMenuItem(mem, 0x124, 0);
        *(uint8_t *)((int64_t)app + 0xa1e14) = 0;
      }
      if (*(char *)((int64_t)app + 0xa1e14) == '\x04') {
        cnt = (uint32_t)CONCAT71((int7)(step >> 8), 1);
      } else {
        cnt = 0;
      }
      cnt = mmd_motion_056(*(uint64_t *)
                              ((int64_t)app +
                              (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8), cnt,
                             (uint32_t)*(byte *)((int64_t)app + 0xa1370),
                             (uint32_t)*(byte *)((int64_t)app + 0xa1371));
      if ((char)cnt != '\0') {
        mmd_render_027((uint64_t)app);
        if (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) != 0
           ) {
          mmd_motion_055(*(void **)((int64_t)app +
                                  (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8),
                        *(uint32_t *)((int64_t)app + 0x1450));
        }
        mmd_motion_018((uint64_t)app);
        if (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) != 0
           ) {
          mmd_keyframe_eval_int(*(uint64_t *)
                         ((int64_t)app +
                         (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8),
                        *(uint32_t *)((int64_t)app + 0x1450),*(uint32_t *)((int64_t)app + 0xa1d4c)
                       );
        }
        cnt = *(uint32_t *)(*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x354c);
        if (*(uint32_t *)((int64_t)app + 0x9f038) < cnt) {
          *(uint32_t *)((int64_t)app + 0x9f038) = cnt;
        }
        *(uint8_t *)((int64_t)app + 0x9fcc1) = 1;
        *(uint8_t *)((int64_t)app + 0xa1373) = 0;
        *(uint32_t *)((int64_t)app + 0xa1904) = *(uint32_t *)((int64_t)app + 0xa1374);
        mmd_motion_017((uint64_t)app);
      }
    }
    step = v;
    if (*(char *)((int64_t)app + 0xa166d) == '\0') {
      do {
        p1 = (uint64_t *)((int64_t)app + 0xbe8);
        i0 = v;
        do {
          if ((*p1 != 0) && ((uint32_t)*(byte *)(*p1 + 0x3109) == (uint32_t)step)) {
            mmd_morph_apply(*p1);
            if (*(char *)((int64_t)app + 0x9fcc1) == '\0') {
              cnt = *(uint32_t *)((int64_t)app + 0xa1d4c);
            } else {
              cnt = 0;
            }
            mmd_bone_pose_update(*(uint64_t *)((int64_t)app + i0 * 8 + 0xbe8), 0,
                          (int64_t)app + 0xbe8, cnt);
            break;
          }
          i0++;
          p1++;
        } while ((int64_t)i0 < 0xff);
        cnt = (uint32_t)step + 1;
        step = (uint64_t)cnt;
      } while ((int)cnt < 0xff);
      i = *(int *)((int64_t)app + 0xa1d4c);
      step = v;
      if ((*(int64_t *)((int64_t)app + 0xa1bc8) == 0 &
          ((*(byte *)((int64_t)app + 0xa1678) | *(byte *)((int64_t)app + 0x9fcc1) |
           *(byte *)((int64_t)app + 0x368)) & i == 3 | i == 2 | i == 1)) != 0) {
        p1 = (uint64_t *)((int64_t)app + 0xbe8);
        i1 = 0xff;
        do {
          if (*p1 != 0) {
            mmd_physics_body_sync(*p1);
          }
          p1++;
          i1--;
        } while (i1 != 0);
        i1 = **(int64_t **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80);
        if ((*(byte *)((int64_t)app + 0xa1678) & *(int *)((int64_t)app + 0xa1d4c) == 3) !=
            0) {
          (*(uint32_t (**)(void *, float, uint32_t, float))(i1 + 0x38))(*(void **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80), 0x1.111112p-6f, 10, 0x1.111112p-6f);
          i1 = **(int64_t **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80);
        }
        (*(uint32_t (**)(void *, float, uint32_t, float))(i1 + 0x38))(*(void **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80), ((*(byte *)((int64_t)app + 0xa1678) & (*(int *)((int64_t)app + 0xa1d4c) == 3)) ? 0x1.111112p-6f : ((*(char *)((int64_t)app + 0x368) && *(char *)((int64_t)app + 0x9fc98)) ? 1.0f / *(float *)((int64_t)app + 0xa1b2c) : *(float *)((int64_t)app + 0xa16d0))), 10, 0x1.111112p-6f);
        if (*(char *)((int64_t)app + 0x9fcc1) != '\0') {
          i1 = 3;
          do {
            p1 = (uint64_t *)((int64_t)app + 0xbe8);
            idx = 0xff;
            do {
              if (*p1 != 0) {
                mmd_bone_math_helper(*p1);
              }
              p1++;
              idx--;
            } while (idx != 0);
            (*(uint32_t (**)(void *, float, uint32_t, float))(**(int64_t **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80) + 0x38))(*(void **)(*(int64_t *)((int64_t)app + 0x9fcb8) + 0x80), 0x1.111112p-6f, 10, 0x1.111112p-6f);
            i1--;
          } while (i1 != 0);
          *(uint8_t *)((int64_t)app + 0x9fcc1) = 0;
        }
        p1 = (uint64_t *)((int64_t)app + 0xbe8);
        i1 = 0xff;
        do {
          if (*p1 != 0) {
            mmd_physics_transform(*p1);
          }
          p1++;
          i1--;
        } while (i1 != 0);
        *(uint8_t *)((int64_t)app + 0xa1678) = 0;
      }
      do {
        p1 = (uint64_t *)((int64_t)app + 0xbe8);
        i0 = v;
        do {
          if ((*p1 != 0) &&
             (i2 = *p1, (uint32_t)*(byte *)(i2 + 0x3109) == (uint32_t)step)) {
            mmd_morph_apply(i2);
            mmd_bone_pose_update(*(uint64_t *)((int64_t)app + i0 * 8 + 0xbe8),
                          (uint32_t)CONCAT71((int7)(i2 >> 8), 1), (int64_t)app + 0xbe8,
                          *(uint32_t *)((int64_t)app + 0xa1d4c));
            break;
          }
          i0++;
          p1++;
        } while ((int64_t)i0 < 0xff);
        cnt = (uint32_t)step + 1;
        step = (uint64_t)cnt;
      } while ((int)cnt < 0xff);
    }
  }
  if (*(int64_t *)((int64_t)app + 0xa1dc0) == 0) {
    mmd_hud_render((uint64_t)app);
  }
  if ((*(int *)((int64_t)app + 0x9fa80) == 3 || *(int *)((int64_t)app + 0x13ec) == 1) &&
     (*(int64_t *)((int64_t)app + 0x9f2e0) != 0)) {
    mmd_avi_draw_frame((uint64_t)app);
  }
  mmd_ui_013((uint64_t)app);
  s_val4 = GetForegroundWindow();
  mem = *(void **)((int64_t)app + 0xa1de0);
  if (mem == NULL) {
    mem = *(void **)((int64_t)app + 0xa16c8);
  }
  if (s_val4 == mem) {
    *(uint8_t *)((int64_t)app + 0x9fcdd) = 1;
  } else {
    *(uint8_t *)((int64_t)app + 0x9fcdd) = 0;
  }
  if ((*(byte *)((int64_t)app + 0xa10f9) & *(int *)((int64_t)app + 0x28) == 2) != 0) {
    step = v;
    i0 = v;
    i2 = v;
    v1 = v;
    if (*(char *)((int64_t)app + 0x328) == '\0') {
      do {
        step += 0x168;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2790) + -0x130 + step) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2790) + -0xf4 + step) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2790) + -0xb8 + step) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2790) + -0x7c + step) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2790) + -0x40 + step) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2790) - 4 + step) = 0;
      } while ((int64_t)step < 36000000);
      do {
        i0 += 100;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2798) + -0x54 + i0) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2798) + -0x40 + i0) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2798) + -0x2c + i0) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2798) + -0x18 + i0) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x2798) - 4 + i0) = 0;
      } while ((int64_t)i0 < 400000);
      do {
        v += 200;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x27a0) + -0xb0 + v) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x27a0) + -0x88 + v) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x27a0) + -0x60 + v) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x27a0) + -0x38 + v) = 0;
        *(uint8_t *)
         (*(int64_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x27a0) + -0x10 + v) = 0;
      } while ((int64_t)v < 40000);
    } else {
      do {
        p0 = (int64_t *)((int64_t)app + 0x3f0);
        i1 = 0xff;
        *(uint8_t *)(i0 + 0x48 + *(int64_t *)((int64_t)app + 0x3d0)) = 0;
        *(uint8_t *)(v + 0x24 + *(int64_t *)((int64_t)app + 0x3d8)) = 0;
        *(uint8_t *)(v1 + 0x14 + *(int64_t *)((int64_t)app + 0x3e0)) = 0;
        *(uint8_t *)(i2 + 0x21 + *(int64_t *)((int64_t)app + 1000)) = 0;
        do {
          idx = *p0;
          p0++;
          i1--;
          *(uint8_t *)(step + 0x18 + idx) = 0;
        } while (i1 != 0);
        i0 += 0x54;
        v += 0x28;
        step += 0x3c;
        i2 += 0x24;
        v1 += 0x18;
      } while ((int64_t)i0 < 840000);
    }
  }
  if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
    GetClientRect(*(void **)((int64_t)app + 0xa16c8), s_buf11);
    s_val95 = s_val94;
  } else {
    GetClientRect(*(void **)((int64_t)app + 0xa1de0), s_buf12);
  }
  if (60000 < *(int *)((int64_t)app + 8)) {
    *(int *)((int64_t)app + 8) = *(int *)((int64_t)app + 8) + -0x10000;
  }
  if (60000 < *(int *)((int64_t)app + 0xc)) {
    *(int *)((int64_t)app + 0xc) = *(int *)((int64_t)app + 0xc) + -0x10000;
  }
  *(uint32_t *)((int64_t)app + 0x37c) = 0;
  *(uint32_t *)((int64_t)app + 0x13fc) = 0;
  i = *(int *)((int64_t)app + 0xa1df0);
  if ((*(byte *)((int64_t)app + 0x9fcdd) &
      (((*(int *)((int64_t)app + 0xc) < i &&
        i + -0x19 < *(int *)((int64_t)app + 0xc)) &&
       *(int *)((int64_t)app + 8) < s_val95 + -0x24) &&
      s_val95 + -0x3c < *(int *)((int64_t)app + 8))) != 0) {
    *(uint32_t *)((int64_t)app + 0x37c) = 1;
    *(uint32_t *)((int64_t)app + 0x13fc) = 1;
  }
  if ((*(byte *)((int64_t)app + 0x9fcdd) &
      (((*(int *)((int64_t)app + 0xc) < i &&
        i + -0x19 < *(int *)((int64_t)app + 0xc)) &&
       *(int *)((int64_t)app + 8) < s_val95 - 6) &&
      s_val95 + -0x1e < *(int *)((int64_t)app + 8))) != 0) {
    *(uint32_t *)((int64_t)app + 0x37c) = 1;
    *(uint32_t *)((int64_t)app + 0x13fc) = 2;
  }
  if ((*(byte *)((int64_t)app + 0x9fcdd) & *(char *)((int64_t)app + 0x368) == '\0') != 0)
  {
    f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
    i = *(int *)((int64_t)app + 0xc);
    k = (int)((float)*(int *)((int64_t)app + 0xa1df4) - f6 * 127.0);
    ret = (int)((float)*(int *)((int64_t)app + 0xa1df8) - f6 * 80.0);
    n = (int)(f6 * 30.0 + (float)ret);
    n0 = *(int *)((int64_t)app + 8);
    b2 = n0 < (int)(f6 * 35.0 + (float)k);
    if ((i < n &
        *(byte *)((int64_t)app + 0x328) & k < n0 & b2 & ret < i) == 0) {
      if (i < n &&
          (((*(uint32_t *)((int64_t)app + 0x364) < 2 && k < n0) && b2) &&
          ret < i)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 9;
      }
    } else {
      *(uint32_t *)((int64_t)app + 0x37c) = 1;
      *(uint32_t *)((int64_t)app + 0x13fc) = 0x12;
    }
    f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
    i = *(int *)((int64_t)app + 0xc);
    n0 = *(int *)((int64_t)app + 8);
    k = (int)((float)*(int *)((int64_t)app + 0xa1df4) - f6 * 86.0);
    b2 = n0 < (int)(f6 * 35.0 + (float)k);
    if ((i < n &
        *(byte *)((int64_t)app + 0x328) & k < n0 & b2 & ret < i) == 0) {
      if (i < n &&
          (((*(uint32_t *)((int64_t)app + 0x364) < 2 && k < n0) && b2) &&
          ret < i)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 10;
      }
    } else {
      *(uint32_t *)((int64_t)app + 0x37c) = 1;
      *(uint32_t *)((int64_t)app + 0x13fc) = 0x13;
    }
    f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
    i = *(int *)((int64_t)app + 0xc);
    n0 = *(int *)((int64_t)app + 8);
    k = (int)((float)*(int *)((int64_t)app + 0xa1df4) - f6 * 48.0);
    b2 = n0 < (int)(f6 * 35.0 + (float)k);
    if ((i < n &
        *(byte *)((int64_t)app + 0x328) & k < n0 & b2 & ret < i) == 0) {
      if (i < n &&
          (((*(uint32_t *)((int64_t)app + 0x364) < 2 && k < n0) && b2) &&
          ret < i)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 0xb;
      }
    } else {
      *(uint32_t *)((int64_t)app + 0x37c) = 1;
      *(uint32_t *)((int64_t)app + 0x13fc) = 0x14;
    }
    f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
    i = *(int *)((int64_t)app + 0xc);
    k = (int)((float)*(int *)((int64_t)app + 0xa1df4) - f6 * 127.0);
    ret = (int)((float)*(int *)((int64_t)app + 0xa1df8) - f6 * 40.0);
    n = (int)(f6 * 30.0 + (float)ret);
    n0 = *(int *)((int64_t)app + 8);
    b2 = n0 < (int)(f6 * 35.0 + (float)k);
    if ((i < n &
        *(byte *)((int64_t)app + 0x328) & k < n0 & b2 & ret < i) == 0) {
      if (i < n &&
          ((((*(int *)((int64_t)app + 0x364) == 2 || *(int *)((int64_t)app + 0x364) == 0)
            && k < n0) && b2) && ret < i)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 0xc;
      }
    } else {
      *(uint32_t *)((int64_t)app + 0x37c) = 1;
      *(uint32_t *)((int64_t)app + 0x13fc) = 0xf;
    }
    f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
    i = *(int *)((int64_t)app + 0xc);
    n0 = *(int *)((int64_t)app + 8);
    k = (int)((float)*(int *)((int64_t)app + 0xa1df4) - f6 * 86.0);
    b2 = n0 < (int)(f6 * 35.0 + (float)k);
    if ((i < n &
        *(byte *)((int64_t)app + 0x328) & k < n0 & b2 & ret < i) == 0) {
      if (i < n &&
          ((((*(int *)((int64_t)app + 0x364) == 2 || *(int *)((int64_t)app + 0x364) == 0)
            && k < n0) && b2) && ret < i)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 0xd;
      }
    } else {
      *(uint32_t *)((int64_t)app + 0x37c) = 1;
      *(uint32_t *)((int64_t)app + 0x13fc) = 0x10;
    }
    f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
    i = *(int *)((int64_t)app + 0xc);
    n0 = *(int *)((int64_t)app + 8);
    k = (int)((float)*(int *)((int64_t)app + 0xa1df4) - f6 * 48.0);
    b2 = n0 < (int)(f6 * 35.0 + (float)k);
    if ((i < n &
        *(byte *)((int64_t)app + 0x328) & k < n0 & b2 & ret < i) == 0) {
      if (i < n &&
          ((((*(int *)((int64_t)app + 0x364) == 2 || *(int *)((int64_t)app + 0x364) == 0)
            && k < n0) && b2) && ret < i)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 0xe;
      }
    } else {
      *(uint32_t *)((int64_t)app + 0x37c) = 1;
      *(uint32_t *)((int64_t)app + 0x13fc) = 0x11;
    }
    if (*(int *)((int64_t)app + 0x13e4) == 3) {
      i = *(int *)((int64_t)app + 0x13f0);
      n0 = *(int *)((int64_t)app + 8);
      k = *(int *)((int64_t)app + 0x13f4);
      if (k - 7 < *(int *)((int64_t)app + 0xc) &&
          ((n0 < i + 0x23 && i + 7 < n0 ||
           i + -0x23 < n0 && n0 < i - 7) &&
          *(int *)((int64_t)app + 0xc) < k + 7)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 3;
      }
      n0 = *(int *)((int64_t)app + 0xc);
      if (i - 7 < *(int *)((int64_t)app + 8) &&
          ((n0 < k + 0x23 && k + 7 < n0 ||
           n0 < k - 7 && k + -0x23 < n0) &&
          *(int *)((int64_t)app + 8) < i + 7)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 4;
      }
      k = *(int *)((int64_t)app + 0xc) - k;
      i = *(int *)((int64_t)app + 8) - i;
      i = i * i + k * k;
      if (0x4c9 < i && i < 0x7e9) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 5;
      }
    }
    if (*(int *)((int64_t)app + 0x13e4) == 4) {
      i = *(int *)((int64_t)app + 0x13f0);
      n0 = *(int *)((int64_t)app + 0x13f4);
      s_f1 = (float)(n0 + -0x10);
      if (*(int *)((int64_t)app + 0xc) < n0 + 8 &&
          ((n0 - 8 < *(int *)((int64_t)app + 0xc) &&
           *(int *)((int64_t)app + 8) < i + 0x3d) &&
          i + 0x29 < *(int *)((int64_t)app + 8))) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 6;
      }
      if (i - 8 < *(int *)((int64_t)app + 8) &&
          ((*(int *)((int64_t)app + 0xc) < n0 + -0x2a &&
           n0 + -0x3d < *(int *)((int64_t)app + 0xc)) &&
          *(int *)((int64_t)app + 8) < i + 8)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 7;
      }
      if (i + -0xd < *(int *)((int64_t)app + 8) &&
          ((*(int *)((int64_t)app + 0xc) < n0 + 8 &&
           (int)s_f1 < *(int *)((int64_t)app + 0xc)) &&
          *(int *)((int64_t)app + 8) < i + 0xb)) {
        *(uint32_t *)((int64_t)app + 0x37c) = 1;
        *(uint32_t *)((int64_t)app + 0x13fc) = 8;
      }
    }
  }
  v = 0;
  cnt = 0;
  if (((*(byte *)((int64_t)app + 0x9fcdd) &
       (*(int *)((int64_t)app + 900) == 0 && *(char *)((int64_t)app + 0x368) == '\0')) !=
       0) && (f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4),
             n0 = (int)((float)*(int *)((int64_t)app + 0xa1df4) - f6 * 120.0),
             i = (int)((float)*(int *)((int64_t)app + 0xa1df8) - f6 * 115.0),
             n0 < *(int *)((int64_t)app + 8) &&
             ((*(int *)((int64_t)app + 0xc) < (int)(f6 * 25.0 + (float)i) &&
              *(int *)((int64_t)app + 8) < (int)(f6 * 105.0 + (float)n0)) &&
             i < *(int *)((int64_t)app + 0xc)))) {
    *(uint32_t *)((int64_t)app + 0x37c) = 1;
    *(uint32_t *)((int64_t)app + 0x13fc) = 0x15;
  }
  s_f0 = (float)s_val95;
  if ((*(byte *)((int64_t)app + 0x9fcdd) & *(int *)((int64_t)app + 0x8c) == 3) != 0) {
    b2 = *(char *)((int64_t)app + 0x328) == '\0';
    if ((b2 & (((uint32_t)*(byte *)((int64_t)app + 0x13e0) ==
                    *(uint32_t *)((int64_t)app + 0xa1404) &&
                   -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
                  *(char *)((int64_t)app + 0x368) == '\0') &
                  *(byte *)((int64_t)app + 0x9fca0)) == 0) {
      if (b2 && *(int *)((int64_t)app + 0x28) == 3) {
        *(float *)((int64_t)app + 0x344) =
             (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) * 0.1 +
             *(float *)((int64_t)app + 0x344);
        *(float *)((int64_t)app + 0x340) =
             *(float *)((int64_t)app + 0x340) -
             (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 0.1;
      } else if (*(int *)((int64_t)app + 0xc4) == 3) {
        *(float *)((int64_t)app + 0xa1900) =
             *(float *)((int64_t)app + 0xa1900) -
             (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) * 0.1;
      } else {
        *(float *)((int64_t)app + 0x34c) =
             *(float *)((int64_t)app + 0x34c) -
             (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 0.01;
        *(float *)((int64_t)app + 0x348) =
             *(float *)((int64_t)app + 0x348) -
             (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) * 0.01;
      }
      if ((*(char *)((int64_t)app + 0x328) != '\0') &&
         (*(int *)((int64_t)app + 0x9fca4) != 2)) {
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    } else {
      *(uint8_t *)((int64_t)app + 0xa15d9) = 1;
      *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
      mmd_ui_005((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
    }
  }
  if (((*(byte *)((int64_t)app + 0x9fcdd) & *(int *)((int64_t)app + 0x8c) == 2) != 0) &&
     ((*(byte *)((int64_t)app + 0x9fca0) &
      ((((uint32_t)*(byte *)((int64_t)app + 0x13e0) == *(uint32_t *)((int64_t)app + 0xa1404) &&
        -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
       *(char *)((int64_t)app + 0x368) == '\0') && *(char *)((int64_t)app + 0x328) == '\0'
      )) != 0)) {
    *(uint8_t *)((int64_t)app + 0xa15d9) = 0;
    *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
    mmd_ui_005((uint64_t)app);
    *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
  }
  if ((*(byte *)((int64_t)app + 0x9fcdd) & *(int *)((int64_t)app + 0x90) == 3) != 0) {
    if (*(char *)((int64_t)app + 0x328) == '\0') {
      f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
      if (*(int *)((int64_t)app + 0x28) == 3) {
        *(float *)((int64_t)app + 0x344) = f6 * 0.5 + *(float *)((int64_t)app + 0x344)
        ;
        f6 = (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 0.5
        ;
      } else if (*(int *)((int64_t)app + 0xc4) == 3) {
        *(float *)((int64_t)app + 0x344) =
             f6 * 0.005 + *(float *)((int64_t)app + 0x344);
        f6 = (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) *
                 0.005;
      } else {
        *(float *)((int64_t)app + 0x344) =
             f6 * 0.05 + *(float *)((int64_t)app + 0x344);
        f6 = (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) *
                 0.05;
      }
      *(float *)((int64_t)app + 0x340) = *(float *)((int64_t)app + 0x340) - f6;
      if ((*(byte *)((int64_t)app + 0x9fca0) &
          ((((uint32_t)*(byte *)((int64_t)app + 0x13e0) == *(uint32_t *)((int64_t)app + 0xa1404)
            && -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
           *(char *)((int64_t)app + 0x368) == '\0') &&
          *(char *)((int64_t)app + 0x328) == '\0')) != 0) {
        *(uint8_t *)((int64_t)app + 0xa15d9) = 1;
        *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
        mmd_ui_005((uint64_t)app);
        *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
      }
    } else if (*(int *)((int64_t)app + 0xa1404) < 0) {
      mmd_D3DXMatrixRotationY(s_buf20, *(float *)((int64_t)app + 0x34c));
      mmd_D3DXMatrixRotationX(&s_f84, *(float *)((int64_t)app + 0x348));
      mmd_D3DXMatrixMultiply(&s_f84, &s_f84, s_buf20);
      mmd_D3DXMatrixRotationZ(s_buf20, -*(float *)((int64_t)app + 0x350));
      mmd_D3DXMatrixMultiply(&s_f84, s_buf20, &s_f84);
      if (*(int *)((int64_t)app + 0x28) == 3) {
        f6 = 0.5;
      } else if (*(int *)((int64_t)app + 0xc4) == 3) {
        f6 = 0.005;
      } else {
        f6 = 0.05;
      }
      *(float *)((int64_t)app + 0x36c) =
           (float)(*(int *)((int64_t)app + 0x10) - *(int *)((int64_t)app + 8)) *
           s_f84 * f6 +
           (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
           s_f87 * f6 + s_f90 + *(float *)((int64_t)app + 0x36c);
      *(float *)((int64_t)app + 0x370) =
           (float)(*(int *)((int64_t)app + 0x10) - *(int *)((int64_t)app + 8)) *
           s_f85 * f6 +
           (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
           s_f88 * f6 + s_f91 + *(float *)((int64_t)app + 0x370);
      *(float *)((int64_t)app + 0x374) =
           *(float *)((int64_t)app + 0x374) -
           ((float)(*(int *)((int64_t)app + 0x10) - *(int *)((int64_t)app + 8)) *
            s_f86 * f6 +
            (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
            s_f89 * f6 + s_f92);
    } else {
      f6 = ABS(*(float *)((int64_t)app + 0x374));
      if (*(int *)((int64_t)app + 0x28) == 3) {
        if (0.3 < f6) {
          if (f6 < 1.0) {
            f6 = 1.0;
          }
        } else {
          f6 = 10.0;
        }
        *(float *)((int64_t)app + 0x36c) =
             *(float *)((int64_t)app + 0x36c) -
             (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 0.0002
             * f6 * *(float *)((int64_t)app + 0x9f0b4);
        f13 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 0.0002;
      } else if (*(int *)((int64_t)app + 0xc4) == 3) {
        if (0.3 < f6) {
          if (f6 < 1.0) {
            f6 = 1.0;
          }
        } else {
          f6 = 10.0;
        }
        *(float *)((int64_t)app + 0x36c) =
             *(float *)((int64_t)app + 0x36c) -
             (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 2e-06 *
             f6 * *(float *)((int64_t)app + 0x9f0b4);
        f13 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 2e-06;
      } else {
        if (0.3 < f6) {
          if (f6 < 1.0) {
            f6 = 1.0;
          }
        } else {
          f6 = 10.0;
        }
        *(float *)((int64_t)app + 0x36c) =
             *(float *)((int64_t)app + 0x36c) -
             (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 2e-05 *
             f6 * *(float *)((int64_t)app + 0x9f0b4);
        f13 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 2e-05;
      }
      *(float *)((int64_t)app + 0x370) =
           f13 * f6 * *(float *)((int64_t)app + 0x9f0b4) +
           *(float *)((int64_t)app + 0x370);
    }
    mmd_ui_006((uint64_t)app);
  }
  if (((*(byte *)((int64_t)app + 0x9fcdd) & *(int *)((int64_t)app + 0x90) == 2) != 0) &&
     ((*(byte *)((int64_t)app + 0x9fca0) &
      ((((uint32_t)*(byte *)((int64_t)app + 0x13e0) == *(uint32_t *)((int64_t)app + 0xa1404) &&
        -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
       *(char *)((int64_t)app + 0x368) == '\0') && *(char *)((int64_t)app + 0x328) == '\0'
      )) != 0)) {
    *(uint8_t *)((int64_t)app + 0xa15d9) = 0;
    *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
    mmd_ui_005((uint64_t)app);
    *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
  }
  b0 = 1;
  mem = GetFocus();
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x19a);
      SetFocus(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x19a);
      j = GetWindowTextLengthA(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x19a);
      SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
    }
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x19a);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
      SetFocus(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
      j = GetWindowTextLengthA(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
      SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
    }
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x198);
  if ((mem == obj) && (*(int *)((int64_t)app + 0x84) == 1)) {
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
    SetFocus(obj);
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
    j = GetWindowTextLengthA(obj);
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
    SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
    MessageBeep(0);
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a1);
  step = (uint64_t)b0;
  if (mem == obj) {
    step = v;
  }
  b0 = (byte)step;
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1aa);
      SetFocus(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1aa);
      j = GetWindowTextLengthA(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1aa);
      SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
    }
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1aa);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
      SetFocus(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
      j = GetWindowTextLengthA(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
      SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
    }
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x19f);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a8);
        SetFocus(obj);
      } else {
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
        SetFocus(obj);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
        j = GetWindowTextLengthA(obj);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
        SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
      }
      MessageBeep(0);
    }
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a8);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
      SetFocus(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
      j = GetWindowTextLengthA(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
      SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
      MessageBeep(0);
    }
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1c0);
  step = (uint64_t)b0;
  j = 0x1ce;
  if (mem == obj) {
    step = v;
  }
  do {
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j - 1);
    if (mem == obj) {
      if (*(int *)((int64_t)app + 0x84) == 1) {
        if (*(int *)((int64_t)app + 0x28) == 3) {
          obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1cd);
          if (mem == obj) {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1d2);
            SetFocus(obj);
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1d2);
            len = GetWindowTextLengthA(obj);
            flags = 0x1d2;
          } else {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j - 2);
            SetFocus(obj);
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j - 2);
            len = GetWindowTextLengthA(obj);
            flags = j - 2;
          }
        } else {
          obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1d2);
          if (mem == obj) {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1cd);
            SetFocus(obj);
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1cd);
            len = GetWindowTextLengthA(obj);
            flags = 0x1cd;
          } else {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j);
            SetFocus(obj);
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j);
            len = GetWindowTextLengthA(obj);
            flags = j;
          }
        }
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), flags);
        SendMessageA(obj, 0xb1, 0, (int64_t)(int)len);
      }
      step = 0;
    }
    b2 = (int)j < 0x1d3;
    j++;
  } while (b2);
  j = 0x1df;
  do {
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j - 1);
    if (mem == obj) {
      if (*(int *)((int64_t)app + 0x84) == 1) {
        if (*(int *)((int64_t)app + 0x28) == 3) {
          obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
          if (mem == obj) {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e5);
            SetFocus(obj);
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e5);
            len = GetWindowTextLengthA(obj);
            flags = 0x1e5;
          } else {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j - 2);
            SetFocus(obj);
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j - 2);
            len = GetWindowTextLengthA(obj);
            flags = j - 2;
          }
        } else {
          obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j);
          SetFocus(obj);
          obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), j);
          len = GetWindowTextLengthA(obj);
          flags = j;
        }
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), flags);
        SendMessageA(obj, 0xb1, 0, (int64_t)(int)len);
      }
      step = 0;
    }
    b2 = (int)j < 0x1e5;
    j++;
  } while (b2);
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1fa);
  if (mem == obj) {
    step = v;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ff);
  if (mem == obj) {
    step = v;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x204);
  if (mem == obj) {
    step = v;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x209);
  b0 = (byte)step;
  if (mem == obj) {
    b0 = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x231);
  step = (uint64_t)b0;
  if (mem == obj) {
    step = v;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e5);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      if (*(int *)((int64_t)app + 0x28) == 3) {
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e4);
        SetFocus(obj);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e4);
        j = GetWindowTextLengthA(obj);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e4);
        SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
      } else {
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
        SetFocus(obj);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
        j = GetWindowTextLengthA(obj);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
        SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e5);
        mmd_numeric_edit_commit((uint64_t)app, obj);
      }
    }
    step = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1da);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1db);
      SetFocus(obj);
      MessageBeep(0);
    }
    if (*(int *)((int64_t)app + 0x20) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x24) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x18) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x1c) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    step = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1c1);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1c2);
      SetFocus(obj);
      MessageBeep(0);
    }
    if (*(int *)((int64_t)app + 0x20) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x24) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x18) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x1c) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    step = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1db);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
      SetFocus(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
      j = GetWindowTextLengthA(obj);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
      SendMessageA(obj, 0xb1, 0, (int64_t)(int)j);
      MessageBeep(0);
    }
    if (*(int *)((int64_t)app + 0x20) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x24) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x18) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x1c) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    step = 0;
  }
  obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1c2);
  if (mem == obj) {
    if (*(int *)((int64_t)app + 0x84) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1c1);
      SetFocus(obj);
      MessageBeep(0);
    }
    if (*(int *)((int64_t)app + 0x20) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x24) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x18) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    if (*(int *)((int64_t)app + 0x1c) == 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0);
      SetFocus(obj);
    }
    step = 0;
  }
  j = 0x220;
  do {
    if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
      obj = *(void **)((int64_t)app + 0xa16c8);
    } else {
      obj = *(void **)((int64_t)app + 0xa1de0);
    }
    vp = GetDlgItem(obj, j);
    if (mem == vp) {
      if (*(int *)((int64_t)app + 0x84) == 1) {
        if (*(int *)((int64_t)app + 0x28) == 3) {
          if (j == 0x220) {
            if (*(char *)((int64_t)app + 0x328) == '\0') {
              vp = GetDlgItem(obj, 0x225);
              SetFocus(vp);
              vp = GetDlgItem(obj, 0x225);
              len = GetWindowTextLengthA(vp);
              flags = 0x225;
            } else {
              vp = GetDlgItem(obj, 0x226);
              SetFocus(vp);
              vp = GetDlgItem(obj, 0x226);
              len = GetWindowTextLengthA(vp);
              flags = 0x226;
            }
          } else {
            vp = GetDlgItem(obj, j - 1);
            SetFocus(vp);
            vp = GetDlgItem(obj, j - 1);
            len = GetWindowTextLengthA(vp);
            flags = j - 1;
          }
        } else if (*(char *)((int64_t)app + 0x328) == '\0') {
          if (j != 0x225) goto L19;
          vp = GetDlgItem(obj, 0x220);
          SetFocus(vp);
          vp = GetDlgItem(obj, 0x220);
          len = GetWindowTextLengthA(vp);
          flags = 0x220;
        } else if (j == 0x226) {
          vp = GetDlgItem(obj, 0x220);
          SetFocus(vp);
          vp = GetDlgItem(obj, 0x220);
          len = GetWindowTextLengthA(vp);
          flags = 0x220;
        } else {
L19:
          vp = GetDlgItem(obj, j + 1);
          SetFocus(vp);
          vp = GetDlgItem(obj, j + 1);
          len = GetWindowTextLengthA(vp);
          flags = j + 1;
        }
        obj = GetDlgItem(obj, flags);
        SendMessageA(obj, 0xb1, 0, (int64_t)(int)len);
      }
      step = 0;
    }
    j++;
  } while ((int)j < 0x227);
  b0 = (byte)step;
  if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x22a);
    if (mem == obj) {
      b0 = 0;
    }
  } else {
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa1de0), 0x22a);
    if (mem == obj) {
      b0 = 0;
    }
  }
  mem = s_val4;
  if ((b0 & (s_val4 == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x4c) == 1)
      != 0) {
    if (*(char *)((int64_t)app + 0xa1104) == '\0') {
      obj = GetMenu(*(void **)((int64_t)app + 0xa16c8));
      CheckMenuItem(obj, 0x11a, 8);
      *(uint8_t *)((int64_t)app + 0xa1104) = 1;
    } else {
      obj = GetMenu(*(void **)((int64_t)app + 0xa16c8));
      CheckMenuItem(obj, 0x11a, 0);
      *(uint8_t *)((int64_t)app + 0xa1104) = 0;
    }
  }
  if ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x40) == 1)
      != 0) {
    if (*(char *)((int64_t)app + 0x368) == '\0' && *(int *)((int64_t)app + 0xc4) == 3) {
      SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0x1a5, 0);
    } else if (*(int *)((int64_t)app + 0x28) == 3) {
      if (*(char *)((int64_t)app + 0xa1105) == '\0') {
        obj = GetMenu(*(void **)((int64_t)app + 0xa16c8));
        CheckMenuItem(obj, 0x11b, 8);
        *(uint8_t *)((int64_t)app + 0xa1105) = 1;
      } else {
        obj = GetMenu(*(void **)((int64_t)app + 0xa16c8));
        CheckMenuItem(obj, 0x11b, 0);
        *(uint8_t *)((int64_t)app + 0xa1105) = 0;
      }
    } else {
      if (*(char *)((int64_t)app + 0x9fa72) == '\0') {
        *(uint8_t *)((int64_t)app + 0x9fa72) = 1;
        obj = GetMenu(*(void **)((int64_t)app + 0xa16c8));
        j = 8;
      } else {
        *(uint8_t *)((int64_t)app + 0x9fa72) = 0;
        obj = GetMenu(*(void **)((int64_t)app + 0xa16c8));
        j = 0;
      }
      CheckMenuItem(obj, 0xd6, j);
      p0 = (int64_t *)((int64_t)app + 0xbe8);
      i1 = 0xff;
      do {
        if (*p0 != 0) {
          *(uint8_t *)(*p0 + 0x3118) = *(uint8_t *)((int64_t)app + 0x9fa72);
        }
        p0++;
        i1--;
      } while (i1 != 0);
    }
  }
  if ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x3c) == 1 &
                *(char *)((int64_t)app + 0x368) == '\0') != 0) {
    if (*(int *)((int64_t)app + 0xc4) == 3) {
      obj = *(void **)((int64_t)app + 0xa16c8);
      j = 0x111;
      step = 0x1a4;
L20:
      SendMessageA(obj, j, step, 0);
    } else if (*(char *)((int64_t)app + 0x328) == '\0') {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1eb);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ec);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ed);
      SendMessageA(obj, 0xf1, 0, 0);
      j = IsDlgButtonChecked(*(void **)((int64_t)app + 0xa16c8), 0x1ea);
      if (j == 1) {
        *(uint32_t *)((int64_t)app + 0x13e4) = 2;
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ea);
        step = 0;
        j = 0xf1;
        goto L20;
      }
      *(uint32_t *)((int64_t)app + 0x13e4) = 0;
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ea);
      SendMessageA(obj, 0xf1, 1, 0);
    }
  }
  if ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x7c) == 1 &
                *(char *)((int64_t)app + 0x368) == '\0') != 0) {
    obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x212);
    step = SendMessageA(obj, 0xf0, 0, 0);
    if (step != 1) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x212);
    } else {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x212);
    }
    SendMessageA(obj, 0xf1, (uint64_t)(step != 1), 0);
  }
  if ((b0 & ((mem == *(void **)((int64_t)app + 0xa16c8) &&
                 *(int *)((int64_t)app + 0xbc) == 1) &&
                *(char *)((int64_t)app + 0x368) == '\0')) != 0) {
    obj = GetFocus();
    vp = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1aa);
    vp0 = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a9);
    vp1 = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a1);
    vp2 = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x19a);
    vp3 = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x199);
    if ((obj != vp2 && (obj != vp1 && (obj != vp0 && obj != vp)))
        && obj != vp3) {
      mmd_motion_024((uint64_t)app);
    }
  }
  if ((b0 & (((mem == *(void **)((int64_t)app + 0xa16c8) &&
                  *(int *)((int64_t)app + 0x5c) == 1) &&
                 *(char *)((int64_t)app + 0x368) == '\0') &&
                *(char *)((int64_t)app + 0x328) == '\0')) != 0) {
    SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0xe5, 0);
  }
  if ((b0 & ((mem == *(void **)((int64_t)app + 0xa16c8) &&
                 *(int *)((int64_t)app + 0x58) == 1) &&
                *(char *)((int64_t)app + 0x368) == '\0')) != 0) {
    mmd_project_011((uint64_t)app);
  }
  if ((b0 & ((mem == *(void **)((int64_t)app + 0xa16c8) &&
                 *(int *)((int64_t)app + 0x60) == 1) &&
                *(char *)((int64_t)app + 0x368) == '\0')) != 0) {
    mmd_project_012((uint64_t)app);
  }
  if ((b0 & ((mem == *(void **)((int64_t)app + 0xa16c8) &&
                 *(int *)((int64_t)app + 0x68) == 1) &&
                *(char *)((int64_t)app + 0x368) == '\0')) != 0) {
    mmd_project_013((uint64_t)app);
  }
  if ((b0 & ((mem == *(void **)((int64_t)app + 0xa16c8) &&
                 *(int *)((int64_t)app + 0x6c) == 1) &&
                *(char *)((int64_t)app + 0x368) == '\0')) != 0) {
    mmd_project_014((uint64_t)app);
  }
  if (((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                 *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x84) == 1 &
                 *(char *)((int64_t)app + 0x368) == '\0') != 0) &&
     (*(int64_t *)((int64_t)app + 0xa1b98) == 0)) {
    if (*(int *)((int64_t)app + 0x28) == 3) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1b4);
      step = SendMessageA(obj, 0x147, 0, 0);
      j = (int)step - 1;
      if ((int)j < 0) {
        step = SendMessageA(obj, 0x146, 0, 0);
        j = (int)step - 1;
      }
    } else {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1b4);
      step = SendMessageA(obj, 0x147, 0, 0);
      j = (int)step + 1;
      step = SendMessageA(obj, 0x146, 0, 0);
      if ((int64_t)step <= (int64_t)(int)j) {
        j = cnt;
      }
    }
    SendMessageA(obj, 0x14e, (int64_t)(int)j, 0);
    mmd_motion_026((uint64_t)app);
  }
  if (((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                 *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x80) == 1 &
                 *(char *)((int64_t)app + 0x368) == '\0') != 0) &&
     (*(int64_t *)((int64_t)app + 0xa1b98) == 0)) {
    if (*(int *)((int64_t)app + 0x28) == 3) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1b4);
      step = SendMessageA(obj, 0x147, 0, 0);
      j = (int)step - 1;
      if ((int)j < 0) {
        step = SendMessageA(obj, 0x146, 0, 0);
        j = (int)step - 1;
      }
    } else {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1b4);
      step = SendMessageA(obj, 0x147, 0, 0);
      j = (int)step + 1;
      step = SendMessageA(obj, 0x146, 0, 0);
      if ((int64_t)step <= (int64_t)(int)j) {
        j = cnt;
      }
    }
    SendMessageA(obj, 0x14e, (int64_t)(int)j, 0);
    mmd_motion_026((uint64_t)app);
  }
  if (((b0 & *(char *)((int64_t)app + 0x9fc98) == '\0' &
                 *(byte *)((int64_t)app + 0x9fcdd)) != 0) &&
     (*(int *)((int64_t)app + 0xc0) == 1 && *(int *)((int64_t)app + 200) == 3)) {
    *(bool *)((int64_t)app + 0xa11e4) = *(char *)((int64_t)app + 0xa11e4) == '\0';
    mmd_render_022(app);
    mmd_render_023((uint64_t)app);
  }
  if ((b0 & *(byte *)((int64_t)app + 0x9fcdd) & *(byte *)((int64_t)app + 0xa11e4) &
                *(int *)((int64_t)app + 0x30) == 1) != 0) {
    *(uint8_t *)((int64_t)app + 0xa11e4) = 0;
    mmd_render_022(app);
    mmd_render_023((uint64_t)app);
  }
  if ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x50) == 1)
      != 0) {
    if (*(int *)((int64_t)app + 0x28) == 3) {
      *(bool *)((int64_t)app + 0xa1dc8) = *(char *)((int64_t)app + 0xa1dc8) == '\0';
    } else if (*(int *)((int64_t)app + 0xc4) == 3) {
      if (*(char *)((int64_t)app + 0xa1b90) == '\0') {
        MessageBoxA(*(void **)((int64_t)app + 0xa16c8), &UNK_14012d6b0, &UNK_14012d6a0, 0);
      } else {
        MessageBoxA(*(void **)((int64_t)app + 0xa16c8), &UNK_14012d670, &UNK_14012d658, 0);
      }
    } else {
      if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
        obj = *(void **)((int64_t)app + 0xa16c8);
      } else {
        obj = *(void **)((int64_t)app + 0xa1de0);
      }
      obj = GetDlgItem(obj, 0x22a);
      GetWindowTextA(obj, s_buf24, 10);
      j = atoi(s_buf24);
      *(uint32_t *)((int64_t)app + 0x1450) = j;
      j = atoi(s_buf24);
      if ((int)j < 0) {
        j = cnt;
      }
      *(uint32_t *)((int64_t)app + 0x1450) = j;
      mmd_motion_025((uint64_t)app);
      mmd_ui_006((uint64_t)app);
      sprintf_s(s_buf24, 0x100, &UNK_14012b918, *(uint32_t *)((int64_t)app + 0x1450));
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1a1);
      SetWindowTextA(obj, s_buf24);
    }
  }
  if ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) & *(int *)((int64_t)app + 0x78) == 1)
      != 0) {
    *(int *)((int64_t)app + 0x9fca4) = *(int *)((int64_t)app + 0x9fca4) + 1;
    if (*(char *)((int64_t)app + 0x328) == '\0') {
      j = *(uint32_t *)((int64_t)app + 0x9fca4);
      if (1 < *(int *)((int64_t)app + 0x9fca4)) {
        j = cnt;
      }
      *(uint32_t *)((int64_t)app + 0x9fca4) = j;
    } else if (2 < *(int *)((int64_t)app + 0x9fca4)) {
      *(uint32_t *)((int64_t)app + 0x9fca4) = 0;
    }
  }
  if ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) &
                *(char *)((int64_t)app + 0x368) == '\0') != 0) {
    if (*(int *)((int64_t)app + 0x24) == 1) {
      if (*(int *)((int64_t)app + 0xc4) == 3) {
        mmd_model_016((uint64_t)app);
      } else {
        mmd_motion_022((uint64_t)app);
        *(uint32_t *)((int64_t)app + 0x9f544) = 0;
      }
    }
    if (((*(int *)((int64_t)app + 0x24) == 3) && (*(int *)((int64_t)app + 0xc4) != 3)) &&
       (f6 = *(float *)((int64_t)app + 0xa16d0) + *(float *)((int64_t)app + 0x9f544),
       *(float *)((int64_t)app + 0x9f544) = f6, 0.4 < f6)) {
      *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
      mmd_motion_022((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0x24) == 2) {
      *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
    }
    if (*(int *)((int64_t)app + 0x20) == 1) {
      if (*(int *)((int64_t)app + 0xc4) == 3) {
        mmd_model_017((uint64_t)app);
      } else {
        mmd_motion_023((uint64_t)app);
        *(uint32_t *)((int64_t)app + 0x9f544) = 0;
      }
    }
    if (((*(int *)((int64_t)app + 0x20) == 3) && (*(int *)((int64_t)app + 0xc4) != 3)) &&
       (f6 = *(float *)((int64_t)app + 0xa16d0) + *(float *)((int64_t)app + 0x9f544),
       *(float *)((int64_t)app + 0x9f544) = f6, 0.4 < f6)) {
      mmd_motion_023((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0x18) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        mmd_motion_035((uint64_t)app);
      } else {
        mmd_motion_038((uint64_t)app);
      }
      *(uint32_t *)((int64_t)app + 0x9f544) = 0;
    }
    if (*(int *)((int64_t)app + 0x18) == 3) {
      f6 = *(float *)((int64_t)app + 0xa16d0) + *(float *)((int64_t)app + 0x9f544);
      *(float *)((int64_t)app + 0x9f544) = f6;
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        if (0.4 < f6) {
          mmd_motion_035((uint64_t)app);
        }
      } else if (0.4 < f6) {
        mmd_motion_038((uint64_t)app);
      }
    }
    if (*(int *)((int64_t)app + 0x1c) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        mmd_motion_036((uint64_t)app);
      } else {
        mmd_motion_039((uint64_t)app);
      }
      *(uint32_t *)((int64_t)app + 0x9f544) = 0;
    }
    if (*(int *)((int64_t)app + 0x1c) == 3) {
      f6 = *(float *)((int64_t)app + 0xa16d0) + *(float *)((int64_t)app + 0x9f544);
      *(float *)((int64_t)app + 0x9f544) = f6;
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        if (0.4 < f6) {
          mmd_motion_036((uint64_t)app);
        }
      } else if (0.4 < f6) {
        mmd_motion_039((uint64_t)app);
      }
    }
  }
  if (((mem == *(void **)((int64_t)app + 0xa16c8) ||
        *(char *)((int64_t)app + 0x9fcdd) != '\0') && (*(int *)((int64_t)app + 0x54) == 1)
      ) && (*(int *)((int64_t)app + 0xc4) == 3)) {
    SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0xcf, 0);
    MessageBeep(0x40);
  }
  if ((*(int *)((int64_t)app + 100) == 1) &&
     ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) &
                *(char *)((int64_t)app + 0x9fc98) == '\0') != 0)) {
    b2 = *(char *)((int64_t)app + 0x368) == '\0';
    if (b2) {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x198);
    } else {
      obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x198);
    }
    SendMessageA(obj, 0xf1, (uint64_t)b2, 0);
    SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0x198, 0);
    SetFocus(*(void **)((int64_t)app + 0xa16c8));
  }
  if ((*(int *)((int64_t)app + 0x70) == 1) &&
     ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) &
                *(char *)((int64_t)app + 0x9fc98) == '\0') != 0)) {
    SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0xfa, 0);
  }
  if ((((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                  *(byte *)((int64_t)app + 0x9fcdd)) &
                  *(char *)((int64_t)app + 0x368) == '\0' &
                  *(byte *)((int64_t)app + 0x328)) != 0) &&
      (*(int *)((int64_t)app + 0xc0) == 1)) && (*(int *)((int64_t)app + 200) != 3)) {
    *(uint8_t *)((int64_t)app + 0xa1b31) = 1;
    i1 = 10000;
    step = v;
    i0 = v;
    i2 = v;
    v1 = v;
    do {
      step += 0x24;
      *(uint8_t *)(v1 + 0x48 + *(int64_t *)((int64_t)app + 0x3d0)) = 0;
      i2 += 0x28;
      *(uint8_t *)(*(int64_t *)((int64_t)app + 0x3d8) - 4 + i2) = 0;
      i0 += 0x18;
      i1--;
      *(uint8_t *)(*(int64_t *)((int64_t)app + 0x3e0) - 4 + i0) = 0;
      *(uint8_t *)(*(int64_t *)((int64_t)app + 1000) - 3 + step) = 0;
      v1 += 0x54;
    } while (i1 != 0);
    p0 = (int64_t *)((int64_t)app + 0x3f0);
    i1 = 0xff;
    do {
      idx = 5000;
      step = v;
      do {
        idx--;
        *(uint8_t *)(step + 0x18 + *p0) = 0;
        *(uint8_t *)(step + 0x54 + *p0) = 0;
        step += 0x78;
      } while (idx != 0);
      p0++;
      i1--;
    } while (i1 != 0);
    if (*(char *)((int64_t)app + 0xa1378) != '\0') {
      mmd_motion_005((uint64_t)app, *(uint32_t *)((int64_t)app + 0x1450));
    }
    if (*(char *)((int64_t)app + 0xa1379) != '\0') {
      mmd_motion_007((uint64_t)app, *(uint32_t *)((int64_t)app + 0x1450));
    }
    if (*(char *)((int64_t)app + 0xa137a) != '\0') {
      mmd_motion_009((uint64_t)app, *(uint32_t *)((int64_t)app + 0x1450));
    }
    if (*(char *)((int64_t)app + 0xa137b) != '\0') {
      mmd_motion_011((uint64_t)app, *(uint32_t *)((int64_t)app + 0x1450));
    }
    p0 = (int64_t *)((int64_t)app + 0x9e840);
    do {
      if ((*p0 != 0) && (*(char *)(*p0 + 0x4bc) != '\0')) {
        mmd_motion_014((uint64_t)app, *(uint32_t *)((int64_t)app + 0x1450), (uint32_t)v);
      }
      cnt = (uint32_t)v + 1;
      v = (uint64_t)cnt;
      p0++;
    } while ((int)cnt < 0xff);
    mmd_motion_017((uint64_t)app);
    mmd_motion_018((uint64_t)app);
  }
  if ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) &
                *(char *)((int64_t)app + 0x368) == '\0' &
                *(char *)((int64_t)app + 0x328) == '\0') != 0) {
    if (*(int *)((int64_t)app + 0x34) == 1) {
      if (*(int *)((int64_t)app + 0xc4) == 3) {
        obj = *(void **)((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
        if (*(char *)((int64_t)obj + 0x3559) != '\0') {
          mmd_motion_048(obj, (void *)((int64_t)app + 0x1450));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          if (*(int *)(i1 + 0x3550) == *(int *)(i1 + 0x3554)) {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x191);
            EnableWindow(obj, 0);
            *(uint8_t *)
             (*(int64_t *)
               ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
             0x3559) = 0;
          }
          obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 400);
          EnableWindow(obj, 1);
          *(uint8_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x3558) = 1;
          mmd_motion_017((uint64_t)app);
          mmd_motion_018((uint64_t)app);
          v = *(uint64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          if (*(int *)(v + 0x27a8 + (int64_t)*(int *)(v + 0x3550) * 0x28) != 1) {
            mmd_keyframe_eval_int(v, *(uint32_t *)((int64_t)app + 0x1450),
                          *(uint32_t *)((int64_t)app + 0xa1d4c));
          }
        }
      } else {
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ea);
        SendMessageA(obj, 0xf1, 0, 0);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1eb);
        SendMessageA(obj, 0xf1, 0, 0);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ec);
        SendMessageA(obj, 0xf1, 0, 0);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ed);
        SendMessageA(obj, 0xf1, 1, 0);
        *(uint32_t *)((int64_t)app + 0x13e4) = 3;
      }
    }
    if (*(int *)((int64_t)app + 0x38) == 1) {
      if (*(int *)((int64_t)app + 0xc4) == 3) {
        obj = *(void **)((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
        if (*(char *)((int64_t)obj + 0x3558) != '\0') {
          mmd_motion_047(obj, (void *)((int64_t)app + 0x1450));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          if (*(int *)(i1 + 0x27a8 + (int64_t)*(int *)(i1 + 0x3550) * 0x28) == 0) {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 400);
            EnableWindow(obj, 0);
            *(uint8_t *)
             (*(int64_t *)
               ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
             0x3558) = 0;
          }
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          if (*(int *)(i1 + 0x3550) == *(int *)(i1 + 0x3554)) {
            obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 400);
            EnableWindow(obj, 0);
            *(uint8_t *)
             (*(int64_t *)
               ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
             0x3558) = 0;
          }
          obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x191);
          EnableWindow(obj, 1);
          *(uint8_t *)
           (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) +
           0x3559) = 1;
          mmd_motion_017((uint64_t)app);
          mmd_motion_018((uint64_t)app);
        }
      } else {
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ea);
        SendMessageA(obj, 0xf1, 0, 0);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1eb);
        SendMessageA(obj, 0xf1, 0, 0);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ec);
        SendMessageA(obj, 0xf1, 1, 0);
        obj = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ed);
        SendMessageA(obj, 0xf1, 0, 0);
        *(uint32_t *)((int64_t)app + 0x13e4) = 4;
      }
    }
    if ((*(int *)((int64_t)app + 0xc0) == 1) && (*(int *)((int64_t)app + 200) != 3)) {
      SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 500, 0);
    }
    if (*(int *)((int64_t)app + 0x48) == 1) {
      SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0x1ee, 0);
    }
    if ((*(int *)((int64_t)app + 0x54) == 1) && (*(int *)((int64_t)app + 0xc4) != 3)) {
      SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0x1f5, 0);
    }
    if (*(int *)((int64_t)app + 0x44) == 1) {
      SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0xdb, 0);
    }
  }
  if ((b0 & *(byte *)((int64_t)app + 0x9fc98) & *(byte *)((int64_t)app + 0x9fcdd) &
                *(int *)((int64_t)app + 0x30) == 1) != 0) {
    mmd_project_006(app);
  }
  b2 = *(char *)((int64_t)app + 0x368) == '\0';
  if ((b0 & *(byte *)((int64_t)app + 0x9fcdd) & b2) != 0) {
    if (*(int *)((int64_t)app + 0x9c) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa1404);
        if (((int)cnt > -1 &
            *(byte *)((int64_t)app + 0x13e0) == cnt & *(byte *)((int64_t)app + 0x9fca0)
            & b2) == 0) {
          if (((int)cnt > -1 & *(byte *)((int64_t)app + 0x9fca0)) != 0) {
            *(uint8_t *)((int64_t)app + 0xa144c) = 1;
          }
          *(uint32_t *)((int64_t)app + 0x340) = 0;
          *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
          if (*(char *)((int64_t)app + 0x378) == '\x02') {
            *(uint32_t *)((int64_t)app + 0x344) = 0;
          } else {
            *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
          }
          *(uint64_t *)((int64_t)app + 0x348) = 0;
          *(uint32_t *)((int64_t)app + 0x350) = 0;
          *(uint64_t *)((int64_t)app + 0xa1440) = 0;
          *(uint64_t *)((int64_t)app + 0xa1438) = 0;
          *(uint64_t *)((int64_t)app + 0xa142c) = 0;
          *(uint64_t *)((int64_t)app + 0xa1424) = 0;
          *(uint64_t *)((int64_t)app + 0xa1418) = 0;
          *(uint64_t *)((int64_t)app + 0xa1410) = 0;
          *(uint32_t *)((int64_t)app + 0xa1448) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1420) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
        }
      } else {
        *(uint64_t *)((int64_t)app + 0x348) = 0;
        *(uint32_t *)((int64_t)app + 0x350) = 0;
        *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0xa4) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa1404);
        if (((int)cnt > -1 &
            (*(byte *)((int64_t)app + 0x13e0) == cnt &&
            *(char *)((int64_t)app + 0x368) == '\0') & *(byte *)((int64_t)app + 0x9fca0))
            == 0) {
          if (((int)cnt > -1 & *(byte *)((int64_t)app + 0x9fca0)) != 0) {
            *(uint8_t *)((int64_t)app + 0xa144c) = 1;
          }
          *(uint32_t *)((int64_t)app + 0x340) = 0;
          *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
          if (*(char *)((int64_t)app + 0x378) == '\x02') {
            *(uint32_t *)((int64_t)app + 0x344) = 0;
          } else {
            *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
          }
          *(uint32_t *)((int64_t)app + 0x348) = 0;
          *(uint64_t *)((int64_t)app + 0x34c) = 0x3fc90ff9;
          *(uint64_t *)((int64_t)app + 0xa1440) = 0;
          *(uint64_t *)((int64_t)app + 0xa1438) = 0;
          *(uint64_t *)((int64_t)app + 0xa142c) = 0;
          *(uint64_t *)((int64_t)app + 0xa1424) = 0;
          *(uint64_t *)((int64_t)app + 0xa1418) = 0;
          *(uint64_t *)((int64_t)app + 0xa1410) = 0;
          *(uint32_t *)((int64_t)app + 0xa1448) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1420) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
        }
      } else {
        *(uint32_t *)((int64_t)app + 0x348) = 0;
        *(uint64_t *)((int64_t)app + 0x34c) = 0x3fc90ff9;
        *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0xac) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa1404);
        if (((int)cnt > -1 &
            (*(byte *)((int64_t)app + 0x13e0) == cnt &&
            *(char *)((int64_t)app + 0x368) == '\0') & *(byte *)((int64_t)app + 0x9fca0))
            == 0) {
          if (((int)cnt > -1 & *(byte *)((int64_t)app + 0x9fca0)) != 0) {
            *(uint8_t *)((int64_t)app + 0xa144c) = 1;
          }
          *(uint32_t *)((int64_t)app + 0x340) = 0;
          *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
          if (*(char *)((int64_t)app + 0x378) == '\x02') {
            *(uint32_t *)((int64_t)app + 0x344) = 0;
          } else {
            *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
          }
          *(uint32_t *)((int64_t)app + 0x348) = 0;
          *(uint32_t *)((int64_t)app + 0x34c) = 0xbfc90ff9;
          *(uint32_t *)((int64_t)app + 0x350) = 0;
          *(uint64_t *)((int64_t)app + 0xa1440) = 0;
          *(uint64_t *)((int64_t)app + 0xa1438) = 0;
          *(uint64_t *)((int64_t)app + 0xa142c) = 0;
          *(uint64_t *)((int64_t)app + 0xa1424) = 0;
          *(uint64_t *)((int64_t)app + 0xa1418) = 0;
          *(uint64_t *)((int64_t)app + 0xa1410) = 0;
          *(uint32_t *)((int64_t)app + 0xa1448) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1420) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
        }
      } else {
        *(uint32_t *)((int64_t)app + 0x348) = 0;
        *(uint32_t *)((int64_t)app + 0x34c) = 0xbfc90ff9;
        *(uint32_t *)((int64_t)app + 0x350) = 0;
        *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0xb4) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa1404);
        if (((int)cnt > -1 &
            (*(byte *)((int64_t)app + 0x13e0) == cnt &&
            *(char *)((int64_t)app + 0x368) == '\0') & *(byte *)((int64_t)app + 0x9fca0))
            == 0) {
          if (((int)cnt > -1 & *(byte *)((int64_t)app + 0x9fca0)) != 0) {
            *(uint8_t *)((int64_t)app + 0xa144c) = 1;
          }
          *(uint32_t *)((int64_t)app + 0x340) = 0;
          *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
          if (*(char *)((int64_t)app + 0x378) == '\x02') {
            *(uint32_t *)((int64_t)app + 0x344) = 0;
          } else {
            *(uint32_t *)((int64_t)app + 0x344) = 0x41200000;
          }
          *(uint32_t *)((int64_t)app + 0x348) = 0;
          *(uint64_t *)((int64_t)app + 0x34c) = 0x40490fd8;
          *(uint64_t *)((int64_t)app + 0xa1440) = 0;
          *(uint64_t *)((int64_t)app + 0xa1438) = 0;
          *(uint64_t *)((int64_t)app + 0xa142c) = 0;
          *(uint64_t *)((int64_t)app + 0xa1424) = 0;
          *(uint64_t *)((int64_t)app + 0xa1418) = 0;
          *(uint64_t *)((int64_t)app + 0xa1410) = 0;
          *(uint32_t *)((int64_t)app + 0xa1448) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1420) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
        }
      } else {
        *(uint32_t *)((int64_t)app + 0x348) = 0;
        *(uint64_t *)((int64_t)app + 0x34c) = 0x40490fd8;
        *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0xa8) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa1404);
        if (((int)cnt > -1 &
            (*(byte *)((int64_t)app + 0x13e0) == cnt &&
            *(char *)((int64_t)app + 0x368) == '\0') & *(byte *)((int64_t)app + 0x9fca0))
            == 0) {
          if (((int)cnt > -1 & *(byte *)((int64_t)app + 0x9fca0)) != 0) {
            *(uint8_t *)((int64_t)app + 0xa144c) = 1;
          }
          *(uint32_t *)((int64_t)app + 0x340) = 0;
          *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
          *(uint32_t *)((int64_t)app + 0x344) = 0;
          *(uint32_t *)((int64_t)app + 0x348) = 0xbfc90ff9;
          *(uint64_t *)((int64_t)app + 0x34c) = 0;
          *(uint64_t *)((int64_t)app + 0xa1440) = 0;
          *(uint64_t *)((int64_t)app + 0xa1438) = 0;
          *(uint64_t *)((int64_t)app + 0xa142c) = 0;
          *(uint64_t *)((int64_t)app + 0xa1424) = 0;
          *(uint64_t *)((int64_t)app + 0xa1418) = 0;
          *(uint64_t *)((int64_t)app + 0xa1410) = 0;
          *(uint32_t *)((int64_t)app + 0xa1448) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1420) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
        }
      } else {
        *(uint32_t *)((int64_t)app + 0x348) = 0xbfc90ff9;
        *(uint64_t *)((int64_t)app + 0x34c) = 0;
        *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0x94) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        if ((*(byte *)((int64_t)app + 0x9fca0) &
            (((uint32_t)*(byte *)((int64_t)app + 0x13e0) == *(uint32_t *)((int64_t)app + 0xa1404)
             && -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
            *(char *)((int64_t)app + 0x368) == '\0')) == 0) {
          *(uint8_t *)((int64_t)app + 0xa144c) = 0;
          *(uint64_t *)((int64_t)app + 0x340) = 0;
          mmd_camera_bezier_helper((uint64_t)app);
          mmd_project_002((uint64_t)app);
        }
      } else {
        *(uint64_t *)((int64_t)app + 0x348) = 0x3fc90ff9;
        *(uint32_t *)((int64_t)app + 0x350) = 0;
        *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    }
    if (*(int *)((int64_t)app + 0x98) == 1) {
      if (*(char *)((int64_t)app + 0x328) == '\0') {
        cnt = *(uint32_t *)((int64_t)app + 0xa1404);
        if (((int)cnt > -1 &
            (*(byte *)((int64_t)app + 0x13e0) == cnt &&
            *(char *)((int64_t)app + 0x368) == '\0') & *(byte *)((int64_t)app + 0x9fca0))
            == 0) {
          if (((int)cnt > -1 & *(byte *)((int64_t)app + 0x9fca0)) != 0) {
            *(uint8_t *)((int64_t)app + 0xa144c) = 1;
          }
          *(uint32_t *)((int64_t)app + 0x340) = 0;
          *(uint32_t *)((int64_t)app + 0xa1900) = 0xc1f00000;
          *(uint32_t *)((int64_t)app + 0x344) = 0;
          *(uint64_t *)((int64_t)app + 0x348) = 0x3fc90ff9;
          *(uint32_t *)((int64_t)app + 0x350) = 0;
          *(uint64_t *)((int64_t)app + 0xa1440) = 0;
          *(uint64_t *)((int64_t)app + 0xa1438) = 0;
          *(uint64_t *)((int64_t)app + 0xa142c) = 0;
          *(uint64_t *)((int64_t)app + 0xa1424) = 0;
          *(uint64_t *)((int64_t)app + 0xa1418) = 0;
          *(uint64_t *)((int64_t)app + 0xa1410) = 0;
          *(uint32_t *)((int64_t)app + 0xa1448) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1434) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa1420) = 0x3f800000;
          *(uint32_t *)((int64_t)app + 0xa140c) = 0x3f800000;
        }
      } else {
        *(uint64_t *)((int64_t)app + 0x348) = 0x3fc90ff9;
        *(uint32_t *)((int64_t)app + 0x350) = 0;
        *(uint32_t *)((int64_t)app + 0xa1900) = 0xc2340000;
        mmd_render_014((uint64_t)app, 0xffffffff);
      }
      mmd_ui_006((uint64_t)app);
    }
  }
  if ((*(int *)((int64_t)app + 0x74) == 1) &&
     ((b0 & (mem == *(void **)((int64_t)app + 0xa16c8) |
                *(byte *)((int64_t)app + 0x9fcdd)) &
                *(char *)((int64_t)app + 0x9fc98) == '\0' &
                *(char *)((int64_t)app + 0x328) == '\0') != 0)) {
    SendMessageA(*(void **)((int64_t)app + 0xa16c8), 0x111, 0xfb, 0);
  }
  if ((*(byte *)((int64_t)app + 0x9fcdd) & *(int *)((int64_t)app + 0x88) == 1) != 0) {
    i = *(int *)((int64_t)app + 0x13fc);
    if (i == 2 || i == 1) {
      if ((*(byte *)((int64_t)app + 0x9fca0) &
          ((((uint32_t)*(byte *)((int64_t)app + 0x13e0) == *(uint32_t *)((int64_t)app + 0xa1404)
            && -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
           *(char *)((int64_t)app + 0x368) == '\0') &&
          *(char *)((int64_t)app + 0x328) == '\0')) == 0) {
        *(int *)((int64_t)app + 8) =
             (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec)) / 2;
        *(int *)((int64_t)app + 0xc) =
             (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0)) / 2;
        *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
        *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
        s_val2 = *(uint32_t *)((int64_t)app + 8);
        s_val3 = *(uint32_t *)((int64_t)app + 0xc);
        if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
          mem = *(void **)((int64_t)app + 0xa16c8);
        } else {
          mem = *(void **)((int64_t)app + 0xa1de0);
        }
        ClientToScreen(mem, &s_val2);
        SetCursorPos(s_val2, s_val3);
        *(uint8_t *)((int64_t)app + 0xa0088) = 1;
        *(uint8_t *)((int64_t)app + 0xa15db) = 0;
        *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
        *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
        *(uint32_t *)((int64_t)app + 0x380) = *(uint32_t *)((int64_t)app + 0x13fc);
        *(uint8_t *)((int64_t)app + 0xa16c1) = 1;
        do {
          cnt = ShowCursor(0);
        } while ((int)cnt > -1);
        if (*(char *)((int64_t)app + 0x328) != '\0') {
          mmd_render_014((uint64_t)app, 0xffffffff);
        }
      } else {
        *(uint8_t *)((int64_t)app + 0xa15d9) = 1;
        *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
        mmd_ui_005((uint64_t)app);
        *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
      }
    } else if (i == 3) {
      *(uint32_t *)((int64_t)app + 900) = 1;
      *(uint32_t *)((int64_t)app + 0x13e4) = 5;
      mmd_ui_015((uint64_t)app);
    } else {
      if (i == 4) {
        *(uint32_t *)((int64_t)app + 900) = 2;
L21:
        *(uint32_t *)((int64_t)app + 0x13e4) = 5;
      } else {
        if (i != 5) {
          if (i == 6) {
            *(uint32_t *)((int64_t)app + 900) = 7;
          } else if (i == 7) {
            *(uint32_t *)((int64_t)app + 900) = 8;
          } else {
            if (i != 8) {
              if (i == 9) {
                *(int *)((int64_t)app + 8) =
                     (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec))
                     / 2;
                *(int *)((int64_t)app + 0xc) =
                     (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0))
                     / 2;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                s_val2 = *(uint32_t *)((int64_t)app + 8);
                s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                  mem = *(void **)((int64_t)app + 0xa16c8);
                } else {
                  mem = *(void **)((int64_t)app + 0xa1de0);
                }
                ClientToScreen(mem, &s_val2);
                SetCursorPos(s_val2, s_val3);
                *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                *(uint32_t *)((int64_t)app + 0x380) =
                     *(uint32_t *)((int64_t)app + 0x13fc);
                do {
                  cnt = ShowCursor(0);
                } while ((int)cnt > -1);
                *(uint32_t *)((int64_t)app + 900) = 4;
              } else if (i == 10) {
                *(int *)((int64_t)app + 8) =
                     (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec))
                     / 2;
                *(int *)((int64_t)app + 0xc) =
                     (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0))
                     / 2;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                s_val2 = *(uint32_t *)((int64_t)app + 8);
                s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                  mem = *(void **)((int64_t)app + 0xa16c8);
                } else {
                  mem = *(void **)((int64_t)app + 0xa1de0);
                }
                ClientToScreen(mem, &s_val2);
                SetCursorPos(s_val2, s_val3);
                *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                *(uint32_t *)((int64_t)app + 0x380) =
                     *(uint32_t *)((int64_t)app + 0x13fc);
                do {
                  cnt = ShowCursor(0);
                } while ((int)cnt > -1);
                *(uint32_t *)((int64_t)app + 900) = 5;
              } else if (i == 0xb) {
                *(int *)((int64_t)app + 8) =
                     (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec))
                     / 2;
                *(int *)((int64_t)app + 0xc) =
                     (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0))
                     / 2;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                s_val2 = *(uint32_t *)((int64_t)app + 8);
                s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                  mem = *(void **)((int64_t)app + 0xa16c8);
                } else {
                  mem = *(void **)((int64_t)app + 0xa1de0);
                }
                ClientToScreen(mem, &s_val2);
                SetCursorPos(s_val2, s_val3);
                *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                *(uint32_t *)((int64_t)app + 0x380) =
                     *(uint32_t *)((int64_t)app + 0x13fc);
                do {
                  cnt = ShowCursor(0);
                } while ((int)cnt > -1);
                *(uint32_t *)((int64_t)app + 900) = 6;
              } else if (i == 0xc) {
                *(int *)((int64_t)app + 8) =
                     (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec))
                     / 2;
                *(int *)((int64_t)app + 0xc) =
                     (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0))
                     / 2;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                s_val2 = *(uint32_t *)((int64_t)app + 8);
                s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                  mem = *(void **)((int64_t)app + 0xa16c8);
                } else {
                  mem = *(void **)((int64_t)app + 0xa1de0);
                }
                ClientToScreen(mem, &s_val2);
                SetCursorPos(s_val2, s_val3);
                *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                *(uint32_t *)((int64_t)app + 0x380) =
                     *(uint32_t *)((int64_t)app + 0x13fc);
                do {
                  cnt = ShowCursor(0);
                } while ((int)cnt > -1);
                *(uint32_t *)((int64_t)app + 900) = 10;
              } else if (i == 0xd) {
                *(int *)((int64_t)app + 8) =
                     (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec))
                     / 2;
                *(int *)((int64_t)app + 0xc) =
                     (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0))
                     / 2;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                s_val2 = *(uint32_t *)((int64_t)app + 8);
                s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                  mem = *(void **)((int64_t)app + 0xa16c8);
                } else {
                  mem = *(void **)((int64_t)app + 0xa1de0);
                }
                ClientToScreen(mem, &s_val2);
                SetCursorPos(s_val2, s_val3);
                *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                *(uint32_t *)((int64_t)app + 0x380) =
                     *(uint32_t *)((int64_t)app + 0x13fc);
                do {
                  cnt = ShowCursor(0);
                } while ((int)cnt > -1);
                *(uint32_t *)((int64_t)app + 900) = 0xb;
              } else {
                if (i != 0xe) {
                  if (i == 0xf) {
                    *(int *)((int64_t)app + 8) =
                         (*(int *)((int64_t)app + 0xa1df4) +
                         *(int *)((int64_t)app + 0xa1dec)) / 2;
                    *(int *)((int64_t)app + 0xc) =
                         (*(int *)((int64_t)app + 0xa1df8) +
                         *(int *)((int64_t)app + 0xa1df0)) / 2;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    s_val2 = *(uint32_t *)((int64_t)app + 8);
                    s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                    if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                      mem = *(void **)((int64_t)app + 0xa16c8);
                    } else {
                      mem = *(void **)((int64_t)app + 0xa1de0);
                    }
                    ClientToScreen(mem, &s_val2);
                    SetCursorPos(s_val2, s_val3);
                    *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                    *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    *(uint32_t *)((int64_t)app + 0x380) =
                         *(uint32_t *)((int64_t)app + 0x13fc);
                    do {
                      cnt = ShowCursor(0);
                    } while ((int)cnt > -1);
                    *(uint32_t *)((int64_t)app + 900) = 0xd;
                  } else if (i == 0x10) {
                    *(int *)((int64_t)app + 8) =
                         (*(int *)((int64_t)app + 0xa1df4) +
                         *(int *)((int64_t)app + 0xa1dec)) / 2;
                    *(int *)((int64_t)app + 0xc) =
                         (*(int *)((int64_t)app + 0xa1df8) +
                         *(int *)((int64_t)app + 0xa1df0)) / 2;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    s_val2 = *(uint32_t *)((int64_t)app + 8);
                    s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                    if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                      mem = *(void **)((int64_t)app + 0xa16c8);
                    } else {
                      mem = *(void **)((int64_t)app + 0xa1de0);
                    }
                    ClientToScreen(mem, &s_val2);
                    SetCursorPos(s_val2, s_val3);
                    *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                    *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    *(uint32_t *)((int64_t)app + 0x380) =
                         *(uint32_t *)((int64_t)app + 0x13fc);
                    do {
                      cnt = ShowCursor(0);
                    } while ((int)cnt > -1);
                    *(uint32_t *)((int64_t)app + 900) = 0xe;
                  } else if (i == 0x11) {
                    *(int *)((int64_t)app + 8) =
                         (*(int *)((int64_t)app + 0xa1df4) +
                         *(int *)((int64_t)app + 0xa1dec)) / 2;
                    *(int *)((int64_t)app + 0xc) =
                         (*(int *)((int64_t)app + 0xa1df8) +
                         *(int *)((int64_t)app + 0xa1df0)) / 2;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    s_val2 = *(uint32_t *)((int64_t)app + 8);
                    s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                    if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                      mem = *(void **)((int64_t)app + 0xa16c8);
                    } else {
                      mem = *(void **)((int64_t)app + 0xa1de0);
                    }
                    ClientToScreen(mem, &s_val2);
                    SetCursorPos(s_val2, s_val3);
                    *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                    *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    *(uint32_t *)((int64_t)app + 0x380) =
                         *(uint32_t *)((int64_t)app + 0x13fc);
                    do {
                      cnt = ShowCursor(0);
                    } while ((int)cnt > -1);
                    *(uint32_t *)((int64_t)app + 900) = 0xf;
                  } else if (i == 0x12) {
                    *(int *)((int64_t)app + 8) =
                         (*(int *)((int64_t)app + 0xa1df4) +
                         *(int *)((int64_t)app + 0xa1dec)) / 2;
                    *(int *)((int64_t)app + 0xc) =
                         (*(int *)((int64_t)app + 0xa1df8) +
                         *(int *)((int64_t)app + 0xa1df0)) / 2;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    s_val2 = *(uint32_t *)((int64_t)app + 8);
                    s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                    if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                      mem = *(void **)((int64_t)app + 0xa16c8);
                    } else {
                      mem = *(void **)((int64_t)app + 0xa1de0);
                    }
                    ClientToScreen(mem, &s_val2);
                    SetCursorPos(s_val2, s_val3);
                    *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                    *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    *(uint32_t *)((int64_t)app + 0x380) =
                         *(uint32_t *)((int64_t)app + 0x13fc);
                    do {
                      cnt = ShowCursor(0);
                    } while ((int)cnt > -1);
                    *(uint32_t *)((int64_t)app + 900) = 0x10;
                  } else if (i == 0x13) {
                    *(int *)((int64_t)app + 8) =
                         (*(int *)((int64_t)app + 0xa1df4) +
                         *(int *)((int64_t)app + 0xa1dec)) / 2;
                    *(int *)((int64_t)app + 0xc) =
                         (*(int *)((int64_t)app + 0xa1df8) +
                         *(int *)((int64_t)app + 0xa1df0)) / 2;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    s_val2 = *(uint32_t *)((int64_t)app + 8);
                    s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                    if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                      mem = *(void **)((int64_t)app + 0xa16c8);
                    } else {
                      mem = *(void **)((int64_t)app + 0xa1de0);
                    }
                    ClientToScreen(mem, &s_val2);
                    SetCursorPos(s_val2, s_val3);
                    *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                    *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    *(uint32_t *)((int64_t)app + 0x380) =
                         *(uint32_t *)((int64_t)app + 0x13fc);
                    do {
                      cnt = ShowCursor(0);
                    } while ((int)cnt > -1);
                    *(uint32_t *)((int64_t)app + 900) = 0x11;
                  } else {
                    if (i != 0x14) {
                      if (i == 0x15) {
                        *(int *)((int64_t)app + 0x9fca4) =
                             *(int *)((int64_t)app + 0x9fca4) + 1;
                        if (*(char *)((int64_t)app + 0x328) == '\0') {
                          if (1 < *(int *)((int64_t)app + 0x9fca4)) {
                            *(uint32_t *)((int64_t)app + 0x9fca4) = 0;
                          }
                        } else if (2 < *(int *)((int64_t)app + 0x9fca4)) {
                          *(uint32_t *)((int64_t)app + 0x9fca4) = 0;
                        }
                      } else {
                        i = *(int *)((int64_t)app + 0xc);
                        n0 = *(int *)((int64_t)app + 8);
                        b2 = *(int *)((int64_t)app + 0xa1df8) <= i;
                        ok = n0 <= *(int *)((int64_t)app + 0xa1dec);
                        ch = i <= *(int *)((int64_t)app + 0xa1df0);
                        b3 = *(char *)((int64_t)app + 0x368) != '\0';
                        if (b3 || (*(int *)((int64_t)app + 0x13e4) != 0 ||
                                      ((b2 || ok) || ch))) {
                          if (!b3 &&
                              (*(int *)((int64_t)app + 0x13e4) == 1 &&
                              ((!b2 && !ok) && !ch))) {
                            *(int *)((int64_t)app + 0x1408) = n0;
                            *(uint32_t *)((int64_t)app + 0x140c) =
                                 *(uint32_t *)((int64_t)app + 0xc);
                            *(uint32_t *)((int64_t)app + 0x1410) = 1;
                          }
                        } else {
                          i0 = 0;
                          i = -1;
                          i1 = *(int64_t *)
                                    ((int64_t)app +
                                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
                          b2 = false;
                          v = i0;
                          step = i0;
                          if (0 < *(int *)(i1 + 0x3110)) {
L22:
                            idx = *(int64_t *)(i1 + 0x2748);
                            b0 = *(byte *)(idx + 500 + i0);
                            flag = *(char *)(idx + 0x1ec + i0);
                            n0 = (int)v;
                            if (((*(byte *)(idx + 0x1fc + i0) & 8) != 8 ||
                                 (((b0 & (*(char *)(idx + 0x1f5 + i0) == '\0' &&
                                             *(int *)((int64_t)app + 0xa1d4c) == 2)) != 0 ||
                                  flag != '\b' && '\x06' < flag) ||
                                 (b0 & *(int *)((int64_t)app + 0xa1d4c) == 1) != 0)) ||
                               (ret = *(int *)(idx + 0x1cc + i0) -
                                         *(int *)((int64_t)app + 8),
                               k = *(int *)(idx + 0x1d0 + i0) -
                                        *(int *)((int64_t)app + 0xc),
                               0x3f < ret * ret + k * k)) goto L47;
                            if (*(int *)((int64_t)app + 0x28) == 3) {
                              if (*(char *)(*(int64_t *)(i1 + 0x3120) + step) == '\0') {
                                *(int *)(i1 + 0x311c) = n0;
                                *(uint8_t *)
                                 (step + *(int64_t *)
                                            (*(int64_t *)
                                              ((int64_t)app +
                                              (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 +
                                              0xbe8) + 0x3120)) = 1;
                              } else {
                                *(uint8_t *)(*(int64_t *)(i1 + 0x3120) + step) = 0;
                                i1 = *(int64_t *)
                                          ((int64_t)app +
                                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 +
                                          0xbe8);
                                if (*(int *)(i1 + 0x311c) == n0) {
                                  *(uint32_t *)(i1 + 0x311c) = 0xffffffff;
                                }
                              }
                              goto L47;
                            }
                            if (i == -1) {
                              i = n0;
                            }
                            if (n0 <= *(int *)(i1 + 0x311c)) goto L47;
                            k = 0;
                            b2 = true;
                            *(int *)(*(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
                                    + 0x311c) = n0;
                            i1 = *(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
                            idx = 0;
                            if (0 < *(int *)(i1 + 0x3110)) {
                              do {
                                k++;
                                *(uint8_t *)(idx + *(int64_t *)(i1 + 0x3120)) = 0;
                                i1 = *(int64_t *)
                                          ((int64_t)app +
                                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 +
                                          0xbe8);
                                idx++;
                              } while (k < *(int *)(i1 + 0x3110));
                            }
                            i1 = *(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
                            *(uint8_t *)
                             ((int64_t)*(int *)(i1 + 0x311c) + *(int64_t *)(i1 + 0x3120))
                                 = 1;
                          }
L23:
                          v = 0;
                          if (i > -1 && !b2) {
                            *(int *)(*(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
                                    + 0x311c) = i;
                            i1 = *(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
                            step = v;
                            if (0 < *(int *)(i1 + 0x3110)) {
                              do {
                                cnt = (int)v + 1;
                                v = (uint64_t)cnt;
                                *(uint8_t *)(step + *(int64_t *)(i1 + 0x3120)) = 0;
                                i1 = *(int64_t *)
                                          ((int64_t)app +
                                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 +
                                          0xbe8);
                                step++;
                              } while ((int)cnt < *(int *)(i1 + 0x3110));
                            }
                            i1 = *(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
                            *(uint8_t *)
                             ((int64_t)*(int *)(i1 + 0x311c) + *(int64_t *)(i1 + 0x3120))
                                 = 1;
                          }
                          mmd_motion_016((uint64_t)app);
                          mmd_ui_005((uint64_t)app);
                        }
                      }
                      goto L24;
                    }
                    *(int *)((int64_t)app + 8) =
                         (*(int *)((int64_t)app + 0xa1df4) +
                         *(int *)((int64_t)app + 0xa1dec)) / 2;
                    *(int *)((int64_t)app + 0xc) =
                         (*(int *)((int64_t)app + 0xa1df8) +
                         *(int *)((int64_t)app + 0xa1df0)) / 2;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    s_val2 = *(uint32_t *)((int64_t)app + 8);
                    s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                    if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                      mem = *(void **)((int64_t)app + 0xa16c8);
                    } else {
                      mem = *(void **)((int64_t)app + 0xa1de0);
                    }
                    ClientToScreen(mem, &s_val2);
                    SetCursorPos(s_val2, s_val3);
                    *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                    *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                    *(uint32_t *)((int64_t)app + 0x10) =
                         *(uint32_t *)((int64_t)app + 8);
                    *(uint32_t *)((int64_t)app + 0x14) =
                         *(uint32_t *)((int64_t)app + 0xc);
                    *(uint32_t *)((int64_t)app + 0x380) =
                         *(uint32_t *)((int64_t)app + 0x13fc);
                    do {
                      cnt = ShowCursor(0);
                    } while ((int)cnt > -1);
                    *(uint32_t *)((int64_t)app + 900) = 0x12;
                  }
                  if (*(int *)((int64_t)app + 0x9fca4) == 2) {
                    mmd_render_014((uint64_t)app, (uint32_t)*(byte *)((int64_t)app + 0x9f03c));
                    *(uint8_t *)((int64_t)app + 0xa16c1) = 1;
                  } else {
                    mmd_render_014((uint64_t)app, 0xffffffff);
                    *(uint8_t *)((int64_t)app + 0xa16c1) = 1;
                  }
                  goto L24;
                }
                *(int *)((int64_t)app + 8) =
                     (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec))
                     / 2;
                *(int *)((int64_t)app + 0xc) =
                     (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0))
                     / 2;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                s_val2 = *(uint32_t *)((int64_t)app + 8);
                s_val3 = *(uint32_t *)((int64_t)app + 0xc);
                if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
                  mem = *(void **)((int64_t)app + 0xa16c8);
                } else {
                  mem = *(void **)((int64_t)app + 0xa1de0);
                }
                ClientToScreen(mem, &s_val2);
                SetCursorPos(s_val2, s_val3);
                *(uint8_t *)((int64_t)app + 0xa0088) = 1;
                *(uint8_t *)((int64_t)app + 0xa15db) = 0;
                *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
                *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc)
                ;
                *(uint32_t *)((int64_t)app + 0x380) =
                     *(uint32_t *)((int64_t)app + 0x13fc);
                do {
                  cnt = ShowCursor(0);
                } while ((int)cnt > -1);
                *(uint32_t *)((int64_t)app + 900) = 0xc;
              }
              mmd_ui_015((uint64_t)app);
              *(uint8_t *)((int64_t)app + 0xa16c1) = 1;
              goto L24;
            }
            *(uint32_t *)((int64_t)app + 900) = 9;
          }
          goto L21;
        }
        *(uint32_t *)((int64_t)app + 900) = 3;
        *(uint32_t *)((int64_t)app + 0x13e4) = 5;
        *(uint32_t *)((int64_t)app + 0x1400) = *(uint32_t *)((int64_t)app + 0x13f0);
        *(uint32_t *)((int64_t)app + 0x1404) = *(uint32_t *)((int64_t)app + 0x13f4);
      }
      mmd_ui_015((uint64_t)app);
    }
  }
L24:
  f6 = 0.0;
  if (*(char *)((int64_t)app + 0xa15da) != '\0') {
    if ((*(byte *)((int64_t)app + 0x9fca0) &
        ((((uint32_t)*(byte *)((int64_t)app + 0x13e0) == *(uint32_t *)((int64_t)app + 0xa1404) &&
          -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
         *(char *)((int64_t)app + 0x368) == '\0') &&
        *(char *)((int64_t)app + 0x328) == '\0')) != 0) {
      *(uint8_t *)((int64_t)app + 0xa15d9) = 0;
      *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
      mmd_ui_005((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
    }
    *(uint8_t *)((int64_t)app + 0xa15da) = 0;
  }
  if ((*(byte *)((int64_t)app + 0x9fcdd) & *(int *)((int64_t)app + 0x88) == 2) != 0) {
    if ((*(byte *)((int64_t)app + 0x9fca0) &
        ((((uint32_t)*(byte *)((int64_t)app + 0x13e0) == *(uint32_t *)((int64_t)app + 0xa1404) &&
          -1 < (int)*(uint32_t *)((int64_t)app + 0xa1404)) &&
         *(char *)((int64_t)app + 0x368) == '\0') &&
        *(char *)((int64_t)app + 0x328) == '\0')) != 0) {
      *(uint8_t *)((int64_t)app + 0xa15d9) = 0;
      *(uint8_t *)((int64_t)app + 0xa54d8) = 0;
      mmd_ui_005((uint64_t)app);
      *(uint8_t *)((int64_t)app + 0xa54d8) = 1;
    }
    *(uint8_t *)((int64_t)app + 0x9e4d9) = 0;
    if (*(int *)((int64_t)app + 0x380) == 1) {
      s_val0 = (int)s_f0 - 0x32;
      s_val1 = *(int *)((int64_t)app + 0xa1df0) - 0xc;
      if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
        mem = *(void **)((int64_t)app + 0xa16c8);
      } else {
        mem = *(void **)((int64_t)app + 0xa1de0);
      }
      ClientToScreen(mem, &s_val0);
      SetCursorPos(s_val0, s_val1);
      *(uint8_t *)((int64_t)app + 0xa0088) = 1;
      *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
      *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
      *(uint32_t *)((int64_t)app + 0x380) = 0;
      do {
        cnt = ShowCursor(1);
      } while ((int)cnt < 0);
    } else if (*(int *)((int64_t)app + 0x380) == 2) {
      s_val0 = (int)s_f0 - 0x11;
      s_val1 = *(int *)((int64_t)app + 0xa1df0) - 0xc;
      if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
        mem = *(void **)((int64_t)app + 0xa16c8);
      } else {
        mem = *(void **)((int64_t)app + 0xa1de0);
      }
      ClientToScreen(mem, &s_val0);
      SetCursorPos(s_val0, s_val1);
      *(uint8_t *)((int64_t)app + 0xa0088) = 1;
      *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
      *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
      *(uint32_t *)((int64_t)app + 0x380) = 0;
      do {
        cnt = ShowCursor(1);
      } while ((int)cnt < 0);
    } else {
      i = *(int *)((int64_t)app + 900);
      if (i == 0) {
        if (*(int *)((int64_t)app + 0x1410) != 0) {
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          if (*(char *)((int64_t)*(int *)(i1 + 0x311c) + *(int64_t *)(i1 + 0x3120)) ==
              '\0') {
            if (*(int *)((int64_t)app + 0x28) != 3) {
              *(uint32_t *)(i1 + 0x311c) = 0xffffffff;
            }
            i1 = *(int64_t *)
                      ((int64_t)app +
                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
            if (**(char **)(i1 + 0x3120) != '\0') {
              *(uint32_t *)(i1 + 0x311c) = 0;
            }
          }
          *(uint32_t *)((int64_t)app + 0x1410) = 0;
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          if (0 < *(int *)(i1 + 0x3110)) {
            str = *(char **)(i1 + 0x3120);
            f13 = s_f1;
            f12 = f6;
            do {
              if (*str != '\0') {
                f12 = (float)((int)f12 + 1);
                f13 = f6;
              }
              f6 = (float)((int)f6 + 1);
              str++;
            } while ((int)f6 < *(int *)(i1 + 0x3110));
            if (f12 == 1.4013e-45) {
              *(float *)(i1 + 0x311c) = f13;
            }
          }
          mmd_motion_016((uint64_t)app);
          mmd_ui_005((uint64_t)app);
        }
      } else {
        if (i < 4) {
          *(uint32_t *)((int64_t)app + 0x13e4) = 3;
        } else if ((6 < i) && (i < 10)) {
          *(uint32_t *)((int64_t)app + 0x13e4) = 4;
        }
        *(uint32_t *)((int64_t)app + 900) = 0;
        i = *(int *)((int64_t)app + 0x380);
        if (i == 9) {
L25:
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 110.0;
L26:
          s_val0 = *(int *)((int64_t)app + 0xa1df4) - (int)f6;
          f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 65.0;
L27:
          s_val1 = *(int *)((int64_t)app + 0xa1df8) - (int)f6;
          if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
            mem = *(void **)((int64_t)app + 0xa16c8);
          } else {
            mem = *(void **)((int64_t)app + 0xa1de0);
          }
          ClientToScreen(mem, &s_val0);
          SetCursorPos(s_val0, s_val1);
          *(uint8_t *)((int64_t)app + 0xa0088) = 1;
          *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
          *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
          *(uint32_t *)((int64_t)app + 0x380) = 0;
        } else {
          if (i == 10) {
L28:
            f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 70.0;
            goto L26;
          }
          if (i == 0xb) {
L29:
            f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 30.0;
            goto L26;
          }
          if (i == 0xc) {
L30:
            f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 110.0;
L31:
            s_val0 = *(int *)((int64_t)app + 0xa1df4) - (int)f6;
            f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 25.0;
            goto L27;
          }
          if (i == 0xd) {
L32:
            f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 70.0;
            goto L31;
          }
          if (i == 0xe) {
L33:
            f6 = *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4) * 30.0;
            goto L31;
          }
          if (i == 0xf) goto L30;
          if (i == 0x10) goto L32;
          if (i == 0x11) goto L33;
          if (i == 0x12) goto L25;
          if (i == 0x13) goto L28;
          if (i == 0x14) goto L29;
        }
        do {
          cnt = ShowCursor(1);
        } while ((int)cnt < 0);
      }
    }
  }
  if (*(int *)((int64_t)app + 0x380) == 1) {
    if (*(int *)((int64_t)app + 0x28) == 3 && *(int64_t *)((int64_t)app + 0x9f2e0) != 0)
    {
      *(float *)((int64_t)app + 0x9f304) =
           *(float *)((int64_t)app + 0x9f304) -
           (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) * 0.01;
      *(int *)((int64_t)app + 0x9f2fc) =
           *(int *)((int64_t)app + 0x9f2fc) +
           (int)((float)((*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                        *(int *)((int64_t)app + 0x9f308)) * 0.005);
      f6 = (float)((*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                      *(int *)((int64_t)app + 0x9f30c)) * 0.005;
L34:
      *(int *)((int64_t)app + 0x9f300) = *(int *)((int64_t)app + 0x9f300) + (int)f6;
      if (*(int *)((int64_t)app + 0x13ec) == 1) {
        mmd_avi_draw_frame((uint64_t)app);
      }
    } else if (*(int *)((int64_t)app + 0xc4) == 3 &&
             *(int64_t *)((int64_t)app + 0x9f318) != 0) {
      *(float *)((int64_t)app + 0x9f330) =
           *(float *)((int64_t)app + 0x9f330) -
           (((float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) * 10.0)
           / (float)*(int *)((int64_t)app + 0x9f334)) *
           *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
      *(int *)((int64_t)app + 0x9f328) =
           *(int *)((int64_t)app + 0x9f328) +
           (int)((float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 5.0 * *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4));
      f6 = (((float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                5.0) / (float)*(int *)((int64_t)app + 0x9f334)) *
               (float)*(int *)((int64_t)app + 0x9f338) *
               *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
L35:
      *(int *)((int64_t)app + 0x9f32c) = *(int *)((int64_t)app + 0x9f32c) + (int)f6;
      if (*(char *)((int64_t)app + 0x9f310) != '\0') {
        mmd_av_002((uint64_t)app);
      }
    } else {
      if ((*(int *)((int64_t)app + 0xa1df8) < *(int *)((int64_t)app + 0xc) ||
           *(int *)((int64_t)app + 0xc) < 0) &&
         (*(char *)((int64_t)app + 0xa15db) == '\0')) {
        i = (*(int *)((int64_t)app + 0xa1df0) + *(int *)((int64_t)app + 0xa1df8)) / 2
        ;
        *(int *)((int64_t)app + 0xc) = i;
        *(int *)((int64_t)app + 0x14) = i;
        s_val8 = *(uint32_t *)((int64_t)app + 8);
        s_val9 = *(uint32_t *)((int64_t)app + 0xc);
        if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
          mem = *(void **)((int64_t)app + 0xa16c8);
        } else {
          mem = *(void **)((int64_t)app + 0xa1de0);
        }
        ClientToScreen(mem, &s_val8);
        SetCursorPos(s_val8, s_val9);
        *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
        *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
        *(uint8_t *)((int64_t)app + 0xa16c0) = 1;
      }
      i = *(int *)((int64_t)app + 0xc);
      if (*(int *)((int64_t)app + 0x28) == 3) {
        f6 = (float)(i - *(int *)((int64_t)app + 0x14));
        if ((*(byte *)((int64_t)app + 0x328) & -1 < *(int *)((int64_t)app + 0xa1404)) == 0
           ) {
          *(float *)((int64_t)app + 0xa1900) = *(float *)((int64_t)app + 0xa1900) - f6
          ;
        } else {
          *(float *)((int64_t)app + 0x374) = *(float *)((int64_t)app + 0x374) - f6;
        }
      } else {
        if (*(int *)((int64_t)app + 0xc4) == 3) {
          s_f83 = (float)(i - *(int *)((int64_t)app + 0x14));
          if ((*(byte *)((int64_t)app + 0x328) & -1 < *(int *)((int64_t)app + 0xa1404)) ==
              0) {
L36:
            *(float *)((int64_t)app + 0xa1900) =
                 *(float *)((int64_t)app + 0xa1900) - s_f83 * 0.1;
            goto L38;
          }
          s_f83 = s_f83 * 0.01;
        } else {
          s_f83 = (float)(i - *(int *)((int64_t)app + 0x14));
          if ((*(byte *)((int64_t)app + 0x328) & -1 < *(int *)((int64_t)app + 0xa1404)) ==
              0) goto L36;
          s_f83 = s_f83 * 0.1;
        }
L37:
        *(float *)((int64_t)app + 0x374) = *(float *)((int64_t)app + 0x374) - s_f83;
      }
    }
L38:
    mmd_ui_006((uint64_t)app);
  } else if (*(int *)((int64_t)app + 0x380) == 2) {
    if (*(int *)((int64_t)app + 0x28) != 3 || *(int64_t *)((int64_t)app + 0x9f2e0) == 0)
    {
      if (*(int *)((int64_t)app + 0xc4) != 3 || *(int64_t *)((int64_t)app + 0x9f318) == 0
         ) {
        if ((*(int *)((int64_t)app + 0xa1df8) < *(int *)((int64_t)app + 0xc) ||
             *(int *)((int64_t)app + 0xc) < *(int *)((int64_t)app + 0xa1df0)) &&
           (*(char *)((int64_t)app + 0xa15db) == '\0')) {
          i = (*(int *)((int64_t)app + 0xa1df8) + *(int *)((int64_t)app + 0xa1df0)) /
                   2;
          *(int *)((int64_t)app + 0xc) = i;
          *(int *)((int64_t)app + 0x14) = i;
          s_val12 = *(uint32_t *)((int64_t)app + 8);
          s_val13 = *(uint32_t *)((int64_t)app + 0xc);
          if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
            mem = *(void **)((int64_t)app + 0xa16c8);
          } else {
            mem = *(void **)((int64_t)app + 0xa1de0);
          }
          ClientToScreen(mem, &s_val12);
          SetCursorPos(s_val12, s_val13);
          *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
          *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
          *(uint8_t *)((int64_t)app + 0xa16c0) = 1;
        }
        if ((*(int *)((int64_t)app + 8) < *(int *)((int64_t)app + 0xa1dec) ||
             *(int *)((int64_t)app + 0xa1df4) < *(int *)((int64_t)app + 8)) &&
           (*(char *)((int64_t)app + 0xa15db) == '\0')) {
          i = (*(int *)((int64_t)app + 0xa1dec) + *(int *)((int64_t)app + 0xa1df4)) /
                   2;
          *(int *)((int64_t)app + 8) = i;
          *(int *)((int64_t)app + 0x10) = i;
          s_val10 = *(uint32_t *)((int64_t)app + 8);
          s_val11 = *(uint32_t *)((int64_t)app + 0xc);
          if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
            mem = *(void **)((int64_t)app + 0xa16c8);
          } else {
            mem = *(void **)((int64_t)app + 0xa1de0);
          }
          ClientToScreen(mem, &s_val10);
          SetCursorPos(s_val10, s_val11);
          *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
          *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
          *(uint8_t *)((int64_t)app + 0xa16c2) = 1;
        }
        if (*(char *)((int64_t)app + 0x328) == '\0') {
          if (*(int *)((int64_t)app + 0x28) == 3) {
            f6 = 0.5;
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            f6 = 0.005;
          } else {
            f6 = 0.05;
          }
          *(float *)((int64_t)app + 0x344) =
               (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
               f6 + *(float *)((int64_t)app + 0x344);
          *(float *)((int64_t)app + 0x340) =
               *(float *)((int64_t)app + 0x340) -
               (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) *
               f6;
        } else {
          if (*(int *)((int64_t)app + 0xa1404) < 0) {
            mmd_D3DXMatrixRotationY(s_buf17, *(float *)((int64_t)app + 0x34c));
            mmd_D3DXMatrixRotationX(&s_f75, *(float *)((int64_t)app + 0x348));
            mmd_D3DXMatrixMultiply(&s_f75, &s_f75, s_buf17);
            mmd_D3DXMatrixRotationZ(s_buf17, -*(float *)((int64_t)app + 0x350));
            mmd_D3DXMatrixMultiply(&s_f75, s_buf17, &s_f75);
            if (*(int *)((int64_t)app + 0x28) == 3) {
              f6 = 1.0;
            } else if (*(int *)((int64_t)app + 0xc4) == 3) {
              f6 = 0.01;
            } else {
              f6 = 0.1;
            }
            *(float *)((int64_t)app + 0x36c) =
                 (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 s_f78 * f6 +
                 (float)(*(int *)((int64_t)app + 0x10) - *(int *)((int64_t)app + 8)) *
                 s_f75 * f6 + s_f81 + *(float *)((int64_t)app + 0x36c);
            *(float *)((int64_t)app + 0x370) =
                 (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 s_f79 * f6 +
                 (float)(*(int *)((int64_t)app + 0x10) - *(int *)((int64_t)app + 8)) *
                 s_f76 * f6 + s_f82 + *(float *)((int64_t)app + 0x370);
            s_f83 = (float)(*(int *)((int64_t)app + 0xc) -
                                 *(int *)((int64_t)app + 0x14)) * s_f80 * f6 +
                          (float)(*(int *)((int64_t)app + 0x10) -
                                 *(int *)((int64_t)app + 8)) * s_f77 * f6 +
                          s_f83;
            goto L37;
          }
          f6 = ABS(*(float *)((int64_t)app + 0x374));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            if (0.3 < f6) {
              if (f6 < 1.0) {
                f6 = 1.0;
              }
            } else {
              f6 = 10.0;
            }
            *(float *)((int64_t)app + 0x36c) =
                 *(float *)((int64_t)app + 0x36c) -
                 (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) *
                 0.0002 * f6 * *(float *)((int64_t)app + 0x9f0b4);
            f13 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14))
                     * 0.0002;
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            if (0.3 < f6) {
              if (f6 < 1.0) {
                f6 = 1.0;
              }
            } else {
              f6 = 10.0;
            }
            *(float *)((int64_t)app + 0x36c) =
                 *(float *)((int64_t)app + 0x36c) -
                 (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) *
                 2e-06 * f6 * *(float *)((int64_t)app + 0x9f0b4);
            f13 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14))
                     * 2e-06;
          } else {
            if (0.3 < f6) {
              if (f6 < 1.0) {
                f6 = 1.0;
              }
            } else {
              f6 = 10.0;
            }
            *(float *)((int64_t)app + 0x36c) =
                 *(float *)((int64_t)app + 0x36c) -
                 (float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) *
                 2e-05 * f6 * *(float *)((int64_t)app + 0x9f0b4);
            f13 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14))
                     * 2e-05;
          }
          *(float *)((int64_t)app + 0x370) =
               f13 * f6 * *(float *)((int64_t)app + 0x9f0b4) +
               *(float *)((int64_t)app + 0x370);
        }
        goto L38;
      }
      *(int *)((int64_t)app + 0x9f328) =
           *(int *)((int64_t)app + 0x9f328) +
           (int)((float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 5.0
                * *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4));
      f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) * 5.0
               * *(float *)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d4);
      goto L35;
    }
    *(int *)((int64_t)app + 0x9f2fc) =
         *(int *)((int64_t)app + 0x9f2fc) +
         (int)((float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) * 5.0);
    f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) * 5.0;
    goto L34;
  }
  *(uint32_t *)((int64_t)app + 0xa0078) = 0;
  if ((*(byte *)((int64_t)app + 0x9fcdd) & *(int *)((int64_t)app + 0x88) == 3) != 0) {
    if (*(int *)((int64_t)app + 0x1410) != 0) {
      i = *(int *)((int64_t)app + 0x1408);
      n0 = *(int *)((int64_t)app + 8);
      k = i;
      if (i < n0) {
        k = n0;
        n0 = i;
      }
      i = *(int *)((int64_t)app + 0x140c);
      ret = *(int *)((int64_t)app + 0xc);
      n = i;
      if (i < ret) {
        n = ret;
        ret = i;
      }
      p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d8);
      (**(mmd_call_i_piipi **)(*p0 + 0x58))(p0, 0, 0xa0, &s_ptr4, 0);
      s_val100 = 0x3f800000;
      s_f99 = 1.0;
      s_val104 = 0x3f800000;
      s_val101 = 0xff0000ff;
      s_val102 = 0xff0000ff;
      s_f103 = (float)k;
      s_val106 = 0x3f800000;
      s_val108 = 0x3f800000;
      s_f102 = -1.7014636e+38;
      s_val107 = 0xff0000ff;
      s_val109 = 0xff0000ff;
      s_f111 = 1.0;
      s_val111 = 0x3f800000;
      s_val114 = 0x3f800000;
      s_f112 = -1.7014636e+38;
      s_val112 = 0xff0000ff;
      s_val115 = 0xff0000ff;
      s_f94 = (float)n0;
      s_val99 = 0;
      s_f97 = (float)n;
      s_f98 = 0.0;
      s_val103 = 0;
      s_val105 = 0;
      s_f107 = 0.0;
      s_f95 = (float)ret;
      s_f110 = 0.0;
      s_val110 = 0;
      s_val113 = 0;
      s_f96 = s_f94;
      s_f100 = s_f94;
      s_f101 = s_f97;
      s_f104 = s_f97;
      s_f105 = s_f103;
      s_f106 = s_f97;
      s_f108 = s_f103;
      s_f109 = s_f95;
      s_f113 = s_f103;
      s_f114 = s_f95;
      s_f115 = s_f94;
      s_f116 = s_f95;
      memcpy(s_ptr4, &s_f94, 0xa0);
      *(uint32_t *)((int64_t)app + 0xa0078) = 4;
      p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9d8);
      (**(mmd_call_i_p **)(*p0 + 0x60))(p0);
      i1 = *(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
      i = 0;
      idx = 0;
      if (0 < *(int *)(i1 + 0x3110)) {
        v2 = 0;
        do {
          addr = *(int64_t *)(i1 + 0x2748);
          flag = *(char *)(addr + 0x1ec + v2);
          val = *(int *)(addr + 0x1d0 + v2);
          count = *(int *)(addr + 0x1cc + v2);
          if (ret < val &&
              ((((((*(byte *)(addr + 0x1fc + v2) & 8) == 8 && flag == '\x06' ||
                  flag == '\b') || flag < '\a') && count < k) && n0 < count) &&
              val < n)) {
            *(uint8_t *)(idx + *(int64_t *)(i1 + 0x3120)) = 1;
          } else if (*(int *)((int64_t)app + 0x28) != 3) {
            *(uint8_t *)(idx + *(int64_t *)(i1 + 0x3120)) = 0;
          }
          i++;
          idx++;
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          v2 += 0x270;
        } while (i < *(int *)(i1 + 0x3110));
      }
    }
    v = 0;
    f6 = s_f1;
    f13 = s_f48;
    f12 = s_f49;
    f8 = s_f47;
    if (*(int *)((int64_t)app + 900) == 1) {
      i1 = *(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
      i = *(int *)(i1 + 0x311c);
      if (i > -1) {
        f6 = (float)(*(int *)((int64_t)app + 0x10) - *(int *)((int64_t)app + 8)) *
                 0.005;
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 5.0;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.1;
        }
        f13 = *(float *)((int64_t)app + 0x348);
        f12 = *(float *)((int64_t)app + 0x34c);
        f7 = sinf(-f13);
        f8 = sinf(-f12);
        f8 = f8 * f7;
        f13 = cosf(-f13);
        f12 = cosf(-f12);
        i1 = *(int64_t *)(i1 + 0x2748);
        f12 = f12 * f7;
        addr = (int64_t)i * 0x270;
        idx = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        v2 = *(int64_t *)(idx + 0x2748);
        idx = (int64_t)*(int *)(idx + 0x311c) * 0x270;
        s_val44 = (void *)CONCAT44(f13 * *(float *)(idx + 0xd0 + v2) +
                                       f8 * *(float *)(idx + 0xcc + v2) +
                                       f12 * *(float *)(idx + 0xd4 + v2),
                                       f13 * *(float *)(addr + 0xc0 + i1) +
                                       f8 * *(float *)(addr + 0xbc + i1) +
                                       f12 * *(float *)(addr + 0xc4 + i1));
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        idx = *(int64_t *)(i1 + 0x2748);
        i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
        s_f31 = f13 * *(float *)(i1 + 0xe0 + idx) +
                      f8 * *(float *)(i1 + 0xdc + idx) +
                      f12 * *(float *)(i1 + 0xe4 + idx);
      }
    }
    if (*(int *)((int64_t)app + 900) == 2) {
      i1 = *(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
      i = *(int *)(i1 + 0x311c);
      if (i > -1) {
        f6 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc)) *
                 0.005;
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 5.0;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.1;
        }
        f12 = *(float *)((int64_t)app + 0x34c);
        f8 = cosf(f12);
        f13 = 0.0;
        f12 = sinf(f12);
        i1 = *(int64_t *)(i1 + 0x2748);
        addr = (int64_t)i * 0x270;
        idx = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        v2 = *(int64_t *)(idx + 0x2748);
        idx = (int64_t)*(int *)(idx + 0x311c) * 0x270;
        s_val44 = (void *)CONCAT44(f8 * *(float *)(idx + 0xcc + v2) +
                                       *(float *)(idx + 0xd0 + v2) * 0.0 +
                                       f12 * *(float *)(idx + 0xd4 + v2),
                                       f8 * *(float *)(addr + 0xbc + i1) +
                                       *(float *)(addr + 0xc0 + i1) * 0.0 +
                                       f12 * *(float *)(addr + 0xc4 + i1));
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        idx = *(int64_t *)(i1 + 0x2748);
        i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
        s_f31 = f8 * *(float *)(i1 + 0xdc + idx) +
                      *(float *)(i1 + 0xe0 + idx) * 0.0 +
                      f12 * *(float *)(i1 + 0xe4 + idx);
      }
    }
    if (*(int *)((int64_t)app + 900) == 3) {
      i1 = *(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
      i = *(int *)(i1 + 0x311c);
      if (i > -1) {
        n0 = *(int *)((int64_t)app + 0x1400);
        k = *(int *)((int64_t)app + 0x1404);
        f6 = atan2f((float)(*(int *)((int64_t)app + 8) - n0),
                        (float)(*(int *)((int64_t)app + 0xc) - k));
        f6 = f6 * 0.5;
        f13 = atan2f((float)(*(int *)((int64_t)app + 0x10) - n0),
                        (float)(*(int *)((int64_t)app + 0x14) - k));
        f13 = f13 * 0.5;
        if (6.28 < f6 - f13) {
          f13 = f13 + 6.28;
        }
        if (f6 - f13 < -6.28) {
          f6 = f6 + 6.28;
        }
        f6 = f6 - f13;
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 5.0;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.1;
        }
        f13 = *(float *)((int64_t)app + 0x348);
        f12 = *(float *)((int64_t)app + 0x34c);
        f7 = cosf(-f13);
        f8 = sinf(-f12);
        f8 = f8 * f7;
        f13 = sinf(-f13);
        f13 = -f13;
        f12 = cosf(-f12);
        i1 = *(int64_t *)(i1 + 0x2748);
        f12 = f12 * f7;
        addr = (int64_t)i * 0x270;
        idx = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        v2 = *(int64_t *)(idx + 0x2748);
        idx = (int64_t)*(int *)(idx + 0x311c) * 0x270;
        s_val44 = (void *)CONCAT44(f13 * *(float *)(idx + 0xd0 + v2) +
                                       f8 * *(float *)(idx + 0xcc + v2) +
                                       f12 * *(float *)(idx + 0xd4 + v2),
                                       f13 * *(float *)(addr + 0xc0 + i1) +
                                       f8 * *(float *)(addr + 0xbc + i1) +
                                       f12 * *(float *)(addr + 0xc4 + i1));
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        idx = *(int64_t *)(i1 + 0x2748);
        i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
        s_f31 = f13 * *(float *)(i1 + 0xe0 + idx) +
                      f8 * *(float *)(i1 + 0xdc + idx) +
                      f12 * *(float *)(i1 + 0xe4 + idx);
      }
    }
    if (*(int *)((int64_t)app + 900) == 4) {
      i1 = *(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
      i = *(int *)(i1 + 0x311c);
      if (i > -1) {
        f6 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc)) *
                 0.005;
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 5.0;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.1;
        }
        if (*(int *)((int64_t)app + 0x9fca4) == 1) {
          idx = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          s_val44 = (void *)CONCAT44(*(uint32_t *)
                                          ((int64_t)*(int *)(idx + 0x311c) * 0x270 + 0xcc +
                                          *(int64_t *)(idx + 0x2748)),
                                         *(uint32_t *)
                                          ((int64_t)i * 0x270 + 0xbc +
                                          *(int64_t *)(i1 + 0x2748)));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          s_f31 = *(float *)((int64_t)*(int *)(i1 + 0x311c) * 0x270 + 0xdc +
                                  *(int64_t *)(i1 + 0x2748));
        } else {
          mmd_ui_020((uint64_t)app, &s_val23);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          addr = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          f8 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val23 + 4))) * *(float *)(addr + 0x4c + idx) +
                   mmd_float_from_bits((uint32_t)s_val23) * *(float *)(addr + 0x3c + idx) +
                   mmd_float_from_bits((uint32_t)s_val24) * *(float *)(addr + 0x5c + idx);
          f12 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val23 + 4))) * *(float *)(addr + 0x54 + idx) +
                   mmd_float_from_bits((uint32_t)s_val23) * *(float *)(addr + 0x44 + idx) +
                   mmd_float_from_bits((uint32_t)s_val24) * *(float *)(addr + 100 + idx);
          f13 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val23 + 4))) * *(float *)(addr + 0x50 + idx) +
                   mmd_float_from_bits((uint32_t)s_val23) * *(float *)(addr + 0x40 + idx) +
                   mmd_float_from_bits((uint32_t)s_val24) * *(float *)(addr + 0x60 + idx);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          v2 = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          s_val44 = (void *)CONCAT44(f13 * *(float *)(i1 + 0xd0 + v2) +
                                         f8 * *(float *)(i1 + 0xcc + v2) +
                                         f12 * *(float *)(i1 + 0xd4 + v2),
                                         f13 * *(float *)(addr + 0xc0 + idx) +
                                         f8 * *(float *)(addr + 0xbc + idx) +
                                         f12 * *(float *)(addr + 0xc4 + idx));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          s_f31 = f13 * *(float *)(i1 + 0xe0 + idx) +
                        f8 * *(float *)(i1 + 0xdc + idx) +
                        f12 * *(float *)(i1 + 0xe4 + idx);
          mmd_D3DXVec3Normalize(&s_val44, &s_val44);
        }
      }
    }
    if (*(int *)((int64_t)app + 900) == 5) {
      i1 = *(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
      i = *(int *)(i1 + 0x311c);
      if (i > -1) {
        f6 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc)) *
                 0.005;
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 5.0;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.1;
        }
        if (*(int *)((int64_t)app + 0x9fca4) == 1) {
          idx = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          s_val44 = (void *)CONCAT44(*(uint32_t *)
                                          ((int64_t)*(int *)(idx + 0x311c) * 0x270 + 0xd0 +
                                          *(int64_t *)(idx + 0x2748)),
                                         *(uint32_t *)
                                          ((int64_t)i * 0x270 + 0xc0 +
                                          *(int64_t *)(i1 + 0x2748)));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          s_f31 = *(float *)((int64_t)*(int *)(i1 + 0x311c) * 0x270 + 0xe0 +
                                  *(int64_t *)(i1 + 0x2748));
        } else {
          mmd_ui_020((uint64_t)app, &s_val23);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          addr = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          f8 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val25 + 4))) * *(float *)(addr + 0x4c + idx) +
                   mmd_float_from_bits((uint32_t)s_val25) * *(float *)(addr + 0x3c + idx) +
                   mmd_float_from_bits((uint32_t)s_val26) * *(float *)(addr + 0x5c + idx);
          f12 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val25 + 4))) * *(float *)(addr + 0x54 + idx) +
                   mmd_float_from_bits((uint32_t)s_val25) * *(float *)(addr + 0x44 + idx) +
                   mmd_float_from_bits((uint32_t)s_val26) * *(float *)(addr + 100 + idx);
          f13 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val25 + 4))) * *(float *)(addr + 0x50 + idx) +
                   mmd_float_from_bits((uint32_t)s_val25) * *(float *)(addr + 0x40 + idx) +
                   mmd_float_from_bits((uint32_t)s_val26) * *(float *)(addr + 0x60 + idx);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          v2 = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          s_val44 = (void *)CONCAT44(f13 * *(float *)(i1 + 0xd0 + v2) +
                                         f8 * *(float *)(i1 + 0xcc + v2) +
                                         f12 * *(float *)(i1 + 0xd4 + v2),
                                         f13 * *(float *)(addr + 0xc0 + idx) +
                                         f8 * *(float *)(addr + 0xbc + idx) +
                                         f12 * *(float *)(addr + 0xc4 + idx));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          s_f31 = f13 * *(float *)(i1 + 0xe0 + idx) +
                        f8 * *(float *)(i1 + 0xdc + idx) +
                        f12 * *(float *)(i1 + 0xe4 + idx);
          mmd_D3DXVec3Normalize(&s_val44, &s_val44);
        }
      }
    }
    if (*(int *)((int64_t)app + 900) == 6) {
      i1 = *(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
      i = *(int *)(i1 + 0x311c);
      if (i > -1) {
        f6 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc)) *
                 0.005;
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 5.0;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.1;
        }
        if (*(int *)((int64_t)app + 0x9fca4) == 1) {
          idx = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          s_val44 = (void *)CONCAT44(*(uint32_t *)
                                          ((int64_t)*(int *)(idx + 0x311c) * 0x270 + 0xd4 +
                                          *(int64_t *)(idx + 0x2748)),
                                         *(uint32_t *)
                                          ((int64_t)i * 0x270 + 0xc4 +
                                          *(int64_t *)(i1 + 0x2748)));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          s_f31 = *(float *)((int64_t)*(int *)(i1 + 0x311c) * 0x270 + 0xe4 +
                                  *(int64_t *)(i1 + 0x2748));
        } else {
          mmd_ui_020((uint64_t)app, &s_val23);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          addr = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          f8 = mmd_float_from_bits((uint32_t)s_val27) * *(float *)(addr + 0x3c + idx) +
                   mmd_float_from_bits((*(uint32_t*)((char*)&s_val27 + 4))) * *(float *)(addr + 0x4c + idx) +
                   mmd_float_from_bits((uint32_t)s_val28) * *(float *)(addr + 0x5c + idx);
          f13 = mmd_float_from_bits((uint32_t)s_val27) * *(float *)(addr + 0x40 + idx) +
                   mmd_float_from_bits((*(uint32_t*)((char*)&s_val27 + 4))) * *(float *)(addr + 0x50 + idx) +
                   mmd_float_from_bits((uint32_t)s_val28) * *(float *)(addr + 0x60 + idx);
          f12 = mmd_float_from_bits((uint32_t)s_val27) * *(float *)(addr + 0x44 + idx) +
                   mmd_float_from_bits((*(uint32_t*)((char*)&s_val27 + 4))) * *(float *)(addr + 0x54 + idx) +
                   mmd_float_from_bits((uint32_t)s_val28) * *(float *)(addr + 100 + idx);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          v2 = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          s_val44 = (void *)CONCAT44(f13 * *(float *)(i1 + 0xd0 + v2) +
                                         f8 * *(float *)(i1 + 0xcc + v2) +
                                         f12 * *(float *)(i1 + 0xd4 + v2),
                                         f13 * *(float *)(addr + 0xc0 + idx) +
                                         f8 * *(float *)(addr + 0xbc + idx) +
                                         f12 * *(float *)(addr + 0xc4 + idx));
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          s_f31 = f13 * *(float *)(i1 + 0xe0 + idx) +
                        f8 * *(float *)(i1 + 0xdc + idx) +
                        f12 * *(float *)(i1 + 0xe4 + idx);
          mmd_D3DXVec3Normalize(&s_val44, &s_val44);
        }
      }
    }
    i = *(int *)((int64_t)app + 900);
    b0 = 0;
    if (i > 0 && i < 7) {
      if (*(int64_t *)((int64_t)app + 0xa1bc8) == 0) {
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        if (-1 < *(int *)(i1 + 0x311c)) {
          idx = *(int64_t *)(i1 + 0x2748);
          v2 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          flag = *(char *)(v2 + 0x1ec + idx);
          if ((*(uint16_t *)(v2 + 0x1fc + idx) & 0x400) == 0x400 && flag == '\x04' ||
              flag == '\b') {
            if (*(char *)(i1 + 0x3ca6) == '\x02') {
              s_f31 = *(float *)(v2 + 0x20c + idx);
              s_val4 = (void *)CONCAT44(*(uint32_t *)(v2 + 0x208 + idx),
                                             *(uint32_t *)(v2 + 0x204 + idx));
              s_val44 = s_val4;
              s_val5 = CONCAT44((*(uint32_t*)((char*)&s_val5 + 4)), s_f31);
            } else {
              v0 = (int64_t)*(int *)(v2 + 0x1d4 + idx) * 0x270;
              i1 = *(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
              addr = *(int64_t *)(i1 + 0x2748);
              s_val44 = (void *)CONCAT44(*(float *)(v0 + 0x140 + addr) -
                                             *(float *)((int64_t)*(int *)(i1 + 0x311c) * 0x270
                                                        + 0x140 + addr),
                                             *(float *)(v0 + 0x13c + idx) -
                                             *(float *)(v2 + 0x13c + idx));
              i1 = *(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
              idx = *(int64_t *)(i1 + 0x2748);
              s_f31 = *(float *)(v0 + 0x144 + idx) -
                            *(float *)((int64_t)*(int *)(i1 + 0x311c) * 0x270 + 0x144 + idx)
              ;
              mmd_D3DXVec3Normalize(&s_val44, &s_val44);
            }
          }
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          *(uint8_t *)((int64_t)*(int *)(i1 + 0x311c) + *(int64_t *)(i1 + 0x3128)) = 1;
          f9 = sinf(f6);
          s_f5 = f9 * mmd_float_from_bits((uint32_t)s_val44);
          s_f6 = f9 * mmd_float_from_bits((*(uint32_t*)((char*)&s_val44 + 4)));
          s_f7 = f9 * s_f31;
          f10 = cosf(f6);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          s_f8 = f10;
          mmd_D3DXQuaternionMultiply
                    (&s_val29,
                     (void *)((int64_t)*(int *)(i1 + 0x311c) * 0x270 + 0x154 +
                             *(int64_t *)(i1 + 0x2748)),&s_f5);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          *(uint32_t *)(i1 + 0x154 + idx) = s_val29;
          *(uint32_t *)(i1 + 0x158 + idx) = s_val30;
          *(uint32_t *)(i1 + 0x15c + idx) = s_val31;
          *(uint32_t *)(i1 + 0x160 + idx) = s_val32;
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          idx = *(int64_t *)(i1 + 0x2748);
          i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
          f6 = *(float *)(i1 + 0x140 + idx);
          f7 = *(float *)(i1 + 0x13c + idx);
          f11 = *(float *)(i1 + 0x144 + idx);
          fx = *(float *)(i1 + 0x54 + idx);
          fy = *(float *)(i1 + 0x4c + idx);
          fz = *(float *)(i1 + 0x50 + idx);
          fw = *(float *)(i1 + 0x3c + idx);
          fs = *(float *)(i1 + 0x5c + idx);
          ft = *(float *)(i1 + 0x40 + idx);
          f0 = *(float *)(i1 + 0x44 + idx);
          f1 = *(float *)(i1 + 0x6c + idx);
          f2 = *(float *)(i1 + 0x60 + idx);
          f3 = *(float *)(i1 + 100 + idx);
          f4 = *(float *)(i1 + 0x70 + idx);
          f5 = *(float *)(i1 + 0x74 + idx);
          s_f12 = -(f9 * mmd_float_from_bits((uint32_t)s_val44));
          s_f13 = -(f9 * mmd_float_from_bits((*(uint32_t*)((char*)&s_val44 + 4))));
          s_f14 = -(f9 * s_f31);
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          step = v;
          i0 = v;
          i2 = v;
          s_f15 = f10;
          if (0 < *(int *)(i1 + 0x3110)) {
            do {
              flag = *(char *)(*(int64_t *)(i1 + 0x2748) + 0x1ec + step);
              if ((flag == '\x01') || (b1 = b0, flag == '\x02')) {
                b1 = 1;
              }
              i = *(int *)(*(int64_t *)(i1 + 0x2748) + 0x38 + step);
              n0 = (int)i2;
              if ((b1 & ((*(byte *)((int64_t)i + *(int64_t *)(i1 + 0x3120)) &
                             i != -1) == 0 && n0 != *(int *)(i1 + 0x311c)) &
                            *(byte *)(i0 + *(int64_t *)(i1 + 0x3120))) != 0) {
                *(uint8_t *)(i0 + *(int64_t *)(i1 + 0x3128)) = 1;
                i1 = *(int64_t *)
                          (*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
                s_f2 = (*(float *)(i1 + 0x140 + step) *
                               *(float *)(i1 + 0x4c + step) +
                               *(float *)(i1 + 0x13c + step) *
                               *(float *)(i1 + 0x3c + step) +
                               *(float *)(i1 + 0x144 + step) *
                               *(float *)(i1 + 0x5c + step) +
                              *(float *)(i1 + 0x6c + step)) -
                              (f6 * fy + f7 * fw + f11 * fs + f1);
                i1 = *(int64_t *)
                          (*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
                s_f3 = (*(float *)(i1 + 0x140 + step) *
                               *(float *)(i1 + 0x50 + step) +
                               *(float *)(i1 + 0x13c + step) *
                               *(float *)(i1 + 0x40 + step) +
                               *(float *)(i1 + 0x144 + step) *
                               *(float *)(i1 + 0x60 + step) +
                              *(float *)(i1 + 0x70 + step)) -
                              (f6 * fz + f7 * ft + f11 * f2 + f4);
                i1 = *(int64_t *)
                          (*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
                s_val14 = 0;
                s_f4 = (*(float *)(i1 + 0x140 + step) *
                               *(float *)(i1 + 0x54 + step) +
                               *(float *)(i1 + 0x13c + step) *
                               *(float *)(i1 + 0x44 + step) +
                               *(float *)(i1 + 0x144 + step) *
                               *(float *)(i1 + 100 + step) +
                              *(float *)(i1 + 0x74 + step)) -
                              (f6 * fx + f7 * f0 + f11 * f3 + f5);
                mmd_D3DXQuaternionMultiply(&s_val42, &s_f12, &s_f2);
                s_val33 = s_val42;
                s_val34 = s_val43;
                mmd_D3DXQuaternionMultiply(&s_f29, &s_val33, &s_f5);
                s_val34 = s_val41;
                off = s_val34;
                i1 = *(int64_t *)
                          (*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
                *(float *)(i1 + 0x148 + step) =
                     (s_f29 - s_f2) + *(float *)(i1 + 0x148 + step);
                i1 = *(int64_t *)
                          (*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
                *(float *)(i1 + 0x14c + step) =
                     (s_f30 - s_f3) + *(float *)(i1 + 0x14c + step);
                (*(uint32_t*)((char*)&s_val34 + 0)) = (uint32_t)s_val41;
                i1 = *(int64_t *)
                          (*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
                *(float *)(i1 + 0x150 + step) =
                     (mmd_float_from_bits((uint32_t)s_val34) - s_f4) + *(float *)(i1 + 0x150 + step);
                s_val34 = off;
                mmd_D3DXQuaternionMultiply
                          (&s_val36,
                           (void *)(*(int64_t *)
                                     (*(int64_t *)
                                       ((int64_t)app +
                                       (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
                                     + 0x2748) + 0x154 + (int64_t)n0 * 0x270), &s_f5);
                i1 = *(int64_t *)
                          (*(int64_t *)
                            ((int64_t)app +
                            (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
                *(uint32_t *)(i1 + 0x154 + step) = s_val36;
                *(uint32_t *)(i1 + 0x158 + step) = s_val37;
                *(uint32_t *)(i1 + 0x15c + step) = s_val38;
                *(uint32_t *)(i1 + 0x160 + step) = s_val39;
              }
              i1 = *(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
              step += 0x270;
              i0++;
              i2 = (uint64_t)(n0 + 1U);
            } while ((int)(n0 + 1U) < *(int *)(i1 + 0x3110));
          }
        }
      } else if (*(char *)((int64_t)app + 0x9fcc0) == '\0') {
        if (-1 < *(int *)((int64_t)app + 0xa1ca0)) {
          if (i == 4) {
            i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
            *(float *)(i1 + 0x4c + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                 *(float *)(i1 + 0x4c + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                 (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 0.01;
            sprintf_s(s_buf23, 0x100, &UNK_14012d6f4,
                      (double)((*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x4c + *(int64_t *)((int64_t)app + 0xa1bd8)) /
                               3.141592) * 180.0));
            mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2cb);
            SetWindowTextA(mem, s_buf23);
          }
          if (*(int *)((int64_t)app + 900) == 5) {
            i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
            *(float *)(i1 + 0x50 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                 *(float *)(i1 + 0x50 + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                 (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 0.01;
            sprintf_s(s_buf23, 0x100, &UNK_14012d6f4,
                      (double)((*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x50 + *(int64_t *)((int64_t)app + 0xa1bd8)) /
                               3.141592) * 180.0));
            mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2cc);
            SetWindowTextA(mem, s_buf23);
          }
          if (*(int *)((int64_t)app + 900) == 6) {
            i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
            *(float *)(i1 + 0x54 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                 *(float *)(i1 + 0x54 + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                 (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 0.01;
            sprintf_s(s_buf23, 0x100, &UNK_14012d6f4,
                      (double)((*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x54 + *(int64_t *)((int64_t)app + 0xa1bd8)) /
                               3.141592) * 180.0));
            cnt = 0x2cd;
            goto L39;
          }
        }
      } else {
        if (i == 4) {
          i1 = (int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98;
          *(float *)(i1 + 0x3c + *(int64_t *)((int64_t)app + 0xa1ca8)) =
               *(float *)(i1 + 0x3c + *(int64_t *)((int64_t)app + 0xa1ca8)) -
               (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
               0.01;
          sprintf_s(s_buf23, 0x100, &UNK_14012d6f4,
                    (double)((*(float *)((int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98 +
                                         0x3c + *(int64_t *)((int64_t)app + 0xa1ca8)) /
                             3.141592) * 180.0));
          mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2f2);
          SetWindowTextA(mem, s_buf23);
        }
        if (*(int *)((int64_t)app + 900) == 5) {
          i1 = (int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98;
          *(float *)(i1 + 0x40 + *(int64_t *)((int64_t)app + 0xa1ca8)) =
               *(float *)(i1 + 0x40 + *(int64_t *)((int64_t)app + 0xa1ca8)) -
               (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
               0.01;
          sprintf_s(s_buf23, 0x100, &UNK_14012d6f4,
                    (double)((*(float *)((int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98 +
                                         0x40 + *(int64_t *)((int64_t)app + 0xa1ca8)) /
                             3.141592) * 180.0));
          mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2f3);
          SetWindowTextA(mem, s_buf23);
        }
        if (*(int *)((int64_t)app + 900) == 6) {
          i1 = (int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98;
          *(float *)(i1 + 0x44 + *(int64_t *)((int64_t)app + 0xa1ca8)) =
               *(float *)(i1 + 0x44 + *(int64_t *)((int64_t)app + 0xa1ca8)) -
               (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
               0.01;
          sprintf_s(s_buf23, 0x100, &UNK_14012d6f4,
                    (double)((*(float *)((int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98 +
                                         0x44 + *(int64_t *)((int64_t)app + 0xa1ca8)) /
                             3.141592) * 180.0));
          cnt = 0x2f4;
L39:
          mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), cnt);
          SetWindowTextA(mem, s_buf23);
        }
      }
    }
    if ((*(int *)((int64_t)app + 900) == 9 || *(int *)((int64_t)app + 900) == 7) &&
       (i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
       , -1 < *(int *)(i1 + 0x311c))) {
      idx = *(int64_t *)((int64_t)app + 0xa16e0);
      f6 = ((((float)(*(int *)((int64_t)app + 8) - *(int *)((int64_t)app + 0x10)) *
                 *(float *)((int64_t)app + 0x13f8)) / (float)*(int *)(idx + 0x3a9c8)) *
               (float)*(int *)((int64_t)app + 0xa18f8)) /
               (float)*(int *)((int64_t)app + 0xa18fc);
      if (*(char *)((int64_t)app + 0x354) == '\0') {
        f6 = f6 / *(float *)(idx + 0x3a9d4);
      } else {
        f6 = ((f6 * *(float *)((int64_t)app + 0xa1900)) / *(float *)(idx + 0x3a9d4))
                 * -0.9;
      }
      if (*(int *)((int64_t)app + 0x28) == 3) {
        f6 = f6 * 10.0;
      } else if (*(int *)((int64_t)app + 0xc4) == 3) {
        f6 = f6 * 0.1;
      }
      f12 = *(float *)((int64_t)app + 0x34c);
      f8 = cosf(f12);
      f13 = 0.0;
      f8 = f8 * f6;
      f12 = sinf(f12);
      f12 = f12 * f6;
      step = v;
      i0 = v;
      i2 = v;
      if (0 < *(int *)(i1 + 0x3110)) {
        do {
          flag = *(char *)(*(int64_t *)(i1 + 0x2748) + 0x1ec + i0);
          if ((flag == '\x01') || (b1 = b0, flag == '\x02')) {
            b1 = 1;
          }
          i = *(int *)(*(int64_t *)(i1 + 0x2748) + 0x38 + i0);
          if ((b1 & (*(byte *)((int64_t)i + *(int64_t *)(i1 + 0x3120)) & i != -1
                        ) == 0 & *(byte *)(i2 + *(int64_t *)(i1 + 0x3120))) != 0) {
            *(uint8_t *)(i2 + *(int64_t *)(i1 + 0x3128)) = 1;
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            f7 = f8 * *(float *)(i1 + 0xbc + i0) +
                     *(float *)(i1 + 0xc0 + i0) * 0.0 +
                     f12 * *(float *)(i1 + 0xc4 + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            f6 = f8 * *(float *)(i1 + 0xcc + i0) +
                     *(float *)(i1 + 0xd0 + i0) * 0.0 +
                     f12 * *(float *)(i1 + 0xd4 + i0);
            s_val44 = (void *)CONCAT44(f6, f7);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            s_f31 = f8 * *(float *)(i1 + 0xdc + i0) +
                          *(float *)(i1 + 0xe0 + i0) * 0.0 +
                          f12 * *(float *)(i1 + 0xe4 + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            *(float *)(i1 + 0x148 + i0) = f7 + *(float *)(i1 + 0x148 + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            *(float *)(i1 + 0x14c + i0) = f6 + *(float *)(i1 + 0x14c + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            *(float *)(i1 + 0x150 + i0) = s_f31 + *(float *)(i1 + 0x150 + i0);
          }
          cnt = (int)step + 1;
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          step = (uint64_t)cnt;
          i0 += 0x270;
          i2++;
        } while ((int)cnt < *(int *)(i1 + 0x3110));
      }
    }
    if ((*(int *)((int64_t)app + 900) == 9 || *(int *)((int64_t)app + 900) == 8) &&
       (i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
       , -1 < *(int *)(i1 + 0x311c))) {
      idx = *(int64_t *)((int64_t)app + 0xa16e0);
      if (*(char *)((int64_t)app + 0x354) == '\0') {
        f12 = ((((float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc))
                   * *(float *)((int64_t)app + 0x13f8)) / (float)*(int *)(idx + 0x3a9cc)) /
                 *(float *)(idx + 0x3a9d4)) * 1.05;
      } else {
        f12 = (((((float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14))
                    * *(float *)((int64_t)app + 0x13f8)) / (float)*(int *)(idx + 0x3a9cc)) *
                  *(float *)((int64_t)app + 0xa1900)) / *(float *)(idx + 0x3a9d4)) * 0.95;
      }
      if (*(int *)((int64_t)app + 0x28) == 3) {
        f12 = f12 * 10.0;
      } else if (*(int *)((int64_t)app + 0xc4) == 3) {
        f12 = f12 * 0.1;
      }
      f6 = *(float *)((int64_t)app + 0x348);
      f7 = *(float *)((int64_t)app + 0x34c);
      f11 = sinf(-f6);
      f13 = sinf(-f7);
      f8 = f13 * f11 * f12;
      f13 = cosf(-f6);
      f13 = f13 * f12;
      f6 = cosf(-f7);
      f12 = f6 * f11 * f12;
      step = v;
      i0 = v;
      i2 = v;
      if (0 < *(int *)(i1 + 0x3110)) {
        do {
          flag = *(char *)(*(int64_t *)(i1 + 0x2748) + 0x1ec + i0);
          if ((flag == '\x01') || (b1 = b0, flag == '\x02')) {
            b1 = 1;
          }
          i = *(int *)(*(int64_t *)(i1 + 0x2748) + 0x38 + i0);
          if ((b1 & (*(byte *)((int64_t)i + *(int64_t *)(i1 + 0x3120)) & i != -1
                        ) == 0 & *(byte *)(i2 + *(int64_t *)(i1 + 0x3120))) != 0) {
            *(uint8_t *)(i2 + *(int64_t *)(i1 + 0x3128)) = 1;
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            f7 = f13 * *(float *)(i1 + 0xc0 + i0) +
                     f8 * *(float *)(i1 + 0xbc + i0) +
                     f12 * *(float *)(i1 + 0xc4 + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            f6 = f13 * *(float *)(i1 + 0xd0 + i0) +
                     f8 * *(float *)(i1 + 0xcc + i0) +
                     f12 * *(float *)(i1 + 0xd4 + i0);
            s_val44 = (void *)CONCAT44(f6, f7);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            s_f31 = f13 * *(float *)(i1 + 0xe0 + i0) +
                          f8 * *(float *)(i1 + 0xdc + i0) +
                          f12 * *(float *)(i1 + 0xe4 + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            *(float *)(i1 + 0x148 + i0) = f7 + *(float *)(i1 + 0x148 + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            *(float *)(i1 + 0x14c + i0) = f6 + *(float *)(i1 + 0x14c + i0);
            i1 = *(int64_t *)
                      (*(int64_t *)
                        ((int64_t)app +
                        (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
            *(float *)(i1 + 0x150 + i0) = s_f31 + *(float *)(i1 + 0x150 + i0);
          }
          cnt = (int)step + 1;
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
          step = (uint64_t)cnt;
          i0 += 0x270;
          i2++;
        } while ((int)cnt < *(int *)(i1 + 0x3110));
      }
    }
    if ((*(int *)((int64_t)app + 900) == 10) &&
       (-1 < *(int *)(*(int64_t *)
                       ((int64_t)app +
                       (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x311c))) {
      if (*(int *)((int64_t)app + 0x9fca4) == 1) {
        f8 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f8 = f8 * 0.5;
        } else {
          if (*(int *)((int64_t)app + 0xc4) == 3) {
            f13 = 0.0;
            f12 = 0.0;
            f8 = f8 * 0.005;
            goto L40;
          }
          f8 = f8 * 0.05;
        }
        f13 = 0.0;
        f12 = 0.0;
      } else {
        cur = mmd_ui_020((uint64_t)app, s_buf7);
        off = *cur;
        s_val16 = cur[1];
        s_val17 = cur[2];
        s_val18 = cur[3];
        s_val19 = cur[4];
        s_val20 = cur[5];
        s_val21 = cur[6];
        s_val22 = cur[7];
        f6 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.5;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.005;
        } else {
          f6 = f6 * 0.05;
        }
        (*(uint32_t*)((char*)&s_val15 + 0)) = (uint32_t)off;
        (*(uint32_t*)((char*)&s_val15 + 4)) = (uint32_t)(off >> 32);
        (*(uint32_t*)((char*)&s_val15 + 4)) = mmd_float_to_bits(mmd_float_from_bits((*(uint32_t*)((char*)&s_val15 + 4))) * f6);
        s_f31 = mmd_float_from_bits((uint32_t)s_val16) * f6;
        (*(uint32_t*)((char*)&s_val15 + 0)) = mmd_float_to_bits(mmd_float_from_bits((uint32_t)s_val15) * f6);
        s_val44 = (void *)CONCAT44((*(uint32_t*)((char*)&s_val15 + 4)), (uint32_t)s_val15);
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        idx = *(int64_t *)(i1 + 0x2748);
        i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
        f8 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val15 + 4))) * *(float *)(i1 + 0x4c + idx) +
                 mmd_float_from_bits((uint32_t)s_val15) * *(float *)(i1 + 0x3c + idx) +
                 s_f31 * *(float *)(i1 + 0x5c + idx);
        f13 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val15 + 4))) * *(float *)(i1 + 0x50 + idx) +
                 mmd_float_from_bits((uint32_t)s_val15) * *(float *)(i1 + 0x40 + idx) +
                 s_f31 * *(float *)(i1 + 0x60 + idx);
        f12 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val15 + 4))) * *(float *)(i1 + 0x54 + idx) +
                 mmd_float_from_bits((uint32_t)s_val15) * *(float *)(i1 + 0x44 + idx) +
                 s_f31 * *(float *)(i1 + 100 + idx);
        s_val15 = off;
      }
    }
L40:
    if ((*(int *)((int64_t)app + 900) == 0xb) &&
       (-1 < *(int *)(*(int64_t *)
                       ((int64_t)app +
                       (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x311c))) {
      if (*(int *)((int64_t)app + 0x9fca4) == 1) {
        f8 = 0.0;
        f13 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f13 = f13 * 0.5;
          f12 = 0.0;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f13 = f13 * 0.005;
          f12 = 0.0;
        } else {
          f13 = f13 * 0.05;
          f12 = 0.0;
        }
      } else {
        cur = mmd_ui_020((uint64_t)app, s_buf8);
        s_val15 = *cur;
        s_val16 = cur[1];
        off = cur[2];
        s_val18 = cur[3];
        s_val19 = cur[4];
        s_val20 = cur[5];
        s_val21 = cur[6];
        s_val22 = cur[7];
        f6 = (float)(*(int *)((int64_t)app + 0x14) - *(int *)((int64_t)app + 0xc));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.5;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.005;
        } else {
          f6 = f6 * 0.05;
        }
        (*(uint32_t*)((char*)&s_val17 + 0)) = (uint32_t)off;
        (*(uint32_t*)((char*)&s_val17 + 4)) = (float)((uint64_t)off >> 0x20);
        (*(uint32_t*)((char*)&s_val17 + 4)) = (*(uint32_t*)((char*)&s_val17 + 4)) * f6;
        s_f31 = (float)s_val18 * f6;
        (*(uint32_t*)((char*)&s_val17 + 0)) = (float)s_val17 * f6;
        s_val44 = (void *)CONCAT44((*(uint32_t*)((char*)&s_val17 + 4)), (float)s_val17);
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        idx = *(int64_t *)(i1 + 0x2748);
        i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
        f8 = (*(uint32_t*)((char*)&s_val17 + 4)) * *(float *)(i1 + 0x4c + idx) +
                 (float)s_val17 * *(float *)(i1 + 0x3c + idx) +
                 s_f31 * *(float *)(i1 + 0x5c + idx);
        f13 = (*(uint32_t*)((char*)&s_val17 + 4)) * *(float *)(i1 + 0x50 + idx) +
                 (float)s_val17 * *(float *)(i1 + 0x40 + idx) +
                 s_f31 * *(float *)(i1 + 0x60 + idx);
        f12 = (*(uint32_t*)((char*)&s_val17 + 4)) * *(float *)(i1 + 0x54 + idx) +
                 (float)s_val17 * *(float *)(i1 + 0x44 + idx) +
                 s_f31 * *(float *)(i1 + 100 + idx);
        s_val17 = off;
      }
    }
    if ((*(int *)((int64_t)app + 900) == 0xc) &&
       (-1 < *(int *)(*(int64_t *)
                       ((int64_t)app +
                       (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x311c))) {
      if (*(int *)((int64_t)app + 0x9fca4) == 1) {
        f8 = 0.0;
        f13 = 0.0;
        f12 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f12 = f12 * 0.5;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f12 = f12 * 0.005;
        } else {
          f12 = f12 * 0.05;
        }
      } else {
        cur = mmd_ui_020((uint64_t)app, s_buf9);
        s_val15 = *cur;
        s_val16 = cur[1];
        s_val17 = cur[2];
        s_val18 = cur[3];
        off = cur[4];
        s_val20 = cur[5];
        s_val21 = cur[6];
        s_val22 = cur[7];
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = 0.5;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = 0.005;
        } else {
          f6 = 0.05;
        }
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                 f6;
        (*(uint32_t*)((char*)&s_val19 + 0)) = (float)off;
        (*(uint32_t*)((char*)&s_val19 + 4)) = (float)((uint64_t)off >> 0x20);
        (*(uint32_t*)((char*)&s_val19 + 4)) = (*(uint32_t*)((char*)&s_val19 + 4)) * f6;
        s_f31 = (float)s_val20 * f6;
        (*(uint32_t*)((char*)&s_val19 + 0)) = (float)s_val19 * f6;
        s_val44 = (void *)CONCAT44((*(uint32_t*)((char*)&s_val19 + 4)), (float)s_val19);
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        idx = *(int64_t *)(i1 + 0x2748);
        i1 = (int64_t)*(int *)(i1 + 0x311c) * 0x270;
        f8 = (*(uint32_t*)((char*)&s_val19 + 4)) * *(float *)(i1 + 0x4c + idx) +
                 (float)s_val19 * *(float *)(i1 + 0x3c + idx) +
                 s_f31 * *(float *)(i1 + 0x5c + idx);
        f13 = (*(uint32_t*)((char*)&s_val19 + 4)) * *(float *)(i1 + 0x50 + idx) +
                 (float)s_val19 * *(float *)(i1 + 0x40 + idx) +
                 s_f31 * *(float *)(i1 + 0x60 + idx);
        f12 = (*(uint32_t*)((char*)&s_val19 + 4)) * *(float *)(i1 + 0x54 + idx) +
                 (float)s_val19 * *(float *)(i1 + 0x44 + idx) +
                 s_f31 * *(float *)(i1 + 100 + idx);
        s_val19 = off;
      }
    }
    i = *(int *)((int64_t)app + 900);
    if (9 < i && i < 0xd) {
      if (*(int64_t *)((int64_t)app + 0xa1bc8) == 0) {
        i1 = *(int64_t *)
                  ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8)
        ;
        if ((-1 < *(int *)(i1 + 0x311c)) &&
           (step = v, i0 = v, 0 < *(int *)(i1 + 0x3110))) {
          do {
            flag = *(char *)(*(int64_t *)(i1 + 0x2748) + 0x1ec + step);
            if ((flag == '\x01') || (b1 = b0, flag == '\x02')) {
              b1 = 1;
            }
            i = *(int *)(*(int64_t *)(i1 + 0x2748) + 0x38 + step);
            if ((b1 & (*(byte *)((int64_t)i + *(int64_t *)(i1 + 0x3120)) &
                          i != -1) == 0 & *(byte *)(i0 + *(int64_t *)(i1 + 0x3120)))
                != 0) {
              *(uint8_t *)(i0 + *(int64_t *)(i1 + 0x3128)) = 1;
              i1 = *(int64_t *)
                        (*(int64_t *)
                          ((int64_t)app +
                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
              f7 = f13 * *(float *)(i1 + 0xc0 + step) +
                       f8 * *(float *)(i1 + 0xbc + step) +
                       f12 * *(float *)(i1 + 0xc4 + step);
              i1 = *(int64_t *)
                        (*(int64_t *)
                          ((int64_t)app +
                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
              f6 = f13 * *(float *)(i1 + 0xd0 + step) +
                       f8 * *(float *)(i1 + 0xcc + step) +
                       f12 * *(float *)(i1 + 0xd4 + step);
              s_val44 = (void *)CONCAT44(f6, f7);
              i1 = *(int64_t *)
                        (*(int64_t *)
                          ((int64_t)app +
                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
              s_f31 = f13 * *(float *)(i1 + 0xe0 + step) +
                            f8 * *(float *)(i1 + 0xdc + step) +
                            f12 * *(float *)(i1 + 0xe4 + step);
              i1 = *(int64_t *)
                        (*(int64_t *)
                          ((int64_t)app +
                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
              *(float *)(i1 + 0x148 + step) = f7 + *(float *)(i1 + 0x148 + step);
              i1 = *(int64_t *)
                        (*(int64_t *)
                          ((int64_t)app +
                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
              *(float *)(i1 + 0x14c + step) = f6 + *(float *)(i1 + 0x14c + step);
              i1 = *(int64_t *)
                        (*(int64_t *)
                          ((int64_t)app +
                          (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8) + 0x2748);
              *(float *)(i1 + 0x150 + step) =
                   s_f31 + *(float *)(i1 + 0x150 + step);
            }
            cnt = (int)v + 1;
            v = (uint64_t)cnt;
            i1 = *(int64_t *)
                      ((int64_t)app +
                      (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
            step += 0x270;
            i0++;
          } while ((int)cnt < *(int *)(i1 + 0x3110));
        }
      } else if (*(char *)((int64_t)app + 0x9fcc0) == '\0') {
        n0 = *(int *)((int64_t)app + 0xa1ca0);
        if (n0 > -1) {
          if (*(int *)((int64_t)app + 0x28) == 3) {
            if (i == 10) {
              i1 = (int64_t)n0 * 0xc0;
              *(float *)(i1 + 0x34 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                   *(float *)(i1 + 0x34 + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                   (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                   0.05;
              i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
              fp_cur = (float *)(i1 + 0x34 + *(int64_t *)((int64_t)app + 0xa1bd8));
              if (*fp_cur <= 0.1 && *fp_cur != 0.1) {
                *(uint32_t *)(i1 + 0x34 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                     0x3dcccccd;
              }
              sprintf_s(s_buf22, 0x100, &UNK_14012d6f4,
                        (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x34 + *(int64_t *)((int64_t)app + 0xa1bd8)));
              mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2c5);
              SetWindowTextA(mem, s_buf22);
            }
            if (*(int *)((int64_t)app + 900) == 0xb) {
              i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
              *(float *)(i1 + 0x38 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                   *(float *)(i1 + 0x38 + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                   (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                   0.05;
              i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
              fp_cur = (float *)(i1 + 0x38 + *(int64_t *)((int64_t)app + 0xa1bd8));
              if (*fp_cur <= 0.1 && *fp_cur != 0.1) {
                *(uint32_t *)(i1 + 0x38 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                     0x3dcccccd;
              }
              sprintf_s(s_buf22, 0x100, &UNK_14012d6f4,
                        (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x38 + *(int64_t *)((int64_t)app + 0xa1bd8)));
              mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2c6);
              SetWindowTextA(mem, s_buf22);
            }
            if (*(int *)((int64_t)app + 900) == 0xc) {
              i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
              *(float *)(i1 + 0x3c + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                   *(float *)(i1 + 0x3c + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                   (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                   0.05;
              i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
              fp_cur = (float *)(i1 + 0x3c + *(int64_t *)((int64_t)app + 0xa1bd8));
              if (*fp_cur <= 0.1 && *fp_cur != 0.1) {
                *(uint32_t *)(i1 + 0x3c + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                     0x3dcccccd;
              }
              sprintf_s(s_buf22, 0x100, &UNK_14012d6f4,
                        (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x3c + *(int64_t *)((int64_t)app + 0xa1bd8)));
              cnt = 0x2c7;
L41:
              mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), cnt);
              SetWindowTextA(mem, s_buf22);
            }
          } else {
            if (i == 10) {
              i1 = (int64_t)n0 * 0xc0;
              *(float *)(i1 + 0x40 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                   *(float *)(i1 + 0x40 + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                   (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                   0.05;
              sprintf_s(s_buf22, 0x100, &UNK_14012d6f4,
                        (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x40 + *(int64_t *)((int64_t)app + 0xa1bd8)));
              mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2c8);
              SetWindowTextA(mem, s_buf22);
            }
            if (*(int *)((int64_t)app + 900) == 0xb) {
              i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
              *(float *)(i1 + 0x44 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                   *(float *)(i1 + 0x44 + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                   (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                   0.05;
              sprintf_s(s_buf22, 0x100, &UNK_14012d6f4,
                        (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x44 + *(int64_t *)((int64_t)app + 0xa1bd8)));
              mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2c9);
              SetWindowTextA(mem, s_buf22);
            }
            if (*(int *)((int64_t)app + 900) == 0xc) {
              i1 = (int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0;
              *(float *)(i1 + 0x48 + *(int64_t *)((int64_t)app + 0xa1bd8)) =
                   *(float *)(i1 + 0x48 + *(int64_t *)((int64_t)app + 0xa1bd8)) -
                   (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
                   0.05;
              sprintf_s(s_buf22, 0x100, &UNK_14012d6f4,
                        (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1ca0) * 0xc0 +
                                           0x48 + *(int64_t *)((int64_t)app + 0xa1bd8)));
              cnt = 0x2ca;
              goto L41;
            }
          }
        }
      } else {
        if (i == 10) {
          i1 = (int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98;
          *(float *)(i1 + 0x30 + *(int64_t *)((int64_t)app + 0xa1ca8)) =
               *(float *)(i1 + 0x30 + *(int64_t *)((int64_t)app + 0xa1ca8)) -
               (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
               0.05;
          sprintf_s(s_buf22, 0x100, &UNK_14012d6fc,
                    (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98 + 0x30
                                      + *(int64_t *)((int64_t)app + 0xa1ca8)));
          mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2e8);
          SetWindowTextA(mem, s_buf22);
        }
        if (*(int *)((int64_t)app + 900) == 0xb) {
          i1 = (int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98;
          *(float *)(i1 + 0x34 + *(int64_t *)((int64_t)app + 0xa1ca8)) =
               *(float *)(i1 + 0x34 + *(int64_t *)((int64_t)app + 0xa1ca8)) -
               (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
               0.05;
          sprintf_s(s_buf22, 0x100, &UNK_14012d6fc,
                    (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98 + 0x34
                                      + *(int64_t *)((int64_t)app + 0xa1ca8)));
          mem = GetDlgItem(*(void **)((int64_t)app + 0xa1bc8), 0x2e9);
          SetWindowTextA(mem, s_buf22);
        }
        if (*(int *)((int64_t)app + 900) == 0xc) {
          i1 = (int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98;
          *(float *)(i1 + 0x38 + *(int64_t *)((int64_t)app + 0xa1ca8)) =
               *(float *)(i1 + 0x38 + *(int64_t *)((int64_t)app + 0xa1ca8)) -
               (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14)) *
               0.05;
          sprintf_s(s_buf22, 0x100, &UNK_14012d6fc,
                    (double)*(float *)((int64_t)*(int *)((int64_t)app + 0xa1d48) * 0x98 + 0x38
                                      + *(int64_t *)((int64_t)app + 0xa1ca8)));
          cnt = 0x2ea;
          goto L41;
        }
      }
    }
    if (*(int *)((int64_t)app + 900) == 0xd) {
      if ((*(byte *)((int64_t)app + 0x328) & *(int *)((int64_t)app + 0x9fca4) == 2) == 0)
      {
        if ((*(int *)((int64_t)app + 0xa1404) < 0) &&
           (*(int *)((int64_t)app + 0x9fca4) != 1)) {
          s_f51 = (float)(*(int *)((int64_t)app + 0xc) -
                               *(int *)((int64_t)app + 0x14));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            s_f51 = s_f51 * 0.5;
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            s_f51 = s_f51 * 0.005;
          } else {
            s_f51 = s_f51 * 0.05;
          }
          s_val61 = 0;
          s_val62 = 0;
          mmd_D3DXMatrixRotationZ(s_buf14, -*(float *)((int64_t)app + 0x350));
          mmd_D3DXMatrixRotationX(s_buf18, -*(float *)((int64_t)app + 0x348));
          mmd_D3DXMatrixMultiply(s_buf14, s_buf14, s_buf18);
          mmd_D3DXMatrixRotationY(s_buf18, -*(float *)((int64_t)app + 0x34c));
          mmd_D3DXMatrixMultiply(s_buf14, s_buf14, s_buf18);
          mmd_D3DXVec3Transform(&s_f25, &s_f51, s_buf14);
          *(float *)((int64_t)app + 0x36c) =
               s_f25 + *(float *)((int64_t)app + 0x36c);
          *(float *)((int64_t)app + 0x370) =
               s_f26 + *(float *)((int64_t)app + 0x370);
          *(float *)((int64_t)app + 0x374) =
               s_f27 + *(float *)((int64_t)app + 0x374);
        } else {
          f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            *(float *)((int64_t)app + 0x36c) =
                 f6 * 0.5 + *(float *)((int64_t)app + 0x36c);
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            *(float *)((int64_t)app + 0x36c) =
                 f6 * 0.005 + *(float *)((int64_t)app + 0x36c);
          } else {
            *(float *)((int64_t)app + 0x36c) =
                 f6 * 0.05 + *(float *)((int64_t)app + 0x36c);
          }
        }
      } else if (*(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840
                ) != 0) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.5;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.005;
        } else {
          f6 = f6 * 0.05;
        }
        i1 = *(int64_t *)
                  ((int64_t)app +
                  (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840);
        *(float *)(i1 + 0x224) = *(float *)(i1 + 0x224) - f6;
        sprintf_s(s_buf27, 0x100, &UNK_14012d704,
                  (double)*(float *)(*(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 +
                                      0x9e840) + 0x224));
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1de);
        SetWindowTextA(mem, s_buf27);
      }
    }
    if (*(int *)((int64_t)app + 900) == 0xe) {
      if ((*(byte *)((int64_t)app + 0x328) & *(int *)((int64_t)app + 0x9fca4) == 2) == 0)
      {
        if ((*(int *)((int64_t)app + 0xa1404) < 0) &&
           (*(int *)((int64_t)app + 0x9fca4) != 1)) {
          s_f50 = (float)(*(int *)((int64_t)app + 0xc) -
                               *(int *)((int64_t)app + 0x14));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            s_f50 = s_f50 * 0.5;
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            s_f50 = s_f50 * 0.005;
          } else {
            s_f50 = s_f50 * 0.05;
          }
          s_val59 = 0;
          s_val60 = 0;
          mmd_D3DXMatrixRotationZ(s_buf13, -*(float *)((int64_t)app + 0x350));
          mmd_D3DXMatrixRotationX(s_buf19, -*(float *)((int64_t)app + 0x348));
          mmd_D3DXMatrixMultiply(s_buf13, s_buf13, s_buf19);
          mmd_D3DXMatrixRotationY(s_buf19, -*(float *)((int64_t)app + 0x34c));
          mmd_D3DXMatrixMultiply(s_buf13, s_buf13, s_buf19);
          mmd_D3DXVec3Transform(&s_f22, &s_val59, s_buf13);
          *(float *)((int64_t)app + 0x36c) =
               s_f22 + *(float *)((int64_t)app + 0x36c);
          *(float *)((int64_t)app + 0x370) =
               s_f23 + *(float *)((int64_t)app + 0x370);
          *(float *)((int64_t)app + 0x374) =
               s_f24 + *(float *)((int64_t)app + 0x374);
        } else {
          f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            *(float *)((int64_t)app + 0x370) =
                 f6 * 0.5 + *(float *)((int64_t)app + 0x370);
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            *(float *)((int64_t)app + 0x370) =
                 f6 * 0.005 + *(float *)((int64_t)app + 0x370);
          } else {
            *(float *)((int64_t)app + 0x370) =
                 f6 * 0.05 + *(float *)((int64_t)app + 0x370);
          }
        }
      } else if (*(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840
                ) != 0) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.5;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.005;
        } else {
          f6 = f6 * 0.05;
        }
        i1 = *(int64_t *)
                  ((int64_t)app +
                  (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840);
        *(float *)(i1 + 0x228) = *(float *)(i1 + 0x228) - f6;
        sprintf_s(s_buf25, 0x100, &UNK_14012d704,
                  (double)*(float *)(*(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 +
                                      0x9e840) + 0x228));
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1df);
        SetWindowTextA(mem, s_buf25);
      }
    }
    if (*(int *)((int64_t)app + 900) == 0xf) {
      if ((*(byte *)((int64_t)app + 0x328) & *(int *)((int64_t)app + 0x9fca4) == 2) == 0)
      {
        if ((*(int *)((int64_t)app + 0xa1404) < 0) &&
           (*(int *)((int64_t)app + 0x9fca4) != 1)) {
          s_f52 = (float)(*(int *)((int64_t)app + 0xc) -
                               *(int *)((int64_t)app + 0x14));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            s_f52 = s_f52 * 0.5;
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            s_f52 = s_f52 * 0.005;
          } else {
            s_f52 = s_f52 * 0.05;
          }
          s_val63 = 0;
          s_val64 = 0;
          mmd_D3DXMatrixRotationZ(s_buf15, -*(float *)((int64_t)app + 0x350));
          mmd_D3DXMatrixRotationX(s_buf16, -*(float *)((int64_t)app + 0x348));
          mmd_D3DXMatrixMultiply(s_buf15, s_buf15, s_buf16);
          mmd_D3DXMatrixRotationY(s_buf16, -*(float *)((int64_t)app + 0x34c));
          mmd_D3DXMatrixMultiply(s_buf15, s_buf15, s_buf16);
          mmd_D3DXVec3Transform(&s_f19, &s_val63, s_buf15);
          *(float *)((int64_t)app + 0x36c) =
               s_f19 + *(float *)((int64_t)app + 0x36c);
          *(float *)((int64_t)app + 0x370) =
               s_f20 + *(float *)((int64_t)app + 0x370);
        } else {
          s_f21 = (float)(*(int *)((int64_t)app + 0xc) -
                               *(int *)((int64_t)app + 0x14));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            s_f21 = s_f21 * 0.5;
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            s_f21 = s_f21 * 0.005;
          } else {
            s_f21 = s_f21 * 0.05;
          }
        }
        *(float *)((int64_t)app + 0x374) = s_f21 + *(float *)((int64_t)app + 0x374);
      } else if (*(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840
                ) != 0) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.5;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.005;
        } else {
          f6 = f6 * 0.05;
        }
        i1 = *(int64_t *)
                  ((int64_t)app +
                  (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840);
        *(float *)(i1 + 0x22c) = *(float *)(i1 + 0x22c) - f6;
        sprintf_s(s_buf29, 0x100, &UNK_14012d704,
                  (double)*(float *)(*(int64_t *)
                                      ((int64_t)app +
                                      (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 +
                                      0x9e840) + 0x22c));
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e0);
        SetWindowTextA(mem, s_buf29);
      }
    }
    if (*(int *)((int64_t)app + 900) == 0x10) {
      if (*(int *)((int64_t)app + 0x9fca4) == 1) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.2;
        } else {
          if (*(int *)((int64_t)app + 0xc4) != 3) {
            *(float *)((int64_t)app + 0x348) =
                 f6 * 0.02 + *(float *)((int64_t)app + 0x348);
            goto L44;
          }
L42:
          f6 = f6 * 0.002;
        }
L43:
        *(float *)((int64_t)app + 0x348) = f6 + *(float *)((int64_t)app + 0x348);
      } else if (*(int *)((int64_t)app + 0x9fca4) == 2) {
        if (*(int64_t *)
             ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840)
            != 0) {
          f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
          if (*(int *)((int64_t)app + 0x28) == 3) {
            f6 = f6 * 0.2;
          } else if (*(int *)((int64_t)app + 0xc4) == 3) {
            f6 = f6 * 0.002;
          } else {
            f6 = f6 * 0.02;
          }
          i1 = *(int64_t *)
                    ((int64_t)app +
                    (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840);
          *(float *)(i1 + 0x230) = f6 + *(float *)(i1 + 0x230);
          sprintf_s(s_buf26, 0x100, &UNK_14012d704,
                    (double)((*(float *)(*(int64_t *)
                                          ((int64_t)app +
                                          (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 +
                                          0x9e840) + 0x230) / 3.141592) * 180.0));
          mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e1);
          SetWindowTextA(mem, s_buf26);
        }
      } else {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) != 3) {
          if (*(int *)((int64_t)app + 0xc4) == 3) goto L42;
          f6 = f6 * 0.02;
          goto L43;
        }
        *(float *)((int64_t)app + 0x348) = f6 * 0.2 + *(float *)((int64_t)app + 0x348)
        ;
      }
    }
L44:
    if (*(int *)((int64_t)app + 900) == 0x11) {
      if ((*(int *)((int64_t)app + 0x9fca4) == 1) ||
         (*(int *)((int64_t)app + 0x9fca4) != 2)) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.2;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.002;
        } else {
          f6 = f6 * 0.02;
        }
        *(float *)((int64_t)app + 0x34c) = f6 + *(float *)((int64_t)app + 0x34c);
      } else if (*(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840
                ) != 0) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.2;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.002;
        } else {
          f6 = f6 * 0.02;
        }
        i1 = *(int64_t *)
                  ((int64_t)app +
                  (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840);
        *(float *)(i1 + 0x234) = f6 + *(float *)(i1 + 0x234);
        sprintf_s(s_buf28, 0x100, &UNK_14012d704,
                  (double)((*(float *)(*(int64_t *)
                                        ((int64_t)app +
                                        (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 +
                                        0x9e840) + 0x234) / 3.141592) * 180.0));
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e2);
        SetWindowTextA(mem, s_buf28);
      }
    }
    if (*(int *)((int64_t)app + 900) == 0x12) {
      if ((*(int *)((int64_t)app + 0x9fca4) == 1) ||
         (*(int *)((int64_t)app + 0x9fca4) != 2)) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.2;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.002;
        } else {
          f6 = f6 * 0.02;
        }
        *(float *)((int64_t)app + 0x350) = f6 + *(float *)((int64_t)app + 0x350);
      } else if (*(int64_t *)
                ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840
                ) != 0) {
        f6 = (float)(*(int *)((int64_t)app + 0xc) - *(int *)((int64_t)app + 0x14));
        if (*(int *)((int64_t)app + 0x28) == 3) {
          f6 = f6 * 0.2;
        } else if (*(int *)((int64_t)app + 0xc4) == 3) {
          f6 = f6 * 0.002;
        } else {
          f6 = f6 * 0.02;
        }
        i1 = *(int64_t *)
                  ((int64_t)app +
                  (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 + 0x9e840);
        *(float *)(i1 + 0x238) = f6 + *(float *)(i1 + 0x238);
        sprintf_s(s_buf30, 0x100, &UNK_14012d704,
                  (double)((*(float *)(*(int64_t *)
                                        ((int64_t)app +
                                        (uint64_t)*(byte *)((int64_t)app + 0x9f03c) * 8 +
                                        0x9e840) + 0x238) / 3.141592) * 180.0));
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1e3);
        SetWindowTextA(mem, s_buf30);
      }
    }
    i = *(int *)((int64_t)app + 900);
    if (((*(int *)((int64_t)app + 0xa1df8) < *(int *)((int64_t)app + 0xc) ||
         *(int *)((int64_t)app + 0xc) < 0) && (i < 7 && 3 < i || 9 < i)) &&
       (*(char *)((int64_t)app + 0xa15db) == '\0')) {
      *(int *)((int64_t)app + 8) =
           (*(int *)((int64_t)app + 0xa1df4) + *(int *)((int64_t)app + 0xa1dec)) / 2;
      i = (*(int *)((int64_t)app + 0xa1df0) + *(int *)((int64_t)app + 0xa1df8)) / 2;
      *(int *)((int64_t)app + 0xc) = i;
      *(int *)((int64_t)app + 0x14) = i;
      s_val6 = *(uint32_t *)((int64_t)app + 8);
      s_val7 = *(uint32_t *)((int64_t)app + 0xc);
      if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
        mem = *(void **)((int64_t)app + 0xa16c8);
      } else {
        mem = *(void **)((int64_t)app + 0xa1de0);
      }
      ClientToScreen(mem, &s_val6);
      SetCursorPos(s_val6, s_val7);
      *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
      *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
      *(uint8_t *)((int64_t)app + 0xa16c0) = 1;
    }
    if (0 < *(int *)((int64_t)app + 900)) {
      mmd_ui_006((uint64_t)app);
    }
  }
  v = 0;
  if (*(char *)((int64_t)app + 0x328) != '\0') goto L46;
  i1 = *(int64_t *)
            ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
  i = *(int *)(i1 + 0x311c);
  if (*(char *)((int64_t)app + 0x368) == '\0' && i > -1) {
    step = v;
    if (0 < *(int *)(i1 + 0x3110)) {
      cp0 = *(byte **)(i1 + 0x3120);
      i0 = v;
      do {
        if ((*cp0 & (int)v != i) != 0) {
          if (*(char *)(*(int64_t *)(i1 + 0x2748) + 0x1ec + i0) == '\x02') {
            step = 2;
          } else if ((int)step == 0) {
            step = 1;
          }
        }
        cnt = (int)v + 1;
        v = (uint64_t)cnt;
        cp0++;
        i0 += 0x270;
        app = s_ptr3;
      } while ((int)cnt < *(int *)(i1 + 0x3110));
    }
    if (*(int64_t *)((int64_t)app + 0xa1bc8) != 0) {
      *(uint32_t *)((int64_t)app + 0x364) = 0;
      goto L46;
    }
    flag = *(char *)((int64_t)i * 0x270 + 0x1ec + *(int64_t *)(i1 + 0x2748));
    i = (int)step;
    if ((((flag != '\b' && flag != '\x06') && flag != '\x05') && flag != '\x04') &&
        flag != '\0') {
      if (i != 0) {
        if (i == 1) goto L45;
        if (i != 2) goto L46;
      }
      mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ed);
      EnableWindow(mem, 1);
      mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ec);
      EnableWindow(mem, 1);
      *(uint32_t *)((int64_t)app + 0x364) = 0;
      goto L46;
    }
    mem = *(void **)((int64_t)app + 0xa16c8);
    if (i == 0) {
      mem = GetDlgItem(mem, 0x1ed);
      EnableWindow(mem, 1);
      mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ec);
      EnableWindow(mem, 0);
      *(uint32_t *)((int64_t)app + 0x364) = 1;
      if (*(int *)((int64_t)app + 0x13e4) == 4) {
        *(uint32_t *)((int64_t)app + 0x13e4) = 3;
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ec);
        SendMessageA(mem, 0xf1, 0, 0);
        mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ed);
        SendMessageA(mem, 0xf1, 1, 0);
        SetFocus(*(void **)((int64_t)app + 0xa16c8));
      }
      goto L46;
    }
  } else {
L45:
    mem = *(void **)((int64_t)app + 0xa16c8);
  }
  mem = GetDlgItem(mem, 0x1ed);
  EnableWindow(mem, 0);
  mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x1ec);
  EnableWindow(mem, 0);
  *(uint32_t *)((int64_t)app + 0x364) = 3;
L46:
  *(uint32_t *)((int64_t)app + 0x10) = *(uint32_t *)((int64_t)app + 8);
  *(uint32_t *)((int64_t)app + 0x14) = *(uint32_t *)((int64_t)app + 0xc);
  *(byte *)((int64_t)app + 0xa137c) = s_buf[0];
  if (*(char *)((int64_t)app + 0x9fcdc) != '\0') {
    mmd_export_still_image((uint64_t)app);
    *(uint8_t *)((int64_t)app + 0x9fcdc) = 0;
    *(uint8_t *)((int64_t)app + 0xa132b) = 0;
  }
  if (*(char *)((int64_t)app + 0xa132b) != '\0') {
    *(uint8_t *)((int64_t)app + 0x9fcdc) = 1;
    *(uint8_t *)((int64_t)app + 0xa132b) = 0;
  }
  if (*(char *)((int64_t)app + 0xa148c) != '\0') {
    *(uint8_t *)((int64_t)app + 0xa144c) = 0;
    *(uint64_t *)((int64_t)app + 0x340) = 0;
    mmd_camera_bezier_helper((uint64_t)app);
    mmd_project_002((uint64_t)app);
    *(uint8_t *)((int64_t)app + 0xa148c) = 0;
  }
  if ((*(int *)((int64_t)app + 0xa1e18) == 0) ||
     (*(char *)((int64_t)app + 0xa1e0d) != '\0')) {
    v = (uint64_t)(uint32_t)s_f1;
  } else if (*(char *)((int64_t)app + 0xa11e4) == '\0') {
    if (*(int64_t *)((int64_t)app + 0xa1dc0) == 0) {
      mem = (void *)((int64_t)app + 0xa1dec);
      p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      if (*(int64_t *)((int64_t)app + 0xa1de0) == 0) {
        cnt = mmd_native_present
                           (p0, mem, mem, *(void **)((int64_t)app + 0xa16c8),
                            NULL);
        v = CONCAT44(extraout_var_02, cnt);
      } else {
        cnt = mmd_native_present
                           (p0, mem, mem, *(void **)((int64_t)app + 0xa1de0),
                            NULL);
        v = CONCAT44(extraout_var_01, cnt);
      }
    } else {
      s_val73 = 0;
      s_val75 = *(uint32_t *)((int64_t)app + 0xa18f8);
      s_val74 = 0;
      s_val76 = *(uint32_t *)((int64_t)app + 0xa18fc);
      p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      cnt = mmd_native_present
                         (p0, &s_val73, &s_val73, *(void **)((int64_t)app + 0xa1dc0),
                          NULL);
      v = CONCAT44(extraout_var_00, cnt);
    }
  } else {
    p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
    cnt = mmd_native_present(p0, NULL, NULL, NULL, NULL)
    ;
    v = CONCAT44(extraout_var, cnt);
  }
  if ((int)v == -0x7789f798) {
    p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
    cnt = (**(mmd_call_i_p **)(*p0 + 0x18))(p0);
    while (cnt != 0x88760869) {
                    Sleep(1);
      if ((*(char *)((int64_t)app + 0xa11e4) != '\0') &&
         (cnt = PeekMessageA(s_buf5, NULL, 0, 0, 1), cnt != 0)) {
        TranslateMessage(s_buf5);
        DispatchMessageA(s_buf5);
      }
      p0 = *(int64_t **)(*(int64_t *)((int64_t)app + 0xa16e0) + 0x3a9c0);
      cnt = (**(mmd_call_i_p **)(*p0 + 0x18))(p0);
    }
                    mmd_render_023((uint64_t)app);
    v = extraout_RAX_00;
  }
  if (*(char *)((int64_t)app + 0x9fce8) != '\0') {
    *(uint32_t *)((int64_t)app + 0x1450) = *(uint32_t *)((int64_t)app + 0x9fcec);
    *(uint8_t *)((int64_t)app + 0x9fc98) = 1;
    *(float *)((int64_t)app + 0x9f548) = (float)*(uint32_t *)((int64_t)app + 0xa1b24) / 30.0;
    *(float *)((int64_t)app + 0x9f54c) = (float)*(uint32_t *)((int64_t)app + 0xa1b28) / 30.0;
    *(uint32_t *)((int64_t)app + 0x9f53c) = *(uint32_t *)((int64_t)app + 0xa1b24);
    *(uint32_t *)((int64_t)app + 0x9f540) = *(uint32_t *)((int64_t)app + 0x9f548);
    if (*(int *)((int64_t)app + 0xa1b24) == *(int *)((int64_t)app + 0x1450)) {
      *(uint8_t *)((int64_t)app + 0x9fcc2) = 1;
    }
    *(uint8_t *)((int64_t)app + 0x368) = 1;
    mmd_camera_keyframe_eval((uint64_t)app);
    *(uint32_t *)((int64_t)app + 0x9fc9c) = 0;
    mem = GetDlgItem(*(void **)((int64_t)app + 0xa16c8), 0x198);
    cnt = EnableWindow(mem, 0);
    v = CONCAT44(extraout_var_03, cnt);
    *(uint8_t *)((int64_t)app + 0x9fce8) = 0;
  }
                    return v;
L47:
  v = (uint64_t)(n0 + 1U);
  step++;
  i1 = *(int64_t *)
            ((int64_t)app + (uint64_t)*(byte *)((int64_t)app + 0x13e0) * 8 + 0xbe8);
  i0 += 0x270;
  if (*(int *)(i1 + 0x3110) <= (int)(n0 + 1U)) goto L23;
  goto L22;
}
