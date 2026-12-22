#include "mmd_unit.h"

uint64_t mmd_bt_601(int64_t self, int64_t arg, int64_t n)
{
  unsigned char mmd_stack_frame[0x338] __attribute__((aligned(16)));
  int val;
  int64_t off;
  uint64_t *ptr;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  int64_t addr;
  int64_t v;
  int64_t v0;
  uint64_t v1;
  uint64_t *node;
  uint64_t v2;
  uint64_t v3;
  uint64_t v4;
  uint64_t v5;
  void *mem;
  uint64_t *item;
  float *fv;
  float *fp_cur;
  float *vec;
  float *fp0;
  int64_t i;
  void *_Dst;
  int64_t v6;
  int64_t v7;
  int64_t v8;
  int64_t v9;
  int count;
  int64_t v10;
  float fx;
  int iCount;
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
  uint32_t cnt;
#define s_val0 (*((int *)(mmd_stack_frame + 0x14)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x30)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x38)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_fbuf (*((float (*)[5])(mmd_stack_frame + 0x90)))
#define s_f3 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_fbuf0 (*((float (*)[4])(mmd_stack_frame + 0xb0)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_fbuf1 (*((float (*)[5])(mmd_stack_frame + 0xd0)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_fbuf2 (*((float (*)[4])(mmd_stack_frame + 0xf0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x108)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_fbuf3 (*((float (*)[5])(mmd_stack_frame + 0x110)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x124)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x130)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x134)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x138)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x140)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x144)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x148)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x14c)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x150)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x154)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x158)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x15c)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x160)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0x164)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0x168)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x170)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x174)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x178)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0x17c)))
#define s_fbuf4 (*((float (*)[4])(mmd_stack_frame + 0x180)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_buf (*((uint8_t (*)[336])(mmd_stack_frame + 0x1b0)))

  addr = *(int64_t *)(arg + 0x2d8);
  v = *(int64_t *)(arg + 0x2d0);
  val = -1;
  s_val0 = -1;
  if (*(int *)(arg + 0x2e0) != 0) {
    val = mmd_bt_600(self, v);
    s_val0 = mmd_bt_600(self, addr);
    if ((val == 0) && (s_val0 == 0)) {
      return;
    }
  }
  s_val1 = 0;
  s_val2 = 0;
  cnt = (*(volatile uint32_t *)0x10132b80ULL);
  if (0 < *(int *)(arg + 0x2e0)) {
    do {
      off = s_val2 * 0xb0 + 0x10 + arg;
      if (*(float *)(off + 0x50) <= *(float *)(arg + 0x2e8)) {

        iCount = *(int *)(self + 0x2c);
        ft = *(float *)(off + 0x30) - *(float *)(v + 0x40);
        f0 = *(float *)(off + 0x34) - *(float *)(v + 0x44);
        f1 = *(float *)(off + 0x38) - *(float *)(v + 0x48);
        f2 = *(float *)(off + 0x20) - *(float *)(addr + 0x40);
        f3 = *(float *)(off + 0x24) - *(float *)(addr + 0x44);
        f4 = *(float *)(off + 0x28) - *(float *)(addr + 0x48);
        s_f14 = ft;
        s_f15 = f0;
        s_f16 = f1;
        s_val20 = 0;
        s_fbuf3[4] = f2;
        s_val5 = CONCAT44(f0, ft);
        s_val6 = mmd_float_to_bits(f1);
        s_f9 = f3;
        s_f10 = f4;
        s_val18 = 0;
        s_val3 = CONCAT44(f3, f2);
        s_val4 = mmd_float_to_bits(f4);
        if (iCount == *(int *)(self + 0x30)) {
          count = iCount * 2;
          if (iCount == 0) {
            count = 1;
          }
          if (*(int *)(self + 0x30) < count) {
            if (count == 0) {
              mem = NULL;
            } else {
              mem = (void *)mmd_bt_aligned_alloc((int64_t)count * 0xb0, 0x10);
            }
            i = (int64_t)*(int *)(self + 0x2c);
            s_ptr0 = mem;
            if (i > 0) {
              _Dst = mem;
              do {
                if (_Dst != NULL) {
                  memcpy(_Dst, (void *)((*(int64_t *)(self + 0x38) - (int64_t)mem) +
                                      (int64_t)_Dst), 0xb0);
                }
                _Dst = (void *)((int64_t)_Dst + 0xb0);
                i--;
              } while (i != 0);
            }
            if (*(int64_t *)(self + 0x38) != 0) {
              if (*(char *)(self + 0x40) != '\0') {
                mmd_bt_aligned_free(*(int64_t *)(self + 0x38));
              }
              *(uint64_t *)(self + 0x38) = 0;
            }
            *(uint8_t *)(self + 0x40) = 1;
            *(int *)(self + 0x30) = count;
            *(void **)(self + 0x38) = s_ptr0;
          }
        }
        *(int *)(self + 0x2c) = *(int *)(self + 0x2c) + 1;
        i = (int64_t)iCount * 0xb0;
        mem = (void *)(i + *(int64_t *)(self + 0x38));
        if (mem != NULL) {
          memcpy(mem, s_buf, 0xb0);
        }
        v0 = *(int64_t *)(self + 0x38);
        v8 = (int64_t)(int)val;
        v9 = 0;
        if (*(int *)(v + 0x108) == 2) {
          v9 = v;
        }
        count = *(int *)(addr + 0x108);

        *(int *)(i + 0x80 + v0) = (int)val;
        *(int *)(i + 0x84 + v0) = (int)s_val0;
        *(int64_t *)(i + 0x88 + v0) = off;
        v10 = 0;
        if (count == 2) {
          v10 = addr;
        }
        fs = ft * *(float *)(off + 0x44) - *(float *)(off + 0x40) * f0;
        fw = *(float *)(off + 0x48) * f0 - *(float *)(off + 0x44) * f1;
        fy = *(float *)(off + 0x40) * f1 - ft * *(float *)(off + 0x48);
        if (v9 == 0) {
          s_fbuf4[0] = 0.0;
          s_fbuf4[1] = 0.0;
          s_fbuf4[2] = 0.0;
          fv = s_fbuf4;
          s_fbuf4[3] = 0.0;
        } else {
          s_val12 = 0;
          fv = s_fbuf + 4;
          s_fbuf[4] = (fy * *(float *)(v9 + 0x124) + fw * *(float *)(v9 + 0x120)
                         + fs * *(float *)(v9 + 0x128)) * *(float *)(v9 + 0x180);
          s_f3 = (fy * *(float *)(v9 + 0x134) + fw * *(float *)(v9 + 0x130) +
                       fs * *(float *)(v9 + 0x138)) * *(float *)(v9 + 0x184);
          s_f4 = (fy * *(float *)(v9 + 0x144) + fw * *(float *)(v9 + 0x140) +
                       fs * *(float *)(v9 + 0x148)) * *(float *)(v9 + 0x188);
        }
        v1 = *(uint64_t *)(fv + 2);
        item = (uint64_t *)(i + 0x30 + v0);
        *item = *(uint64_t *)fv;
        item[1] = v1;
        if (v10 == 0) {
          s_val7 = 0;
          s_val8 = 0;
          s_val9 = 0;
          item = (uint64_t *)&s_val7;
          s_val10 = 0;
        } else {
          fy = mmd_float_from_bits(mmd_float_to_bits((*(float *)(off + 0x40) * f4 -
                                 f2 * *(float *)(off + 0x48))) ^ cnt);
          fw = mmd_float_from_bits(mmd_float_to_bits((*(float *)(off + 0x48) * f3 -
                                 *(float *)(off + 0x44) * f4)) ^ cnt);
          fs = mmd_float_from_bits(mmd_float_to_bits((f2 * *(float *)(off + 0x44) -
                                 *(float *)(off + 0x40) * f3)) ^ cnt);
          s_val14 = 0;
          item = &s_val13;
          (*(uint32_t*)((char*)&s_val13 + 4)) = mmd_float_to_bits(
               (fy * *(float *)(v10 + 0x134) + fw * *(float *)(v10 + 0x130) +
               fs * *(float *)(v10 + 0x138)) * *(float *)(v10 + 0x184));
          (*(uint32_t*)((char*)&s_val13 + 0)) = mmd_float_to_bits(
               (fy * *(float *)(v10 + 0x124) + fw * *(float *)(v10 + 0x120) +
               fs * *(float *)(v10 + 0x128)) * *(float *)(v10 + 0x180));
          s_f5 = (fy * *(float *)(v10 + 0x144) + fw * *(float *)(v10 + 0x140) +
                       fs * *(float *)(v10 + 0x148)) * *(float *)(v10 + 0x188);
        }
        v1 = item[1];
        fw = 0.0;
        fy = 0.0;
        ptr = (uint64_t *)(i + 0x40 + v0);
        *ptr = *item;
        ptr[1] = v1;
        if (v9 != 0) {
          fw = *(float *)(i + 0x34 + v0);
          fs = *(float *)(i + 0x38 + v0);
          fz = *(float *)(i + 0x30 + v0);
          fw = (fw * f1 - fs * f0) * *(float *)(off + 0x40) +
                   (ft * fs - fz * f1) * *(float *)(off + 0x44) +
                   (fz * f0 - ft * fw) * *(float *)(off + 0x48) +
                   *(float *)(v9 + 0x170);
        }
        if (v10 != 0) {
          fz = mmd_float_from_bits(*(uint32_t *)(i + 0x40 + v0) ^ cnt);
          fs = mmd_float_from_bits(*(uint32_t *)(i + 0x44 + v0) ^ cnt);
          fy = mmd_float_from_bits(*(uint32_t *)(i + 0x48 + v0) ^ cnt);
          fy = (fs * f4 - fy * f3) * *(float *)(off + 0x40) +
                   (f2 * fy - fz * f4) * *(float *)(off + 0x44) +
                   (fz * f3 - f2 * fs) * *(float *)(off + 0x48) +
                   *(float *)(v10 + 0x170);
        }
        s_val15 = 0;
        s_val26 = 0;
        *(float *)(i + 0x74 + v0) = 1.0f / (fy + fw);
        v1 = *(uint64_t *)(off + 0x48);
        item = (uint64_t *)(i + 0x10 + v0);
        *item = *(uint64_t *)(off + 0x40);
        item[1] = v1;
        s_fbuf1[4] = *(float *)(off + 0x48) * f0 - *(float *)(off + 0x44) * f1;
        s_f6 = *(float *)(off + 0x40) * f1 - *(float *)(off + 0x48) * ft;
        s_f7 = *(float *)(off + 0x44) * ft - *(float *)(off + 0x40) * f0;
        *(uint64_t *)(i + v0) = CONCAT44(s_f6,s_fbuf1[4]);
        ((uint64_t *)(i + v0))[1] = mmd_float_to_bits(s_f7);
        fw = mmd_float_from_bits(*(uint32_t *)(off + 0x44) ^ cnt);
        fy = mmd_float_from_bits(*(uint32_t *)(off + 0x48) ^ cnt);
        fs = mmd_float_from_bits(*(uint32_t *)(off + 0x40) ^ cnt);
        s_f20 = fy * f3 - fw * f4;
        s_f21 = fs * f4 - f2 * fy;
        s_f22 = f2 * fw - fs * f3;
        item = (uint64_t *)(i + 0x20 + v0);
        *item = CONCAT44(s_f21,s_f20);
        item[1] = mmd_float_to_bits(s_f22);
        if (v9 == 0) {
          s_val22 = 0;
          s_val23 = 0;
          s_val24 = 0;
          item = (uint64_t *)&s_val22;
          s_val25 = 0;
        } else {
          item = &s_val16;
          s_val17 = 0;
          (*(uint32_t*)((char*)&s_val16 + 0)) = mmd_float_to_bits(
               (*(float *)(v9 + 0x164) * f1 - *(float *)(v9 + 0x168) * f0) +
               *(float *)(v9 + 0x150));
          (*(uint32_t*)((char*)&s_val16 + 4)) = mmd_float_to_bits(
               (*(float *)(v9 + 0x168) * ft - *(float *)(v9 + 0x160) * f1) +
               *(float *)(v9 + 0x154));
          s_f8 = (*(float *)(v9 + 0x160) * f0 - *(float *)(v9 + 0x164) * ft) +
                       *(float *)(v9 + 0x158);
        }
        s_val27 = *item;
        v1 = s_val27;
        s_val28 = item[1];
        v3 = s_val28;
        if (v10 == 0) {
          s_fbuf[0] = 0.0;
          s_fbuf[1] = 0.0;
          s_fbuf[2] = 0.0;
          fv = s_fbuf;
          s_fbuf[3] = 0.0;
        } else {
          fv = &s_f0;
          s_val11 = 0;
          s_f0 = (*(float *)(v10 + 0x164) * f4 - *(float *)(v10 + 0x168) * f3) +
                      *(float *)(v10 + 0x150);
          s_f1 = (*(float *)(v10 + 0x168) * f2 - *(float *)(v10 + 0x160) * f4) +
                       *(float *)(v10 + 0x154);
          s_f2 = (*(float *)(v10 + 0x160) * f3 - *(float *)(v10 + 0x164) * f2) +
                       *(float *)(v10 + 0x158);
        }
        s_val29 = *(uint64_t *)fv;
        v4 = s_val29;
        s_val30 = *(uint64_t *)(fv + 2);
        v5 = s_val30;
        ft = *(float *)(off + 0x44);
        f0 = *(float *)(off + 0x40);
        f1 = *(float *)(off + 0x48);
        f2 = *(float *)(n + 0x34) + *(float *)(off + 0x50);
        *(uint32_t *)(i + 0x70 + v0) = *(uint32_t *)(off + 0x54);
        cnt = (*(volatile uint32_t *)0x10132b80ULL);
        v2 = _UNK_140129d88;
        ft = (mmd_float_from_bits((uint32_t)s_val27) - mmd_float_from_bits((uint32_t)s_val29)) * f0 +
                 (mmd_float_from_bits(*(uint32_t*)((char*)&s_val27 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val29 + 4))) * ft +
                 (mmd_float_from_bits((uint32_t)s_val28) - mmd_float_from_bits((uint32_t)s_val30)) * f1;
        if ((*(int *)(n + 0x40) < *(int *)(off + 0x88)) ||
           (f0 = mmd_float_from_bits(mmd_float_to_bits(ft * *(float *)(off + 0x58)) ^ (uint32_t)(*(volatile uint32_t *)0x10132b80ULL)),
           f0 <= 0.0)) {
          f0 = 0.0;
        }
        if ((*(byte *)(n + 0x3c) & 4) == 0) {
          item = (uint64_t *)(i + 0x60 + v0);
          *item = PTR_140129d80;
          item[1] = v2;
        } else {
          f1 = *(float *)(off + 0x78) * *(float *)(n + 0x38);
          fv = (float *)(i + 0x60 + v0);
          *fv = f1;
          fv[1] = f1;
          fv[2] = f1;
          fv[3] = f1;
          if (v9 != 0) {
            f1 = *(float *)(i + 0x60 + v0);
            f3 = *(float *)(v9 + 0x170);
            f4 = *(float *)(i + 0x18 + v0);
            fv = (float *)(v8 * 0x70 + *(int64_t *)(self + 0x18));
            fy = *(float *)(i + 0x10 + v0);
            fw = *(float *)(v9 + 400);
            fs = *(float *)(v9 + 0x198);
            fv[1] = f1 * f3 * *(float *)(i + 0x14 + v0) *
                                  *(float *)(v9 + 0x194) + fv[1];
            *fv = f3 * fy * fw * f1 + *fv;
            fv[2] = f1 * f3 * f4 * fs + fv[2];
            f3 = *(float *)(i + 0x38 + v0);
            f4 = *(float *)(i + 0x34 + v0);
            fv[4] = f1 * fv[8] * *(float *)(i + 0x30 + v0) + fv[4];
            fv[6] = f1 * fv[10] * f3 + fv[6];
            fv[5] = f1 * fv[9] * f4 + fv[5];
          }
          if (v10 != 0) {
            f1 = *(float *)(v10 + 0x170);
            u = *(uint32_t *)(i + 0x40 + v0);
            flags = *(uint32_t *)(i + 0x44 + v0);
            len = *(uint32_t *)(i + 0x48 + v0);
            fs = mmd_float_from_bits(*(uint32_t *)(i + 0x60 + v0) ^ cnt);
            f3 = *(float *)(i + 0x10 + v0);
            f4 = *(float *)(i + 0x18 + v0);
            fv = (float *)((int64_t)*(int *)(i + 0x84 + v0) * 0x70 +
                               *(int64_t *)(self + 0x18));
            fy = *(float *)(v10 + 400);
            fw = *(float *)(v10 + 0x198);
            fv[1] = fs * f1 * *(float *)(i + 0x14 + v0) *
                                  *(float *)(v10 + 0x194) + fv[1];
            *fv = f1 * f3 * fy * fs + *fv;
            fv[2] = fs * f1 * f4 * fw + fv[2];
            fv[4] = fs * fv[8] * mmd_float_from_bits(u ^ cnt) + fv[4];
            fv[6] = fs * fv[10] * mmd_float_from_bits(len ^ cnt) + fv[6];
            fv[5] = fs * fv[9] * mmd_float_from_bits(flags ^ cnt) + fv[5];
          }
        }
        v2 = _UNK_140129d88;
        node = PTR_140129d80;
        item = (uint64_t *)(i + 0x50 + v0);
        *item = PTR_140129d80;
        item[1] = v2;
        if (v9 == 0) {
          s_fbuf0[0] = 0.0;
          s_fbuf0[1] = 0.0;
          s_fbuf0[2] = 0.0;
          fv = s_fbuf1;
          s_fbuf0[3] = 0.0;
          s_fbuf1[0] = 0.0;
          s_fbuf1[1] = 0.0;
          s_fbuf1[2] = 0.0;
          s_fbuf1[3] = 0.0;
          fp_cur = s_fbuf0;
        } else {
          fv = (float *)(v9 + 0x160);
          fp_cur = (float *)(v9 + 0x150);
        }
        f1 = *(float *)(i + 0x14 + v0);
        f3 = *(float *)(i + 0x10 + v0);
        f4 = *(float *)(i + 0x18 + v0);
        if (v10 == 0) {
          s_fbuf2[0] = 0.0;
          s_fbuf2[1] = 0.0;
          s_fbuf2[2] = 0.0;
          vec = s_fbuf2;
          fp0 = s_fbuf3;
          s_fbuf2[3] = 0.0;
          s_fbuf3[0] = 0.0;
          s_fbuf3[1] = 0.0;
          s_fbuf3[2] = 0.0;
          s_fbuf3[3] = 0.0;
        } else {
          vec = (float *)(v10 + 0x150);
          fp0 = (float *)(v10 + 0x160);
        }
        fy = ((-1.0f) / *(float *)(n + 0xc)) * f2 * *(float *)(n + 0x20) *
                 *(float *)(i + 0x74 + v0);
        f0 = (f0 - (((*(float *)(i + 0x24 + v0) * fp0[1] +
                              *fp0 * *(float *)(i + 0x20 + v0) +
                             *(float *)(i + 0x28 + v0) * fp0[2]) -
                            (f1 * vec[1] + f3 * *vec + f4 * vec[2])) +
                           fv[1] * *(float *)(i + 4 + v0) +
                           *fv * *(float *)(i + v0) +
                           fv[2] * *(float *)(i + 8 + v0) +
                           f1 * fp_cur[1] + f3 * *fp_cur + f4 * fp_cur[2])) *
                 *(float *)(i + 0x74 + v0);
        if ((*(int *)(n + 0x2c) == 0) ||
           (*(float *)(n + 0x30) <= f2 && f2 != *(float *)(n + 0x30))) {
          f0 = f0 + fy;
          *(uint32_t *)(i + 0xa0 + v0) = 0;
        } else {
          *(float *)(i + 0xa0 + v0) = fy;
        }
        *(float *)(i + 0x90 + v0) = f0;
        *(uint64_t *)(i + 0x94 + v0) = 0;
        *(uint32_t *)(i + 0x9c + v0) = 0x501502f9;
        *(uint32_t *)(i + 0x7c + v0) = *(uint32_t *)(self + 0x6c);
        f0 = 1.0f;
        s_val27 = v1;
        s_val28 = v3;
        s_val29 = v4;
        s_val30 = v5;
        if (((*(byte *)(n + 0x3c) & 0x20) == 0) || (*(char *)(off + 0x7c) == '\0')) {
          s_val19 = 0;
          s_f13 = (mmd_float_from_bits((uint32_t)s_val28) - mmd_float_from_bits((uint32_t)s_val30)) - ft * *(float *)(off + 0x48);
          s_f11 = (mmd_float_from_bits((uint32_t)s_val27) - mmd_float_from_bits((uint32_t)s_val29)) - ft * *(float *)(off + 0x40);
          s_f12 = (mmd_float_from_bits(*(uint32_t*)((char*)&s_val27 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val29 + 4))) - ft * *(float *)(off + 0x44);
          *(uint64_t *)(off + 0x90) = CONCAT44(s_f12,s_f11);
          *(uint64_t *)(off + 0x98) = mmd_float_to_bits(s_f13);
          cnt = (*(volatile uint32_t *)0x10132b80ULL);
          ft = 1.0f;
          f0 = *(float *)(off + 0x90) * *(float *)(off + 0x90) +
                   *(float *)(off + 0x94) * *(float *)(off + 0x94) +
                   *(float *)(off + 0x98) * *(float *)(off + 0x98);
          if (((*(byte *)(n + 0x3c) & 0x40) != 0) || (f0 <= 1.1920929e-07f)) {
            f0 = *(float *)(off + 0x48);
            f1 = *(float *)(off + 0x44) * *(float *)(off + 0x44);
            if (mmd_fabs_f(f0) <= 0.70710677f) {
              f0 = *(float *)(off + 0x40);
              f1 = f1 + f0 * f0;
              f2 = 1.0f / SQRT(f1);
              *(uint64_t *)(off + 0x98) = 0;
              *(float *)(off + 0x94) = f2 * f0;
              *(uint32_t *)(off + 0x90) = mmd_float_to_bits(f2 * *(float *)(off + 0x44)) ^ cnt;
              *(float *)(off + 0xa8) = f2 * f1;
              *(float *)(off + 0xa0) =
                   mmd_float_from_bits(mmd_float_to_bits(f2 * f0 * *(float *)(off + 0x48)) ^ cnt);
              *(float *)(off + 0xa4) = *(float *)(off + 0x48) * *(float *)(off + 0x90);
            } else {
              f1 = f1 + f0 * f0;
              f3 = 1.0f / SQRT(f1);
              f2 = f3 * *(float *)(off + 0x44);
              *(uint32_t *)(off + 0x90) = 0;
              *(uint32_t *)(off + 0x9c) = 0;
              *(float *)(off + 0x98) = f2;
              f0 = mmd_float_from_bits(mmd_float_to_bits(f3 * f0) ^ cnt);
              *(float *)(off + 0x94) = f0;
              *(float *)(off + 0xa0) = f3 * f1;
              *(float *)(off + 0xa8) = f0 * *(float *)(off + 0x40);
              *(uint32_t *)(off + 0xa4) = mmd_float_to_bits(f2 * *(float *)(off + 0x40)) ^ cnt;
            }
            *(uint32_t *)(off + 0xac) = 0;
            if ((*(byte *)(n + 0x3c) & 0x10) != 0) goto L1;
          } else {
            f0 = 1.0f / SQRT(f0);
            f1 = f0 * *(float *)(off + 0x98);
            f2 = f0 * *(float *)(off + 0x90);
            f0 = f0 * *(float *)(off + 0x94);
            *(float *)(off + 0x98) = f1;
            *(float *)(off + 0x90) = f2;
            *(float *)(off + 0x94) = f0;
            if ((*(byte *)(n + 0x3c) & 0x10) != 0) {
              fv = (float *)(off + 0xa0);
              s_f17 = f0 * *(float *)(off + 0x48) - f1 * *(float *)(off + 0x44);
              s_val21 = 0;
              s_f18 = *(float *)(off + 0x40) * f1 - *(float *)(off + 0x48) * f2;
              s_f19 = *(float *)(off + 0x44) * f2 - *(float *)(off + 0x40) * f0;
              *(uint64_t *)fv = CONCAT44(s_f18,s_f17);
              *(uint64_t *)(off + 0xa8) = mmd_float_to_bits(s_f19);
              f0 = *(float *)(off + 0xa4);
              f1 = *fv;
              f2 = *(float *)(off + 0xa8);
              f3 = ft / SQRT(f1 * f1 + f0 * f0 + f2 * f2);
              *(float *)(off + 0xa8) = f3 * f2;
              *fv = f3 * f1;
              *(float *)(off + 0xa4) = f3 * f0;
L1:
              fv = (float *)(off + 0xa0);
              v6 = v;
              v7 = addr;
              mmd_bt_594(v, fv);
              mmd_bt_594(v7, fv);
              mmd_bt_599(self, fv, val, s_val0, iCount, off, (float *)&s_val5,
                            (float *)&s_val3, v6, v7, ft);
            }
          }
          v8 = v;
          v6 = addr;
          mmd_bt_594(v, (float *)(off + 0x90));
          mmd_bt_594(v6, (float *)(off + 0x90));
          mmd_bt_599(self, (float *)(off + 0x90), val, s_val0, iCount, off,
                        (float *)&s_val5, (float *)&s_val3, v8, v6, ft);
          *(uint8_t *)(off + 0x7c) = 1;
        } else {
          mmd_bt_599(self, (float *)(off + 0x90), val, s_val0, iCount, off,
                        (float *)&s_val5, (float *)&s_val3, v, addr, 1.0f);
          if ((*(byte *)(n + 0x3c) & 0x10) != 0) {
            mmd_bt_599(self, (float *)(off + 0xa0), val, s_val0, iCount, off,
                          (float *)&s_val5, (float *)&s_val3, v, addr, f0);
          }
        }
        v8 = (int64_t)*(int *)(i + 0x7c + v0) * 0xb0;
        if ((*(uint32_t *)(n + 0x3c) & 8) == 0) {
          item = (uint64_t *)(v8 + 0x60 + *(int64_t *)(self + 0x78));
          *item = node;
          item[1] = v2;
          cnt = (*(volatile uint32_t *)0x10132b80ULL);
          if ((*(byte *)(n + 0x3c) & 0x10) != 0) {
            item = (uint64_t *)
                      ((int64_t)*(int *)(i + 0x7c + v0) * 0xb0 + 0x110 +
                      *(int64_t *)(self + 0x78));
            *item = node;
            item[1] = v2;
            cnt = (*(volatile uint32_t *)0x10132b80ULL);
          }
        } else {
          v8 = v8 + *(int64_t *)(self + 0x78);
          if ((*(uint32_t *)(n + 0x3c) & 4) == 0) {
            *(uint64_t **)(v8 + 0x60) = node;
            *(uint64_t *)(v8 + 0x68) = v2;
            cnt = (*(volatile uint32_t *)0x10132b80ULL);
          } else {
            fx = *(float *)(off + 0x80) * *(float *)(n + 0x38);
            *(float *)(v8 + 0x60) = fx;
            *(float *)(v8 + 100) = fx;
            *(float *)(v8 + 0x68) = fx;
            *(float *)(v8 + 0x6c) = fx;
            if (v9 != 0) {
              fx = *(float *)(v8 + 0x60);
              ft = *(float *)(v9 + 0x170);
              f0 = *(float *)(v8 + 0x18);
              f1 = *(float *)(v8 + 0x10);
              f2 = *(float *)(v9 + 0x198);
              fv = (float *)((int64_t)*(int *)(i + 0x80 + v0) * 0x70 +
                                 *(int64_t *)(self + 0x18));
              f3 = *(float *)(v9 + 400);
              fv[1] = fx * ft * *(float *)(v8 + 0x14) * *(float *)(v9 + 0x194)
                           + fv[1];
              *fv = ft * f1 * f3 * fx + *fv;
              fv[2] = fx * ft * f0 * f2 + fv[2];
              ft = *(float *)(v8 + 0x38);
              f0 = *(float *)(v8 + 0x34);
              fv[4] = fx * fv[8] * *(float *)(v8 + 0x30) + fv[4];
              fv[6] = fx * fv[10] * ft + fv[6];
              fv[5] = fx * fv[9] * f0 + fv[5];
            }
            cnt = (*(volatile uint32_t *)0x10132b80ULL);
            if (v10 != 0) {
              fx = *(float *)(v10 + 0x170);
              u = *(uint32_t *)(v8 + 0x48);
              f3 = mmd_float_from_bits(*(uint32_t *)(v8 + 0x60) ^ (*(volatile uint32_t *)0x10132b80ULL));
              ft = *(float *)(v8 + 0x14);
              f0 = *(float *)(v8 + 0x18);
              fv = (float *)((int64_t)*(int *)(i + 0x84 + v0) * 0x70 +
                                 *(int64_t *)(self + 0x18));
              f1 = *(float *)(v10 + 0x194);
              f2 = *(float *)(v10 + 0x198);
              fy = mmd_float_from_bits(*(uint32_t *)(v8 + 0x40) ^ (*(volatile uint32_t *)0x10132b80ULL));
              f4 = mmd_float_from_bits(*(uint32_t *)(v8 + 0x44) ^ (*(volatile uint32_t *)0x10132b80ULL));
              *fv = f3 * fx * *(float *)(v8 + 0x10) * *(float *)(v10 + 400) +
                         *fv;
              fv[1] = f3 * fx * ft * f1 + fv[1];
              fv[2] = f3 * fx * f0 * f2 + fv[2];
              fv[4] = fy * f3 * fv[8] + fv[4];
              fv[5] = f3 * fv[9] * f4 + fv[5];
              fv[6] = f3 * fv[10] * mmd_float_from_bits(u ^ cnt) + fv[6];
            }
          }
          if ((*(uint32_t *)(n + 0x3c) & 0x10) != 0) {
            v8 = (int64_t)(*(int *)(i + 0x7c + v0) + 1) * 0xb0 +
                     *(int64_t *)(self + 0x78);
            if ((*(uint32_t *)(n + 0x3c) & 4) == 0) {
              *(uint64_t **)(v8 + 0x60) = node;
              *(uint64_t *)(v8 + 0x68) = v2;
            } else {
              fx = *(float *)(off + 0x84) * *(float *)(n + 0x38);
              *(float *)(v8 + 0x60) = fx;
              *(float *)(v8 + 100) = fx;
              *(float *)(v8 + 0x68) = fx;
              *(float *)(v8 + 0x6c) = fx;
              if (v9 != 0) {
                fx = *(float *)(v8 + 0x60);
                ft = *(float *)(v9 + 0x170);
                f0 = *(float *)(v8 + 0x10);
                f1 = *(float *)(v8 + 0x14);
                fv = (float *)((int64_t)*(int *)(i + 0x80 + v0) * 0x70 +
                                   *(int64_t *)(self + 0x18));
                fv[2] = ft * *(float *)(v8 + 0x18) * fx + fv[2];
                *fv = ft * f0 * fx + *fv;
                fv[1] = ft * f1 * fx + fv[1];
                ft = *(float *)(v8 + 0x30);
                f0 = *(float *)(v8 + 0x34);
                fv[6] = fx * fv[10] * *(float *)(v8 + 0x38) + fv[6];
                fv[4] = fx * fv[8] * ft + fv[4];
                fv[5] = fx * fv[9] * f0 + fv[5];
              }
              if (v10 != 0) {
                fx = *(float *)(v10 + 0x170);
                u = *(uint32_t *)(v8 + 0x40);
                flags = *(uint32_t *)(v8 + 0x44);
                len = *(uint32_t *)(v8 + 0x48);
                f1 = mmd_float_from_bits(*(uint32_t *)(v8 + 0x60) ^ cnt);
                ft = *(float *)(v8 + 0x14);
                f0 = *(float *)(v8 + 0x18);
                fv = (float *)((int64_t)*(int *)(i + 0x84 + v0) * 0x70 +
                                   *(int64_t *)(self + 0x18));
                *fv = fx * *(float *)(v8 + 0x10) * f1 + *fv;
                fv[1] = fx * ft * f1 + fv[1];
                fv[2] = fx * f0 * f1 + fv[2];
                fv[6] = f1 * fv[10] * mmd_float_from_bits(len ^ cnt) + fv[6];
                fv[4] = f1 * fv[8] * mmd_float_from_bits(u ^ cnt) + fv[4];
                fv[5] = f1 * fv[9] * mmd_float_from_bits(flags ^ cnt) + fv[5];
              }
            }
          }
        }
      }
      s_val2++;
      s_val1++;
    } while (s_val1 < *(int *)(arg + 0x2e0));
  }
  return;
}
