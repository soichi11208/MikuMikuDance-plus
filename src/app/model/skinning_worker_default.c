#include "mmd_unit.h"

#include "mmd_vcomp_native.h"

void mmd_skinning_worker_default(int64_t *ctx, int64_t *ptr, float *vec, char *str, int64_t arg )
{
  unsigned int mmd_loop_first, mmd_loop_last;
  unsigned char mmd_stack_frame[0x488] __attribute__((aligned(16)));
  uint64_t *node;
  char flag;
  int64_t off;
  bool ok;
  float *fv;
  int val;
  int64_t addr;
  int64_t v;
  int64_t v0;
  int64_t v1;
  int64_t v2;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float * *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float * *)(mmd_stack_frame + 0x38)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x58)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x5c)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x68)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x6c)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x78)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x7c)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x88)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x8c)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x90)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x98)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x9c)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_f23 (*((float * *)(mmd_stack_frame + 0xe0)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x160)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x168)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x170)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x178)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x180)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x188)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x1b0)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x1b8)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x1d0)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x1e0)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x1e8)))
#define s_f24 (*((float *)(mmd_stack_frame + 0x1f0)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x1f4)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x1f8)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x1fc)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x200)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x208)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x210)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x218)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x220)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x228)))
#define s_val47 (*((uint64_t *)(mmd_stack_frame + 0x230)))
#define s_val48 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x240)))
#define s_val50 (*((uint64_t *)(mmd_stack_frame + 0x248)))
#define s_val51 (*((uint64_t *)(mmd_stack_frame + 0x250)))
#define s_val52 (*((uint64_t *)(mmd_stack_frame + 0x258)))
#define s_val53 (*((uint64_t *)(mmd_stack_frame + 0x260)))
#define s_val54 (*((uint64_t *)(mmd_stack_frame + 0x268)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x270)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x278)))
#define s_ptr0 (*((char * *)(mmd_stack_frame + 0x280)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x290)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x298)))
#define s_val59 (*((uint64_t *)(mmd_stack_frame + 0x2a0)))
#define s_val60 (*((uint64_t *)(mmd_stack_frame + 0x2a8)))
#define s_val61 (*((uint64_t *)(mmd_stack_frame + 0x2b0)))
#define s_val62 (*((uint64_t *)(mmd_stack_frame + 0x2b8)))
#define s_val63 (*((uint64_t *)(mmd_stack_frame + 0x2c0)))
#define s_val64 (*((uint64_t *)(mmd_stack_frame + 0x2c8)))
#define s_fbuf (*((float (*)[4])(mmd_stack_frame + 0x2d0)))
#define s_val65 (*((uint64_t *)(mmd_stack_frame + 0x2e0)))
#define s_val66 (*((uint64_t *)(mmd_stack_frame + 0x2e8)))
#define s_val67 (*((uint64_t *)(mmd_stack_frame + 0x2f0)))
#define s_val68 (*((uint64_t *)(mmd_stack_frame + 0x2f8)))
#define s_val69 (*((uint64_t *)(mmd_stack_frame + 0x300)))
#define s_val70 (*((uint64_t *)(mmd_stack_frame + 0x308)))
#define s_val71 (*((uint64_t *)(mmd_stack_frame + 0x310)))
#define s_val72 (*((uint64_t *)(mmd_stack_frame + 0x318)))
#define s_val73 (*((uint64_t *)(mmd_stack_frame + 0x320)))
#define s_val74 (*((uint64_t *)(mmd_stack_frame + 0x328)))
#define s_val75 (*((uint64_t *)(mmd_stack_frame + 0x330)))
#define s_val76 (*((uint64_t *)(mmd_stack_frame + 0x338)))
#define s_val77 (*((uint64_t *)(mmd_stack_frame + 0x340)))
#define s_val78 (*((uint64_t *)(mmd_stack_frame + 0x348)))
#define s_val79 (*((uint64_t *)(mmd_stack_frame + 0x350)))
#define s_val80 (*((uint64_t *)(mmd_stack_frame + 0x358)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x360)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x364)))
#define s_f30 (*((float *)(mmd_stack_frame + 0x368)))
#define s_f31 (*((float *)(mmd_stack_frame + 0x370)))
#define s_f32 (*((float *)(mmd_stack_frame + 0x374)))
#define s_f33 (*((float *)(mmd_stack_frame + 0x378)))
#define s_f34 (*((float *)(mmd_stack_frame + 0x380)))
#define s_f35 (*((float *)(mmd_stack_frame + 0x384)))
#define s_f36 (*((float *)(mmd_stack_frame + 0x388)))

  if (0 < *(int *)(arg + 8)) {
    s_f23 = vec;
    s_ptr0 = str;

    mmd_vcomp_for_static_simple_init(0, *(int *)(arg + 8) - 1, 1, 1, &mmd_loop_first, &mmd_loop_last);
    v0 = (int64_t)(int)mmd_loop_first;
    if ((int)mmd_loop_first <= (int)mmd_loop_last) {
      v2 = v0 * 0x28;
      v1 = v0 << 4;
      v = v0 << 5;
      v0 = v0 * 0xbc;
      s_val8 = (uint64_t)(((int)mmd_loop_last - (int)mmd_loop_first) + 1);
      fy = 0.005f;
      fs = 1.0f;
      do {
        flag = *(char *)(arg + 0x3ca6);
        if ((flag == '\x02') &&
           (*(char *)(*(int64_t *)(arg + 0x2768) + 0x60 + v0) == '\x01')) {
          ok = true;
        } else {
          ok = false;
        }
        if (flag == '\x02' && !ok) {
          off = *(int64_t *)(arg + 0x2768);
          flag = *(char *)(v0 + 0x60 + off);
          if (flag == '\0') {
            val = *(int *)(v0 + 100 + off);
            s_f10 = *(float *)(v0 + 0x10 + off);
            s_f5 = *(float *)(v0 + 0x14 + off);
            fy = *(float *)(v0 + off);
            fs = *(float *)(v0 + 4 + off);
            fx = *(float *)(v0 + 8 + off);
            fz = *(float *)(v0 + 0xc + off);
            if (val < 0) {
              memset(&s_val49, 0, 0x40);
            } else {
              off = *(int64_t *)(arg + 0x2748);
              addr = (int64_t)val * 0x270;
              node = (uint64_t *)(addr + 0x3c + off);
              s_val49 = *node;
              s_val50 = node[1];
              node = (uint64_t *)(addr + 0x4c + off);
              s_val51 = *node;
              s_val52 = node[1];
              node = (uint64_t *)(addr + 0x5c + off);
              s_val53 = *node;
              s_val54 = node[1];
              node = (uint64_t *)(addr + 0x6c + off);
              s_val55 = *node;
              s_val56 = node[1];
            }
            *(float *)(v + *ptr) =
                 mmd_float_from_bits((uint32_t)s_val49) * fy + mmd_float_from_bits((uint32_t)s_val51) * fs + mmd_float_from_bits((uint32_t)s_val53) * fx +
                 mmd_float_from_bits((uint32_t)s_val55);
            *(float *)(v + 4 + *ptr) =
                 mmd_float_from_bits((uint32_t)(s_val49 >> 32)) * fy + mmd_float_from_bits((uint32_t)(s_val51 >> 32)) * fs + mmd_float_from_bits((uint32_t)(s_val53 >> 32)) * fx +
                 mmd_float_from_bits((uint32_t)(s_val55 >> 32));
            *(float *)(v + 8 + *ptr) =
                 mmd_float_from_bits((uint32_t)s_val50) * fy + mmd_float_from_bits((uint32_t)s_val52) * fs +
                 mmd_float_from_bits((uint32_t)s_val54) * fx + mmd_float_from_bits((uint32_t)s_val56);
            *(float *)(v + 0xc + *ptr) =
                 mmd_float_from_bits((uint32_t)s_val49) * fz + mmd_float_from_bits((uint32_t)s_val51) * s_f10 +
                 mmd_float_from_bits((uint32_t)s_val53) * s_f5;
            *(float *)(v + 0x10 + *ptr) =
                 mmd_float_from_bits((uint32_t)(s_val49 >> 32)) * fz + mmd_float_from_bits((uint32_t)(s_val51 >> 32)) * s_f10 +
                 mmd_float_from_bits((uint32_t)(s_val53 >> 32)) * s_f5;
            *(float *)(v + 0x14 + *ptr) =
                 mmd_float_from_bits((uint32_t)s_val50) * fz + mmd_float_from_bits((uint32_t)s_val52) * s_f10 +
                 mmd_float_from_bits((uint32_t)s_val54) * s_f5;
            fy = 0.005f;
            fs = 1.0f;
          } else {
            if (flag == '\x02') {
              fy = *(float *)(v0 + 0x74 + off);
              fs = *(float *)(v0 + 0x78 + off);
              fx = *(float *)(v0 + 0x7c + off);
              s_f10 = *(float *)(v0 + 0x68 + off);
              s_f5 = *(float *)(v0 + 0x6c + off);
              s_f9 = *(float *)(v0 + 0x70 + off);
              s_f11 = *(float *)(v0 + 0xc + off);
              fz = *(float *)(v0 + 0x80 + off);
              fw = *(float *)(v0 + 4 + off);
              val = *(int *)(v0 + 100 + off);
              ft = *(float *)(v0 + 8 + off);
              f0 = *(float *)(v0 + off);
              s_f6 = *(float *)(v0 + 0x10 + off);
              s_f8 = *(float *)(v0 + 0x14 + off);
              s_f2 = fx;
              s_f3 = fz;
              s_f4 = fy;
              s_f7 = fs;
              s_f21 = ft;
              s_f22 = fw;
              if (val < 0) {
                memset(&s_val17, 0, 0x40);
              } else {
                off = *(int64_t *)(arg + 0x2748);
                addr = (int64_t)val * 0x270;
                node = (uint64_t *)(addr + 0x3c + off);
                s_val17 = *node;
                s_val18 = node[1];
                node = (uint64_t *)(addr + 0x4c + off);
                s_val19 = *node;
                s_val20 = node[1];
                node = (uint64_t *)(addr + 0x5c + off);
                s_val21 = *node;
                s_val22 = node[1];
                node = (uint64_t *)(addr + 0x6c + off);
                s_val23 = *node;
                s_val24 = node[1];
              }
              if ((int)s_f10 < 0) {
                memset(&s_val0, 0, 0x40);
              } else {
                off = *(int64_t *)(arg + 0x2748);
                addr = (int64_t)(int)s_f10 * 0x270;
                node = (uint64_t *)(addr + 0x3c + off);
                s_val0 = *node;
                s_val1 = node[1];
                node = (uint64_t *)(addr + 0x4c + off);
                s_val2 = *node;
                s_val3 = node[1];
                node = (uint64_t *)(addr + 0x5c + off);
                s_val4 = *node;
                s_val5 = node[1];
                node = (uint64_t *)(addr + 0x6c + off);
                s_val6 = *node;
                s_val7 = node[1];
              }
              if ((int)s_f5 < 0) {
                memset(&s_val9, 0, 0x40);
              } else {
                off = *(int64_t *)(arg + 0x2748);
                addr = (int64_t)(int)s_f5 * 0x270;
                node = (uint64_t *)(addr + 0x3c + off);
                s_val9 = *node;
                s_val10 = node[1];
                node = (uint64_t *)(addr + 0x4c + off);
                s_val11 = *node;
                s_val12 = node[1];
                node = (uint64_t *)(addr + 0x5c + off);
                s_val13 = *node;
                s_val14 = node[1];
                node = (uint64_t *)(addr + 0x6c + off);
                s_val15 = *node;
                s_val16 = node[1];
              }
              if ((int)s_f9 < 0) {
                memset(&s_val33, 0, 0x40);
              } else {
                off = *(int64_t *)(arg + 0x2748);
                addr = (int64_t)(int)s_f9 * 0x270;
                node = (uint64_t *)(addr + 0x3c + off);
                s_val33 = *node;
                s_val34 = node[1];
                node = (uint64_t *)(addr + 0x4c + off);
                s_val35 = *node;
                s_val36 = node[1];
                node = (uint64_t *)(addr + 0x5c + off);
                s_val37 = *node;
                s_val38 = node[1];
                node = (uint64_t *)(addr + 0x6c + off);
                s_val39 = *node;
                s_val40 = node[1];
              }
              *(float *)(v + *ptr) =
                   (mmd_float_from_bits((uint32_t)s_val0) * f0 + mmd_float_from_bits((uint32_t)s_val2) * fw +
                    mmd_float_from_bits((uint32_t)s_val4) * ft + mmd_float_from_bits((uint32_t)s_val6)) * fs +
                   (mmd_float_from_bits((uint32_t)s_val17) * f0 + mmd_float_from_bits((uint32_t)s_val19) * fw +
                    mmd_float_from_bits((uint32_t)s_val21) * ft + mmd_float_from_bits((uint32_t)s_val23)) * fy +
                   (mmd_float_from_bits((uint32_t)s_val9) * f0 + mmd_float_from_bits((uint32_t)s_val11) * fw +
                    mmd_float_from_bits((uint32_t)s_val13) * ft + mmd_float_from_bits((uint32_t)s_val15)) * fx +
                   (mmd_float_from_bits((uint32_t)s_val33) * f0 + mmd_float_from_bits((uint32_t)s_val35) * fw +
                    mmd_float_from_bits((uint32_t)s_val37) * ft + mmd_float_from_bits((uint32_t)s_val39)) * fz;
              *(float *)(v + 4 + *ptr) =
                   (mmd_float_from_bits((uint32_t)(s_val0 >> 32)) * f0 + mmd_float_from_bits((uint32_t)(s_val2 >> 32)) * fw + mmd_float_from_bits((uint32_t)(s_val4 >> 32)) * ft +
                   mmd_float_from_bits((uint32_t)(s_val6 >> 32))) * fs +
                   (mmd_float_from_bits((uint32_t)(s_val17 >> 32)) * f0 + mmd_float_from_bits((uint32_t)(s_val19 >> 32)) * fw + mmd_float_from_bits((uint32_t)(s_val21 >> 32)) * ft +
                   mmd_float_from_bits((uint32_t)(s_val23 >> 32))) * fy +
                   (mmd_float_from_bits((uint32_t)(s_val9 >> 32)) * f0 + mmd_float_from_bits((uint32_t)(s_val11 >> 32)) * fw + mmd_float_from_bits((uint32_t)(s_val13 >> 32)) * ft +
                   mmd_float_from_bits((uint32_t)(s_val15 >> 32))) * fx +
                   (mmd_float_from_bits((uint32_t)(s_val33 >> 32)) * f0 + mmd_float_from_bits((uint32_t)(s_val35 >> 32)) * fw + mmd_float_from_bits((uint32_t)(s_val37 >> 32)) * ft +
                   mmd_float_from_bits((uint32_t)(s_val39 >> 32))) * s_f3;
              *(float *)(v + 8 + *ptr) =
                   (mmd_float_from_bits((uint32_t)s_val1) * f0 + mmd_float_from_bits((uint32_t)s_val3) * fw +
                    mmd_float_from_bits((uint32_t)s_val5) * ft + mmd_float_from_bits((uint32_t)s_val7)) * fs +
                   (mmd_float_from_bits((uint32_t)s_val18) * f0 + mmd_float_from_bits((uint32_t)s_val20) * fw +
                    mmd_float_from_bits((uint32_t)s_val22) * ft + mmd_float_from_bits((uint32_t)s_val24)) * fy +
                   (mmd_float_from_bits((uint32_t)s_val10) * f0 + mmd_float_from_bits((uint32_t)s_val12) * fw +
                    mmd_float_from_bits((uint32_t)s_val14) * ft + mmd_float_from_bits((uint32_t)s_val16)) * s_f2 +
                   (mmd_float_from_bits((uint32_t)s_val34) * f0 + mmd_float_from_bits((uint32_t)s_val36) * s_f22 +
                    mmd_float_from_bits((uint32_t)s_val38) * s_f21 + mmd_float_from_bits((uint32_t)s_val40)) * s_f3;
              *(float *)(v + 0xc + *ptr) =
                   (mmd_float_from_bits((uint32_t)s_val17) * s_f11 + mmd_float_from_bits((uint32_t)s_val19) * s_f6 +
                   mmd_float_from_bits((uint32_t)s_val21) * s_f8) * s_f4 +
                   (mmd_float_from_bits((uint32_t)s_val0) * s_f11 + mmd_float_from_bits((uint32_t)s_val2) * s_f6 +
                   mmd_float_from_bits((uint32_t)s_val4) * s_f8) * s_f7 +
                   (mmd_float_from_bits((uint32_t)s_val9) * s_f11 + mmd_float_from_bits((uint32_t)s_val11) * s_f6 +
                   mmd_float_from_bits((uint32_t)s_val13) * s_f8) * s_f2 +
                   (mmd_float_from_bits((uint32_t)s_val33) * s_f11 + mmd_float_from_bits((uint32_t)s_val35) * s_f6 +
                   mmd_float_from_bits((uint32_t)s_val37) * s_f8) * s_f3;
              *(float *)(v + 0x10 + *ptr) =
                   (mmd_float_from_bits((uint32_t)(s_val17 >> 32)) * s_f11 + mmd_float_from_bits((uint32_t)(s_val19 >> 32)) * s_f6 +
                   mmd_float_from_bits((uint32_t)(s_val21 >> 32)) * s_f8) * s_f4 +
                   (mmd_float_from_bits((uint32_t)(s_val0 >> 32)) * s_f11 + mmd_float_from_bits((uint32_t)(s_val2 >> 32)) * s_f6 +
                   mmd_float_from_bits((uint32_t)(s_val4 >> 32)) * s_f8) * s_f7 +
                   (mmd_float_from_bits((uint32_t)(s_val9 >> 32)) * s_f11 + mmd_float_from_bits((uint32_t)(s_val11 >> 32)) * s_f6 +
                   mmd_float_from_bits((uint32_t)(s_val13 >> 32)) * s_f8) * s_f2 +
                   (mmd_float_from_bits((uint32_t)(s_val33 >> 32)) * s_f11 + mmd_float_from_bits((uint32_t)(s_val35 >> 32)) * s_f6 +
                   mmd_float_from_bits((uint32_t)(s_val37 >> 32)) * s_f8) * s_f3;
              fy = (mmd_float_from_bits((uint32_t)s_val18) * s_f11 + mmd_float_from_bits((uint32_t)s_val20) * s_f6 +
                       mmd_float_from_bits((uint32_t)s_val22) * s_f8) * s_f4 +
                       (mmd_float_from_bits((uint32_t)s_val1) * s_f11 + mmd_float_from_bits((uint32_t)s_val3) * s_f6 +
                       mmd_float_from_bits((uint32_t)s_val5) * s_f8) * s_f7 +
                       (mmd_float_from_bits((uint32_t)s_val10) * s_f11 + mmd_float_from_bits((uint32_t)s_val12) * s_f6 +
                       mmd_float_from_bits((uint32_t)s_val14) * s_f8) * s_f2 +
                       (mmd_float_from_bits((uint32_t)s_val34) * s_f11 + mmd_float_from_bits((uint32_t)s_val36) * s_f6 +
                       mmd_float_from_bits((uint32_t)s_val38) * s_f8) * s_f3;
            } else {
              if (flag != '\x03') goto L1;
              s_f15 = *(float *)(v0 + 0x84 + off);
              s_f16 = *(float *)(v0 + 0x88 + off);
              s_f17 = *(float *)(v0 + 0x8c + off);
              s_f18 = *(float *)(v0 + 0x90 + off);
              s_f19 = *(float *)(v0 + 0x94 + off);
              s_f20 = *(float *)(v0 + 0x98 + off);
              s_f12 = *(float *)(v0 + 0x9c + off);
              s_f13 = *(float *)(v0 + 0xa0 + off);
              s_f14 = *(float *)(v0 + 0xa4 + off);
              val = *(int *)(v0 + 100 + off);
              s_f11 = *(float *)(v0 + 0x68 + off);
              s_f7 = *(float *)(v0 + 0x74 + off);
              s_f5 = fs - s_f7;
              if (val < 0) {
                memset(&s_val65, 0, 0x40);
              } else {
                off = *(int64_t *)(arg + 0x2748);
                addr = (int64_t)val * 0x270;
                node = (uint64_t *)(addr + 0x3c + off);
                s_val65 = *node;
                s_val66 = node[1];
                node = (uint64_t *)(addr + 0x4c + off);
                s_val67 = *node;
                s_val68 = node[1];
                node = (uint64_t *)(addr + 0x5c + off);
                s_val69 = *node;
                s_val70 = node[1];
                node = (uint64_t *)(addr + 0x6c + off);
                s_val71 = *node;
                s_val72 = node[1];
              }
              if ((int)s_f11 < 0) {
                memset(&s_val73, 0, 0x40);
              } else {
                off = *(int64_t *)(arg + 0x2748);
                addr = (int64_t)(int)s_f11 * 0x270;
                node = (uint64_t *)(addr + 0x3c + off);
                s_val73 = *node;
                s_val74 = node[1];
                node = (uint64_t *)(addr + 0x4c + off);
                s_val75 = *node;
                s_val76 = node[1];
                node = (uint64_t *)(addr + 0x5c + off);
                s_val77 = *node;
                s_val78 = node[1];
                node = (uint64_t *)(addr + 0x6c + off);
                s_val79 = *node;
                s_val80 = node[1];
              }
              fy = s_f5;
              s_f4 = (mmd_float_from_bits((uint32_t)s_val65) * s_f18 + mmd_float_from_bits((uint32_t)s_val67) * s_f19 +
                          mmd_float_from_bits((uint32_t)s_val69) * s_f20) * s_f7 +
                          (mmd_float_from_bits((uint32_t)s_val73) * s_f12 + mmd_float_from_bits((uint32_t)s_val75) * s_f13 +
                          mmd_float_from_bits((uint32_t)s_val77) * s_f14) * s_f5;
              s_f2 = (mmd_float_from_bits((uint32_t)(s_val65 >> 32)) * s_f18 + mmd_float_from_bits((uint32_t)(s_val67 >> 32)) * s_f19 +
                          mmd_float_from_bits((uint32_t)(s_val69 >> 32)) * s_f20) * s_f7 +
                          (mmd_float_from_bits((uint32_t)(s_val73 >> 32)) * s_f12 + mmd_float_from_bits((uint32_t)(s_val75 >> 32)) * s_f13 +
                          mmd_float_from_bits((uint32_t)(s_val77 >> 32)) * s_f14) * s_f5;
              off = *(int64_t *)(arg + 0x2768);
              s_f3 = (mmd_float_from_bits((uint32_t)s_val66) * s_f18 + mmd_float_from_bits((uint32_t)s_val68) * s_f19 +
                          mmd_float_from_bits((uint32_t)s_val70) * s_f20) * s_f7 +
                          (mmd_float_from_bits((uint32_t)s_val74) * s_f12 + mmd_float_from_bits((uint32_t)s_val76) * s_f13 +
                          mmd_float_from_bits((uint32_t)s_val78) * s_f14) * s_f5;
              s_f11 = (mmd_float_from_bits((uint32_t)s_val65) * s_f15 + mmd_float_from_bits((uint32_t)s_val67) * s_f16 +
                           mmd_float_from_bits((uint32_t)s_val69) * s_f17 + mmd_float_from_bits((uint32_t)s_val71)) * s_f7 +
                          (mmd_float_from_bits((uint32_t)s_val73) * s_f15 + mmd_float_from_bits((uint32_t)s_val75) * s_f16 +
                           mmd_float_from_bits((uint32_t)s_val77) * s_f17 + mmd_float_from_bits((uint32_t)s_val79)) * s_f5;
              f0 = (s_f4 + s_f11 + s_f11) * 0.5f;
              fs = (mmd_float_from_bits((uint32_t)(s_val65 >> 32)) * s_f15 + mmd_float_from_bits((uint32_t)(s_val67 >> 32)) * s_f16 +
                        mmd_float_from_bits((uint32_t)(s_val69 >> 32)) * s_f17 + mmd_float_from_bits((uint32_t)(s_val71 >> 32))) * s_f7 +
                       (mmd_float_from_bits((uint32_t)(s_val73 >> 32)) * s_f15 + mmd_float_from_bits((uint32_t)(s_val75 >> 32)) * s_f16 +
                        mmd_float_from_bits((uint32_t)(s_val77 >> 32)) * s_f17 + mmd_float_from_bits((uint32_t)(s_val79 >> 32))) * s_f5;
              fw = (s_f2 + fs + fs) * 0.5f;
              fx = *(float *)(v0 + off) - s_f15;
              fs = (mmd_float_from_bits((uint32_t)s_val66) * s_f15 + mmd_float_from_bits((uint32_t)s_val68) * s_f16 +
                        mmd_float_from_bits((uint32_t)s_val70) * s_f17 + mmd_float_from_bits((uint32_t)s_val72)) * s_f7 +
                       (mmd_float_from_bits((uint32_t)s_val74) * s_f15 + mmd_float_from_bits((uint32_t)s_val76) * s_f16 +
                        mmd_float_from_bits((uint32_t)s_val78) * s_f17 + mmd_float_from_bits((uint32_t)s_val80)) * s_f5;
              ft = (s_f3 + fs + fs) * 0.5f;
              fs = *(float *)(v0 + 4 + off) - s_f16;
              fz = *(float *)(v0 + 8 + off) - s_f17;
              mmd_D3DXQuaternionRotationMatrix(&s_val59, &s_val65);
              mmd_D3DXQuaternionRotationMatrix(&s_val63, &s_val73);
              s_val61 = s_val63;
              s_val62 = s_val64;
              s_val57 = s_val59;
              s_val58 = s_val60;
              fv = mmd_model_021(s_fbuf, (float *)&s_val57, (float *)&s_val61, fy);
              s_f24 = *fv;
              s_f25 = fv[1];
              s_f26 = fv[2];
              s_f27 = fv[3];

              mmd_D3DXMatrixRotationQuaternion(&s_f28, &s_f24);
              *(float *)(v + *ptr) =
                   s_f28 * fx + s_f31 * fs + s_f34 * fz + f0;
              *(float *)(v + 4 + *ptr) =
                   s_f29 * fx + s_f32 * fs + s_f35 * fz + fw;
              *(float *)(v + 8 + *ptr) =
                   s_f30 * fx + s_f33 * fs + s_f36 * fz + ft;
              off = *(int64_t *)(arg + 0x2768);
              *(float *)(v + 0xc + *ptr) =
                   s_f28 * *(float *)(v0 + 0xc + off) +
                   s_f31 * *(float *)(v0 + 0x10 + off) +
                   s_f34 * *(float *)(v0 + 0x14 + off);
              off = *(int64_t *)(arg + 0x2768);
              *(float *)(v + 0x10 + *ptr) =
                   s_f29 * *(float *)(v0 + 0xc + off) +
                   s_f32 * *(float *)(v0 + 0x10 + off) +
                   s_f35 * *(float *)(v0 + 0x14 + off);
              off = *(int64_t *)(arg + 0x2768);
              fy = s_f30 * *(float *)(v0 + 0xc + off) +
                       s_f33 * *(float *)(v0 + 0x10 + off) +
                       s_f36 * *(float *)(v0 + 0x14 + off);
            }
            *(float *)(v + 0x14 + *ptr) = fy;
            fy = 0.005f;
            fs = 1.0f;
          }
        } else {
          if (flag == '\x02') {
            off = *(int64_t *)(arg + 0x2768);
            s_f4 = *(float *)(off + 0xc + v0);
            s_f7 = *(float *)(off + 0x68 + v0);
            fy = *(float *)(off + 0x74 + v0);
            val = *(int *)(off + 100 + v0);
            fx = *(float *)(off + v0);
            fz = *(float *)(off + 4 + v0);
            fw = *(float *)(off + 8 + v0);
            s_f8 = *(float *)(off + 0x10 + v0);
            s_f3 = *(float *)(off + 0x14 + v0);
          } else {
            off = *(int64_t *)(arg + 0x2760);
            s_f4 = *(float *)(off + 0xc + v2);
            val = (int)*(short *)(off + 0x20 + v2);
            fx = *(float *)(off + v2);
            fz = *(float *)(off + 4 + v2);
            fw = *(float *)(off + 8 + v2);
            s_f7 = (float)(int)*(short *)(off + 0x22 + v2);
            s_f8 = *(float *)(off + 0x10 + v2);
            fy = (float)(int)*(char *)(off + 0x24 + v2) * 0.01f;
            s_f3 = *(float *)(off + 0x14 + v2);
          }
          fs = fs - fy;
          s_f2 = fw;
          s_f5 = fx;
          s_f6 = fy;
          s_f9 = fz;
          s_f10 = fs;
          if (val < 0) {
            memset(&s_val41, 0, 0x40);
          } else {
            off = *(int64_t *)(arg + 0x2748);
            addr = (int64_t)val * 0x270;
            node = (uint64_t *)(addr + 0x3c + off);
            s_val41 = *node;
            s_val42 = node[1];
            node = (uint64_t *)(addr + 0x4c + off);
            s_val43 = *node;
            s_val44 = node[1];
            node = (uint64_t *)(addr + 0x5c + off);
            s_val45 = *node;
            s_val46 = node[1];
            node = (uint64_t *)(addr + 0x6c + off);
            s_val47 = *node;
            s_val48 = node[1];
          }
          if ((int)s_f7 < 0) {
            memset(&s_val25, 0, 0x40);
          } else {
            off = *(int64_t *)(arg + 0x2748);
            addr = (int64_t)(int)s_f7 * 0x270;
            node = (uint64_t *)(addr + 0x3c + off);
            s_val25 = *node;
            s_val26 = node[1];
            node = (uint64_t *)(addr + 0x4c + off);
            s_val27 = *node;
            s_val28 = node[1];
            node = (uint64_t *)(addr + 0x5c + off);
            s_val29 = *node;
            s_val30 = node[1];
            node = (uint64_t *)(addr + 0x6c + off);
            s_val31 = *node;
            s_val32 = node[1];
          }
          *(float *)(v + *ptr) =
               (mmd_float_from_bits((uint32_t)s_val25) * fx + mmd_float_from_bits((uint32_t)s_val27) * fz + mmd_float_from_bits((uint32_t)s_val29) * fw +
               mmd_float_from_bits((uint32_t)s_val31)) * fs +
               (mmd_float_from_bits((uint32_t)s_val41) * fx + mmd_float_from_bits((uint32_t)s_val43) * fz + mmd_float_from_bits((uint32_t)s_val45) * fw +
               mmd_float_from_bits((uint32_t)s_val47)) * fy;
          *(float *)(v + 4 + *ptr) =
               (mmd_float_from_bits((uint32_t)(s_val25 >> 32)) * fx + mmd_float_from_bits((uint32_t)(s_val27 >> 32)) * fz + mmd_float_from_bits((uint32_t)(s_val29 >> 32)) * fw +
               mmd_float_from_bits((uint32_t)(s_val31 >> 32))) * fs +
               (mmd_float_from_bits((uint32_t)(s_val41 >> 32)) * fx + mmd_float_from_bits((uint32_t)(s_val43 >> 32)) * fz + mmd_float_from_bits((uint32_t)(s_val45 >> 32)) * s_f2 +
               mmd_float_from_bits((uint32_t)(s_val47 >> 32))) * fy;
          *(float *)(v + 8 + *ptr) =
               (mmd_float_from_bits((uint32_t)s_val26) * fx + mmd_float_from_bits((uint32_t)s_val28) * s_f9 +
                mmd_float_from_bits((uint32_t)s_val30) * s_f2 + mmd_float_from_bits((uint32_t)s_val32)) * fs +
               (mmd_float_from_bits((uint32_t)s_val42) * s_f5 + mmd_float_from_bits((uint32_t)s_val44) * s_f9 +
                mmd_float_from_bits((uint32_t)s_val46) * s_f2 + mmd_float_from_bits((uint32_t)s_val48)) * s_f6;
          *(float *)(v + 0xc + *ptr) =
               (mmd_float_from_bits((uint32_t)s_val25) * s_f4 + mmd_float_from_bits((uint32_t)s_val27) * s_f8 +
               mmd_float_from_bits((uint32_t)s_val29) * s_f3) * s_f10 +
               (mmd_float_from_bits((uint32_t)s_val41) * s_f4 + mmd_float_from_bits((uint32_t)s_val43) * s_f8 +
               mmd_float_from_bits((uint32_t)s_val45) * s_f3) * s_f6;
          *(float *)(v + 0x10 + *ptr) =
               (mmd_float_from_bits((uint32_t)(s_val25 >> 32)) * s_f4 + mmd_float_from_bits((uint32_t)(s_val27 >> 32)) * s_f8 +
               mmd_float_from_bits((uint32_t)(s_val29 >> 32)) * s_f3) * s_f10 +
               (mmd_float_from_bits((uint32_t)(s_val41 >> 32)) * s_f4 + mmd_float_from_bits((uint32_t)(s_val43 >> 32)) * s_f8 +
               mmd_float_from_bits((uint32_t)(s_val45 >> 32)) * s_f3) * s_f6;
          *(float *)(v + 0x14 + *ptr) =
               (mmd_float_from_bits((uint32_t)s_val26) * s_f4 + mmd_float_from_bits((uint32_t)s_val28) * s_f8 +
               mmd_float_from_bits((uint32_t)s_val30) * s_f3) * s_f10 +
               (mmd_float_from_bits((uint32_t)s_val42) * s_f4 + mmd_float_from_bits((uint32_t)s_val44) * s_f8 +
               mmd_float_from_bits((uint32_t)s_val46) * s_f3) * s_f6;
          fy = 0.005f;
          fs = 1.0f;
        }
L1:
        fx = 255.0f;
        if (*(char *)(arg + 0x3ca6) == '\x02') {
          *(uint32_t *)(v + 0x18 + *ptr) =
               *(uint32_t *)(v0 + 0x18 + *(int64_t *)(arg + 0x2768));
          *(uint32_t *)(v + 0x1c + *ptr) =
               *(uint32_t *)(v0 + 0x1c + *(int64_t *)(arg + 0x2768));
          if (*s_ptr0 == '\0') {
            off = *(int64_t *)(arg + 0x40);
            addr = (int64_t)*(int *)(v0 + 0xb8 + *(int64_t *)(arg + 0x2768)) * 0x8f4;
            *(uint32_t *)(*ctx + 0xc + v1) =
                 (((int)(*(float *)(addr + 0x4ac + off) * fx) & 0xffU) << 8 |
                 (int)(*(float *)(addr + 0x4b0 + off) * fx) & 0xffU) << 8 |
                 (int)(*(float *)(addr + 0x4b8 + off) * fx) << 0x18 |
                 (uint32_t)(int64_t)(*(float *)(addr + 0x4b4 + off) * fx) & 0xff;
          } else {
            off = *(int64_t *)(arg + 0x40);
            addr = (int64_t)*(int *)(v0 + 0xb8 + *(int64_t *)(arg + 0x2768)) * 0x8f4;
            *(uint32_t *)(*ctx + 0xc + v1) =
                 ((int)(*(float *)(addr + 0x4b0 + off) * fx) & 0xffU) << 8 |
                 (int)(*(float *)(addr + 0x4ac + off) * fx) << 0x10 |
                 (uint32_t)(int64_t)(*(float *)(addr + 0x4b4 + off) * fx) & 0xff | 0xff000000;
          }
          off = *(int64_t *)(arg + 0x2768);
          if (*(char *)(v0 + 0xac + off) == '\0') {
L2:
            *(float *)(v1 + *ctx) =
                 *(float *)(v + *ptr) - *(float *)(v + 0xc + *ptr) * fy;
            *(float *)(*ctx + 4 + v1) =
                 *(float *)(v + 4 + *ptr) - *(float *)(v + 0x10 + *ptr) * fy;
            fx = *(float *)(v + 8 + *ptr) - *(float *)(v + 0x14 + *ptr) * fy
            ;
          } else {
            fx = *s_f23;
            *(float *)(v1 + *ctx) =
                 fx * *(float *)(v + 0xc + *ptr) * *(float *)(v0 + 0xa8 + off) *
                 *(float *)((int64_t)*(int *)(v0 + 0xb8 + off) * 0x8f4 + 0x4bc +
                           *(int64_t *)(arg + 0x40)) + *(float *)(v + *ptr);
            *(float *)(*ctx + 4 + v1) =
                 fx * *(float *)(v + 0x10 + *ptr) *
                 *(float *)(v0 + 0xa8 + *(int64_t *)(arg + 0x2768)) *
                 *(float *)((int64_t)*(int *)(v0 + 0xb8 + *(int64_t *)(arg + 0x2768)) *
                            0x8f4 + 0x4bc + *(int64_t *)(arg + 0x40)) +
                 *(float *)(v + 4 + *ptr);
            fx = fx * *(float *)(v + 0x14 + *ptr) *
                     *(float *)(v0 + 0xa8 + *(int64_t *)(arg + 0x2768)) *
                     *(float *)((int64_t)*(int *)(v0 + 0xb8 + *(int64_t *)(arg + 0x2768)) *
                                0x8f4 + 0x4bc + *(int64_t *)(arg + 0x40)) +
                     *(float *)(v + 8 + *ptr);
          }
        } else {
          if (*(char *)(*(int64_t *)(arg + 0x2760) + 0x25 + v2) != '\0')
          goto L2;
          fx = *s_f23;
          *(float *)(v1 + *ctx) =
               fx * *(float *)(v + 0xc + *ptr) + *(float *)(v + *ptr);
          *(float *)(*ctx + 4 + v1) =
               fx * *(float *)(v + 0x10 + *ptr) + *(float *)(v + 4 + *ptr);
          fx = fx * *(float *)(v + 0x14 + *ptr) + *(float *)(v + 8 + *ptr);
        }
        v1 += 0x10;
        v0 += 0xbc;
        v2 += 0x28;
        v += 0x20;
        s_val8--;
        *(float *)(*ctx - 8 + v1) = fx;
      } while (s_val8 != 0);
      s_val8 = 0;
    }
    mmd_vcomp_for_static_end();
  }
}
