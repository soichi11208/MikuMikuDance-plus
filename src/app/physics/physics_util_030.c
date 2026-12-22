#include "mmd_unit.h"

#define UNK_14012a298 (*(char *)0x1012a298ULL)
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_piipi(void *, uint32_t, uint32_t, void *, uint32_t);
typedef void mmd_call_v_pp(void *, void *);
typedef void mmd_call_v_ppqq(void *, void *, uint64_t, uint64_t);
typedef void mmd_call_v_pq(void *, uint64_t);

uint8_t mmd_bt_030(int64_t *mmd_abi_arg_0, int64_t a1)
{
  unsigned char mmd_stack_frame[0x688] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;

  int64_t *ptr;
  uint64_t off;
  uint32_t u;
  uint64_t *node;
  uint64_t *item;
  uint64_t *cur;
  uint64_t *p0;
  uint32_t *a2;
  uint64_t addr;
  uint32_t flags;
#define s_wbuf (*((uint16_t * (*)[2])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x20)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val31 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val32 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val33 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val45 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0xe0)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0xe4)))
#define s_val48 (*((uint32_t *)(mmd_stack_frame + 0xe8)))
#define s_val49 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_val50 (*((uint32_t *)(mmd_stack_frame + 0xf0)))
#define s_val51 (*((uint32_t *)(mmd_stack_frame + 0xf4)))
#define s_val52 (*((uint32_t *)(mmd_stack_frame + 0xf8)))
#define s_val53 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_val54 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_val55 (*((uint32_t *)(mmd_stack_frame + 0x104)))
#define s_val56 (*((uint32_t *)(mmd_stack_frame + 0x108)))
#define s_val57 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_val58 (*((uint32_t *)(mmd_stack_frame + 0x110)))
#define s_val59 (*((uint32_t *)(mmd_stack_frame + 0x114)))
#define s_val60 (*((uint32_t *)(mmd_stack_frame + 0x118)))
#define s_val61 (*((uint32_t *)(mmd_stack_frame + 0x11c)))
#define s_val62 (*((uint32_t *)(mmd_stack_frame + 0x120)))
#define s_val63 (*((uint32_t *)(mmd_stack_frame + 0x124)))
#define s_val64 (*((uint32_t *)(mmd_stack_frame + 0x128)))
#define s_val65 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val66 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_val67 (*((uint32_t *)(mmd_stack_frame + 0x134)))
#define s_val68 (*((uint32_t *)(mmd_stack_frame + 0x138)))
#define s_val69 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_val70 (*((uint32_t *)(mmd_stack_frame + 0x140)))
#define s_val71 (*((uint32_t *)(mmd_stack_frame + 0x144)))
#define s_val72 (*((uint32_t *)(mmd_stack_frame + 0x148)))
#define s_val73 (*((uint32_t *)(mmd_stack_frame + 0x14c)))
#define s_val74 (*((uint32_t *)(mmd_stack_frame + 0x150)))
#define s_val75 (*((uint32_t *)(mmd_stack_frame + 0x154)))
#define s_val76 (*((uint32_t *)(mmd_stack_frame + 0x158)))
#define s_val77 (*((uint32_t *)(mmd_stack_frame + 0x15c)))
#define s_val78 (*((uint32_t *)(mmd_stack_frame + 0x160)))
#define s_val79 (*((uint32_t *)(mmd_stack_frame + 0x164)))
#define s_val80 (*((uint32_t *)(mmd_stack_frame + 0x168)))
#define s_val81 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_val82 (*((uint32_t *)(mmd_stack_frame + 0x170)))
#define s_val83 (*((uint32_t *)(mmd_stack_frame + 0x174)))
#define s_val84 (*((uint32_t *)(mmd_stack_frame + 0x178)))
#define s_val85 (*((uint32_t *)(mmd_stack_frame + 0x17c)))
#define s_val86 (*((uint32_t *)(mmd_stack_frame + 0x180)))
#define s_val87 (*((uint32_t *)(mmd_stack_frame + 0x184)))
#define s_val88 (*((uint32_t *)(mmd_stack_frame + 0x188)))
#define s_val89 (*((uint32_t *)(mmd_stack_frame + 0x18c)))
#define s_val90 (*((uint32_t *)(mmd_stack_frame + 0x190)))
#define s_val91 (*((uint32_t *)(mmd_stack_frame + 0x194)))
#define s_val92 (*((uint32_t *)(mmd_stack_frame + 0x198)))
#define s_val93 (*((uint32_t *)(mmd_stack_frame + 0x19c)))
#define s_val94 (*((uint32_t *)(mmd_stack_frame + 0x1a0)))
#define s_val95 (*((uint32_t *)(mmd_stack_frame + 0x1a4)))
#define s_val96 (*((uint32_t *)(mmd_stack_frame + 0x1a8)))
#define s_val97 (*((uint32_t *)(mmd_stack_frame + 0x1ac)))
#define s_val98 (*((uint32_t *)(mmd_stack_frame + 0x1b0)))
#define s_val99 (*((uint32_t *)(mmd_stack_frame + 0x1b4)))
#define s_val100 (*((uint32_t *)(mmd_stack_frame + 0x1b8)))
#define s_val101 (*((uint32_t *)(mmd_stack_frame + 0x1bc)))
#define s_val102 (*((uint32_t *)(mmd_stack_frame + 0x1c0)))
#define s_val103 (*((uint32_t *)(mmd_stack_frame + 0x1c4)))
#define s_val104 (*((uint32_t *)(mmd_stack_frame + 0x1c8)))
#define s_val105 (*((uint32_t *)(mmd_stack_frame + 0x1cc)))
#define s_val106 (*((uint32_t *)(mmd_stack_frame + 0x1d0)))
#define s_val107 (*((uint32_t *)(mmd_stack_frame + 0x1d4)))
#define s_val108 (*((uint32_t *)(mmd_stack_frame + 0x1d8)))
#define s_val109 (*((uint32_t *)(mmd_stack_frame + 0x1dc)))
#define s_val110 (*((uint32_t *)(mmd_stack_frame + 0x1e0)))
#define s_val111 (*((uint32_t *)(mmd_stack_frame + 0x1e4)))
#define s_val112 (*((uint32_t *)(mmd_stack_frame + 0x1e8)))
#define s_val113 (*((uint32_t *)(mmd_stack_frame + 0x1ec)))
#define s_val114 (*((uint32_t *)(mmd_stack_frame + 0x1f0)))
#define s_val115 (*((uint32_t *)(mmd_stack_frame + 0x1f4)))
#define s_val116 (*((uint32_t *)(mmd_stack_frame + 0x1f8)))
#define s_val117 (*((uint32_t *)(mmd_stack_frame + 0x1fc)))
#define s_val118 (*((uint32_t *)(mmd_stack_frame + 0x200)))
#define s_val119 (*((uint32_t *)(mmd_stack_frame + 0x204)))
#define s_val120 (*((uint32_t *)(mmd_stack_frame + 0x208)))
#define s_val121 (*((uint32_t *)(mmd_stack_frame + 0x20c)))
#define s_val122 (*((uint32_t *)(mmd_stack_frame + 0x210)))
#define s_val123 (*((uint32_t *)(mmd_stack_frame + 0x214)))
#define s_val124 (*((uint32_t *)(mmd_stack_frame + 0x218)))
#define s_val125 (*((uint32_t *)(mmd_stack_frame + 0x21c)))
#define s_val126 (*((uint32_t *)(mmd_stack_frame + 0x220)))
#define s_val127 (*((uint32_t *)(mmd_stack_frame + 0x224)))
#define s_val128 (*((uint32_t *)(mmd_stack_frame + 0x228)))
#define s_val129 (*((uint32_t *)(mmd_stack_frame + 0x22c)))
#define s_val130 (*((uint32_t *)(mmd_stack_frame + 0x230)))
#define s_val131 (*((uint32_t *)(mmd_stack_frame + 0x234)))
#define s_val132 (*((uint32_t *)(mmd_stack_frame + 0x238)))
#define s_val133 (*((uint32_t *)(mmd_stack_frame + 0x23c)))
#define s_val134 (*((uint32_t *)(mmd_stack_frame + 0x240)))
#define s_val135 (*((uint32_t *)(mmd_stack_frame + 0x244)))
#define s_val136 (*((uint32_t *)(mmd_stack_frame + 0x248)))
#define s_val137 (*((uint32_t *)(mmd_stack_frame + 0x24c)))
#define s_val138 (*((uint32_t *)(mmd_stack_frame + 0x250)))
#define s_val139 (*((uint32_t *)(mmd_stack_frame + 0x254)))
#define s_val140 (*((uint32_t *)(mmd_stack_frame + 0x258)))
#define s_val141 (*((uint32_t *)(mmd_stack_frame + 0x25c)))
#define s_val142 (*((uint32_t *)(mmd_stack_frame + 0x260)))
#define s_val143 (*((uint32_t *)(mmd_stack_frame + 0x264)))
#define s_val144 (*((uint32_t *)(mmd_stack_frame + 0x268)))
#define s_val145 (*((uint32_t *)(mmd_stack_frame + 0x26c)))
#define s_val146 (*((uint32_t *)(mmd_stack_frame + 0x270)))
#define s_val147 (*((uint32_t *)(mmd_stack_frame + 0x274)))
#define s_val148 (*((uint32_t *)(mmd_stack_frame + 0x278)))
#define s_val149 (*((uint32_t *)(mmd_stack_frame + 0x27c)))
#define s_val150 (*((uint32_t *)(mmd_stack_frame + 0x280)))
#define s_val151 (*((uint32_t *)(mmd_stack_frame + 0x284)))
#define s_val152 (*((uint32_t *)(mmd_stack_frame + 0x288)))
#define s_val153 (*((uint32_t *)(mmd_stack_frame + 0x28c)))
#define s_val154 (*((uint32_t *)(mmd_stack_frame + 0x290)))
#define s_val155 (*((uint32_t *)(mmd_stack_frame + 0x294)))
#define s_val156 (*((uint32_t *)(mmd_stack_frame + 0x298)))
#define s_val157 (*((uint32_t *)(mmd_stack_frame + 0x29c)))
#define s_val158 (*((uint32_t *)(mmd_stack_frame + 0x2a0)))
#define s_val159 (*((uint32_t *)(mmd_stack_frame + 0x2a4)))
#define s_val160 (*((uint32_t *)(mmd_stack_frame + 0x2a8)))
#define s_val161 (*((uint32_t *)(mmd_stack_frame + 0x2ac)))
#define s_val162 (*((uint32_t *)(mmd_stack_frame + 0x2b0)))
#define s_val163 (*((uint32_t *)(mmd_stack_frame + 0x2b4)))
#define s_val164 (*((uint32_t *)(mmd_stack_frame + 0x2b8)))
#define s_val165 (*((uint32_t *)(mmd_stack_frame + 0x2bc)))
#define s_val166 (*((uint32_t *)(mmd_stack_frame + 0x2c0)))
#define s_val167 (*((uint32_t *)(mmd_stack_frame + 0x2c4)))
#define s_val168 (*((uint32_t *)(mmd_stack_frame + 0x2c8)))
#define s_val169 (*((uint32_t *)(mmd_stack_frame + 0x2cc)))
#define s_val170 (*((uint32_t *)(mmd_stack_frame + 0x2d0)))
#define s_val171 (*((uint32_t *)(mmd_stack_frame + 0x2d4)))
#define s_val172 (*((uint32_t *)(mmd_stack_frame + 0x2d8)))
#define s_val173 (*((uint32_t *)(mmd_stack_frame + 0x2dc)))
#define s_val174 (*((uint32_t *)(mmd_stack_frame + 0x2e0)))
#define s_val175 (*((uint32_t *)(mmd_stack_frame + 0x2e4)))
#define s_val176 (*((uint32_t *)(mmd_stack_frame + 0x2e8)))
#define s_val177 (*((uint32_t *)(mmd_stack_frame + 0x2ec)))
#define s_val178 (*((uint32_t *)(mmd_stack_frame + 0x2f0)))
#define s_val179 (*((uint32_t *)(mmd_stack_frame + 0x2f4)))
#define s_val180 (*((uint32_t *)(mmd_stack_frame + 0x2f8)))
#define s_val181 (*((uint32_t *)(mmd_stack_frame + 0x2fc)))
#define s_val182 (*((uint32_t *)(mmd_stack_frame + 0x300)))
#define s_val183 (*((uint32_t *)(mmd_stack_frame + 0x304)))
#define s_val184 (*((uint32_t *)(mmd_stack_frame + 0x308)))
#define s_val185 (*((uint32_t *)(mmd_stack_frame + 0x30c)))
#define s_val186 (*((uint32_t *)(mmd_stack_frame + 0x310)))
#define s_val187 (*((uint32_t *)(mmd_stack_frame + 0x314)))
#define s_val188 (*((uint32_t *)(mmd_stack_frame + 0x318)))
#define s_val189 (*((uint32_t *)(mmd_stack_frame + 0x31c)))
#define s_val190 (*((uint32_t *)(mmd_stack_frame + 0x320)))
#define s_val191 (*((uint32_t *)(mmd_stack_frame + 0x324)))
#define s_val192 (*((uint32_t *)(mmd_stack_frame + 0x328)))
#define s_val193 (*((uint32_t *)(mmd_stack_frame + 0x32c)))
#define s_val194 (*((uint32_t *)(mmd_stack_frame + 0x330)))
#define s_val195 (*((uint32_t *)(mmd_stack_frame + 0x334)))
#define s_val196 (*((uint32_t *)(mmd_stack_frame + 0x338)))
#define s_val197 (*((uint32_t *)(mmd_stack_frame + 0x33c)))
#define s_val198 (*((uint32_t *)(mmd_stack_frame + 0x340)))
#define s_val199 (*((uint32_t *)(mmd_stack_frame + 0x344)))
#define s_val200 (*((uint32_t *)(mmd_stack_frame + 0x348)))
#define s_val201 (*((uint32_t *)(mmd_stack_frame + 0x34c)))
#define s_val202 (*((uint32_t *)(mmd_stack_frame + 0x350)))
#define s_val203 (*((uint32_t *)(mmd_stack_frame + 0x354)))
#define s_val204 (*((uint32_t *)(mmd_stack_frame + 0x358)))
#define s_val205 (*((uint32_t *)(mmd_stack_frame + 0x35c)))
#define s_val206 (*((uint32_t *)(mmd_stack_frame + 0x360)))
#define s_val207 (*((uint32_t *)(mmd_stack_frame + 0x364)))
#define s_val208 (*((uint32_t *)(mmd_stack_frame + 0x368)))
#define s_val209 (*((uint32_t *)(mmd_stack_frame + 0x36c)))
#define s_val210 (*((uint32_t *)(mmd_stack_frame + 0x370)))
#define s_val211 (*((uint32_t *)(mmd_stack_frame + 0x374)))
#define s_val212 (*((uint32_t *)(mmd_stack_frame + 0x378)))
#define s_val213 (*((uint32_t *)(mmd_stack_frame + 0x37c)))
#define s_val214 (*((uint32_t *)(mmd_stack_frame + 0x380)))
#define s_val215 (*((uint32_t *)(mmd_stack_frame + 0x384)))
#define s_val216 (*((uint32_t *)(mmd_stack_frame + 0x388)))
#define s_val217 (*((uint32_t *)(mmd_stack_frame + 0x38c)))
#define s_val218 (*((uint32_t *)(mmd_stack_frame + 0x390)))
#define s_val219 (*((uint32_t *)(mmd_stack_frame + 0x394)))
#define s_val220 (*((uint32_t *)(mmd_stack_frame + 0x398)))
#define s_val221 (*((uint32_t *)(mmd_stack_frame + 0x39c)))
#define s_val222 (*((uint32_t *)(mmd_stack_frame + 0x3a0)))
#define s_val223 (*((uint32_t *)(mmd_stack_frame + 0x3a4)))
#define s_val224 (*((uint32_t *)(mmd_stack_frame + 0x3a8)))
#define s_val225 (*((uint32_t *)(mmd_stack_frame + 0x3ac)))
#define s_val226 (*((uint32_t *)(mmd_stack_frame + 0x3b0)))
#define s_val227 (*((uint32_t *)(mmd_stack_frame + 0x3b4)))
#define s_val228 (*((uint32_t *)(mmd_stack_frame + 0x3b8)))
#define s_val229 (*((uint32_t *)(mmd_stack_frame + 0x3bc)))
#define s_val230 (*((uint32_t *)(mmd_stack_frame + 0x3c0)))
#define s_val231 (*((uint32_t *)(mmd_stack_frame + 0x3c4)))
#define s_val232 (*((uint32_t *)(mmd_stack_frame + 0x3c8)))
#define s_val233 (*((uint32_t *)(mmd_stack_frame + 0x3cc)))
#define s_val234 (*((uint32_t *)(mmd_stack_frame + 0x3d0)))
#define s_val235 (*((uint32_t *)(mmd_stack_frame + 0x3d4)))
#define s_val236 (*((uint32_t *)(mmd_stack_frame + 0x3d8)))
#define s_val237 (*((uint32_t *)(mmd_stack_frame + 0x3dc)))
#define s_val238 (*((uint32_t *)(mmd_stack_frame + 0x3e0)))
#define s_val239 (*((uint32_t *)(mmd_stack_frame + 0x3e4)))
#define s_val240 (*((uint32_t *)(mmd_stack_frame + 0x3e8)))
#define s_val241 (*((uint32_t *)(mmd_stack_frame + 0x3ec)))
#define s_val242 (*((uint32_t *)(mmd_stack_frame + 0x3f0)))
#define s_val243 (*((uint32_t *)(mmd_stack_frame + 0x3f4)))
#define s_val244 (*((uint32_t *)(mmd_stack_frame + 0x3f8)))
#define s_val245 (*((uint32_t *)(mmd_stack_frame + 0x3fc)))
#define s_ptr1 (*((void * *)(mmd_stack_frame + 0x400)))
#define s_ptr2 (*((void * *)(mmd_stack_frame + 0x408)))
#define s_ptr3 (*((void * *)(mmd_stack_frame + 0x410)))
#define s_ptr4 (*((void * *)(mmd_stack_frame + 0x418)))
#define s_ptr5 (*((uint64_t * *)(mmd_stack_frame + 0x420)))
#define s_val246 (*((uint64_t *)(mmd_stack_frame + 0x428)))
#define s_val247 (*((uint32_t *)(mmd_stack_frame + 0x430)))
#define s_val248 (*((uint32_t *)(mmd_stack_frame + 0x434)))
#define s_ptr6 (*((uint64_t * *)(mmd_stack_frame + 0x438)))
#define s_val249 (*((uint32_t *)(mmd_stack_frame + 0x440)))
#define s_val250 (*((uint32_t *)(mmd_stack_frame + 0x444)))
#define s_val251 (*((uint32_t *)(mmd_stack_frame + 0x448)))
#define s_val252 (*((uint32_t *)(mmd_stack_frame + 0x44c)))
#define s_val253 (*((uint32_t *)(mmd_stack_frame + 0x450)))
#define s_val254 (*((uint32_t *)(mmd_stack_frame + 0x454)))
#define s_val255 (*((uint32_t *)(mmd_stack_frame + 0x458)))
#define s_val256 (*((uint32_t *)(mmd_stack_frame + 0x45c)))
#define s_val257 (*((uint32_t *)(mmd_stack_frame + 0x460)))
#define s_val258 (*((uint32_t *)(mmd_stack_frame + 0x464)))
#define s_val259 (*((uint32_t *)(mmd_stack_frame + 0x468)))
#define s_val260 (*((uint32_t *)(mmd_stack_frame + 0x46c)))
#define s_val261 (*((uint32_t *)(mmd_stack_frame + 0x470)))
#define s_val262 (*((uint32_t *)(mmd_stack_frame + 0x474)))
#define s_val263 (*((uint32_t *)(mmd_stack_frame + 0x478)))
#define s_val264 (*((uint32_t *)(mmd_stack_frame + 0x47c)))
#define s_ptr7 (*((uint64_t * *)(mmd_stack_frame + 0x480)))
#define s_val265 (*((uint32_t *)(mmd_stack_frame + 0x488)))
#define s_val266 (*((uint32_t *)(mmd_stack_frame + 0x48c)))
#define s_val267 (*((uint64_t *)(mmd_stack_frame + 0x490)))
#define s_val268 (*((uint64_t *)(mmd_stack_frame + 0x498)))
#define s_val269 (*((uint32_t *)(mmd_stack_frame + 0x4a0)))
#define s_val270 (*((uint32_t *)(mmd_stack_frame + 0x4a4)))
#define s_val271 (*((uint32_t *)(mmd_stack_frame + 0x4a8)))
#define s_val272 (*((uint32_t *)(mmd_stack_frame + 0x4ac)))
#define s_val273 (*((uint32_t *)(mmd_stack_frame + 0x4b0)))
#define s_val274 (*((uint32_t *)(mmd_stack_frame + 0x4b4)))
#define s_val275 (*((uint32_t *)(mmd_stack_frame + 0x4b8)))
#define s_val276 (*((uint32_t *)(mmd_stack_frame + 0x4bc)))
#define s_val277 (*((uint32_t *)(mmd_stack_frame + 0x4c0)))
#define s_val278 (*((uint32_t *)(mmd_stack_frame + 0x4c4)))
#define s_val279 (*((uint32_t *)(mmd_stack_frame + 0x4c8)))
#define s_val280 (*((uint32_t *)(mmd_stack_frame + 0x4cc)))
#define s_val281 (*((uint32_t *)(mmd_stack_frame + 0x4d0)))
#define s_val282 (*((uint32_t *)(mmd_stack_frame + 0x4d4)))
#define s_val283 (*((uint32_t *)(mmd_stack_frame + 0x4d8)))
#define s_val284 (*((uint32_t *)(mmd_stack_frame + 0x4dc)))
#define s_val285 (*((uint32_t *)(mmd_stack_frame + 0x4e0)))
#define s_val286 (*((uint32_t *)(mmd_stack_frame + 0x4e4)))
#define s_val287 (*((uint32_t *)(mmd_stack_frame + 0x4e8)))
#define s_val288 (*((uint32_t *)(mmd_stack_frame + 0x4ec)))
#define s_val289 (*((uint32_t *)(mmd_stack_frame + 0x4f0)))
#define s_val290 (*((uint32_t *)(mmd_stack_frame + 0x4f4)))
#define s_val291 (*((uint32_t *)(mmd_stack_frame + 0x4f8)))
#define s_val292 (*((uint32_t *)(mmd_stack_frame + 0x4fc)))
#define s_val293 (*((uint32_t *)(mmd_stack_frame + 0x500)))
#define s_val294 (*((uint32_t *)(mmd_stack_frame + 0x504)))
#define s_val295 (*((uint32_t *)(mmd_stack_frame + 0x508)))
#define s_val296 (*((uint32_t *)(mmd_stack_frame + 0x50c)))
#define s_val297 (*((uint32_t *)(mmd_stack_frame + 0x510)))
#define s_val298 (*((uint32_t *)(mmd_stack_frame + 0x514)))
#define s_val299 (*((uint32_t *)(mmd_stack_frame + 0x518)))
#define s_val300 (*((uint32_t *)(mmd_stack_frame + 0x51c)))
#define s_val301 (*((uint32_t *)(mmd_stack_frame + 0x520)))
#define s_val302 (*((uint32_t *)(mmd_stack_frame + 0x524)))
#define s_val303 (*((uint32_t *)(mmd_stack_frame + 0x528)))
#define s_val304 (*((uint32_t *)(mmd_stack_frame + 0x52c)))
#define s_val305 (*((uint64_t *)(mmd_stack_frame + 0x530)))
#define s_val306 (*((uint64_t *)(mmd_stack_frame + 0x538)))
#define s_val307 (*((uint64_t *)(mmd_stack_frame + 0x540)))
#define s_val308 (*((uint32_t *)(mmd_stack_frame + 0x548)))
#define s_val309 (*((uint32_t *)(mmd_stack_frame + 0x54c)))
#define s_val310 (*((uint32_t *)(mmd_stack_frame + 0x550)))
#define s_val311 (*((uint32_t *)(mmd_stack_frame + 0x554)))
#define s_val312 (*((uint32_t *)(mmd_stack_frame + 0x558)))
#define s_val313 (*((uint32_t *)(mmd_stack_frame + 0x55c)))
#define s_val314 (*((uint32_t *)(mmd_stack_frame + 0x560)))
#define s_val315 (*((uint32_t *)(mmd_stack_frame + 0x564)))
#define s_val316 (*((uint32_t *)(mmd_stack_frame + 0x568)))
#define s_val317 (*((uint32_t *)(mmd_stack_frame + 0x56c)))
#define s_val318 (*((uint32_t *)(mmd_stack_frame + 0x570)))
#define s_val319 (*((uint32_t *)(mmd_stack_frame + 0x574)))
#define s_val320 (*((uint32_t *)(mmd_stack_frame + 0x578)))
#define s_val321 (*((uint32_t *)(mmd_stack_frame + 0x57c)))
#define s_val322 (*((uint32_t *)(mmd_stack_frame + 0x580)))
#define s_val323 (*((uint32_t *)(mmd_stack_frame + 0x584)))
#define s_val324 (*((uint32_t *)(mmd_stack_frame + 0x588)))
#define s_val325 (*((uint32_t *)(mmd_stack_frame + 0x58c)))
#define s_val326 (*((uint32_t *)(mmd_stack_frame + 0x590)))
#define s_val327 (*((uint32_t *)(mmd_stack_frame + 0x594)))
#define s_val328 (*((uint32_t *)(mmd_stack_frame + 0x598)))
#define s_val329 (*((uint32_t *)(mmd_stack_frame + 0x59c)))
#define s_val330 (*((uint32_t *)(mmd_stack_frame + 0x5a0)))
#define s_val331 (*((uint32_t *)(mmd_stack_frame + 0x5a4)))
#define s_val332 (*((uint32_t *)(mmd_stack_frame + 0x5a8)))
#define s_val333 (*((uint32_t *)(mmd_stack_frame + 0x5ac)))

  s_val246 = 0xfffffffffffffffe;
  *(uint64_t *)a0 = a1;
  node = (uint64_t *)((int64_t)a0 + 8);
  p0 = NULL;
  u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(a1 + 0x3a9c0) + 0xd0))
                    (*(int64_t **)(a1 + 0x3a9c0), 0x3a0, 8, 0x42, 1, node, NULL);
  if (u == 0) {
    (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))((int64_t *)*node, 0, 0x3a0, &s_ptr3, 0);
    s_val6 = 0;
    s_val7 = 0x3f800000;
    s_val8 = 0;
    s_val9 = 0xffff0000;
    s_val10 = 0x3e8a8bd2;
    s_val11 = 0x3f6c8356;
    s_val12 = 0xbe8a8bd2;
    s_val13 = 0xffff0000;
    s_val14 = 0;
    s_val15 = 0x3f6c8356;
    s_val16 = 0xbec3ef07;
    s_val17 = 0xffff0000;
    s_val18 = 0x3ec3ef07;
    s_val19 = 0x3f6c8356;
    s_val20 = 0;
    s_val21 = 0xffff0000;
    s_val22 = 0x3e8a8bd2;
    s_val23 = 0x3f6c8356;
    s_val24 = 0x3e8a8bd2;
    s_val25 = 0xffff0000;
    s_val26 = 0;
    s_val27 = 0x3f6c8356;
    s_val28 = 0x3ec3ef07;
    s_val29 = 0xffff0000;
    s_val30 = 0xbe8a8bd2;
    s_val31 = 0x3f6c8356;
    s_val32 = 0x3e8a8bd2;
    s_val33 = 0xffff0000;
    s_val34 = 0xbec3ef07;
    s_val35 = 0x3f6c8356;
    s_val36 = 0;
    s_val37 = 0xffff0000;
    s_val38 = 0xbe8a8bd2;
    s_val39 = 0x3f6c8356;
    s_val40 = 0xbe8a8bd2;
    s_val41 = 0xffff0000;
    s_val42 = 0x3f000000;
    s_val43 = 0x3f3504f7;
    s_val44 = 0xbf000000;
    s_val45 = 0xffff0000;
    s_val46 = 0;
    s_val47 = 0x3f3504f7;
    s_val48 = 0xbf3504f7;
    s_val49 = 0xffff0000;
    s_val50 = 0x3f3504f7;
    s_val51 = 0x3f3504f7;
    s_val52 = 0;
    s_val53 = 0xffff0000;
    s_val54 = 0x3f000000;
    s_val55 = 0x3f3504f7;
    s_val56 = 0x3f000000;
    s_val57 = 0xffff0000;
    s_val58 = 0;
    s_val59 = 0x3f3504f7;
    s_val60 = 0x3f3504f7;
    s_val61 = 0xffff0000;
    s_val62 = 0xbf000000;
    s_val63 = 0x3f3504f7;
    s_val64 = 0x3f000000;
    s_val65 = 0xffff0000;
    s_val66 = 0xbf3504f7;
    s_val67 = 0x3f3504f7;
    s_val68 = 0;
    s_val69 = 0xffff0000;
    s_val70 = 0xbf000000;
    s_val71 = 0x3f3504f7;
    s_val72 = 0xbf000000;
    s_val73 = 0xffff0000;
    s_val74 = 0x3f273d6c;
    s_val75 = 0x3ec3ef07;
    s_val76 = 0xbf273d6c;
    s_val77 = 0xffff0000;
    s_val78 = 0;
    s_val79 = 0x3ec3ef07;
    s_val80 = 0xbf6c8356;
    s_val81 = 0xffff0000;
    s_val82 = 0x3f6c8356;
    s_val83 = 0x3ec3ef07;
    s_val84 = 0;
    s_val85 = 0xffff0000;
    s_val86 = 0x3f273d6c;
    s_val87 = 0x3ec3ef07;
    s_val88 = 0x3f273d6c;
    s_val89 = 0xffff0000;
    s_val90 = 0;
    s_val91 = 0x3ec3ef07;
    s_val92 = 0x3f6c8356;
    s_val93 = 0xffff0000;
    s_val94 = 0xbf273d7d;
    s_val95 = 0x3ec3ef07;
    s_val96 = 0x3f273d6c;
    s_val97 = 0xffff0000;
    s_val98 = 0xbf6c8356;
    s_val99 = 0x3ec3ef07;
    s_val100 = 0;
    s_val101 = 0xffff0000;
    s_val102 = 0xbf273d7d;
    s_val103 = 0x3ec3ef07;
    s_val104 = 0xbf273d6c;
    s_val105 = 0xffff0000;
    s_val106 = 0x3f3504f7;
    s_val107 = 0;
    s_val108 = 0xbf3504f7;
    s_val109 = 0xffff0000;
    s_val110 = 0;
    s_val111 = 0;
    s_val112 = 0xbf800000;
    s_val113 = 0xffff0000;
    s_val114 = 0x3f800000;
    s_val115 = 0x80000000;
    s_val116 = 0;
    s_val117 = 0xffff0000;
    s_val118 = 0x3f3504f7;
    s_val119 = 0x80000000;
    s_val120 = 0x3f3504f7;
    s_val121 = 0xffff0000;
    s_val122 = 0x80000000;
    s_val123 = 0;
    s_val124 = 0x3f800000;
    s_val125 = 0xffff0000;
    s_val126 = 0xbf3504f7;
    s_val127 = 0;
    s_val128 = 0x3f3504f7;
    s_val129 = 0xffff0000;
    s_val130 = 0xbf800000;
    s_val131 = 0;
    s_val132 = 0;
    s_val133 = 0xffff0000;
    s_val134 = 0xbf3504f7;
    s_val135 = 0;
    s_val136 = 0xbf3504f7;
    s_val137 = 0xffff0000;
    s_val138 = 0x3f273d6c;
    s_val139 = 0xbec3ef28;
    s_val140 = 0xbf273d6c;
    s_val141 = 0xffff0000;
    s_val142 = 0;
    s_val143 = 0xbec3ef28;
    s_val144 = 0xbf6c8356;
    s_val145 = 0xffff0000;
    s_val146 = 0x3f6c8356;
    s_val147 = 0xbec3ef28;
    s_val148 = 0;
    s_val149 = 0xffff0000;
    s_val150 = 0x3f273d6c;
    s_val151 = 0xbec3ef28;
    s_val152 = 0x3f273d6c;
    s_val153 = 0xffff0000;
    s_val154 = 0x80000000;
    s_val155 = 0xbec3ef28;
    s_val156 = 0x3f6c8356;
    s_val157 = 0xffff0000;
    s_val158 = 0xbf273d7d;
    s_val159 = 0xbec3ef28;
    s_val160 = 0x3f273d6c;
    s_val161 = 0xffff0000;
    s_val162 = 0xbf6c8356;
    s_val163 = 0xbec3ef28;
    s_val164 = 0;
    s_val165 = 0xffff0000;
    s_val166 = 0xbf273d7d;
    s_val167 = 0xbec3ef28;
    s_val168 = 0xbf273d6c;
    s_val169 = 0xffff0000;
    s_val170 = 0x3f000000;
    s_val171 = 0xbf3504f7;
    s_val172 = 0xbf000000;
    s_val173 = 0xffff0000;
    s_val174 = 0;
    s_val175 = 0xbf3504f7;
    s_val176 = 0xbf3504f7;
    s_val177 = 0xffff0000;
    s_val178 = 0x3f3504f7;
    s_val179 = 0xbf3504f7;
    s_val180 = 0;
    s_val181 = 0xffff0000;
    s_val182 = 0x3f000000;
    s_val183 = 0xbf3504f7;
    s_val184 = 0x3f000000;
    s_val185 = 0xffff0000;
    s_val186 = 0x80000000;
    s_val187 = 0xbf3504f7;
    s_val188 = 0x3f3504f7;
    s_val189 = 0xffff0000;
    s_val190 = 0xbf000000;
    s_val191 = 0xbf3504f7;
    s_val192 = 0x3f000000;
    s_val193 = 0xffff0000;
    s_val194 = 0xbf3504f7;
    s_val195 = 0xbf3504f7;
    s_val196 = 0;
    s_val197 = 0xffff0000;
    s_val198 = 0xbf000000;
    s_val199 = 0xbf3504f7;
    s_val200 = 0xbf000000;
    s_val201 = 0xffff0000;
    s_val202 = 0x3e8a8bd2;
    s_val203 = 0xbf6c8356;
    s_val204 = 0xbe8a8bd2;
    s_val205 = 0xffff0000;
    s_val206 = 0;
    s_val207 = 0xbf6c8356;
    s_val208 = 0xbec3ef07;
    s_val209 = 0xffff0000;
    s_val210 = 0x3ec3ef07;
    s_val211 = 0xbf6c8356;
    s_val212 = 0;
    s_val213 = 0xffff0000;
    s_val214 = 0x3e8a8bd2;
    s_val215 = 0xbf6c8356;
    s_val216 = 0x3e8a8bd2;
    s_val217 = 0xffff0000;
    s_val218 = 0;
    s_val219 = 0xbf6c8356;
    s_val220 = 0x3ec3ef07;
    s_val221 = 0xffff0000;
    s_val222 = 0xbe8a8bd2;
    s_val223 = 0xbf6c8356;
    s_val224 = 0x3e8a8bd2;
    s_val225 = 0xffff0000;
    s_val226 = 0xbec3ef07;
    s_val227 = 0xbf6c8356;
    s_val228 = 0;
    s_val229 = 0xffff0000;
    s_val230 = 0xbe8a8bd2;
    s_val231 = 0xbf6c8356;
    s_val232 = 0xbe8a8bd2;
    s_val233 = 0xffff0000;
    s_val234 = 0;
    s_val235 = 0xbf800000;
    s_val236 = 0x80000000;
    s_val237 = 0xffff0000;
    memcpy(s_ptr3, &s_val6, 0x3a0);
    (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
    node = (uint64_t *)((int64_t)a0 + 0x10);
    u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd8))
                      (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x1e0, 0, 0x65, 1, node, NULL);
    if ((u == 0) &&
       (u = (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))((int64_t *)*node, 0, 0, s_wbuf, 0),
       u == 0)) {
      *s_wbuf[0] = 1;
      s_wbuf[0][1] = 2;
      s_wbuf[0][2] = 1;
      s_wbuf[0][3] = 3;
      s_wbuf[0][4] = 3;
      s_wbuf[0][5] = 4;
      s_wbuf[0][6] = 4;
      s_wbuf[0][7] = 5;
      s_wbuf[0][8] = 5;
      s_wbuf[0][9] = 6;
      s_wbuf[0][10] = 6;
      s_wbuf[0][0xb] = 7;
      s_wbuf[0][0xc] = 7;
      s_wbuf[0][0xd] = 8;
      s_wbuf[0][0xe] = 8;
      s_wbuf[0][0xf] = 2;
      s_wbuf[0][0x10] = 9;
      s_wbuf[0][0x11] = 10;
      s_wbuf[0][0x12] = 9;
      s_wbuf[0][0x13] = 0xb;
      s_wbuf[0][0x14] = 0xb;
      s_wbuf[0][0x15] = 0xc;
      s_wbuf[0][0x16] = 0xc;
      s_wbuf[0][0x17] = 0xd;
      s_wbuf[0][0x18] = 0xd;
      s_wbuf[0][0x19] = 0xe;
      s_wbuf[0][0x1a] = 0xe;
      s_wbuf[0][0x1b] = 0xf;
      s_wbuf[0][0x1c] = 0xf;
      s_wbuf[0][0x1d] = 0x10;
      s_wbuf[0][0x1e] = 0x10;
      s_wbuf[0][0x1f] = 10;
      s_wbuf[0][0x20] = 0x11;
      s_wbuf[0][0x21] = 0x12;
      s_wbuf[0][0x22] = 0x11;
      s_wbuf[0][0x23] = 0x13;
      s_wbuf[0][0x24] = 0x13;
      s_wbuf[0][0x25] = 0x14;
      s_wbuf[0][0x26] = 0x14;
      s_wbuf[0][0x27] = 0x15;
      s_wbuf[0][0x28] = 0x15;
      s_wbuf[0][0x29] = 0x16;
      s_wbuf[0][0x2a] = 0x16;
      s_wbuf[0][0x2b] = 0x17;
      s_wbuf[0][0x2c] = 0x17;
      s_wbuf[0][0x2d] = 0x18;
      s_wbuf[0][0x2e] = 0x18;
      s_wbuf[0][0x2f] = 0x12;
      s_wbuf[0][0x30] = 0x19;
      s_wbuf[0][0x31] = 0x1a;
      s_wbuf[0][0x32] = 0x19;
      s_wbuf[0][0x33] = 0x1b;
      s_wbuf[0][0x34] = 0x1b;
      s_wbuf[0][0x35] = 0x1c;
      s_wbuf[0][0x36] = 0x1c;
      s_wbuf[0][0x37] = 0x1d;
      s_wbuf[0][0x38] = 0x1d;
      s_wbuf[0][0x39] = 0x1e;
      s_wbuf[0][0x3a] = 0x1e;
      s_wbuf[0][0x3b] = 0x1f;
      s_wbuf[0][0x3c] = 0x1f;
      s_wbuf[0][0x3d] = 0x20;
      s_wbuf[0][0x3e] = 0x20;
      s_wbuf[0][0x3f] = 0x1a;
      s_wbuf[0][0x40] = 0x21;
      s_wbuf[0][0x41] = 0x22;
      s_wbuf[0][0x42] = 0x21;
      s_wbuf[0][0x43] = 0x23;
      s_wbuf[0][0x44] = 0x23;
      s_wbuf[0][0x45] = 0x24;
      s_wbuf[0][0x46] = 0x24;
      s_wbuf[0][0x47] = 0x25;
      s_wbuf[0][0x48] = 0x25;
      s_wbuf[0][0x49] = 0x26;
      s_wbuf[0][0x4a] = 0x26;
      s_wbuf[0][0x4b] = 0x27;
      s_wbuf[0][0x4c] = 0x27;
      s_wbuf[0][0x4d] = 0x28;
      s_wbuf[0][0x4e] = 0x28;
      s_wbuf[0][0x4f] = 0x22;
      s_wbuf[0][0x50] = 0x29;
      s_wbuf[0][0x51] = 0x2a;
      s_wbuf[0][0x52] = 0x29;
      s_wbuf[0][0x53] = 0x2b;
      s_wbuf[0][0x54] = 0x2b;
      s_wbuf[0][0x55] = 0x2c;
      s_wbuf[0][0x56] = 0x2c;
      s_wbuf[0][0x57] = 0x2d;
      s_wbuf[0][0x58] = 0x2d;
      s_wbuf[0][0x59] = 0x2e;
      s_wbuf[0][0x5a] = 0x2e;
      s_wbuf[0][0x5b] = 0x2f;
      s_wbuf[0][0x5c] = 0x2f;
      s_wbuf[0][0x5d] = 0x30;
      s_wbuf[0][0x5e] = 0x30;
      s_wbuf[0][0x5f] = 0x2a;
      s_wbuf[0][0x60] = 0x31;
      s_wbuf[0][0x61] = 0x32;
      s_wbuf[0][0x62] = 0x31;
      s_wbuf[0][99] = 0x33;
      s_wbuf[0][100] = 0x33;
      s_wbuf[0][0x65] = 0x34;
      s_wbuf[0][0x66] = 0x34;
      s_wbuf[0][0x67] = 0x35;
      s_wbuf[0][0x68] = 0x35;
      s_wbuf[0][0x69] = 0x36;
      s_wbuf[0][0x6a] = 0x36;
      s_wbuf[0][0x6b] = 0x37;
      s_wbuf[0][0x6c] = 0x37;
      s_wbuf[0][0x6d] = 0x38;
      s_wbuf[0][0x6e] = 0x38;
      s_wbuf[0][0x6f] = 0x32;
      s_wbuf[0][0x70] = 0;
      s_wbuf[0][0x71] = 2;
      s_wbuf[0][0x72] = 2;
      s_wbuf[0][0x73] = 10;
      s_wbuf[0][0x74] = 10;
      s_wbuf[0][0x75] = 0x12;
      s_wbuf[0][0x76] = 0x12;
      s_wbuf[0][0x77] = 0x1a;
      s_wbuf[0][0x78] = 0x1a;
      s_wbuf[0][0x79] = 0x22;
      s_wbuf[0][0x7a] = 0x22;
      s_wbuf[0][0x7b] = 0x2a;
      s_wbuf[0][0x7c] = 0x2a;
      s_wbuf[0][0x7d] = 0x32;
      s_wbuf[0][0x7e] = 0x32;
      s_wbuf[0][0x7f] = 0x39;
      s_wbuf[0][0x80] = 0x39;
      s_wbuf[0][0x81] = 0x35;
      s_wbuf[0][0x82] = 0x35;
      s_wbuf[0][0x83] = 0x2d;
      s_wbuf[0][0x84] = 0x2d;
      s_wbuf[0][0x85] = 0x25;
      s_wbuf[0][0x86] = 0x25;
      s_wbuf[0][0x87] = 0x1d;
      s_wbuf[0][0x88] = 0x1d;
      s_wbuf[0][0x89] = 0x15;
      s_wbuf[0][0x8a] = 0x15;
      s_wbuf[0][0x8b] = 0xd;
      s_wbuf[0][0x8c] = 0xd;
      s_wbuf[0][0x8d] = 5;
      s_wbuf[0][0x8e] = 5;
      s_wbuf[0][0x8f] = 0;
      s_wbuf[0][0x90] = 0;
      s_wbuf[0][0x91] = 3;
      s_wbuf[0][0x92] = 3;
      s_wbuf[0][0x93] = 0xb;
      s_wbuf[0][0x94] = 0xb;
      s_wbuf[0][0x95] = 0x13;
      s_wbuf[0][0x96] = 0x13;
      s_wbuf[0][0x97] = 0x1b;
      s_wbuf[0][0x98] = 0x1b;
      s_wbuf[0][0x99] = 0x23;
      s_wbuf[0][0x9a] = 0x23;
      s_wbuf[0][0x9b] = 0x2b;
      s_wbuf[0][0x9c] = 0x2b;
      s_wbuf[0][0x9d] = 0x33;
      s_wbuf[0][0x9e] = 0x33;
      s_wbuf[0][0x9f] = 0x39;
      s_wbuf[0][0xa0] = 0x39;
      s_wbuf[0][0xa1] = 0x37;
      s_wbuf[0][0xa2] = 0x37;
      s_wbuf[0][0xa3] = 0x2f;
      s_wbuf[0][0xa4] = 0x2f;
      s_wbuf[0][0xa5] = 0x27;
      s_wbuf[0][0xa6] = 0x27;
      s_wbuf[0][0xa7] = 0x1f;
      s_wbuf[0][0xa8] = 0x1f;
      s_wbuf[0][0xa9] = 0x17;
      s_wbuf[0][0xaa] = 0x17;
      s_wbuf[0][0xab] = 0xf;
      s_wbuf[0][0xac] = 0xf;
      s_wbuf[0][0xad] = 7;
      s_wbuf[0][0xae] = 7;
      s_wbuf[0][0xaf] = 0;
      s_wbuf[0][0xb0] = 0;
      s_wbuf[0][0xb1] = 4;
      s_wbuf[0][0xb2] = 4;
      s_wbuf[0][0xb3] = 0xc;
      s_wbuf[0][0xb4] = 0xc;
      s_wbuf[0][0xb5] = 0x14;
      s_wbuf[0][0xb6] = 0x14;
      s_wbuf[0][0xb7] = 0x1c;
      s_wbuf[0][0xb8] = 0x1c;
      s_wbuf[0][0xb9] = 0x24;
      s_wbuf[0][0xba] = 0x24;
      s_wbuf[0][0xbb] = 0x2c;
      s_wbuf[0][0xbc] = 0x2c;
      s_wbuf[0][0xbd] = 0x34;
      s_wbuf[0][0xbe] = 0x34;
      s_wbuf[0][0xbf] = 0x39;
      s_wbuf[0][0xc0] = 0x39;
      s_wbuf[0][0xc1] = 0x38;
      s_wbuf[0][0xc2] = 0x38;
      s_wbuf[0][0xc3] = 0x30;
      s_wbuf[0][0xc4] = 0x30;
      s_wbuf[0][0xc5] = 0x28;
      s_wbuf[0][0xc6] = 0x28;
      s_wbuf[0][199] = 0x20;
      s_wbuf[0][200] = 0x20;
      s_wbuf[0][0xc9] = 0x18;
      s_wbuf[0][0xca] = 0x18;
      s_wbuf[0][0xcb] = 0x10;
      s_wbuf[0][0xcc] = 0x10;
      s_wbuf[0][0xcd] = 8;
      s_wbuf[0][0xce] = 8;
      s_wbuf[0][0xcf] = 0;
      s_wbuf[0][0xd0] = 0;
      s_wbuf[0][0xd1] = 1;
      s_wbuf[0][0xd2] = 1;
      s_wbuf[0][0xd3] = 9;
      s_wbuf[0][0xd4] = 9;
      s_wbuf[0][0xd5] = 0x11;
      s_wbuf[0][0xd6] = 0x11;
      s_wbuf[0][0xd7] = 0x19;
      s_wbuf[0][0xd8] = 0x19;
      s_wbuf[0][0xd9] = 0x21;
      s_wbuf[0][0xda] = 0x21;
      s_wbuf[0][0xdb] = 0x29;
      s_wbuf[0][0xdc] = 0x29;
      s_wbuf[0][0xdd] = 0x31;
      s_wbuf[0][0xde] = 0x31;
      s_wbuf[0][0xdf] = 0x39;
      s_wbuf[0][0xe0] = 0x39;
      s_wbuf[0][0xe1] = 0x36;
      s_wbuf[0][0xe2] = 0x36;
      s_wbuf[0][0xe3] = 0x2e;
      s_wbuf[0][0xe4] = 0x2e;
      s_wbuf[0][0xe5] = 0x26;
      s_wbuf[0][0xe6] = 0x26;
      s_wbuf[0][0xe7] = 0x1e;
      s_wbuf[0][0xe8] = 0x1e;
      s_wbuf[0][0xe9] = 0x16;
      s_wbuf[0][0xea] = 0x16;
      s_wbuf[0][0xeb] = 0xe;
      s_wbuf[0][0xec] = 0xe;
      s_wbuf[0][0xed] = 6;
      s_wbuf[0][0xee] = 6;
      s_wbuf[0][0xef] = 0;
      (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
      node = (uint64_t *)((int64_t)a0 + 0x18);
      u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd0))
                        (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x80, 8, 0x42, 1, node, NULL)
      ;
      if (u == 0) {
        (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))((int64_t *)*node, 0, 0x80, &s_ptr5, 0);
        s_val305 = 0x3f0000003f000000;
        s_val306 = 0xffff00003f000000;
        s_val307 = 0x3f000000bf000000;
        s_val308 = 0x3f000000;
        s_val309 = 0xffff0000;
        s_val310 = 0xbf000000;
        s_val311 = 0x3f000000;
        s_val312 = 0xbf000000;
        s_val313 = 0xffff0000;
        s_val314 = 0x3f000000;
        s_val315 = 0x3f000000;
        s_val316 = 0xbf000000;
        s_val317 = 0xffff0000;
        s_val318 = 0x3f000000;
        s_val319 = 0xbf000000;
        s_val320 = 0x3f000000;
        s_val321 = 0xffff0000;
        s_val322 = 0xbf000000;
        s_val323 = 0xbf000000;
        s_val324 = 0x3f000000;
        s_val325 = 0xffff0000;
        s_val326 = 0xbf000000;
        s_val327 = 0xbf000000;
        s_val328 = 0xbf000000;
        s_val329 = 0xffff0000;
        s_val330 = 0x3f000000;
        s_val331 = 0xbf000000;
        s_val332 = 0xbf000000;
        s_val333 = 0xffff0000;
        *s_ptr5 = 0x3f0000003f000000;
        s_ptr5[1] = 0xffff00003f000000;
        s_ptr5[2] = 0x3f000000bf000000;
        s_ptr5[3] = 0xffff00003f000000;
        s_ptr5[4] = 0x3f000000bf000000;
        s_ptr5[5] = 0xffff0000bf000000;
        s_ptr5[6] = 0x3f0000003f000000;
        s_ptr5[7] = 0xffff0000bf000000;
        s_ptr5[8] = 0xbf0000003f000000;
        s_ptr5[9] = 0xffff00003f000000;
        s_ptr5[10] = 0xbf000000bf000000;
        s_ptr5[0xb] = 0xffff00003f000000;
        s_ptr5[0xc] = 0xbf000000bf000000;
        s_ptr5[0xd] = 0xffff0000bf000000;
        s_ptr5[0xe] = 0xbf0000003f000000;
        s_ptr5[0xf] = 0xffff0000bf000000;
        (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
        node = (uint64_t *)((int64_t)a0 + 0x20);
        u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd8))
                          (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x30, 0, 0x65, 1, node,
                           NULL);
        if ((u == 0) &&
           (u = (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))
                              ((int64_t *)*node, 0, 0, s_wbuf, 0), u == 0)) {
          *s_wbuf[0] = 0;
          s_wbuf[0][1] = 1;
          s_wbuf[0][2] = 1;
          s_wbuf[0][3] = 2;
          s_wbuf[0][4] = 2;
          s_wbuf[0][5] = 3;
          s_wbuf[0][6] = 3;
          s_wbuf[0][7] = 0;
          s_wbuf[0][8] = 4;
          s_wbuf[0][9] = 5;
          s_wbuf[0][10] = 5;
          s_wbuf[0][0xb] = 6;
          s_wbuf[0][0xc] = 6;
          s_wbuf[0][0xd] = 7;
          s_wbuf[0][0xe] = 7;
          s_wbuf[0][0xf] = 4;
          s_wbuf[0][0x10] = 0;
          s_wbuf[0][0x11] = 4;
          s_wbuf[0][0x12] = 1;
          s_wbuf[0][0x13] = 5;
          s_wbuf[0][0x14] = 2;
          s_wbuf[0][0x15] = 6;
          s_wbuf[0][0x16] = 3;
          s_wbuf[0][0x17] = 7;
          (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
          node = (uint64_t *)((int64_t)a0 + 0x28);
          u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd0))
                            (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x210, 8, 0x42, 1, node,
                             NULL);
          if (u == 0) {
            (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))((int64_t *)*node, 0, 0x210, &s_ptr4, 0);
            s_val6 = 0;
            s_val7 = 0x3f800000;
            s_val8 = 0;
            s_val9 = 0xffff0000;
            s_val10 = 0x3e8a8bd2;
            s_val11 = 0x3f6c8356;
            s_val12 = 0xbe8a8bd2;
            s_val13 = 0xffff0000;
            s_val14 = 0;
            s_val15 = 0x3f6c8356;
            s_val16 = 0xbec3ef07;
            s_val17 = 0xffff0000;
            s_val18 = 0x3ec3ef07;
            s_val19 = 0x3f6c8356;
            s_val20 = 0;
            s_val21 = 0xffff0000;
            s_val22 = 0x3e8a8bd2;
            s_val23 = 0x3f6c8356;
            s_val24 = 0x3e8a8bd2;
            s_val25 = 0xffff0000;
            s_val26 = 0;
            s_val27 = 0x3f6c8356;
            s_val28 = 0x3ec3ef07;
            s_val29 = 0xffff0000;
            s_val30 = 0xbe8a8bd2;
            s_val31 = 0x3f6c8356;
            s_val32 = 0x3e8a8bd2;
            s_val33 = 0xffff0000;
            s_val34 = 0xbec3ef07;
            s_val35 = 0x3f6c8356;
            s_val36 = 0;
            s_val37 = 0xffff0000;
            s_val38 = 0xbe8a8bd2;
            s_val39 = 0x3f6c8356;
            s_val40 = 0xbe8a8bd2;
            s_val41 = 0xffff0000;
            s_val42 = 0x3f000000;
            s_val43 = 0x3f3504f7;
            s_val44 = 0xbf000000;
            s_val45 = 0xffff0000;
            s_val46 = 0;
            s_val47 = 0x3f3504f7;
            s_val48 = 0xbf3504f7;
            s_val49 = 0xffff0000;
            s_val50 = 0x3f3504f7;
            s_val51 = 0x3f3504f7;
            s_val52 = 0;
            s_val53 = 0xffff0000;
            s_val54 = 0x3f000000;
            s_val55 = 0x3f3504f7;
            s_val56 = 0x3f000000;
            s_val57 = 0xffff0000;
            s_val58 = 0;
            s_val59 = 0x3f3504f7;
            s_val60 = 0x3f3504f7;
            s_val61 = 0xffff0000;
            s_val62 = 0xbf000000;
            s_val63 = 0x3f3504f7;
            s_val64 = 0x3f000000;
            s_val65 = 0xffff0000;
            s_val66 = 0xbf3504f7;
            s_val67 = 0x3f3504f7;
            s_val68 = 0;
            s_val69 = 0xffff0000;
            s_val70 = 0xbf000000;
            s_val71 = 0x3f3504f7;
            s_val72 = 0xbf000000;
            s_val73 = 0xffff0000;
            s_val74 = 0x3f273d6c;
            s_val75 = 0x3ec3ef07;
            s_val76 = 0xbf273d6c;
            s_val77 = 0xffff0000;
            s_val78 = 0;
            s_val79 = 0x3ec3ef07;
            s_val80 = 0xbf6c8356;
            s_val81 = 0xffff0000;
            s_val82 = 0x3f6c8356;
            s_val83 = 0x3ec3ef07;
            s_val84 = 0;
            s_val85 = 0xffff0000;
            s_val86 = 0x3f273d6c;
            s_val87 = 0x3ec3ef07;
            s_val88 = 0x3f273d6c;
            s_val89 = 0xffff0000;
            s_val90 = 0;
            s_val91 = 0x3ec3ef07;
            s_val92 = 0x3f6c8356;
            s_val93 = 0xffff0000;
            s_val94 = 0xbf273d7d;
            s_val95 = 0x3ec3ef07;
            s_val96 = 0x3f273d6c;
            s_val97 = 0xffff0000;
            s_val98 = 0xbf6c8356;
            s_val99 = 0x3ec3ef07;
            s_val100 = 0;
            s_val101 = 0xffff0000;
            s_val102 = 0xbf273d7d;
            s_val103 = 0x3ec3ef07;
            s_val104 = 0xbf273d6c;
            s_val105 = 0xffff0000;
            s_val106 = 0x3f3504f7;
            s_val107 = 0;
            s_val108 = 0xbf3504f7;
            s_val109 = 0xffff0000;
            s_val110 = 0;
            s_val111 = 0;
            s_val112 = 0xbf800000;
            s_val113 = 0xffff0000;
            s_val114 = 0x3f800000;
            s_val115 = 0x80000000;
            s_val116 = 0;
            s_val117 = 0xffff0000;
            s_val118 = 0x3f3504f7;
            s_val119 = 0x80000000;
            s_val120 = 0x3f3504f7;
            s_val121 = 0xffff0000;
            s_val122 = 0x80000000;
            s_val123 = 0;
            s_val124 = 0x3f800000;
            s_val125 = 0xffff0000;
            s_val126 = 0xbf3504f7;
            s_val127 = 0;
            s_val128 = 0x3f3504f7;
            s_val129 = 0xffff0000;
            s_val130 = 0xbf800000;
            s_val131 = 0;
            s_val132 = 0;
            s_val133 = 0xffff0000;
            s_val134 = 0xbf3504f7;
            s_val135 = 0;
            s_val136 = 0xbf3504f7;
            s_val137 = 0xffff0000;
            memcpy(s_ptr4, &s_val6, 0x210);
            (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
            node = (uint64_t *)((int64_t)a0 + 0x30);
            u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd8))
                              (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x100, 0, 0x65, 1, node,
                               NULL);
            if ((u == 0) &&
               (u = (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))
                                  ((int64_t *)*node, 0, 0, s_wbuf, 0), u == 0)) {
              *s_wbuf[0] = 1;
              s_wbuf[0][1] = 2;
              s_wbuf[0][2] = 1;
              s_wbuf[0][3] = 3;
              s_wbuf[0][4] = 3;
              s_wbuf[0][5] = 4;
              s_wbuf[0][6] = 4;
              s_wbuf[0][7] = 5;
              s_wbuf[0][8] = 5;
              s_wbuf[0][9] = 6;
              s_wbuf[0][10] = 6;
              s_wbuf[0][0xb] = 7;
              s_wbuf[0][0xc] = 7;
              s_wbuf[0][0xd] = 8;
              s_wbuf[0][0xe] = 8;
              s_wbuf[0][0xf] = 2;
              s_wbuf[0][0x10] = 9;
              s_wbuf[0][0x11] = 10;
              s_wbuf[0][0x12] = 9;
              s_wbuf[0][0x13] = 0xb;
              s_wbuf[0][0x14] = 0xb;
              s_wbuf[0][0x15] = 0xc;
              s_wbuf[0][0x16] = 0xc;
              s_wbuf[0][0x17] = 0xd;
              s_wbuf[0][0x18] = 0xd;
              s_wbuf[0][0x19] = 0xe;
              s_wbuf[0][0x1a] = 0xe;
              s_wbuf[0][0x1b] = 0xf;
              s_wbuf[0][0x1c] = 0xf;
              s_wbuf[0][0x1d] = 0x10;
              s_wbuf[0][0x1e] = 0x10;
              s_wbuf[0][0x1f] = 10;
              s_wbuf[0][0x20] = 0x11;
              s_wbuf[0][0x21] = 0x12;
              s_wbuf[0][0x22] = 0x11;
              s_wbuf[0][0x23] = 0x13;
              s_wbuf[0][0x24] = 0x13;
              s_wbuf[0][0x25] = 0x14;
              s_wbuf[0][0x26] = 0x14;
              s_wbuf[0][0x27] = 0x15;
              s_wbuf[0][0x28] = 0x15;
              s_wbuf[0][0x29] = 0x16;
              s_wbuf[0][0x2a] = 0x16;
              s_wbuf[0][0x2b] = 0x17;
              s_wbuf[0][0x2c] = 0x17;
              s_wbuf[0][0x2d] = 0x18;
              s_wbuf[0][0x2e] = 0x18;
              s_wbuf[0][0x2f] = 0x12;
              s_wbuf[0][0x30] = 0x19;
              s_wbuf[0][0x31] = 0x1a;
              s_wbuf[0][0x32] = 0x19;
              s_wbuf[0][0x33] = 0x1b;
              s_wbuf[0][0x34] = 0x1b;
              s_wbuf[0][0x35] = 0x1c;
              s_wbuf[0][0x36] = 0x1c;
              s_wbuf[0][0x37] = 0x1d;
              s_wbuf[0][0x38] = 0x1d;
              s_wbuf[0][0x39] = 0x1e;
              s_wbuf[0][0x3a] = 0x1e;
              s_wbuf[0][0x3b] = 0x1f;
              s_wbuf[0][0x3c] = 0x1f;
              s_wbuf[0][0x3d] = 0x20;
              s_wbuf[0][0x3e] = 0x20;
              s_wbuf[0][0x3f] = 0x1a;
              s_wbuf[0][0x40] = 0x1d;
              s_wbuf[0][0x41] = 0x15;
              s_wbuf[0][0x42] = 0x15;
              s_wbuf[0][0x43] = 0xd;
              s_wbuf[0][0x44] = 0xd;
              s_wbuf[0][0x45] = 5;
              s_wbuf[0][0x46] = 5;
              s_wbuf[0][0x47] = 0;
              s_wbuf[0][0x48] = 0;
              s_wbuf[0][0x49] = 2;
              s_wbuf[0][0x4a] = 2;
              s_wbuf[0][0x4b] = 10;
              s_wbuf[0][0x4c] = 10;
              s_wbuf[0][0x4d] = 0x12;
              s_wbuf[0][0x4e] = 0x12;
              s_wbuf[0][0x4f] = 0x1a;
              s_wbuf[0][0x50] = 0x1f;
              s_wbuf[0][0x51] = 0x17;
              s_wbuf[0][0x52] = 0x17;
              s_wbuf[0][0x53] = 0xf;
              s_wbuf[0][0x54] = 0xf;
              s_wbuf[0][0x55] = 7;
              s_wbuf[0][0x56] = 7;
              s_wbuf[0][0x57] = 0;
              s_wbuf[0][0x58] = 0;
              s_wbuf[0][0x59] = 3;
              s_wbuf[0][0x5a] = 3;
              s_wbuf[0][0x5b] = 0xb;
              s_wbuf[0][0x5c] = 0xb;
              s_wbuf[0][0x5d] = 0x13;
              s_wbuf[0][0x5e] = 0x13;
              s_wbuf[0][0x5f] = 0x1b;
              s_wbuf[0][0x60] = 0x20;
              s_wbuf[0][0x61] = 0x18;
              s_wbuf[0][0x62] = 0x18;
              s_wbuf[0][99] = 0x10;
              s_wbuf[0][100] = 0x10;
              s_wbuf[0][0x65] = 8;
              s_wbuf[0][0x66] = 8;
              s_wbuf[0][0x67] = 0;
              s_wbuf[0][0x68] = 0;
              s_wbuf[0][0x69] = 4;
              s_wbuf[0][0x6a] = 4;
              s_wbuf[0][0x6b] = 0xc;
              s_wbuf[0][0x6c] = 0xc;
              s_wbuf[0][0x6d] = 0x14;
              s_wbuf[0][0x6e] = 0x14;
              s_wbuf[0][0x6f] = 0x1c;
              s_wbuf[0][0x70] = 0x1e;
              s_wbuf[0][0x71] = 0x16;
              s_wbuf[0][0x72] = 0x16;
              s_wbuf[0][0x73] = 0xe;
              s_wbuf[0][0x74] = 0xe;
              s_wbuf[0][0x75] = 6;
              s_wbuf[0][0x76] = 6;
              s_wbuf[0][0x77] = 0;
              s_wbuf[0][0x78] = 0;
              s_wbuf[0][0x79] = 1;
              s_wbuf[0][0x7a] = 1;
              s_wbuf[0][0x7b] = 9;
              s_wbuf[0][0x7c] = 9;
              s_wbuf[0][0x7d] = 0x11;
              s_wbuf[0][0x7e] = 0x11;
              s_wbuf[0][0x7f] = 0x19;
              (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
              node = (uint64_t *)((int64_t)a0 + 0x38);
              u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd0))
                                (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x100, 8, 0x42, 1, node,
                                 NULL);
              if (u == 0) {
                (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))
                          ((int64_t *)*node, 0, 0x100, &s_ptr2, 0);
                s_val247 = 0x3f3504f7;
                s_val248 = 0xbf000000;
                s_ptr6 = (uint64_t *)0xffff0000bf3504f7;
                s_val249 = 0x3f3504f7;
                s_val250 = 0x3f000000;
                s_val251 = 0xbf3504f7;
                s_val252 = 0xffff0000;
                s_val253 = 0;
                s_val254 = 0xbf000000;
                s_val255 = 0xbf800000;
                s_val256 = 0xffff0000;
                s_val257 = 0;
                s_val258 = 0x3f000000;
                s_val259 = 0xbf800000;
                s_val260 = 0xffff0000;
                s_val261 = 0x3f800000;
                s_val262 = 0xbf000000;
                s_val263 = 0;
                s_val264 = 0xffff0000;
                s_ptr7 = (uint64_t *)0x3f0000003f800000;
                s_val265 = 0;
                s_val266 = 0xffff0000;
                s_val267 = 0xbf0000003f3504f7;
                s_val268 = 0xffff00003f3504f7;
                s_val269 = 0x3f3504f7;
                s_val270 = 0x3f000000;
                s_val271 = 0x3f3504f7;
                s_val272 = 0xffff0000;
                s_val273 = 0x80000000;
                s_val274 = 0xbf000000;
                s_val275 = 0x3f800000;
                s_val276 = 0xffff0000;
                s_val277 = 0x80000000;
                s_val278 = 0x3f000000;
                s_val279 = 0x3f800000;
                s_val280 = 0xffff0000;
                s_val281 = 0xbf3504f7;
                s_val282 = 0xbf000000;
                s_val283 = 0x3f3504f7;
                s_val284 = 0xffff0000;
                s_val285 = 0xbf3504f7;
                s_val286 = 0x3f000000;
                s_val287 = 0x3f3504f7;
                s_val288 = 0xffff0000;
                s_val289 = 0xbf800000;
                s_val290 = 0xbf000000;
                s_val291 = 0;
                s_val292 = 0xffff0000;
                s_val293 = 0xbf800000;
                s_val294 = 0x3f000000;
                s_val295 = 0;
                s_val296 = 0xffff0000;
                s_val297 = 0xbf3504f7;
                s_val298 = 0xbf000000;
                s_val299 = 0xbf3504f7;
                s_val300 = 0xffff0000;
                s_val301 = 0xbf3504f7;
                s_val302 = 0x3f000000;
                s_val303 = 0xbf3504f7;
                s_val304 = 0xffff0000;
                memcpy(s_ptr2, &s_val247, 0x100);
                (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
                node = (uint64_t *)((int64_t)a0 + 0x40);
                u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd8))
                                  (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x20, 0, 0x65, 1, node,
                                   NULL);
                if ((u == 0) &&
                   (u = (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))
                                      ((int64_t *)*node, 0, 0, s_wbuf, 0), cur = p0,
                   item = p0, u == 0)) {
                  do {
                    *(short *)((int64_t)item + (int64_t)s_wbuf[0]) = (short)cur;
                    u = (int)cur + 1;
                    cur = (uint64_t *)(uint64_t)u;
                    item = (uint64_t *)((int64_t)item + 2);
                  } while ((int)u < 0x10);
                  (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
                  node = (uint64_t *)((int64_t)a0 + 0x48);
                  u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd0))
                                    (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x100, 8, 0x42, 1, node
                                     , NULL);
                  if (u == 0) {
                    (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))
                              ((int64_t *)*node, 0, 0x100, &s_ptr1, 0);
                    s_val247 = 0x3df5c28f;
                    s_val248 = 0x3df5c28f;
                    s_ptr6 = (uint64_t *)0xff000000bdf5c28f;
                    s_val249 = 0x3df5c28f;
                    s_val250 = 0xbdf5c28f;
                    s_val251 = 0xbdf5c28f;
                    s_val252 = 0xff000000;
                    s_val253 = 0xbdf5c28f;
                    s_val254 = 0xbdf5c28f;
                    s_val255 = 0xbdf5c28f;
                    s_val256 = 0xff000000;
                    s_val257 = 0xbdf5c28f;
                    s_val258 = 0x3df5c28f;
                    s_val259 = 0xbdf5c28f;
                    s_val260 = 0xff000000;
                    s_val261 = 0x3df5c28f;
                    s_val262 = 0x3df5c28f;
                    s_val263 = 0x3df5c28f;
                    s_val264 = 0xff000000;
                    s_ptr7 = (uint64_t *)0xbdf5c28f3df5c28f;
                    s_val265 = 0x3df5c28f;
                    s_val266 = 0xff000000;
                    s_val267 = 0x3df5c28fbdf5c28f;
                    s_val268 = 0xff0000003df5c28f;
                    s_val269 = 0xbdf5c28f;
                    s_val270 = 0xbdf5c28f;
                    s_val271 = 0x3df5c28f;
                    s_val272 = 0xff000000;
                    s_val273 = 0x3dcccccd;
                    s_val274 = 0x3dcccccd;
                    s_val275 = 0xbdcccccd;
                    s_val276 = 0xffffff00;
                    s_val277 = 0x3dcccccd;
                    s_val278 = 0xbdcccccd;
                    s_val279 = 0xbdcccccd;
                    s_val280 = 0xffffff00;
                    s_val281 = 0xbdcccccd;
                    s_val282 = 0xbdcccccd;
                    s_val283 = 0xbdcccccd;
                    s_val284 = 0xffffff00;
                    s_val285 = 0xbdcccccd;
                    s_val286 = 0x3dcccccd;
                    s_val287 = 0xbdcccccd;
                    s_val288 = 0xffffff00;
                    s_val289 = 0x3dcccccd;
                    s_val290 = 0x3dcccccd;
                    s_val291 = 0x3dcccccd;
                    s_val292 = 0xffffff00;
                    s_val293 = 0x3dcccccd;
                    s_val294 = 0xbdcccccd;
                    s_val295 = 0x3dcccccd;
                    s_val296 = 0xffffff00;
                    s_val297 = 0xbdcccccd;
                    s_val298 = 0x3dcccccd;
                    s_val299 = 0x3dcccccd;
                    s_val300 = 0xffffff00;
                    s_val301 = 0xbdcccccd;
                    s_val302 = 0xbdcccccd;
                    s_val303 = 0x3dcccccd;
                    s_val304 = 0xffffff00;
                    memcpy(s_ptr1, &s_val247, 0x100);
                    (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
                    node = (uint64_t *)((int64_t)a0 + 0x50);
                    cur = node;
                    u = (**(mmd_call_i_piiiipp **)(**(int64_t **)(*(int64_t *)a0 + 0x3a9c0) + 0xd8))
                                      (*(int64_t **)(*(int64_t *)a0 + 0x3a9c0), 0x90, 0, 0x65, 1,
                                       node, NULL);
                    flags = (uint32_t)cur;
                    if ((u == 0) &&
                       (u = (**(mmd_call_i_piipi **)(*(int64_t *)*node + 0x58))
                                          ((int64_t *)*node, 0, 0, s_wbuf, 0), u == 0)) {
                      *s_wbuf[0] = 1;
                      s_wbuf[0][1] = 0;
                      s_wbuf[0][2] = 2;
                      s_wbuf[0][3] = 2;
                      s_wbuf[0][4] = 0;
                      s_wbuf[0][5] = 3;
                      s_wbuf[0][6] = 5;
                      s_wbuf[0][7] = 4;
                      s_wbuf[0][8] = 1;
                      s_wbuf[0][9] = 1;
                      s_wbuf[0][10] = 4;
                      s_wbuf[0][0xb] = 0;
                      s_wbuf[0][0xc] = 7;
                      s_wbuf[0][0xd] = 6;
                      s_wbuf[0][0xe] = 5;
                      s_wbuf[0][0xf] = 5;
                      s_wbuf[0][0x10] = 6;
                      s_wbuf[0][0x11] = 4;
                      s_wbuf[0][0x12] = 2;
                      s_wbuf[0][0x13] = 3;
                      s_wbuf[0][0x14] = 7;
                      s_wbuf[0][0x15] = 7;
                      s_wbuf[0][0x16] = 3;
                      s_wbuf[0][0x17] = 6;
                      s_wbuf[0][0x18] = 0;
                      s_wbuf[0][0x19] = 4;
                      s_wbuf[0][0x1a] = 3;
                      s_wbuf[0][0x1b] = 3;
                      s_wbuf[0][0x1c] = 4;
                      s_wbuf[0][0x1d] = 6;
                      s_wbuf[0][0x1e] = 5;
                      s_wbuf[0][0x1f] = 1;
                      s_wbuf[0][0x20] = 7;
                      s_wbuf[0][0x21] = 7;
                      s_wbuf[0][0x22] = 1;
                      s_wbuf[0][0x23] = 2;
                      s_wbuf[0][0x24] = 8;
                      u = 9;
                      s_wbuf[0][0x25] = 9;
                      s_wbuf[0][0x26] = 10;
                      s_wbuf[0][0x27] = 8;
                      s_wbuf[0][0x28] = 10;
                      s_wbuf[0][0x29] = 0xb;
                      s_wbuf[0][0x2a] = 0xc;
                      s_wbuf[0][0x2b] = 0xd;
                      s_wbuf[0][0x2c] = 9;
                      s_wbuf[0][0x2d] = 0xc;
                      s_wbuf[0][0x2e] = 9;
                      s_wbuf[0][0x2f] = 8;
                      s_wbuf[0][0x30] = 0xe;
                      s_wbuf[0][0x31] = 0xf;
                      s_wbuf[0][0x32] = 0xd;
                      s_wbuf[0][0x33] = 0xe;
                      s_wbuf[0][0x34] = 0xd;
                      s_wbuf[0][0x35] = 0xc;
                      s_wbuf[0][0x36] = 0xb;
                      s_wbuf[0][0x37] = 10;
                      s_wbuf[0][0x38] = 0xf;
                      s_wbuf[0][0x39] = 0xb;
                      s_wbuf[0][0x3a] = 0xf;
                      s_wbuf[0][0x3b] = 0xe;
                      s_wbuf[0][0x3c] = 0xc;
                      s_wbuf[0][0x3d] = 8;
                      s_wbuf[0][0x3e] = 0xb;
                      s_wbuf[0][0x3f] = 0xc;
                      s_wbuf[0][0x40] = 0xb;
                      s_wbuf[0][0x41] = 0xe;
                      s_wbuf[0][0x42] = 9;
                      s_wbuf[0][0x43] = 0xd;
                      s_wbuf[0][0x44] = 0xf;
                      s_wbuf[0][0x45] = 9;
                      s_wbuf[0][0x46] = 0xf;
                      s_wbuf[0][0x47] = 10;
                      (**(mmd_call_i_p **)(*(int64_t *)*node + 0x60))((int64_t *)*node);
                      s_ptr0 = operator_new(0xb0);
                      node = p0;
                      if (s_ptr0 != NULL) {
                        s_val305 = 0;
                        s_val306 = 0;
                        s_val307 = 0;
                        s_val308 = 0x1000;
                        s_val309 = 0x1000;
                        s_val310 = 0;
                        s_val311 = 0;
                        s_val312 = 1;
                        node = mmd_bt_228(s_ptr0, &s_val305);
                      }
                      *(uint64_t **)((int64_t)a0 + 0x58) = node;
                      s_ptr0 = operator_new(0x2530);
                      node = p0;
                      if (s_ptr0 != NULL) {
                        node = mmd_bt_298(s_ptr0, *(void **)((int64_t)a0 + 0x58));
                      }
                      *(uint64_t **)((int64_t)a0 + 0x60) = node;
                      s_val242 = 0xc61c4000;
                      s_val243 = 0xc61c4000;
                      s_val244 = 0xc61c4000;
                      s_val245 = 0;
                      s_val238 = 0x461c4000;
                      s_val239 = 0x461c4000;
                      s_val240 = 0x461c4000;
                      s_val241 = 0;
                      s_ptr0 = (void *)mmd_bt_aligned_alloc(0xb0, 0x10);
                      node = p0;
                      if (s_ptr0 != NULL) {
                        a2 = &s_val238;
                        node = mmd_bt_277(s_ptr0, &s_val242, a2, 1500000, 0,
                                               flags & 0xffffff00);
                        u = (uint32_t)a2;
                      }
                      *(uint64_t **)((int64_t)a0 + 0x68) = node;
                      s_ptr0 = operator_new(0xf0);
                      node = p0;
                      if (s_ptr0 != NULL) {
                        node = mmd_bt_597(s_ptr0);
                      }
                      *(uint64_t **)((int64_t)a0 + 0x78) = node;
                      s_ptr0 = operator_new(0x180);
                      node = p0;
                      if (s_ptr0 != NULL) {
                        addr = *(uint64_t *)((int64_t)a0 + 0x68);
                        node = mmd_bt_549(s_ptr0, *(uint64_t *)((int64_t)a0 + 0x60), addr
                                               , *(uint64_t *)((int64_t)a0 + 0x78),
                                               *(void **)((int64_t)a0 + 0x58));
                        u = (uint32_t)addr;
                      }
                      *(uint64_t **)((int64_t)a0 + 0x80) = node;
                      *(uint32_t *)((int64_t)node + 0xdc) =
                           *(uint32_t *)((int64_t)node + 0xdc) & 0xfffffffe;
                      s_ptr0 = (void *)0xc2c4000000000000;
                      s_val0 = 0;
                      s_val1 = 0;
                      (**(mmd_call_v_pp **)(**(int64_t **)((int64_t)a0 + 0x80) + 0x68))
                                (*(int64_t **)((int64_t)a0 + 0x80), &s_ptr0);
                      s_ptr0 = operator_new(0x70);
                      node = p0;
                      if (s_ptr0 != NULL) {
                        s_val2 = 0;
                        s_val3 = 0x3f800000;
                        s_val4 = 0;
                        s_val5 = 0;
                        node = mmd_bt_241(s_ptr0, &s_val2, u);
                      }
                      s_val305 = 0x3f800000;
                      s_val306 = 0;
                      s_val307 = 0x3f80000000000000;
                      s_val308 = 0;
                      s_val309 = 0;
                      s_val310 = 0;
                      s_val311 = 0;
                      s_val312 = 0x3f800000;
                      s_val313 = 0;
                      s_val314 = 0;
                      s_val315 = 0;
                      s_val316 = 0;
                      s_val317 = 0;
                      s_val2 = 0;
                      s_val3 = 0;
                      s_val4 = 0;
                      s_val5 = 0;
                      item = operator_new(0xe0);
                      cur = p0;
                      if (item != NULL) {
                        cur = mmd_bt_005();
                        *item = &UNK_14012a298;
                        item[2] = s_val305;
                        item[3] = s_val306;
                        item[4] = s_val307;
                        item[5] = CONCAT44(s_val309, s_val308);
                        item[6] = CONCAT44(s_val311, s_val310);
                        item[7] = CONCAT44(s_val313, s_val312);
                        item[8] = CONCAT44(s_val315, s_val314);
                        item[9] = CONCAT44(s_val317, s_val316);
                        off = cur[1];
                        item[10] = *cur;
                        item[0xb] = off;
                        off = cur[3];
                        item[0xc] = cur[2];
                        item[0xd] = off;
                        off = cur[5];
                        item[0xe] = cur[4];
                        item[0xf] = off;
                        off = cur[7];
                        item[0x10] = cur[6];
                        item[0x11] = off;
                        item[0x12] = s_val305;
                        item[0x13] = s_val306;
                        item[0x14] = s_val307;
                        item[0x15] = CONCAT44(s_val309, s_val308);
                        item[0x16] = CONCAT44(s_val311, s_val310);
                        item[0x17] = CONCAT44(s_val313, s_val312);
                        item[0x18] = CONCAT44(s_val315, s_val314);
                        item[0x19] = CONCAT44(s_val317, s_val316);
                        item[0x1a] = 0;
                        cur = item;
                      }
                      s_val247 = 0;
                      s_val267 = CONCAT44(s_val3, s_val2);
                      s_val268 = CONCAT44(s_val5, s_val4);
                      s_val269 = 0;
                      s_val270 = 0;
                      s_val271 = 0x3f000000;
                      s_val272 = 0;
                      s_val273 = 0x3f4ccccd;
                      s_val274 = 0x3f800000;
                      s_val275 = s_val275 & 0xffffff00;
                      s_val276 = 0x3ba3d70a;
                      s_val277 = 0x3c23d70a;
                      s_val278 = 0x3c23d70a;
                      s_val279 = 0x3c23d70a;
                      s_val249 = 0x3f800000;
                      s_val250 = 0;
                      s_val251 = 0;
                      s_val252 = 0;
                      s_val253 = 0;
                      s_val254 = 0x3f800000;
                      s_val255 = 0;
                      s_val256 = 0;
                      s_val257 = 0;
                      s_val258 = 0;
                      s_val259 = 0x3f800000;
                      s_val260 = 0;
                      s_val261 = 0;
                      s_val262 = 0;
                      s_val263 = 0;
                      s_val264 = 0;
                      ptr = *(int64_t **)((int64_t)a0 + 0x88);
                      s_ptr6 = cur;
                      s_ptr7 = node;
                      if (ptr != NULL) {
                        (**(mmd_call_v_pq **)(*ptr + 8))(ptr, 1);
                        *(uint64_t *)((int64_t)a0 + 0x88) = 0;
                      }
                      s_ptr0 = (void *)mmd_bt_aligned_alloc(0x250, 0x10);
                      if (s_ptr0 != NULL) {
                        p0 = mmd_bt_573(s_ptr0, &s_val247);
                      }
                      *(uint64_t **)((int64_t)a0 + 0x88) = p0;
                      (**(mmd_call_v_ppqq **)(**(int64_t **)((int64_t)a0 + 0x80) + 0x118))
                                (*(int64_t **)((int64_t)a0 + 0x80), p0, 0xffff8000, 0xffffffff);
                      *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x88) + 0xf8) = 0x3f6147ae;
                      return '\x01';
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
  return '\0';
}
