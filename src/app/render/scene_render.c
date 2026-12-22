#include "mmd_unit.h"

uint64_t mmd_render_scene(int64_t app, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x768] __attribute__((aligned(16)));
  int64_t *ptr;
  uint64_t *node;
  uint64_t off;
  uint64_t addr;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  mm8 xmm4;
  uint32_t u;
  float fx;
  float *fv;
  uint64_t *item;
  uint64_t *cur;
  int64_t *p0;
  int i;
  uint64_t v;
  int64_t j;
  uint64_t v0;
  uint32_t flags;
  uint64_t k;
  int64_t v1;
  int64_t v2;
  uint64_t *p1;
  int64_t v3;
  uint64_t *p2;
  uint32_t idx;
  uint64_t v4;
  uint64_t *p3;
  uint64_t v5;
  float fy;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x50)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_f1 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val34 (*((mm8 *)(mmd_stack_frame + 0x110)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x120)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x124)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x128)))
#define s_buf0 (*((uint8_t (*)[8])(mmd_stack_frame + 0x138)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val37 (*((int64_t *)(mmd_stack_frame + 0x150)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x160)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x168)))
#define s_val41 (*((mm8 *)(mmd_stack_frame + 0x170)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x180)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x188)))
#define s_val44 (*((int64_t *)(mmd_stack_frame + 0x190)))
#define s_val45 (*((int64_t *)(mmd_stack_frame + 0x198)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val47 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_val48 (*((mm8 *)(mmd_stack_frame + 0x1b0)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val50 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_val51 (*((int64_t *)(mmd_stack_frame + 0x1d0)))
#define s_val52 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_val53 (*((uint64_t *)(mmd_stack_frame + 0x1e0)))
#define s_val54 (*((uint64_t *)(mmd_stack_frame + 0x1e8)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x1f0)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x200)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x208)))
#define s_val59 (*((mm8 *)(mmd_stack_frame + 0x210)))
#define s_val60 (*((uint64_t *)(mmd_stack_frame + 0x220)))
#define s_val61 (*((uint64_t *)(mmd_stack_frame + 0x230)))
#define s_val62 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val63 (*((int64_t *)(mmd_stack_frame + 0x240)))
#define s_val64 (*((uint64_t *)(mmd_stack_frame + 0x248)))
#define s_val65 (*((uint64_t *)(mmd_stack_frame + 0x250)))
#define s_val66 (*((uint64_t *)(mmd_stack_frame + 0x258)))
#define s_val67 (*((mm8 *)(mmd_stack_frame + 0x260)))
#define s_val68 (*((uint64_t *)(mmd_stack_frame + 0x270)))
#define s_val69 (*((uint64_t *)(mmd_stack_frame + 0x278)))
#define s_val70 (*((int64_t *)(mmd_stack_frame + 0x280)))
#define s_val71 (*((uint64_t *)(mmd_stack_frame + 0x288)))
#define s_val72 (*((uint64_t *)(mmd_stack_frame + 0x290)))
#define s_val73 (*((uint64_t *)(mmd_stack_frame + 0x298)))
#define s_val74 (*((mm8 *)(mmd_stack_frame + 0x2a0)))
#define s_val75 (*((uint64_t *)(mmd_stack_frame + 0x2b0)))
#define s_val76 (*((uint64_t *)(mmd_stack_frame + 0x2b8)))
#define s_val77 (*((uint64_t *)(mmd_stack_frame + 0x2c0)))
#define s_val78 (*((uint64_t *)(mmd_stack_frame + 0x2c8)))
#define s_val79 (*((uint64_t *)(mmd_stack_frame + 0x2d0)))
#define s_val80 (*((uint64_t *)(mmd_stack_frame + 0x2d8)))
#define s_val81 (*((uint64_t *)(mmd_stack_frame + 0x2e0)))
#define s_val82 (*((uint64_t *)(mmd_stack_frame + 0x2e8)))
#define s_val83 (*((uint64_t *)(mmd_stack_frame + 0x2f0)))
#define s_val84 (*((uint64_t *)(mmd_stack_frame + 0x2f8)))
#define s_val85 (*((uint64_t *)(mmd_stack_frame + 0x300)))
#define s_val86 (*((uint64_t *)(mmd_stack_frame + 0x308)))
#define s_val87 (*((uint64_t *)(mmd_stack_frame + 0x310)))
#define s_val88 (*((uint64_t *)(mmd_stack_frame + 0x318)))
#define s_val89 (*((uint64_t *)(mmd_stack_frame + 0x320)))
#define s_val90 (*((uint64_t *)(mmd_stack_frame + 0x328)))
#define s_val91 (*((uint64_t *)(mmd_stack_frame + 0x330)))
#define s_val92 (*((uint64_t *)(mmd_stack_frame + 0x338)))
#define s_val93 (*((uint64_t *)(mmd_stack_frame + 0x340)))
#define s_val94 (*((uint64_t *)(mmd_stack_frame + 0x348)))
#define s_val95 (*((uint64_t *)(mmd_stack_frame + 0x350)))
#define s_val96 (*((uint64_t *)(mmd_stack_frame + 0x358)))
#define s_val97 (*((uint64_t *)(mmd_stack_frame + 0x360)))
#define s_val98 (*((uint64_t *)(mmd_stack_frame + 0x368)))
#define s_val99 (*((uint64_t *)(mmd_stack_frame + 0x370)))
#define s_val100 (*((uint64_t *)(mmd_stack_frame + 0x378)))
#define s_val101 (*((uint64_t *)(mmd_stack_frame + 0x380)))
#define s_val102 (*((uint64_t *)(mmd_stack_frame + 0x388)))
#define s_val103 (*((uint64_t *)(mmd_stack_frame + 0x390)))
#define s_val104 (*((uint64_t *)(mmd_stack_frame + 0x398)))
#define s_val105 (*((uint64_t *)(mmd_stack_frame + 0x3a0)))
#define s_val106 (*((uint64_t *)(mmd_stack_frame + 0x3a8)))
#define s_val107 (*((uint64_t *)(mmd_stack_frame + 0x3b0)))
#define s_val108 (*((uint64_t *)(mmd_stack_frame + 0x3b8)))
#define s_val109 (*((int64_t *)(mmd_stack_frame + 0x3c0)))
#define s_val110 (*((uint64_t *)(mmd_stack_frame + 0x3c8)))
#define s_val111 (*((uint64_t *)(mmd_stack_frame + 0x3d0)))
#define s_val112 (*((uint64_t *)(mmd_stack_frame + 0x3d8)))
#define s_val113 (*((mm8 *)(mmd_stack_frame + 0x3e0)))
#define s_val114 (*((uint64_t *)(mmd_stack_frame + 0x3f0)))
#define s_val115 (*((uint64_t *)(mmd_stack_frame + 0x3f8)))
#define s_val116 (*((int64_t *)(mmd_stack_frame + 0x400)))
#define s_val117 (*((uint64_t *)(mmd_stack_frame + 0x408)))
#define s_val118 (*((uint64_t *)(mmd_stack_frame + 0x410)))
#define s_val119 (*((uint64_t *)(mmd_stack_frame + 0x418)))
#define s_val120 (*((mm8 *)(mmd_stack_frame + 0x420)))
#define s_val121 (*((uint64_t *)(mmd_stack_frame + 0x430)))
#define s_val122 (*((uint64_t *)(mmd_stack_frame + 0x438)))
#define s_val123 (*((int64_t *)(mmd_stack_frame + 0x440)))
#define s_val124 (*((uint64_t *)(mmd_stack_frame + 0x448)))
#define s_val125 (*((uint64_t *)(mmd_stack_frame + 0x450)))
#define s_val126 (*((uint64_t *)(mmd_stack_frame + 0x458)))
#define s_val127 (*((mm8 *)(mmd_stack_frame + 0x460)))
#define s_val128 (*((uint64_t *)(mmd_stack_frame + 0x470)))
#define s_val129 (*((uint64_t *)(mmd_stack_frame + 0x478)))
#define s_val130 (*((int64_t *)(mmd_stack_frame + 0x480)))
#define s_val131 (*((uint64_t *)(mmd_stack_frame + 0x488)))
#define s_val132 (*((uint64_t *)(mmd_stack_frame + 0x490)))
#define s_val133 (*((uint64_t *)(mmd_stack_frame + 0x498)))
#define s_val134 (*((uint64_t *)(mmd_stack_frame + 0x4a0)))
#define s_val135 (*((uint64_t *)(mmd_stack_frame + 0x4a8)))
#define s_val136 (*((uint64_t *)(mmd_stack_frame + 0x4b0)))
#define s_val137 (*((uint64_t *)(mmd_stack_frame + 0x4b8)))
#define s_val138 (*((uint64_t *)(mmd_stack_frame + 0x4c0)))
#define s_val139 (*((uint64_t *)(mmd_stack_frame + 0x4c8)))
#define s_val140 (*((uint64_t *)(mmd_stack_frame + 0x4d0)))
#define s_val141 (*((uint64_t *)(mmd_stack_frame + 0x4e0)))
#define s_val142 (*((uint64_t *)(mmd_stack_frame + 0x4e8)))
#define s_val143 (*((int64_t *)(mmd_stack_frame + 0x4f0)))
#define s_val144 (*((uint64_t *)(mmd_stack_frame + 0x4f8)))
#define s_val145 (*((uint64_t *)(mmd_stack_frame + 0x500)))
#define s_val146 (*((uint64_t *)(mmd_stack_frame + 0x508)))
#define s_val147 (*((uint64_t *)(mmd_stack_frame + 0x510)))
#define s_val148 (*((uint64_t *)(mmd_stack_frame + 0x518)))
#define s_val149 (*((uint64_t *)(mmd_stack_frame + 0x520)))
#define s_val150 (*((uint64_t *)(mmd_stack_frame + 0x528)))
#define s_val151 (*((uint64_t *)(mmd_stack_frame + 0x530)))
#define s_val152 (*((uint64_t *)(mmd_stack_frame + 0x538)))
#define s_val153 (*((uint64_t *)(mmd_stack_frame + 0x540)))
#define s_val154 (*((uint64_t *)(mmd_stack_frame + 0x550)))
#define s_val155 (*((uint64_t *)(mmd_stack_frame + 0x558)))
#define s_val156 (*((int64_t *)(mmd_stack_frame + 0x560)))
#define s_val157 (*((uint64_t *)(mmd_stack_frame + 0x568)))
#define s_val158 (*((uint64_t *)(mmd_stack_frame + 0x570)))
#define s_val159 (*((uint64_t *)(mmd_stack_frame + 0x578)))
#define s_val160 (*((mm8 *)(mmd_stack_frame + 0x580)))
#define s_val161 (*((uint64_t *)(mmd_stack_frame + 0x590)))
#define s_val162 (*((uint64_t *)(mmd_stack_frame + 0x598)))
#define s_val163 (*((uint64_t *)(mmd_stack_frame + 0x5a0)))
#define s_val164 (*((uint64_t *)(mmd_stack_frame + 0x5a8)))
#define s_val165 (*((uint64_t *)(mmd_stack_frame + 0x5b0)))
#define s_val166 (*((uint64_t *)(mmd_stack_frame + 0x5c0)))
#define s_val167 (*((uint64_t *)(mmd_stack_frame + 0x5c8)))
#define s_val168 (*((int64_t *)(mmd_stack_frame + 0x5d0)))
#define s_val169 (*((uint64_t *)(mmd_stack_frame + 0x5d8)))
#define s_val170 (*((uint64_t *)(mmd_stack_frame + 0x5e0)))
#define s_val171 (*((uint64_t *)(mmd_stack_frame + 0x5e8)))
#define s_val172 (*((uint64_t *)(mmd_stack_frame + 0x5f0)))
#define s_val173 (*((uint64_t *)(mmd_stack_frame + 0x5f8)))
#define s_val174 (*((uint64_t *)(mmd_stack_frame + 0x600)))
#define s_val175 (*((uint64_t *)(mmd_stack_frame + 0x608)))
#define s_val176 (*((uint64_t *)(mmd_stack_frame + 0x610)))
#define s_val177 (*((uint64_t *)(mmd_stack_frame + 0x618)))
#define s_val178 (*((uint64_t *)(mmd_stack_frame + 0x620)))
#define s_val179 (*((uint32_t *)(mmd_stack_frame + 0x630)))
#define s_val180 (*((uint32_t *)(mmd_stack_frame + 0x634)))
#define s_val181 (*((uint32_t *)(mmd_stack_frame + 0x638)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x640)))
#define s_val182 (*((uint32_t *)(mmd_stack_frame + 0x644)))
#define s_val183 (*((uint32_t *)(mmd_stack_frame + 0x648)))
#define s_val184 (*((uint64_t *)(mmd_stack_frame + 0x650)))
#define s_val185 (*((uint64_t *)(mmd_stack_frame + 0x658)))
#define s_val186 (*((uint32_t *)(mmd_stack_frame + 0x660)))
#define s_val187 (*((uint32_t *)(mmd_stack_frame + 0x664)))
#define s_val188 (*((uint32_t *)(mmd_stack_frame + 0x668)))
#define s_val189 (*((uint32_t *)(mmd_stack_frame + 0x66c)))
#define s_val190 (*((uint64_t *)(mmd_stack_frame + 0x670)))
#define s_val191 (*((uint64_t *)(mmd_stack_frame + 0x678)))
#define s_val192 (*((uint64_t *)(mmd_stack_frame + 0x680)))
#define s_val193 (*((uint64_t *)(mmd_stack_frame + 0x688)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x690)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x6d0)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x6d4)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x6d8)))
#define s_val194 (*((uint32_t *)(mmd_stack_frame + 0x6dc)))

  s_val187 = 0;
  s_val189 = 0;
  s_val184 = _DAT_14012a540;
  s_val185 = _UNK_14012a548;
  s_val192 = _DAT_14012a550;
  s_val193 = _UNK_14012a558;
  s_val186 = mmd_float_to_bits(*(float *)(app + 0x9f040) / *(float *)(app + 0x9f044)) ^ 0x80000000u;
  s_val188 = mmd_float_to_bits(*(float *)(app + 0x9f048) / *(float *)(app + 0x9f044)) ^ 0x80000000u;
  s_val190 = _DAT_14012a560;
  s_val191 = _UNK_14012a568;
  mmd_D3DXMatrixMultiply(&s_val184, &s_val184, arg);
  if (*(char *)(app + 0x9f310) != '\0') {
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 7, 0);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x208))(p0, 0, *(uint64_t *)(app + 0x9f318));
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 800))(p0, 0, *(uint64_t *)(app + 0x9f320), 0, 0x1c);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x2c8))(p0, 0x144);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x288))(p0, 4, 0, 2);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 7, 1);
  }
  if (*(int *)(app + 0x13ec) == 1) {
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 7, 0);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x208))(p0, 0, *(uint64_t *)(app + 0x9f2c0));
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 800))(p0, 0, *(uint64_t *)(app + 0x9f2d0), 0, 0x1c);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x2c8))(p0, 0x144);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x288))(p0, 4, 0, 2);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 7, 1);
  }
  if (*(char *)(app + 0x355) != '\0') {
    mmd_ui_017(app);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0xf, 0);
    mmd_ui_018(app);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0xf, 1);
  }
  s_f5 = *(float *)(app + 0x9f040);
  s_val182 = *(uint32_t *)(app + 0x9f044);
  s_val183 = *(uint32_t *)(app + 0x9f048);
  mmd_D3DXVec3Normalize(&s_f5, &s_f5);
  u = (uint32_t)DAT_140132984;
  s_f6 = s_f5;
  s_f7 = mmd_float_from_bits(s_val182);
  s_f8 = mmd_float_from_bits(s_val183);
  s_val194 = (uint32_t)DAT_140132984;
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x100))(p0, "LightDir", &s_f6, 4);
  mmd_D3DXMatrixInverse(s_buf1, 0, arg);
  s_val179 = *(uint32_t *)(app + 0x340);
  s_val180 = *(uint32_t *)(app + 0x344);
  s_val181 = *(uint32_t *)(app + 0xa1900);
  mmd_D3DXVec3Transform(&s_f2, &s_val179, s_buf1);
  s_f6 = s_f2;
  s_f7 = s_f3;
  s_f8 = s_f4;
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x100))(p0, "Place", &s_f6, 4);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x130))(p0, "matWorldViewProj", app + 0xa1198);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x130))(p0, "matLightViewProj", app + 0xa1158);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x130))(p0, "matRotate", app + 0xa1680);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x1b, 1);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  flags = 2;
  if (*(char *)(app + 0xa1154) == '\0') {
    flags = 3;
  }
  (**(code **)(*p0 + 0x1c8))(p0, 8, flags);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x89, 1);
  fx = 0.3f;
  *(uint32_t *)(app + 0x9f050) = 0x41200000;
  *(uint32_t *)(app + 0x9f054) = 0x41200000;
  *(uint32_t *)(app + 0x9f058) = 0x41200000;
  *(float *)(app + 0x9f070) = *(float *)(app + 0x9f070) - fx;
  *(float *)(app + 0x9f078) = *(float *)(app + 0x9f078) - fx;
  *(float *)(app + 0x9f074) = *(float *)(app + 0x9f074) - fx;
  (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x198))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0, app + 0x9f04c);
  idx = 0;
  if (0 < *(int *)(app + 0xa1b50)) {
    do {
      i = 0;
      p0 = (int64_t *)(app + 0x9e840);
      j = 0;
      do {
        if ((*p0 != 0) && (*(byte *)(*p0 + 0x4ad) == idx)) {
          *(uint32_t *)(app + 0xa11d8) = *(uint32_t *)(app + 0x9e840 + j * 8);
          if (*(char *)(*(int64_t *)(app + 0x9e840 + j * 8) + 0x4ac) == '\0') {
            *(uint32_t *)(app + 0xa11dc) = 1;
            node = *(uint64_t **)(app + 0x9e840 + j * 8);
            if (*(int *)(node + 0x48) == -1) {
              s_val3 = 0;
              s_val1 = 0;
              s_val2 = (uint64_t)u << 0x20;
              s_val0 = (uint64_t)u;
              s_val179 = 0;
              s_val180 = 0;
              (*(uint32_t*)((char*)&s_val6 + 0)) = 0;
              v5 = 0;
              *(uint64_t *)s_buf = 0;
              s_val6 = (uint64_t)u << 0x20;
              s_val4 = 0;
              s_val5 = (uint64_t)u;
              s_val181 = 0;
              if (*(int *)(app + 0x9fa80) == 3) {
                s_val42 = s_val0;
                s_val43 = 0;
                s_val44 = s_val2;
                s_val45 = 0;
                s_val27 = 0;
                s_val46 = 0;
                s_val47 = s_val5;
                s_val48 = *(mm8u *)s_buf;
                s_val26 = v5;
                if (*(char *)(node + 0x44) != '\0') {
                  v5 = *(uint64_t *)(app + 0x9f2c0);
                  p2 = &s_val42;
                  fv = (float *)&s_val26;
L1:
                  mmd_x_accessory_draw(node, *(int64_t *)(app + 0xa16e0), '\0', p2, fv, v5,
                                0);
                }
              } else {
                s_val35 = s_val0;
                s_val36 = 0;
                s_val37 = s_val2;
                s_val38 = 0;
                s_val13 = 0;
                s_val39 = 0;
                s_val40 = s_val5;
                s_val41 = *(mm8u *)s_buf;
                s_val12 = v5;
                if (*(char *)(node + 0x44) != '\0') {
                  v5 = *(uint64_t *)(app + 0x9fa78);
                  p2 = &s_val35;
                  fv = (float *)&s_val12;
                  goto L1;
                }
              }
            } else {
              v3 = *(int64_t *)(app + 0x9e840 + j * 8);
              v2 = (int64_t)*(int *)(v3 + 0x244) * 0x270;
              v3 = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(v3 + 0x240) * 8) +
                        0x2748);
              fy = *(float *)(v3 + 0x13c + v2);
              if (*(int *)(app + 0x9fa80) == 3) {
                s_val20 = *(uint32_t *)(v3 + 0x140 + v2);
                s_val21 = *(uint32_t *)(v3 + 0x144 + v2);
                j = *(int64_t *)(app + 0x9e840 + j * 8);
                v3 = (int64_t)*(int *)(j + 0x244) * 0x270;
                j = *(int64_t *)
                          (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                          0x2748);
                p2 = (uint64_t *)(j + 0x3c + v3);
                s_val0 = *p2;
                s_val1 = p2[1];
                p0 = (int64_t *)(j + 0x4c + v3);
                s_val2 = *p0;
                s_val3 = p0[1];
                cur = (uint64_t *)(j + 0x5c + v3);
                s_val4 = *cur;
                s_val5 = cur[1];
                *(mm8u *)s_buf = *(mm8u*)(j + 0x6c + v3);
                s_f1 = fy;
                if (*(char *)(node + 0x44) != '\0') {
                  v5 = *(uint64_t *)(app + 0x9f2c0);
                  fv = &s_f1;
L2:
                  p2 = &s_val0;
                  goto L1;
                }
              } else {
                s_val7 = *(uint32_t *)(v3 + 0x140 + v2);
                s_val8 = *(uint32_t *)(v3 + 0x144 + v2);
                j = *(int64_t *)(app + 0x9e840 + j * 8);
                v3 = (int64_t)*(int *)(j + 0x244) * 0x270;
                j = *(int64_t *)
                          (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                          0x2748);
                p2 = (uint64_t *)(j + 0x3c + v3);
                s_val0 = *p2;
                s_val1 = p2[1];
                p0 = (int64_t *)(j + 0x4c + v3);
                s_val2 = *p0;
                s_val3 = p0[1];
                cur = (uint64_t *)(j + 0x5c + v3);
                s_val4 = *cur;
                s_val5 = cur[1];
                *(mm8u *)s_buf = *(mm8u*)(j + 0x6c + v3);
                s_f0 = fy;
                if (*(char *)(node + 0x44) != '\0') {
                  v5 = *(uint64_t *)(app + 0x9fa78);
                  fv = &s_f0;
                  goto L2;
                }
              }
            }
          } else {
            *(uint32_t *)(app + 0xa11dc) = 2;
            p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
            (**(code **)(*p0 + 0x208))
                      (p0, 0, *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa48));
            (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x218))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 1, 0xb, 1);
            node = *(uint64_t **)(app + 0x9e840 + j * 8);
            v4 = *(uint64_t *)(app + 0x9f04c);
            v5 = *(uint64_t *)(app + 0x9f054);
            v3 = *(int64_t *)(app + 0x9f05c);
            off = *(uint64_t *)(app + 0x9f064);
            if (*(int *)(node + 0x48) == -1) {
              s_val9 = 0;
              s_val10 = 0;
              addr = 0;
              (*(uint32_t*)((char*)&s_val6 + 0)) = 0;
              *(uint64_t *)s_buf = 0;
              s_val6 = (uint64_t)u << 0x20;
              s_val4 = 0;
              s_val3 = 0;
              s_val1 = 0;
              s_val5 = (uint64_t)u;
              s_val2 = (uint64_t)u << 0x20;
              s_val0 = (uint64_t)u;
              s_val11 = 0;
              if (*(int *)(app + 0x9fa80) == 3) {
                s_val158 = *(uint64_t *)(app + 0x9f06c);
                s_val159 = *(uint64_t *)(app + 0x9f074);
                s_val25 = 0;
                s_val160 = *(mm8u*)(app + 0x9f07c);
                s_val161 = *(uint64_t *)(app + 0x9f08c);
                s_val162 = *(uint64_t *)(app + 0x9f094);
                s_val163 = *(uint64_t *)(app + 0x9f09c);
                s_val164 = *(uint64_t *)(app + 0x9f0a4);
                s_val165 = *(uint64_t *)(app + 0x9f0ac);
                s_val61 = *(uint64_t *)(app + 0xa1198);
                s_val62 = *(uint64_t *)(app + 0xa11a0);
                s_val63 = *(int64_t *)(app + 0xa11a8);
                s_val64 = *(uint64_t *)(app + 0xa11b0);
                s_val65 = *(uint64_t *)(app + 0xa11b8);
                s_val66 = *(uint64_t *)(app + 0xa11c0);
                s_val67 = *(mm8u*)(app + 0xa11c8);
                s_val75 = *(uint64_t *)(app + 0xa1158);
                s_val76 = *(uint64_t *)(app + 0xa1160);
                s_val77 = *(uint64_t *)(app + 0xa1168);
                s_val78 = *(uint64_t *)(app + 0xa1170);
                s_val79 = *(uint64_t *)(app + 0xa1178);
                s_val80 = *(uint64_t *)(app + 0xa1180);
                s_val81 = *(uint64_t *)(app + 0xa1188);
                s_val82 = *(uint64_t *)(app + 0xa1190);
                s_val107 = s_val0;
                s_val108 = 0;
                s_val109 = s_val2;
                s_val110 = 0;
                s_val111 = 0;
                s_val112 = s_val5;
                s_val113 = *(mm8u *)s_buf;
                s_val24 = addr;
                s_val154 = v4;
                s_val155 = v5;
                s_val156 = v3;
                s_val157 = off;
                if (*(char *)(node + 0x44) != '\0') {
                  fy = *(float *)(app + 0xa1d88);
                  p3 = &s_val154;
                  v5 = *(uint64_t *)(app + 0x9f2c0);
                  p2 = &s_val61;
                  p1 = &s_val107;
                  item = &s_val75;
                  cur = &s_val24;
L3:
                  mmd_x_accessory_transform(node, *(int64_t *)(app + 0xa16e0), p1,
                                (uint32_t *)cur, item, p2, v5, (int64_t)p3,
                                fy);
                }
              } else {
                s_val145 = *(uint64_t *)(app + 0x9f06c);
                s_val146 = *(uint64_t *)(app + 0x9f074);
                s_val23 = 0;
                s_val147 = *(uint64_t *)(app + 0x9f07c);
                s_val148 = *(uint64_t *)(app + 0x9f084);
                s_val149 = *(uint64_t *)(app + 0x9f08c);
                s_val150 = *(uint64_t *)(app + 0x9f094);
                s_val151 = *(uint64_t *)(app + 0x9f09c);
                s_val152 = *(uint64_t *)(app + 0x9f0a4);
                s_val153 = *(uint64_t *)(app + 0x9f0ac);
                s_val28 = *(uint64_t *)(app + 0xa1198);
                s_val29 = *(uint64_t *)(app + 0xa11a0);
                s_val30 = *(uint64_t *)(app + 0xa11a8);
                s_val31 = *(uint64_t *)(app + 0xa11b0);
                s_val32 = *(uint64_t *)(app + 0xa11b8);
                s_val33 = *(uint64_t *)(app + 0xa11c0);
                s_val34 = *(mm8u*)(app + 0xa11c8);
                s_val99 = *(uint64_t *)(app + 0xa1158);
                s_val100 = *(uint64_t *)(app + 0xa1160);
                s_val101 = *(uint64_t *)(app + 0xa1168);
                s_val102 = *(uint64_t *)(app + 0xa1170);
                s_val103 = *(uint64_t *)(app + 0xa1178);
                s_val104 = *(uint64_t *)(app + 0xa1180);
                s_val105 = *(uint64_t *)(app + 0xa1188);
                s_val106 = *(uint64_t *)(app + 0xa1190);
                s_val121 = s_val0;
                s_val122 = 0;
                s_val123 = s_val2;
                s_val124 = 0;
                s_val125 = 0;
                s_val126 = s_val5;
                s_val127 = *(mm8u *)s_buf;
                s_val22 = addr;
                s_val141 = v4;
                s_val142 = v5;
                s_val143 = v3;
                s_val144 = off;
                if (*(char *)(node + 0x44) != '\0') {
                  fy = *(float *)(app + 0xa1d88);
                  p3 = &s_val141;
                  cur = &s_val22;
                  v5 = *(uint64_t *)(app + 0x9fa78);
                  p2 = &s_val28;
                  p1 = &s_val121;
                  item = &s_val99;
                  goto L3;
                }
              }
            } else {
              v2 = *(int64_t *)(app + 0x9e840 + j * 8);
              if (*(int *)(app + 0x9fa80) == 3) {
                s_val132 = *(uint64_t *)(app + 0x9f06c);
                s_val133 = *(uint64_t *)(app + 0x9f074);
                s_val134 = *(uint64_t *)(app + 0x9f07c);
                s_val135 = *(uint64_t *)(app + 0x9f084);
                s_val136 = *(uint64_t *)(app + 0x9f08c);
                s_val137 = *(uint64_t *)(app + 0x9f094);
                s_val138 = *(uint64_t *)(app + 0x9f09c);
                s_val139 = *(uint64_t *)(app + 0x9f0a4);
                s_val140 = *(uint64_t *)(app + 0x9f0ac);
                s_val114 = *(uint64_t *)(app + 0xa1198);
                s_val115 = *(uint64_t *)(app + 0xa11a0);
                s_val116 = *(int64_t *)(app + 0xa11a8);
                s_val117 = *(uint64_t *)(app + 0xa11b0);
                s_val118 = *(uint64_t *)(app + 0xa11b8);
                s_val119 = *(uint64_t *)(app + 0xa11c0);
                s_val120 = *(mm8u*)(app + 0xa11c8);
                s_val83 = *(uint64_t *)(app + 0xa1158);
                s_val84 = *(uint64_t *)(app + 0xa1160);
                s_val85 = *(uint64_t *)(app + 0xa1168);
                s_val86 = *(uint64_t *)(app + 0xa1170);
                s_val87 = *(uint64_t *)(app + 0xa1178);
                s_val88 = *(uint64_t *)(app + 0xa1180);
                s_val89 = *(uint64_t *)(app + 0xa1188);
                s_val90 = *(uint64_t *)(app + 0xa1190);
                v1 = (int64_t)*(int *)(v2 + 0x244) * 0x270;
                v2 = *(int64_t *)
                          (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(v2 + 0x240) * 8) +
                          0x2748);
                s_val17 = *(uint32_t *)(v2 + 0x13c + v1);
                s_val18 = *(uint32_t *)(v2 + 0x140 + v1);
                s_val19 = *(uint32_t *)(v2 + 0x144 + v1);
                j = *(int64_t *)(app + 0x9e840 + j * 8);
                v2 = (int64_t)*(int *)(j + 0x244) * 0x270;
                j = *(int64_t *)
                          (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                          0x2748);
                p2 = (uint64_t *)(j + 0x3c + v2);
                s_val0 = *p2;
                s_val1 = p2[1];
                p0 = (int64_t *)(j + 0x4c + v2);
                s_val2 = *p0;
                s_val3 = p0[1];
                cur = (uint64_t *)(j + 0x5c + v2);
                s_val4 = *cur;
                s_val5 = cur[1];
                *(mm8u *)s_buf = *(mm8u*)(j + 0x6c + v2);
                s_val128 = v4;
                s_val129 = v5;
                s_val130 = v3;
                s_val131 = off;
                if (*(char *)(node + 0x44) != '\0') {
                  fy = *(float *)(app + 0xa1d88);
                  p3 = &s_val128;
                  cur = (uint64_t *)&s_val17;
                  v5 = *(uint64_t *)(app + 0x9f2c0);
                  p2 = &s_val114;
                  item = &s_val83;
L4:
                  p1 = &s_val0;
                  goto L3;
                }
              } else {
                s_val53 = *(uint64_t *)(app + 0x9f06c);
                s_val54 = *(uint64_t *)(app + 0x9f074);
                s_val55 = *(uint64_t *)(app + 0x9f07c);
                s_val56 = *(uint64_t *)(app + 0x9f084);
                s_val57 = *(uint64_t *)(app + 0x9f08c);
                s_val58 = *(uint64_t *)(app + 0x9f094);
                s_val59 = *(mm8u*)(app + 0x9f09c);
                s_val60 = *(uint64_t *)(app + 0x9f0ac);
                s_val91 = *(uint64_t *)(app + 0xa1198);
                s_val92 = *(uint64_t *)(app + 0xa11a0);
                s_val93 = *(uint64_t *)(app + 0xa11a8);
                s_val94 = *(uint64_t *)(app + 0xa11b0);
                s_val95 = *(uint64_t *)(app + 0xa11b8);
                s_val96 = *(uint64_t *)(app + 0xa11c0);
                s_val97 = *(uint64_t *)(app + 0xa11c8);
                s_val98 = *(uint64_t *)(app + 0xa11d0);
                s_val68 = *(uint64_t *)(app + 0xa1158);
                s_val69 = *(uint64_t *)(app + 0xa1160);
                s_val70 = *(int64_t *)(app + 0xa1168);
                s_val71 = *(uint64_t *)(app + 0xa1170);
                s_val72 = *(uint64_t *)(app + 0xa1178);
                s_val73 = *(uint64_t *)(app + 0xa1180);
                s_val74 = *(mm8u*)(app + 0xa1188);
                v1 = (int64_t)*(int *)(v2 + 0x244) * 0x270;
                v2 = *(int64_t *)
                          (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(v2 + 0x240) * 8) +
                          0x2748);
                s_val14 = *(uint32_t *)(v2 + 0x13c + v1);
                s_val15 = *(uint32_t *)(v2 + 0x140 + v1);
                s_val16 = *(uint32_t *)(v2 + 0x144 + v1);
                j = *(int64_t *)(app + 0x9e840 + j * 8);
                v2 = (int64_t)*(int *)(j + 0x244) * 0x270;
                j = *(int64_t *)
                          (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                          0x2748);
                p2 = (uint64_t *)(j + 0x3c + v2);
                s_val0 = *p2;
                s_val1 = p2[1];
                p0 = (int64_t *)(j + 0x4c + v2);
                s_val2 = *p0;
                s_val3 = p0[1];
                cur = (uint64_t *)(j + 0x5c + v2);
                s_val4 = *cur;
                s_val5 = cur[1];
                *(mm8u *)s_buf = *(mm8u*)(j + 0x6c + v2);
                s_val49 = v4;
                s_val50 = v5;
                s_val51 = v3;
                s_val52 = off;
                if (*(char *)(node + 0x44) != '\0') {
                  fy = *(float *)(app + 0xa1d88);
                  p3 = &s_val49;
                  cur = (uint64_t *)&s_val14;
                  v5 = *(uint64_t *)(app + 0x9fa78);
                  p2 = &s_val91;
                  item = &s_val68;
                  goto L4;
                }
              }
            }
            (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x2e0))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0);
            (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x358))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0);
          }
          *(uint32_t *)(app + 0xa11d8) = 0;
          break;
        }
        i++;
        j++;
        p0++;
      } while (i < 0xff);
      idx++;
    } while ((int)idx < *(int *)(app + 0xa1b50));
  }
  *(uint64_t *)(app + 0x9f050) = 0;
  *(uint32_t *)(app + 0x9f058) = 0;
  *(float *)(app + 0x9f070) = *(float *)(app + 0x9f070) + fx;
  *(float *)(app + 0x9f074) = *(float *)(app + 0x9f074) + fx;
  *(float *)(app + 0x9f078) = *(float *)(app + 0x9f078) + fx;
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x198))(p0, 0, app + 0x9f04c);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 8, 3);
  if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa78) != '\0') {
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0x38, 5);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0x39, 2);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0x37, 3);
  }
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x16, 1);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x17, 2);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x208))(p0, 0, 0);
  if (((*(float *)(app + 0x9f044) <= 0.0 && *(float *)(app + 0x9f044) != 0.0) &
      (1 < *(int *)(app + 0x13e4) | *(byte *)(app + 0x368)) & *(byte *)(app + 0x13e8))
      != 0) {
    *(uint32_t *)(app + 0xa11dc) = 3;
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x160))(p0, 0x100, &s_val184);
    p0 = (int64_t *)(app + 0x9e840);
    j = 0xff;
    do {
      if ((*p0 != 0) && (*(char *)(*p0 + 0x4ac) != '\0')) {
        ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
        (**(code **)(*ptr + 0x1c8))(ptr, 0x1b, *(uint8_t *)(app + 0x9fca2));
        *(int *)(app + 0xa11d8) = (int)*p0;
        node = (uint64_t *)*p0;
        if (*(int *)(node + 0x48) == -1) {
          s_val3 = 0;
          s_val1 = 0;
          s_val2 = (uint64_t)u << 0x20;
          s_val0 = (uint64_t)u;
          s_val179 = 0;
          s_val180 = 0;
          (*(uint32_t*)((char*)&s_val6 + 0)) = 0;
          *(uint64_t *)s_buf = 0;
          s_val6 = (uint64_t)u << 0x20;
          s_val35 = s_val0;
          s_val36 = 0;
          s_val37 = s_val2;
          s_val38 = 0;
          s_val12 = 0;
          s_val4 = 0;
          s_val5 = (uint64_t)u;
          s_val181 = 0;
          s_val39 = 0;
          s_val40 = s_val5;
          s_val41 = *(mm8u *)s_buf;
          s_val13 = 0;
          if (*(char *)(node + 0x44) != '\0') {
            fv = (float *)&s_val12;
            p2 = &s_val35;
L5:
            mmd_x_accessory_draw(node, *(int64_t *)(app + 0xa16e0), '\x01', p2, fv, 0,
                          *(uint32_t *)(app + 0xa1d88));
          }
        } else {
          v2 = (int64_t)*(int *)((int64_t)node + 0x244) * 0x270;
          v3 = *(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(node + 0x48) * 8) + 0x2748
                    );
          s_f0 = *(float *)(v3 + 0x13c + v2);
          s_val7 = *(uint32_t *)(v3 + 0x140 + v2);
          s_val8 = *(uint32_t *)(v3 + 0x144 + v2);
          v2 = (int64_t)*(int *)((int64_t)node + 0x244) * 0x270;
          v3 = *(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(node + 0x48) * 8) + 0x2748
                    );
          p2 = (uint64_t *)(v3 + 0x3c + v2);
          s_val42 = *p2;
          s_val43 = p2[1];
          ptr = (int64_t *)(v3 + 0x4c + v2);
          s_val44 = *ptr;
          s_val45 = ptr[1];
          cur = (uint64_t *)(v3 + 0x5c + v2);
          s_val46 = *cur;
          s_val47 = cur[1];
          s_val48 = *(mm8u*)(v3 + 0x6c + v2);
          if (*(char *)(node + 0x44) != '\0') {
            fv = &s_f0;
            p2 = &s_val42;
            goto L5;
          }
        }
        *(uint32_t *)(app + 0xa11d8) = 0;
      }
      p0++;
      j--;
    } while (j != 0);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x188))(p0, app + 0xa1d78);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x208))(p0, 0, *(uint64_t *)(app + 0xa0090));
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0x1b, *(uint8_t *)(app + 0x9fca2));
    idx = 0;
    do {
      i = 0;
      p0 = (int64_t *)(app + 0xbe8);
      j = 0;
      do {
        if ((*p0 != 0) && (*(byte *)(*p0 + 0x3108) == idx)) {
          *(uint32_t *)(app + 0xa11d8) = *(uint32_t *)(app + 0xbe8 + j * 8);
          mmd_model_edge_draw(*(int64_t *)(app + 0xbe8 + j * 8), *(int64_t *)(app + 0xa16e0)
                        , 1);
          *(uint32_t *)(app + 0xa11d8) = 0;
          break;
        }
        i++;
        j++;
        p0++;
      } while (i < 0xff);
      idx++;
    } while ((int)idx < 0xff);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x160))(p0, 0x100, arg);
  }
  v4 = 0;
  if (*(char *)(*(int64_t *)(app + 0xa16e0) + 0x3aa78) != '\0') {
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0x38, 8);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0x39, 1);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x1c8))(p0, 0x37, 3);
  }
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  flags = 2;
  if (*(char *)(app + 0xa1154) == '\0') {
    flags = 3;
  }
  (**(code **)(*p0 + 0x1c8))(p0, 8, flags);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x218))(p0, 1, 0xb, 1);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x208))
            (p0, 0, *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa48));
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x130))(p0, "matWorldViewProj", app + 0xa1198);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0x130))(p0, "matLightViewProj", app + 0xa1158);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0xb0))(p0, "transp", *(char *)(app + 0x9fa72) != '\0');
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x17, 4);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x16, 3);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x1b, 1);
  v0 = v4;
  do {
    p0 = (int64_t *)(app + 0xbe8);
    v = v4;
    k = v4;
    do {
      if ((*p0 != 0) && ((uint32_t)*(byte *)(*p0 + 0x3108) == (uint32_t)v0)) {
        if (*(char *)(app + 0xa1105) == '\0') {
          *(uint32_t *)(app + 0xa11d8) = *(uint32_t *)(app + 0xbe8 + k * 8);
          if (*(char *)(*(int64_t *)(app + 0xbe8 + k * 8) + 0x3b68) == '\0') {
            s_f0 = *(float *)(app + 0x9f08c);
            *(uint32_t *)(app + 0xa11dc) = 1;
            j = *(int64_t *)(app + 0xbe8 + k * 8);
            s_val7 = *(uint32_t *)(app + 0x9f090);
            s_val8 = *(uint32_t *)(app + 0x9f094);
            if (*(char *)(j + 0x3119) != '\0') {
              mmd_model_mesh_draw(j, *(int64_t *)(app + 0xa16e0), &s_f0,
                            (uint64_t *)(app + 0x9fcf0));
            }
          } else {
            s_val49 = *(uint64_t *)(app + 0x9f04c);
            s_val50 = *(uint64_t *)(app + 0x9f054);
            s_val51 = *(int64_t *)(app + 0x9f05c);
            s_val52 = *(uint64_t *)(app + 0x9f064);
            *(uint32_t *)(app + 0xa11dc) = 2;
            j = *(int64_t *)(app + 0xbe8 + k * 8);
            s_val53 = *(uint64_t *)(app + 0x9f06c);
            s_val54 = *(uint64_t *)(app + 0x9f074);
            s_val55 = *(uint64_t *)(app + 0x9f07c);
            s_val56 = *(uint64_t *)(app + 0x9f084);
            s_val57 = *(uint64_t *)(app + 0x9f08c);
            s_val58 = *(uint64_t *)(app + 0x9f094);
            s_val59 = *(mm8u*)(app + 0x9f09c);
            s_val60 = *(uint64_t *)(app + 0x9f0ac);
            if (*(char *)(j + 0x3119) != '\0') {
              mmd_model_material_draw(j, *(int64_t *)(app + 0xa16e0), (int64_t)&s_val49,
                            (float *)(app + 0xa1080));
            }
          }
          *(uint32_t *)(app + 0xa11d8) = 0;
        }
        break;
      }
      idx = (int)v + 1;
      v = (uint64_t)idx;
      k++;
      p0++;
    } while ((int)idx < 0xff);
    idx = (uint32_t)v0 + 1;
    v0 = (uint64_t)idx;
  } while ((int)idx < 0xff);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
  (**(code **)(*p0 + 0xb0))(p0, "transp", 0);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x1b, 1);
  if (*(char *)(app + 0xa1154) == '\0') {
    *(uint32_t *)(app + 0xa11dc) = 4;
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
    (**(code **)(*p0 + 0x1d0))(p0, "ColorRenderTec");
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
    (**(code **)(*p0 + 0x1f8))(p0, s_buf0, 0);
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x1c8))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0x16, 2);
    fy = 0.00390625f;
    do {
      i = 0;
      p0 = (int64_t *)(app + 0xbe8);
      j = 0;
      do {
        v3 = *p0;
        if ((v3 != 0) && ((uint32_t)*(byte *)(v3 + 0x3108) == (uint32_t)v4)) {
          if ((0.0 < *(float *)(v3 + 0x355c)) &&
             (((*(char *)(v3 + 0x355a) == '\0' &&
               (1 < *(int *)(app + 0x13e4) || *(char *)(app + 0x368) != '\0')) &&
              (*(char *)(app + 0xa1105) == '\0')))) {
            s_val194 = u;
            s_f6 = (float)*(int *)(app + 0xa1108) * fy;
            s_f7 = (float)*(int *)(app + 0xa110c) * fy;
            s_f8 = (float)*(int *)(app + 0xa1110) * fy;
            p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
            (**(code **)(*p0 + 0x100))(p0, "EgColor", &s_f6, 4);
            p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70);
            (**(code **)(*p0 + 0x200))(p0, 0);
            *(uint32_t *)(app + 0xa11d8) = *(uint32_t *)(app + 0xbe8 + j * 8);
            mmd_model_edge_draw(*(int64_t *)(app + 0xbe8 + j * 8),
                          *(int64_t *)(app + 0xa16e0),0);
            *(uint32_t *)(app + 0xa11d8) = 0;
            (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70) + 0x210))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70));
          }
          break;
        }
        i++;
        j++;
        p0++;
      } while (i < 0xff);
      idx = (uint32_t)v4 + 1;
      v4 = (uint64_t)idx;
    } while ((int)idx < 0xff);
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70) + 0x218))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70));
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x2e0))(p0, 0);
    p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    (**(code **)(*p0 + 0x358))(p0, 0);
  }
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x16, 3);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x17, 4);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x1c8))(p0, 0x89, 1);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x218))(p0, 0, 0x18, 0);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x218))(p0, 0, 0xb, 0);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x228))(p0, 0, 1, 1);
  p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*p0 + 0x228))(p0, 0, 2, 1);
  *(uint32_t *)(app + 0x9f050) = 0x41200000;
  *(uint32_t *)(app + 0x9f054) = 0x41200000;
  *(uint32_t *)(app + 0x9f058) = 0x41200000;
  *(float *)(app + 0x9f070) = *(float *)(app + 0x9f070) - fx;
  *(float *)(app + 0x9f074) = *(float *)(app + 0x9f074) - fx;
  *(float *)(app + 0x9f078) = *(float *)(app + 0x9f078) - fx;
  (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x198))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0, app + 0x9f04c);
  idx = *(uint32_t *)(app + 0xa1b50);
  do {
    if (0xfe < (int)idx) {
      *(uint64_t *)(app + 0x9f050) = 0;
      *(uint32_t *)(app + 0x9f058) = 0;
      *(float *)(app + 0x9f070) = *(float *)(app + 0x9f070) + fx;
      *(float *)(app + 0x9f074) = *(float *)(app + 0x9f074) + fx;
      *(float *)(app + 0x9f078) = *(float *)(app + 0x9f078) + fx;
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x198))(p0, 0, app + 0x9f04c);
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x1c8))(p0, 0x14, 6);
      p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*p0 + 0x1c8))(p0, 8, 3);
      *(uint32_t *)(app + 0xa11dc) = 0;
      return;
    }
    i = 0;
    p0 = (int64_t *)(app + 0x9e840);
    j = 0;
    do {
      if ((*p0 != 0) && (*(byte *)(*p0 + 0x4ad) == idx)) {
        *(uint32_t *)(app + 0xa11d8) = *(uint32_t *)(app + 0x9e840 + j * 8);
        if (*(char *)(*(int64_t *)(app + 0x9e840 + j * 8) + 0x4ac) == '\0') {
          *(uint32_t *)(app + 0xa11dc) = 1;
          node = *(uint64_t **)(app + 0x9e840 + j * 8);
          if (*(int *)(node + 0x48) == -1) {
            s_val3 = 0;
            s_val1 = 0;
            s_val2 = (uint64_t)u << 0x20;
            s_val0 = (uint64_t)u;
            s_val9 = 0;
            s_val10 = 0;
            (*(uint32_t*)((char*)&s_val6 + 0)) = 0;
            v5 = 0;
            *(uint64_t *)s_buf = 0;
            s_val6 = (uint64_t)u << 0x20;
            s_val4 = 0;
            s_val5 = (uint64_t)u;
            s_val11 = 0;
            if (*(int *)(app + 0x9fa80) == 3) {
              s_val61 = s_val0;
              s_val62 = 0;
              s_val63 = s_val2;
              s_val64 = 0;
              s_val23 = 0;
              s_val65 = 0;
              s_val66 = s_val5;
              s_val67 = *(mm8u *)s_buf;
              s_val22 = v5;
              if (*(char *)(node + 0x44) != '\0') {
                v5 = *(uint64_t *)(app + 0x9f2c0);
                p2 = &s_val61;
                cur = &s_val22;
L6:
                mmd_x_accessory_draw(node, *(int64_t *)(app + 0xa16e0), '\0', p2,
                              (uint32_t *)cur, v5, 0);
              }
            } else {
              s_val154 = s_val0;
              s_val155 = 0;
              s_val156 = s_val2;
              s_val157 = 0;
              s_val25 = 0;
              s_val158 = 0;
              s_val159 = s_val5;
              s_val160 = *(mm8u *)s_buf;
              s_val24 = v5;
              if (*(char *)(node + 0x44) != '\0') {
                v5 = *(uint64_t *)(app + 0x9fa78);
                p2 = &s_val154;
                cur = &s_val24;
                goto L6;
              }
            }
          } else {
            v3 = *(int64_t *)(app + 0x9e840 + j * 8);
            v2 = (int64_t)*(int *)(v3 + 0x244) * 0x270;
            v3 = *(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(v3 + 0x240) * 8) +
                      0x2748);
            flags = *(uint32_t *)(v3 + 0x13c + v2);
            if (*(int *)(app + 0x9fa80) == 3) {
              s_val15 = *(uint32_t *)(v3 + 0x140 + v2);
              s_val16 = *(uint32_t *)(v3 + 0x144 + v2);
              j = *(int64_t *)(app + 0x9e840 + j * 8);
              v3 = (int64_t)*(int *)(j + 0x244) * 0x270;
              j = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                        0x2748);
              p2 = (uint64_t *)(j + 0x3c + v3);
              s_val28 = *p2;
              s_val29 = p2[1];
              cur = (uint64_t *)(j + 0x4c + v3);
              s_val30 = *cur;
              s_val31 = cur[1];
              cur = (uint64_t *)(j + 0x5c + v3);
              s_val32 = *cur;
              s_val33 = cur[1];
              s_val34 = *(mm8u*)(j + 0x6c + v3);
              s_val14 = flags;
              if (*(char *)(node + 0x44) != '\0') {
                v5 = *(uint64_t *)(app + 0x9f2c0);
                cur = (uint64_t *)&s_val14;
L7:
                p2 = &s_val28;
                goto L6;
              }
            } else {
              s_val18 = *(uint32_t *)(v3 + 0x140 + v2);
              s_val19 = *(uint32_t *)(v3 + 0x144 + v2);
              j = *(int64_t *)(app + 0x9e840 + j * 8);
              v3 = (int64_t)*(int *)(j + 0x244) * 0x270;
              j = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                        0x2748);
              p2 = (uint64_t *)(j + 0x3c + v3);
              s_val28 = *p2;
              s_val29 = p2[1];
              cur = (uint64_t *)(j + 0x4c + v3);
              s_val30 = *cur;
              s_val31 = cur[1];
              cur = (uint64_t *)(j + 0x5c + v3);
              s_val32 = *cur;
              s_val33 = cur[1];
              s_val34 = *(mm8u*)(j + 0x6c + v3);
              s_val17 = flags;
              if (*(char *)(node + 0x44) != '\0') {
                v5 = *(uint64_t *)(app + 0x9fa78);
                cur = (uint64_t *)&s_val17;
                goto L7;
              }
            }
          }
        } else {
          *(uint32_t *)(app + 0xa11dc) = 2;
          p0 = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
          (**(code **)(*p0 + 0x218))(p0, 1, 0xb, 1);
          (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x208))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0, *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa48));
          node = *(uint64_t **)(app + 0x9e840 + j * 8);
          v4 = *(uint64_t *)(app + 0x9f04c);
          v5 = *(uint64_t *)(app + 0x9f054);
          v3 = *(int64_t *)(app + 0x9f05c);
          off = *(uint64_t *)(app + 0x9f064);
          if (*(int *)(node + 0x48) == -1) {
            s_val179 = 0;
            s_val180 = 0;
            addr = 0;
            (*(uint32_t*)((char*)&s_val6 + 0)) = 0;
            *(uint64_t *)s_buf = 0;
            s_val6 = (uint64_t)u << 0x20;
            s_val4 = 0;
            s_val3 = 0;
            s_val1 = 0;
            s_val5 = (uint64_t)u;
            s_val2 = (uint64_t)u << 0x20;
            s_val0 = (uint64_t)u;
            s_val181 = 0;
            if (*(int *)(app + 0x9fa80) == 3) {
              s_val53 = *(uint64_t *)(app + 0x9f06c);
              s_val54 = *(uint64_t *)(app + 0x9f074);
              s_val13 = 0;
              s_val55 = *(uint64_t *)(app + 0x9f07c);
              s_val56 = *(uint64_t *)(app + 0x9f084);
              s_val57 = *(uint64_t *)(app + 0x9f08c);
              s_val58 = *(uint64_t *)(app + 0x9f094);
              s_val59 = *(mm8u*)(app + 0x9f09c);
              s_val60 = *(uint64_t *)(app + 0x9f0ac);
              s_val35 = *(uint64_t *)(app + 0xa1198);
              s_val36 = *(uint64_t *)(app + 0xa11a0);
              s_val37 = *(int64_t *)(app + 0xa11a8);
              s_val38 = *(uint64_t *)(app + 0xa11b0);
              s_val39 = *(uint64_t *)(app + 0xa11b8);
              s_val40 = *(uint64_t *)(app + 0xa11c0);
              s_val41 = *(mm8u*)(app + 0xa11c8);
              s_val42 = *(uint64_t *)(app + 0xa1158);
              s_val43 = *(uint64_t *)(app + 0xa1160);
              s_val44 = *(int64_t *)(app + 0xa1168);
              s_val45 = *(int64_t *)(app + 0xa1170);
              s_val46 = *(uint64_t *)(app + 0xa1178);
              s_val47 = *(uint64_t *)(app + 0xa1180);
              s_val48 = *(mm8u*)(app + 0xa1188);
              s_val68 = s_val0;
              s_val69 = 0;
              s_val70 = s_val2;
              s_val71 = 0;
              s_val72 = 0;
              s_val73 = s_val5;
              s_val74 = *(mm8u *)s_buf;
              s_val12 = addr;
              s_val49 = v4;
              s_val50 = v5;
              s_val51 = v3;
              s_val52 = off;
              if (*(char *)(node + 0x44) != '\0') {
                fy = *(float *)(app + 0xa1d88);
                p2 = &s_val49;
                fv = (float *)&s_val12;
                v5 = *(uint64_t *)(app + 0x9f2c0);
                p3 = &s_val35;
                p1 = &s_val68;
                item = &s_val42;
L8:
                mmd_x_accessory_transform(node, *(int64_t *)(app + 0xa16e0), p1, fv, item,
                              p3, v5, (int64_t)p2, fy);
              }
            } else {
              s_val132 = *(uint64_t *)(app + 0x9f06c);
              s_val133 = *(uint64_t *)(app + 0x9f074);
              s_val27 = 0;
              s_val134 = *(uint64_t *)(app + 0x9f07c);
              s_val135 = *(uint64_t *)(app + 0x9f084);
              s_val136 = *(uint64_t *)(app + 0x9f08c);
              s_val137 = *(uint64_t *)(app + 0x9f094);
              s_val138 = *(uint64_t *)(app + 0x9f09c);
              s_val139 = *(uint64_t *)(app + 0x9f0a4);
              s_val140 = *(uint64_t *)(app + 0x9f0ac);
              s_val91 = *(uint64_t *)(app + 0xa1198);
              s_val92 = *(uint64_t *)(app + 0xa11a0);
              s_val93 = *(uint64_t *)(app + 0xa11a8);
              s_val94 = *(uint64_t *)(app + 0xa11b0);
              s_val95 = *(uint64_t *)(app + 0xa11b8);
              s_val96 = *(uint64_t *)(app + 0xa11c0);
              s_val97 = *(uint64_t *)(app + 0xa11c8);
              s_val98 = *(uint64_t *)(app + 0xa11d0);
              s_val83 = *(uint64_t *)(app + 0xa1158);
              s_val84 = *(uint64_t *)(app + 0xa1160);
              s_val85 = *(uint64_t *)(app + 0xa1168);
              s_val86 = *(uint64_t *)(app + 0xa1170);
              s_val87 = *(uint64_t *)(app + 0xa1178);
              s_val88 = *(uint64_t *)(app + 0xa1180);
              s_val89 = *(uint64_t *)(app + 0xa1188);
              s_val90 = *(uint64_t *)(app + 0xa1190);
              s_val114 = s_val0;
              s_val115 = 0;
              s_val116 = s_val2;
              s_val117 = 0;
              s_val118 = 0;
              s_val119 = s_val5;
              s_val120 = *(mm8u *)s_buf;
              s_val26 = addr;
              s_val128 = v4;
              s_val129 = v5;
              s_val130 = v3;
              s_val131 = off;
              if (*(char *)(node + 0x44) != '\0') {
                fy = *(float *)(app + 0xa1d88);
                p2 = &s_val128;
                fv = (float *)&s_val26;
                v5 = *(uint64_t *)(app + 0x9fa78);
                p3 = &s_val91;
                p1 = &s_val114;
                item = &s_val83;
                goto L8;
              }
            }
          } else {
            v2 = *(int64_t *)(app + 0x9e840 + j * 8);
            if (*(int *)(app + 0x9fa80) == 3) {
              s_val145 = *(uint64_t *)(app + 0x9f06c);
              s_val146 = *(uint64_t *)(app + 0x9f074);
              s_val147 = *(uint64_t *)(app + 0x9f07c);
              s_val148 = *(uint64_t *)(app + 0x9f084);
              s_val149 = *(uint64_t *)(app + 0x9f08c);
              s_val150 = *(uint64_t *)(app + 0x9f094);
              s_val151 = *(uint64_t *)(app + 0x9f09c);
              s_val152 = *(uint64_t *)(app + 0x9f0a4);
              s_val153 = *(uint64_t *)(app + 0x9f0ac);
              s_val121 = *(uint64_t *)(app + 0xa1198);
              s_val122 = *(uint64_t *)(app + 0xa11a0);
              s_val123 = *(int64_t *)(app + 0xa11a8);
              s_val124 = *(uint64_t *)(app + 0xa11b0);
              s_val125 = *(uint64_t *)(app + 0xa11b8);
              s_val126 = *(uint64_t *)(app + 0xa11c0);
              s_val127 = *(mm8u*)(app + 0xa11c8);
              s_val99 = *(uint64_t *)(app + 0xa1158);
              s_val100 = *(uint64_t *)(app + 0xa1160);
              s_val101 = *(uint64_t *)(app + 0xa1168);
              s_val102 = *(uint64_t *)(app + 0xa1170);
              s_val103 = *(uint64_t *)(app + 0xa1178);
              s_val104 = *(uint64_t *)(app + 0xa1180);
              s_val105 = *(uint64_t *)(app + 0xa1188);
              s_val106 = *(uint64_t *)(app + 0xa1190);
              v1 = (int64_t)*(int *)(v2 + 0x244) * 0x270;
              v2 = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(v2 + 0x240) * 8) +
                        0x2748);
              s_f0 = *(float *)(v2 + 0x13c + v1);
              s_val7 = *(uint32_t *)(v2 + 0x140 + v1);
              s_val8 = *(uint32_t *)(v2 + 0x144 + v1);
              j = *(int64_t *)(app + 0x9e840 + j * 8);
              v2 = (int64_t)*(int *)(j + 0x244) * 0x270;
              j = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                        0x2748);
              p2 = (uint64_t *)(j + 0x3c + v2);
              s_val28 = *p2;
              s_val29 = p2[1];
              cur = (uint64_t *)(j + 0x4c + v2);
              s_val30 = *cur;
              s_val31 = cur[1];
              cur = (uint64_t *)(j + 0x5c + v2);
              s_val32 = *cur;
              s_val33 = cur[1];
              s_val34 = *(mm8u*)(j + 0x6c + v2);
              s_val141 = v4;
              s_val142 = v5;
              s_val143 = v3;
              s_val144 = off;
              if (*(char *)(node + 0x44) != '\0') {
                fy = *(float *)(app + 0xa1d88);
                p2 = &s_val141;
                fv = &s_f0;
                v5 = *(uint64_t *)(app + 0x9f2c0);
                p3 = &s_val121;
                item = &s_val99;
L9:
                p1 = &s_val28;
                goto L8;
              }
            } else {
              s_val170 = *(uint64_t *)(app + 0x9f06c);
              s_val171 = *(uint64_t *)(app + 0x9f074);
              s_val172 = *(uint64_t *)(app + 0x9f07c);
              s_val173 = *(uint64_t *)(app + 0x9f084);
              s_val174 = *(uint64_t *)(app + 0x9f08c);
              s_val175 = *(uint64_t *)(app + 0x9f094);
              s_val176 = *(uint64_t *)(app + 0x9f09c);
              s_val177 = *(uint64_t *)(app + 0x9f0a4);
              s_val178 = *(uint64_t *)(app + 0x9f0ac);
              s_val107 = *(uint64_t *)(app + 0xa1198);
              s_val108 = *(uint64_t *)(app + 0xa11a0);
              s_val109 = *(int64_t *)(app + 0xa11a8);
              s_val110 = *(uint64_t *)(app + 0xa11b0);
              s_val111 = *(uint64_t *)(app + 0xa11b8);
              s_val112 = *(uint64_t *)(app + 0xa11c0);
              s_val113 = *(mm8u*)(app + 0xa11c8);
              s_val75 = *(uint64_t *)(app + 0xa1158);
              s_val76 = *(uint64_t *)(app + 0xa1160);
              s_val77 = *(uint64_t *)(app + 0xa1168);
              s_val78 = *(uint64_t *)(app + 0xa1170);
              s_val79 = *(uint64_t *)(app + 0xa1178);
              s_val80 = *(uint64_t *)(app + 0xa1180);
              s_val81 = *(uint64_t *)(app + 0xa1188);
              s_val82 = *(uint64_t *)(app + 0xa1190);
              v1 = (int64_t)*(int *)(v2 + 0x244) * 0x270;
              v2 = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(v2 + 0x240) * 8) +
                        0x2748);
              s_f1 = *(float *)(v2 + 0x13c + v1);
              s_val20 = *(uint32_t *)(v2 + 0x140 + v1);
              s_val21 = *(uint32_t *)(v2 + 0x144 + v1);
              j = *(int64_t *)(app + 0x9e840 + j * 8);
              v2 = (int64_t)*(int *)(j + 0x244) * 0x270;
              j = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (int64_t)*(int *)(j + 0x240) * 8) +
                        0x2748);
              p2 = (uint64_t *)(j + 0x3c + v2);
              s_val28 = *p2;
              s_val29 = p2[1];
              cur = (uint64_t *)(j + 0x4c + v2);
              s_val30 = *cur;
              s_val31 = cur[1];
              cur = (uint64_t *)(j + 0x5c + v2);
              s_val32 = *cur;
              s_val33 = cur[1];
              s_val34 = *(mm8u*)(j + 0x6c + v2);
              s_val166 = v4;
              s_val167 = v5;
              s_val168 = v3;
              s_val169 = off;
              if (*(char *)(node + 0x44) != '\0') {
                fy = *(float *)(app + 0xa1d88);
                p2 = &s_val166;
                fv = &s_f1;
                v5 = *(uint64_t *)(app + 0x9fa78);
                p3 = &s_val107;
                item = &s_val75;
                goto L9;
              }
            }
          }
          (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x2e0))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0);
          (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x358))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0), 0);
        }
        *(uint32_t *)(app + 0xa11d8) = 0;
        break;
      }
      i++;
      j++;
      p0++;
    } while (i < 0xff);
    idx++;
  } while( true );
}
