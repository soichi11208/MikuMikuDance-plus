#include "mmd_unit.h"

uint64_t mmd_bt_674(int64_t self, float *vec, float *mat, float *out, float *in_vec , uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x3b8] __attribute__((aligned(16)));
  uint32_t u;
  int64_t *node;
  int64_t off;
  uint64_t addr;
  uint64_t v;
  int i;
  float fx;
  float fy;
  float extraout_XMM0_Da;
  uint32_t flags;
  uint32_t len;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
  float f4;
  float fbuf [2];
  float f5;
  float vec_buf [2];
  uint64_t in_stack_fffffffffffffc28;
  uint32_t cnt;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_buf (*((uint64_t ** (*)[2])(mmd_stack_frame + 0x30)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x60)))
#define s_val6 (*((char *)(mmd_stack_frame + 0x64)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x70)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_ptr0 (*((uint64_t ** *)(mmd_stack_frame + 0x80)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_buf0 (*((uint64_t ** (*)[2])(mmd_stack_frame + 0xe0)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xf4)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xf8)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x104)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x108)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x110)))
#define s_val22 (*((char *)(mmd_stack_frame + 0x114)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x160)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x168)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x170)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x178)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x180)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x188)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x1a0)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x1b0)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x1b8)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val43 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x1d0)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x1d8)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x1e0)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x1e4)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x1e8)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x1ec)))
#define s_val47 (*((uint64_t *)(mmd_stack_frame + 0x1f0)))
#define s_val48 (*((uint64_t *)(mmd_stack_frame + 0x1f8)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x200)))
#define s_val50 (*((uint64_t *)(mmd_stack_frame + 0x208)))
#define s_val51 (*((uint64_t *)(mmd_stack_frame + 0x210)))
#define s_val52 (*((uint64_t *)(mmd_stack_frame + 0x218)))
#define s_val53 (*((uint64_t *)(mmd_stack_frame + 0x220)))
#define s_val54 (*((uint64_t *)(mmd_stack_frame + 0x228)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x230)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x238)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x240)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x248)))
#define s_val59 (*((uint64_t *)(mmd_stack_frame + 0x250)))
#define s_val60 (*((uint64_t *)(mmd_stack_frame + 0x258)))
#define s_val61 (*((uint64_t *)(mmd_stack_frame + 0x260)))
#define s_val62 (*((uint64_t *)(mmd_stack_frame + 0x268)))
#define s_buf1 (*((uint64_t ** (*)[34])(mmd_stack_frame + 0x270)))

  cnt = (uint32_t)((uint64_t)in_stack_fffffffffffffc28 >> 0x20);
  mmd_bt_497(*(uint32_t **)(self + 8));
  f2 = mat[0xc] - vec[0xc];
  f3 = mat[0xd] - vec[0xd];
  f4 = mat[0xe] - vec[0xe];
  s_val0 = 0;
  s_val42 = CONCAT44(f3, f2);
  s_val43 = (uint64_t)(uint32_t)f4;
  s_f0 = f2;
  s_f1 = f3;
  s_f2 = f4;
  mmd_bt_563(vec, mat, &s_f3, fbuf);
  f0 = s_f3 * fbuf[0];
  f1 = s_f4 * fbuf[0];
  ft = s_f5 * fbuf[0];
  fbuf[0] = in_vec[0xd] - out[0xd];
  f5 = in_vec[0xe] - out[0xe];
  s_val44 = CONCAT44(f1, f0);
  s_val45 = (uint64_t)(uint32_t)ft;
  fx = in_vec[0xc] - out[0xc];
  s_val0 = 0;
  s_val40 = CONCAT44(fbuf[0], fx);
  s_val41 = (uint64_t)(uint32_t)f5;
  s_f0 = fx;
  s_f1 = fbuf[0];
  s_f2 = f5;
  mmd_bt_563(out, in_vec, &s_f3, vec_buf);
  fw = s_f3 * vec_buf[0];
  fs = s_f4 * vec_buf[0];
  fz = s_f5 * vec_buf[0];
  s_val0 = 0;
  s_val46 = 0;
  s_f0 = fw;
  s_f1 = fs;
  s_f2 = fz;
  s_f16 = fw;
  s_f17 = fs;
  s_f18 = fz;
  fy = (float)(**(code **)(**(int64_t **)(self + 0x18) + 0x18))(*(int64_t **)(self + 0x18));
  addr = (**(code **)(**(int64_t **)(self + 0x20) + 0x18))(*(int64_t **)(self + 0x20));
  f4 = f5 - f4;
  fbuf[0] = fbuf[0] - f3;
  vec_buf[0] =
       extraout_XMM0_Da * SQRT(fs * fs + fw * fw + fz * fz) +
       SQRT(f1 * f1 + f0 * f0 + ft * ft) * fy;
  fx = fx - f2;
  if (SQRT(fx * fx + fbuf[0] * fbuf[0] + f4 * f4) + vec_buf[0] == 0.0)
  {
    addr = addr & 0xffffffffffffff00;
  } else {
    i = 0;
    f5 = f4;
    mmd_bt_202(&s_ptr0);
    fy = 1e+18f;
    s_val11 = 0;
    s_val12 = 0;
    s_val10 = 8;
    s_val6 = '\0';
    s_f9 = 1e+18f;
    s_buf[0] = MMDVT_vftable_6928a3;
    node = *(int64_t **)(self + 0x18);
    s_ptr0 = MMDVT_vftable_23c3b9;
    off = node[1];
    u = (uint32_t)(*(int64_t **)(self + 0x20))[1];
    flags = (**(code **)(**(int64_t **)(self + 0x20) + 0x50))(*(int64_t **)(self + 0x20));
    len = (**(code **)(*node + 0x50))(node);
    addr = CONCAT44(cnt, u);
    mmd_bt_437(s_buf1, *(uint64_t *)(self + 0x18), *(uint64_t *)(self + 0x20),
                  (int)off, u, len, flags, *(uint64_t *)(self + 8),
                  *(uint64_t *)(self + 0x10));
    s_val23 = *(uint64_t *)vec;
    s_val24 = *(uint64_t *)(vec + 2);
    s_val25 = *(uint64_t *)(vec + 4);
    s_val26 = *(uint64_t *)(vec + 6);
    s_f15 = fy;
    s_val27 = *(uint64_t *)(vec + 8);
    s_val28 = *(uint64_t *)(vec + 10);
    s_val39 = 0;
    addr = addr & 0xffffffffffffff00;
    s_val29 = *(uint64_t *)(vec + 0xc);
    s_val30 = *(uint64_t *)(vec + 0xe);
    s_val31 = *(uint64_t *)out;
    s_val32 = *(uint64_t *)(out + 2);
    s_val33 = *(uint64_t *)(out + 4);
    s_val34 = *(uint64_t *)(out + 6);
    s_val35 = *(uint64_t *)(out + 8);
    s_val36 = *(uint64_t *)(out + 10);
    s_val37 = *(uint64_t *)(out + 0xc);
    s_val38 = *(uint64_t *)(out + 0xe);
    thunk_FUN_1400fb2f0((int64_t)s_buf1, (float *)&s_val23, (int64_t *)s_buf, 0);
    fs = vec_buf[0];
    cnt = 0.2f;
    fw = 0.001f;
    fz = 1.0f;
    s_val13 = s_val2;
    s_val14 = s_val3;
    s_val15 = s_val4;
    s_val16 = s_val5;
    if (s_val6 == '\0') {
L1:
      s_ptr0 = MMDVT_vftable_fe5b8a;
      s_buf[0] = MMDVT_vftable_930fb4;
      addr = mmd_bt_389(&s_ptr0);
      addr = addr & 0xffffffffffffff00;
    } else {
      f4 = fbuf[0] * s_f7 + fx * s_f6 + f4 * s_f8;
      ft = 0.0;
      s_f3 = s_f6;
      s_f4 = s_f7;
      s_f5 = s_f8;
      f0 = s_f9;
      do {
        if (f0 <= fw) {
          f4 = f4 + fs;
          s_buf[0] = MMDVT_vftable_930fb4;
          s_ptr0 = MMDVT_vftable_fe5b8a;
          if (*(float *)(ptr + 0x18) <= f4 && f4 != *(float *)(ptr + 0x18)) {
            *(float *)(ptr + 0x16) = ft;
            *(float *)(ptr + 0x12) = s_f3;
            *(float *)((int64_t)ptr + 0x94) = s_f4;
            *(float *)(ptr + 0x13) = s_f5;
            *(uint32_t *)((int64_t)ptr + 0x9c) = s_val1;
            *(uint32_t *)(ptr + 0x14) = s_val13;
            *(uint32_t *)((int64_t)ptr + 0xa4) = s_val14;
            *(uint32_t *)(ptr + 0x15) = s_val15;
            *(uint32_t *)((int64_t)ptr + 0xac) = s_val16;
            v = mmd_bt_389(&s_ptr0);
            return CONCAT71((int7)((uint64_t)v >> 8), 1);
          }
          goto L1;
        }
        node = (int64_t *)ptr[0x17];
        if (node != NULL) {
          s_f0 = fz;
          s_f1 = fz;
          s_f2 = fz;
          s_val0 = 0;
          (**(code **)(*node + 0x20))(node, &s_val13, cnt, &s_f0, addr);
        }
        i++;
        if (0x40 < i) goto L1;
        f4 = fx * s_f3 + s_f4 * fbuf[0] + s_f5 * f5;
        f1 = f4 + fs;
        if ((((f1 <= 1.1920929e-07f) || (f1 = ft + f0 / f1, fz < f1)) ||
            (f1 < 0.0)) || (f1 <= ft)) goto L1;
        mmd_bt_522(vec, (float *)&s_val42, (float *)&s_val44, f1, (float *)&s_val47);
        mmd_bt_522(out, (float *)&s_val40, &s_f16, f1, (float *)&s_val55);
        node = (int64_t *)ptr[0x17];
        if (node != NULL) {
          s_f10 = fz;
          s_val7 = 0;
          s_val8 = 0;
          s_val9 = 0;
          (**(code **)(*node + 0x20))(node, &s_val53, cnt, &s_f10);
        }
        (**(code **)*ptr)(ptr, f1);
        addr = *(uint64_t *)(self + 0x10);
        s_f14 = fy;
        s_buf0[0] = MMDVT_vftable_6928a3;
        s_val22 = '\0';
        mmd_bt_438(s_buf1, *(int64_t **)(self + 0x18), *(int64_t **)(self + 0x20),
                      *(uint64_t *)(self + 8),addr);
        s_f15 = fy;
        s_val39 = 0;
        s_val23 = s_val47;
        s_val24 = s_val48;
        s_val25 = s_val49;
        s_val26 = s_val50;
        addr = addr & 0xffffffffffffff00;
        s_val27 = s_val51;
        s_val28 = s_val52;
        s_val29 = s_val53;
        s_val30 = s_val54;
        s_val31 = s_val55;
        s_val32 = s_val56;
        s_val33 = s_val57;
        s_val34 = s_val58;
        s_val35 = s_val59;
        s_val36 = s_val60;
        s_val37 = s_val61;
        s_val38 = s_val62;
        thunk_FUN_1400fb2f0((int64_t)s_buf1, (float *)&s_val23, (int64_t *)s_buf0, 0);
        if (s_val22 == '\0') {
          s_buf1[0] = MMDVT_vftable_059e1e;
          s_buf0[0] = MMDVT_vftable_930fb4;
          goto L1;
        }
        ft = f1;
        s_f3 = s_f11;
        s_f4 = s_f12;
        s_f5 = s_f13;
        s_val1 = s_val17;
        s_val13 = s_val18;
        s_val14 = s_val19;
        s_val15 = s_val20;
        s_val16 = s_val21;
        f0 = s_f14;
      } while (0.0 <= s_f14);
      s_buf1[0] = MMDVT_vftable_059e1e;
      *(float *)(ptr + 0x16) = f1;
      ptr[0x12] = CONCAT44(s_f12, s_f11);
      ptr[0x13] = CONCAT44(s_val17, s_f13);
      ptr[0x14] = CONCAT44(s_val19, s_val18);
      ptr[0x15] = CONCAT44(s_val21, s_val20);
      s_buf0[0] = MMDVT_vftable_930fb4;
      s_buf[0] = MMDVT_vftable_930fb4;
      s_ptr0 = MMDVT_vftable_fe5b8a;
      v = mmd_bt_389(&s_ptr0);
      addr = CONCAT71((int7)((uint64_t)v >> 8), 1);
    }
  }
  return addr;
}
