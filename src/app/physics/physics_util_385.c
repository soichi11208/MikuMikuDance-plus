#include "mmd_unit.h"

#define UNK_140129660 (*(char *)0x10129660ULL)
#undef _DAT_140143280
#define _DAT_140143280 (*(float *)0x10143280ULL)

typedef float mmd_shape_value(int64_t *);
typedef float mmd_shape_margin(int64_t);
typedef uint32_t *mmd_alloc_contact(int64_t, int64_t, int64_t);
typedef uint64_t mmd_call_q_ppp(void *, void *, void *);
typedef void mmd_call_v_p(void *);

uint64_t mmd_bt_385(int64_t a0, int64_t a1, int64_t a2, int64_t a3, int64_t *mmd_abi_arg_4)
{
  unsigned char mmd_stack_frame[0x4b8] __attribute__((aligned(16)));
  void *a4 = (void *)mmd_abi_arg_4;

  int64_t *ptr;
  int64_t *node;
  uint64_t off;
  bool flag;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  uint64_t extraout_RAX;
  uint64_t extraout_RAX_00;
  uint64_t extraout_RAX_01;
  void *mem;
  float *fv;
  int i;
  int val;
  void *obj;
  int64_t v1;
  int64_t v2;
  float fx;
  float fy;
  float extraout_XMM0_Da;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float item;
  float f5;
  float f6;
  float f7;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_f0 (*((float * *)(mmd_stack_frame + 0x50)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_f10 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xb0)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xc0)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xd0)))
#define s_f14 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_f16 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f17 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f18 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_f19 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_f20 (*((float *)(mmd_stack_frame + 0xf4)))
#define s_f21 (*((float *)(mmd_stack_frame + 0xf8)))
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
#define s_f22 (*((float *)(mmd_stack_frame + 0x180)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x188)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x1b0)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x1b8)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x1d0)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_val38 (*((mm8 *)(mmd_stack_frame + 0x1e0)))
#define s_f23 (*((float *)(mmd_stack_frame + 0x1f0)))
#define s_f24 (*((float *)(mmd_stack_frame + 0x1f4)))
#define s_f25 (*((float *)(mmd_stack_frame + 0x1f8)))
#define s_ptr0 (*((int64_t * *)(mmd_stack_frame + 0x210)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x218)))
#define s_f26 (*((float *)(mmd_stack_frame + 0x234)))
#define s_buf (*((uint8_t * (*)[22])(mmd_stack_frame + 0x250)))
#define s_ptr2 (*((void * *)(mmd_stack_frame + 0x300)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x310)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x318)))
#define s_f27 (*((float *)(mmd_stack_frame + 0x320)))
#define s_f28 (*((float *)(mmd_stack_frame + 0x324)))
#define s_f29 (*((float *)(mmd_stack_frame + 0x328)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x32c)))
#define s_f30 (*((float *)(mmd_stack_frame + 0x330)))
#define s_f31 (*((float *)(mmd_stack_frame + 0x334)))
#define s_f32 (*((float *)(mmd_stack_frame + 0x338)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0x33c)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x340)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x348)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x350)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x358)))
#define s_f33 (*((float *)(mmd_stack_frame + 0x360)))
#define s_f34 (*((float *)(mmd_stack_frame + 0x364)))
#define s_f35 (*((float *)(mmd_stack_frame + 0x368)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x36c)))
#define s_f36 (*((float *)(mmd_stack_frame + 0x370)))
#define s_f37 (*((float *)(mmd_stack_frame + 0x374)))
#define s_f38 (*((float *)(mmd_stack_frame + 0x378)))
#define s_val48 (*((uint32_t *)(mmd_stack_frame + 0x37c)))
#define s_val49 (*((uint32_t *)(mmd_stack_frame + 0x380)))
#define s_val50 (*((uint32_t *)(mmd_stack_frame + 0x384)))
#define s_val51 (*((uint32_t *)(mmd_stack_frame + 0x388)))
#define s_val52 (*((uint32_t *)(mmd_stack_frame + 0x38c)))
#define s_val53 (*((uint64_t *)(mmd_stack_frame + 0x390)))
#define s_val54 (*((uint64_t *)(mmd_stack_frame + 0x398)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x3a0)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x3a8)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x3b0)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x3b8)))
#define s_val59 (*((uint64_t *)(mmd_stack_frame + 0x3c0)))
#define s_val60 (*((uint64_t *)(mmd_stack_frame + 0x3c8)))
#define s_val61 (*((uint8_t *)(mmd_stack_frame + 0x3d0)))
#define s_val62 (*((uint64_t *)(mmd_stack_frame + 0x3d8)))

  if (*(int64_t *)(a0 + 0x88) == 0) {

    v = (uint64_t)(**(mmd_alloc_contact **)(**(int64_t **)(a0 + 8) + 0x10))
                  (*(int64_t *)(a0 + 8), a1, a2);
    *(uint8_t *)(a0 + 0x80) = 1;
    *(uint64_t *)(a0 + 0x88) = v;
  }
  *(uint64_t *)((int64_t)a4 + 8) = *(uint64_t *)(a0 + 0x88);
  ptr = *(int64_t **)(a1 + 0xd0);
  node = *(int64_t **)(a2 + 0xd0);
  if (((int)ptr[1] == 10) && ((int)node[1] == 10)) {
    (**(mmd_call_v_p **)(*ptr + 0x30))(ptr);
    (**(mmd_call_v_p **)(*node + 0x30))(node);
    fx = mmd_bt_429(*(uint64_t *)(a0 + 0x88));
    v1 = (int64_t)(int)ptr[10];
    v2 = (int64_t)(int)node[10];
    fz = *(float *)(a2 + 0x10 + v2 * 4);
    f4 = *(float *)(a2 + 0x20 + v2 * 4);
    f1 = *(float *)(a1 + 0x20 + v1 * 4);
    i = (int)ptr[10] + 2;
    ft = *(float *)(a1 + 0x30 + v1 * 4);
    f0 = *(float *)((int64_t)ptr + v1 * 4 + 0x30);
    val = (int)node[10] + 2;
    v0 = (uint64_t)
            (val + (val / 3 + (val >> 0x1f) +
                     (int)(((int64_t)val / 3 + ((int64_t)val >> 0x3f) & 0xffffffffU) >> 0x1f))
                     * -3);
    fw = *(float *)((int64_t)node + v0 * 4 + 0x30);
    v = *(uint64_t *)(a1 + 0x40);
    s_val10 = *(uint64_t *)(a1 + 0x48);
    addr = *(uint64_t *)(a2 + 0x40);
    s_val5 = *(uint64_t *)(a2 + 0x48);
    (*(uint32_t*)((char*)&s_val4 + 0)) = (uint32_t)addr;
    (*(uint32_t*)((char*)&s_val4 + 4)) = (uint32_t)(addr >> 32);
    (*(uint32_t*)((char*)&s_val9 + 0)) = (uint32_t)v;
    (*(uint32_t*)((char*)&s_val4 + 0)) = mmd_float_to_bits(mmd_float_from_bits((uint32_t)s_val4) - mmd_float_from_bits((uint32_t)s_val9));
    (*(uint32_t*)((char*)&s_val9 + 4)) = (uint32_t)(v >> 32);
    (*(uint32_t*)((char*)&s_val4 + 4)) = mmd_float_to_bits(mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val9 + 4)));
    item = mmd_float_from_bits((uint32_t)s_val5) - mmd_float_from_bits((uint32_t)s_val10);
    f5 = fz * *(float *)(a1 + 0x10 + v1 * 4) + f4 * f1 +
             ft * *(float *)(a2 + 0x30 + v2 * 4);
    f6 = mmd_float_from_bits((uint32_t)s_val4) * *(float *)(a1 + 0x10 + v1 * 4) + mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) * f1 +
             ft * item;
    fs = mmd_float_from_bits((uint32_t)s_val4) * fz + mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) * f4 +
             item * *(float *)(a2 + 0x30 + v2 * 4);
    f2 = 1.0 - f5 * f5;
    if (f2 == 0.0) {
      fy = 0.0;
    } else {
      fy = -f0;
      f2 = (f6 - fs * f5) / f2;
      if ((fy <= f2) && (fy = f2, f0 < f2)) {
        fy = f0;
      }
    }
    f2 = -*(float *)((int64_t)node + v2 * 4 + 0x30);
    fs = f5 * fy - fs;
    if ((fs < f2) ||
       (f2 = *(float *)((int64_t)node + v2 * 4 + 0x30), f2 < fs)) {
      f6 = f5 * f2 + f6;
      fy = -f0;
      fs = f2;
      if ((fy <= f6) && (fy = f6, f0 < f6)) {
        fy = f0;
      }
    }
    f0 = *(float *)(a1 + 0x10 + v1 * 4);
    f3 = fs * *(float *)(a2 + 0x30 + v2 * 4);
    f2 = (mmd_float_from_bits((uint32_t)s_val4) - f0 * fy) + fz * fs;
    f5 = (item - ft * fy) + f3;
    fy = (mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4)) - fy * f1) + f4 * fs;
    f6 = f2 * f2 + fy * fy + f5 * f5;
    item = (SQRT(f6) -
             *(float *)((int64_t)ptr +
                       (int64_t)
                       (i + (i / 3 + (i >> 0x1f) +
                                (int)(((int64_t)i / 3 + ((int64_t)i >> 0x3f) & 0xffffffffU
                                      ) >> 0x1f)) * -3) * 4 + 0x30)) - fw;
    s_val4 = addr;
    s_val9 = v;
    if (item <= fx) {
      if (1.4210855e-14 < f6) {
        f1 = -(1.0 / SQRT(f6));
        f2 = f2 * f1;
        f0 = fy * f1;
        f5 = f5 * f1;
        s_val0 = CONCAT44(f0, f2);
        s_val1 = (uint64_t)mmd_float_to_bits(f5);
        s_val2 = s_val0;
        s_val3 = s_val1;
      } else if (ABS(ft) <= 0.70710677) {
        f5 = 0.0;
        s_val3 = 0;
        ft = 1.0 / SQRT(f0 * f0 + f1 * f1);
        f0 = ft * f0;
        ft = ft * f1;
        f2 = -ft;
        s_val2 = CONCAT44(f0, ft) ^ 0x80000000;
      } else {
        f2 = 0.0;
        f5 = 1.0 / SQRT(ft * ft + f1 * f1);
        ft = ft * f5;
        f5 = f5 * f1;
        s_val3 = (uint64_t)mmd_float_to_bits(f5);
        f0 = -ft;
        s_val2 = ((uint64_t)mmd_float_to_bits(ft) << 0x20) ^ 0x8000000000000000ULL;
      }
      s_val0 = CONCAT44(f4 * fs + *(float *)(a2 + 0x44) + f0 * fw,
                            fz * fs + *(float *)(a2 + 0x40) + f2 * fw);
      s_val1 = (uint64_t)mmd_float_to_bits(f3 + *(float *)(a2 + 0x48) + f5 * fw);
      s_val36 = s_val0;
      s_val37 = s_val1;
      if (item < fx) {
        v0 = (**(mmd_call_q_ppp **)(*(int64_t *)a4 + 0x18))(a4, &s_val2, &s_val36);
      }
    }
  } else {
    s_f0 = (float *)(a1 + 0x10);
    fv = (float *)(a2 + 0x10);
    mmd_bt_384((void *)(a0 + 0x10), s_f0, fv);
    if ((*(char *)(a3 + 0x28) == '\0') || (v0 = extraout_RAX, *(float *)(a0 + 0x68) <= 0.0)) {
      i = 0;
      s_f22 = 1e+18;
      s_val27 = 0;
      mmd_bt_438(&s_val38, ptr, node, *(uint64_t *)(a0 + 0x70), *(uint64_t *)(a0 + 0x78));
      s_ptr0 = ptr;
      s_ptr1 = node;
      if (*(char *)(a3 + 0x28) == '\0') {
        fz = (**( mmd_shape_margin **)(*node + 0x50))((int64_t)node);
        f4 = (**( mmd_shape_margin **)(*ptr + 0x50))((int64_t)ptr);
        s_f22 = mmd_bt_429(*(uint64_t *)(a0 + 0x88));
        s_f22 = s_f22 + fz + f4;
        s_f22 = s_f22 * s_f22;
      } else {
        s_f22 = 1e+18;
      }
      s_val27 = *(uint64_t *)(a3 + 0x30);
      s_val11 = *(uint64_t *)s_f0;
      s_val12 = *(uint64_t *)(s_f0 + 2);
      s_val13 = *(uint64_t *)(s_f0 + 4);
      s_val14 = *(uint64_t *)(s_f0 + 6);
      s_val15 = *(uint64_t *)(s_f0 + 8);
      s_val16 = *(uint64_t *)(s_f0 + 10);
      s_val17 = *(uint64_t *)(s_f0 + 0xc);
      s_val18 = *(uint64_t *)(s_f0 + 0xe);
      s_val19 = *(uint64_t *)fv;
      s_val20 = *(uint64_t *)(a2 + 0x18);
      s_val21 = *(uint64_t *)(a2 + 0x20);
      s_val22 = *(uint64_t *)(a2 + 0x28);
      s_val23 = *(uint64_t *)(a2 + 0x30);
      s_val24 = *(uint64_t *)(a2 + 0x38);
      s_val25 = *(uint64_t *)(a2 + 0x40);
      s_val26 = *(uint64_t *)(a2 + 0x48);
      thunk_FUN_1400fb2f0((uint64_t)&s_val38, &s_val11, a4, *(uint64_t *)(a3 + 0x18));
      f7 = 0.0;
      if ((*(char *)(a3 + 0x28) == '\0') || (f7 = s_f26, s_f26 <= 1.1920929e-07)) {
        fz = mmd_float_from_bits(*(uint32_t*)((char*)&s_val4 + 4));
        f4 = mmd_float_from_bits((uint32_t)s_val5);
        f1 = mmd_float_from_bits((uint32_t)s_val4);
      } else {
        f7 = s_f26 + *(float *)(a3 + 0x2c);
        f1 = 1.0 / SQRT(s_f23 * s_f23 + s_f24 * s_f24 +
                            s_f25 * s_f25);
        s_f23 = f1 * s_f23;
        (*(uint32_t*)((char*)&s_val1 + 0)) = mmd_float_to_bits(f1 * s_f25);
        f1 = f1 * s_f24;
        s_val0 = CONCAT44(f1, s_f23);
        if (ABS(mmd_float_from_bits((uint32_t)s_val1)) <= 0.70710677) {
          ft = 1.0 / SQRT(s_f23 * s_f23 + f1 * f1);
          fz = ft * s_f23;
          f4 = 0.0;
          f1 = -(ft * f1);
        } else {
          f4 = 1.0 / SQRT(mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val1) + f1 * f1);
          fz = -(f4 * mmd_float_from_bits((uint32_t)s_val1));
          f4 = f4 * f1;
          f1 = 0.0;
        }
      }
      v0 = (uint64_t)*(uint32_t *)(a0 + 0x98);
      if (*(int *)(*(int64_t *)((int64_t)a4 + 8) + 0x2e0) < (int)*(uint32_t *)(a0 + 0x98)) {
        f0 = (**( mmd_shape_value **)(*ptr + 0x18))(ptr);
        extraout_XMM0_Da = (**( mmd_shape_value **)(*node + 0x18))(node);
        flag = f0 < extraout_XMM0_Da;
        ft = extraout_XMM0_Da;
        if (flag) {
          ft = f0;
        }
        f0 = _DAT_140143280 / ft;
        if (0.3926991 < _DAT_140143280 / ft) {
          f0 = 0.3926991;
        }
        if (flag) {
          s_val28 = s_val11;
          s_val29 = s_val12;
          s_val32 = s_val13;
          s_val33 = s_val14;
          s_val30 = s_val15;
          s_val31 = s_val16;
          s_val34 = s_val17;
          s_val35 = s_val18;
        } else {
          s_val28 = s_val19;
          s_val29 = s_val20;
          s_val32 = s_val21;
          s_val33 = s_val22;
          s_val30 = s_val23;
          s_val31 = s_val24;
          s_val34 = s_val25;
          s_val35 = s_val26;
        }
        if (0 < *(int *)(a0 + 0x94)) {
          ft = sinf(f0 * 0.5);
          ft = ft / SQRT(f1 * f1 + fz * fz + f4 * f4);
          fz = ft * fz;
          s_f10 = ft * f4;
          s_f11 = ft * f1;
          f0 = cosf(f0 * 0.5);
          s_f12 = 1.0 / SQRT(mmd_float_from_bits((uint32_t)s_val0) * mmd_float_from_bits((uint32_t)s_val0) +
                                  mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4)) +
                                  mmd_float_from_bits((uint32_t)s_val1) * mmd_float_from_bits((uint32_t)s_val1));
          f4 = ft * f4;
          f1 = ft * f1;
          do {
            ft = s_f12;
            fs = (6.2831855 / (float)*(int *)(a0 + 0x94)) * (float)i * 0.5;
            fw = sinf(fs);
            fw = fw * ft;
            f6 = fw * mmd_float_from_bits((uint32_t)s_val1);
            item = fw * mmd_float_from_bits((uint32_t)s_val0);
            fw = fw * mmd_float_from_bits(*(uint32_t*)((char*)&s_val0 + 4));
            ft = cosf(fs);
            fs = -item;
            fx = -fw;
            f2 = -f6;
            if (flag) {
              f3 = (f1 * ft + f0 * fs + f4 * fx) - fz * f2;
              fy = (ft * fz + f0 * fx + f1 * f2) - f4 * fs;
              f5 = (ft * f4 + f0 * f2 + fz * fs) - f1 * fx;
              f4 = ((ft * f0 - f1 * fs) - fz * fx) - f4 * f2;
              s_val9 = CONCAT44((fy * ft + f4 * fw + item * f5) -
                                    f3 * f6,
                                    (f3 * ft + item * f4 + fy * f6) -
                                    f5 * fw);
              s_val10 = CONCAT44(((f4 * ft - f3 * item) - fy * fw) -
                                    f5 * f6,
                                    (f5 * ft + f4 * f6 + f3 * fw) -
                                    item * fy);
              mmd_bt_quat_to_mat3(&s_f13, &s_val9);
              f4 = s_f0[2];
              f1 = s_f0[10];
              ft = s_f0[1];
              fw = s_f0[9];
              fs = s_f0[4];
              fx = *s_f0;
              f2 = s_f0[8];
              s_f32 = f4 * s_f19 + s_f0[6] * s_f20 + f1 * s_f21;
              s_f31 = ft * s_f19 + s_f0[5] * s_f20 + fw * s_f21;
              s_f30 = fx * s_f19 + fs * s_f20 + f2 * s_f21;
              s_f29 = f4 * s_f16 + s_f0[6] * s_f17 + f1 * s_f18;
              s_f28 = ft * s_f16 + s_f0[5] * s_f17 + fw * s_f18;
              s_f27 = fx * s_f16 + fs * s_f17 + f2 * s_f18;
              s_f3 = s_f0[6] * s_f14 + f4 * s_f13 + f1 * s_f15;
              s_f33 = *(float *)(a2 + 0x20);
              s_f34 = *(float *)(a2 + 0x24);
              s_f35 = *(float *)(a2 + 0x28);
              s_val47 = *(uint32_t *)(a2 + 0x2c);
              s_f1 = fs * s_f14 + fx * s_f13 + f2 * s_f15;
              s_f2 = s_f0[5] * s_f14 + ft * s_f13 + fw * s_f15;
              s_val25 = *(uint64_t *)(a2 + 0x40);
              s_val26 = *(uint64_t *)(a2 + 0x48);
              s_f36 = *(float *)(a2 + 0x30);
              s_f37 = *(float *)(a2 + 0x34);
              s_f38 = *(float *)(a2 + 0x38);
              s_val48 = *(uint32_t *)(a2 + 0x3c);
              s_val11 = CONCAT44(s_f2, s_f1);
              s_val12 = (uint64_t)(uint32_t)s_f3;
              s_val19 = *(uint64_t *)fv;
              s_val20 = *(uint64_t *)(a2 + 0x18);
              s_val13 = CONCAT44(s_f28, s_f27);
              s_val14 = (uint64_t)(uint32_t)s_f29;
              s_val15 = CONCAT44(s_f31, s_f30);
              s_val16 = (uint64_t)(uint32_t)s_f32;
              s_val41 = 0;
              s_val42 = 0;
              s_val49 = *(uint32_t *)(a2 + 0x40);
              s_val50 = *(uint32_t *)(a2 + 0x44);
              s_val51 = *(uint32_t *)(a2 + 0x48);
              s_val52 = *(uint32_t *)(a2 + 0x4c);
              s_f4 = s_f27;
              s_f5 = s_f28;
              s_f6 = s_f29;
              s_f7 = s_f30;
              s_f8 = s_f31;
              s_f9 = s_f32;
            } else {
              s_val11 = *(uint64_t *)s_f0;
              s_val12 = *(uint64_t *)(s_f0 + 2);
              s_val13 = *(uint64_t *)(s_f0 + 4);
              s_val14 = *(uint64_t *)(s_f0 + 6);
              s_val15 = *(uint64_t *)(s_f0 + 8);
              s_val16 = *(uint64_t *)(s_f0 + 10);
              s_val17 = *(uint64_t *)(s_f0 + 0xc);
              s_val18 = *(uint64_t *)(s_f0 + 0xe);
              f3 = (f1 * ft + f0 * fs + f4 * fx) - fz * f2;
              fy = (ft * fz + f0 * fx + f1 * f2) - f4 * fs;
              f5 = (ft * f4 + f0 * f2 + fz * fs) - f1 * fx;
              f4 = ((ft * f0 - f1 * fs) - fz * fx) - f4 * f2;
              s_val4 = CONCAT44((fy * ft + f4 * fw + item * f5) -
                                    f3 * f6,
                                    (f3 * ft + item * f4 + fy * f6) -
                                    f5 * fw);
              s_val5 = CONCAT44(((f4 * ft - f3 * item) - fy * fw) -
                                    f5 * f6,
                                    (f5 * ft + f4 * f6 + f3 * fw) -
                                    item * fy);
              mmd_bt_quat_to_mat3(&s_f13, &s_val4);
              f4 = *(float *)(a2 + 0x28);
              f1 = *(float *)(a2 + 0x38);
              ft = *(float *)(a2 + 0x24);
              fw = *(float *)(a2 + 0x34);
              fs = *(float *)(a2 + 0x20);
              fx = *fv;
              f2 = *(float *)(a2 + 0x30);
              s_f38 = *(float *)(a2 + 0x18) * s_f19 + f4 * s_f20 +
                           f1 * s_f21;
              s_f37 = *(float *)(a2 + 0x14) * s_f19 + ft * s_f20 +
                           fw * s_f21;
              s_f36 = fx * s_f19 + fs * s_f20 + f2 * s_f21;
              s_f35 = *(float *)(a2 + 0x18) * s_f16 + f4 * s_f17 +
                           f1 * s_f18;
              s_f34 = *(float *)(a2 + 0x14) * s_f16 + ft * s_f17 +
                           fw * s_f18;
              s_f33 = fx * s_f16 + fs * s_f17 + f2 * s_f18;
              s_f2 = *(float *)(a2 + 0x14) * s_f13 + ft * s_f14 +
                           fw * s_f15;
              s_f3 = *(float *)(a2 + 0x18) * s_f13 + f4 * s_f14 +
                           f1 * s_f15;
              s_val47 = 0;
              s_f1 = fx * s_f13 + fs * s_f14 + f2 * s_f15;
              s_val48 = 0;
              s_val19 = CONCAT44(s_f2, s_f1);
              s_val20 = (uint64_t)(uint32_t)s_f3;
              s_f27 = mmd_float_from_bits((uint32_t)s_val13);
              s_f28 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val13 + 4));
              s_f29 = mmd_float_from_bits((uint32_t)s_val14);
              s_val41 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val14 + 4));
              s_f30 = mmd_float_from_bits((uint32_t)s_val15);
              s_f31 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val15 + 4));
              s_f32 = mmd_float_from_bits((uint32_t)s_val16);
              s_val42 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val16 + 4));
              s_val49 = (uint32_t)s_val25;
              s_val50 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val25 + 4));
              s_val51 = (uint32_t)s_val26;
              s_val52 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val26 + 4));
              s_f4 = s_f33;
              s_f5 = s_f34;
              s_f6 = s_f35;
              s_f7 = s_f36;
              s_f8 = s_f37;
              s_f9 = s_f38;
            }
            s_val8 = 0;
            s_val7 = 0;
            s_val6 = 0;
            s_val62 = *(uint64_t *)(a3 + 0x18);
            s_val43 = s_val17;
            s_val44 = s_val18;
            s_val23 = CONCAT44(s_f37, s_f36);
            s_val24 = CONCAT44(s_val48, s_f38);
            s_val53 = s_val28;
            s_val54 = s_val29;
            s_val21 = CONCAT44(s_f34, s_f33);
            s_val22 = CONCAT44(s_val47, s_f35);
            s_buf[0] = &UNK_140129660;
            s_val55 = s_val32;
            s_val56 = s_val33;
            s_val57 = s_val30;
            s_val58 = s_val31;
            s_val59 = s_val34;
            s_val60 = s_val35;
            s_ptr2 = a4;
            s_val39 = s_val11;
            s_val40 = s_val12;
            s_val45 = s_val19;
            s_val46 = s_val20;
            s_val61 = flag;
            v0 = thunk_FUN_1400fb2f0((uint64_t)&s_val38, &s_val11, s_buf, s_val62);
            i++;
            f4 = s_f10;
            f1 = s_f11;
          } while (i < *(int *)(a0 + 0x94));
        }
      }
      if ((*(char *)(a3 + 0x28) != '\0') && (1.1920929e-07 < f7)) {
        mmd_bt_376((void *)(a0 + 0x10), &s_f23, f7, s_f0, fv);
        v0 = extraout_RAX_00;
      }
    }
    if (*(char *)(a0 + 0x80) == '\0') {
      return v0;
    }
  }
  off = *(uint64_t *)((int64_t)a4 + 8);
  if (*(int *)(off + 0x2e0) != 0) {
    if (*(int64_t *)(off + 0x2d0) == *(int64_t *)((int64_t)a4 + 0x90)) {
      mem = (void *)((int64_t)a4 + 0x10);
      obj = (void *)((int64_t)a4 + 0x50);
    } else {
      obj = (void *)((int64_t)a4 + 0x10);
      mem = (void *)((int64_t)a4 + 0x50);
    }
    mmd_bt_432(off, mem, obj);
    v0 = extraout_RAX_01;
  }
  return v0;
}
