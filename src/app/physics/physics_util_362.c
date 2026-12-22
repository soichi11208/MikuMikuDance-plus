#include "mmd_unit.h"

uint64_t mmd_bt_362(int64_t self, int64_t arg, int64_t n, uint64_t flags,
                  int64_t mode)
{
  unsigned char mmd_stack_frame[0x218] __attribute__((aligned(16)));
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
  float f6;
  float f7;
  float f8;
  float f9;
  float f10;
  float f11;
  float f12;
  int64_t off;
  int64_t *ptr;
  int64_t *node;
  int64_t addr;
  uint64_t *item;
  bool flag;
  uint64_t v;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  int64_t v3;
  float *fv;
  float *fp_cur;
  uint32_t u;
  uint64_t v4;
  int64_t v5;
  int64_t i;
  int j;
  int64_t v6;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((char *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_f10 (*((float *)(mmd_stack_frame + 0xf4)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xf8)))
#define s_val23 (*((int64_t *)(mmd_stack_frame + 0x100)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x120)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x124)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x128)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x130)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x134)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x138)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
  uint64_t v7;

  v6 = n;
  v3 = arg;
  if (*(char *)(self + 0x30) != '\0') {
    v6 = arg;
    v3 = n;
  }
  off = *(int64_t *)(v3 + 0xd0);
  if (*(int *)(off + 0x68) != *(int *)(self + 0x44)) {
    mmd_bt_352(self);
    mmd_bt_356(self, arg, n);
  }
  s_val10 = *(uint64_t *)(self + 8);
  ptr = *(int64_t **)(off + 0x60);
  s_val12 = mode;
  s_val13 = *(uint64_t *)(self + 0x20);
  s_val14 = *(uint64_t *)(self + 0x38);
  j = 0;
  s_val8 = v3;
  s_val9 = v6;
  s_val11 = flags;
  if (0 < *(int *)(self + 0x14)) {
    i = 0;
    do {
      s_f2 = 0.0;
      s_f1 = 0.0;
      s_val2 = '\x01';
      s_val1 = 0;
      v7 = 0;
      if (*(int64_t *)(i + *(int64_t *)(self + 0x20)) != 0) {
        node = *(int64_t **)(i + *(int64_t *)(self + 0x20));
        (**(code **)(*node + 0x18))(node, &s_f0);
        v4 = v7;
        if ((int)s_f1 > 0) {
          do {
            v5 = *(int64_t *)(v4 + s_val1);
            if (*(int *)(v5 + 0x2e0) != 0) {
              *(int64_t *)(mode + 8) = v5;
              if (*(int *)(v5 + 0x2e0) != 0) {
                if (*(int64_t *)(v5 + 0x2d0) == *(int64_t *)(mode + 0x90)) {
                  fv = (float *)(mode + 0x50);
                  fp_cur = (float *)(mode + 0x10);
                } else {
                  fv = (float *)(mode + 0x10);
                  fp_cur = (float *)(mode + 0x50);
                }
                mmd_bt_432(v5, fp_cur, fv);
              }
              *(uint64_t *)(mode + 8) = 0;
            }
            u = (int)v7 + 1;
            v7 = (uint64_t)u;
            v4 += 8;
          } while ((int)u < (int)s_f1);
        }
        if ((s_val1 != 0) && (s_val2 != '\0')) {
          mmd_bt_aligned_free(s_val1);
        }
      }
      j++;
      i += 8;
    } while (j < *(int *)(self + 0x14));
  }
  s_f2 = 0.0;
  s_f1 = 0.0;
  s_val2 = 1;
  s_val1 = 0;
  if (ptr == NULL) {
    i = (int64_t)*(int *)(self + 0x14);
    j = 0;
    if (i > 0) {
      v5 = 0;
      do {
        mmd_bt_353(&s_val8, *(int64_t **)(v5 + 0x40 + *(int64_t *)(off + 0x28)), j
                     );
        j++;
        v5 += 0x60;
        i--;
      } while (i != 0);
    }
  } else {
    fv = (float *)mmd_bt_004((float *)(v3 + 0x10), &s_val23);
    fx = *(float *)(v6 + 0x40);
    fy = *(float *)(v6 + 0x44);
    fz = *(float *)(v6 + 0x48);
    fw = *fv;
    fs = fv[9];
    ft = fv[10];
    f0 = *(float *)(v6 + 0x28);
    f1 = *(float *)(v6 + 0x38);
    f2 = *(float *)(v6 + 0x24);
    f3 = *(float *)(v6 + 0x14);
    f4 = *(float *)(v6 + 0x34);
    f5 = *(float *)(v6 + 0x10);
    f6 = *(float *)(v6 + 0x30);
    f7 = fv[8];
    f8 = *(float *)(v6 + 0x20);
    s_f5 = *(float *)(v6 + 0x18) * f7 + f0 * fs + f1 * ft;
    s_f4 = f3 * f7 + f2 * fs + f4 * ft;
    f9 = fv[5];
    f10 = fv[4];
    s_f3 = f5 * f7 + f8 * fs + f6 * ft;
    f11 = fv[1];
    f12 = fv[2];
    s_val5 = CONCAT44(f3 * f10 + f2 * f9 + f4 * fv[6],
                         f5 * f10 + f8 * f9 + f6 * fv[6]);
    s_val3 = CONCAT44(f3 * fw + f2 * f11 + f4 * f12,
                         f5 * fw + f8 * f11 + f6 * f12);
    s_val4 = (uint64_t)
                 (uint32_t)(*(float *)(v6 + 0x18) * fw + f0 * f11 + f1 * f12);
    s_val6 = (uint64_t)
                 (uint32_t)(*(float *)(v6 + 0x18) * f10 + f0 * f9 + f1 * fv[6]);
    s_val7 = 0;
    s_val15 = s_val3;
    s_val16 = s_val4;
    s_val17 = s_val5;
    s_val18 = s_val6;
    s_val19 = CONCAT44(s_f4, s_f3);
    s_val20 = (uint64_t)(uint32_t)s_f5;
    s_val21 = CONCAT44(fx * fv[4] + fy * fv[5] + fz * fv[6] + fv[0xd]
                         , fx * fw + fy * fv[1] + fz * fv[2] + fv[0xc]);
    s_val22 = (uint64_t)(uint32_t)(fx * f7 + fy * fs + fz * ft + fv[0xe]);
    (**(code **)(**(int64_t **)(v6 + 0xd0) + 8))
              (*(int64_t **)(v6 + 0xd0), &s_val15, &s_f0, &s_f6);
    s_val3 = CONCAT44(s_f1, s_f0);
    s_val4 = CONCAT44(s_val0, s_f2);
    mmd_bt_359(ptr, *ptr, (float *)&s_val3, &s_val8);
  }
  j = *(int *)(self + 0x14);
  i = 0;
  if ((int64_t)j > 0) {
    v5 = 0;
    do {
      if (*(int64_t *)(*(int64_t *)(self + 0x20) + i * 8) != 0) {
        addr = *(int64_t *)(off + 0x28);
        v = *(uint64_t *)(v3 + 0x10);
        s_val16 = *(uint64_t *)(v3 + 0x18);
        v0 = *(uint64_t *)(v3 + 0x20);
        s_val18 = *(uint64_t *)(v3 + 0x28);
        fx = *(float *)(addr + 0x34 + v5);
        fy = *(float *)(addr + 0x30 + v5);
        fz = *(float *)(addr + 0x38 + v5);
        ptr = *(int64_t **)(addr + 0x40 + v5);
        v1 = *(uint64_t *)(v3 + 0x40);
        s_val22 = *(uint64_t *)(v3 + 0x48);
        fw = *(float *)(addr + 0x18 + v5);
        fs = *(float *)(addr + 0x28 + v5);
        v2 = *(uint64_t *)(v3 + 0x30);
        s_val20 = *(uint64_t *)(v3 + 0x38);
        ft = *(float *)(addr + 0x14 + v5);
        f0 = *(float *)(addr + 4 + v5);
        f1 = *(float *)(addr + 0x24 + v5);
        (*(uint32_t*)((char*)&s_val15 + 4)) = (float)((uint64_t)v >> 0x20);
        (*(uint32_t*)((char*)&s_val15 + 0)) = (float)v;
        (*(uint32_t*)((char*)&s_val19 + 0)) = (float)v2;
        f2 = *(float *)(addr + v5);
        (*(uint32_t*)((char*)&s_val17 + 4)) = (float)((uint64_t)v0 >> 0x20);
        (*(uint32_t*)((char*)&s_val17 + 0)) = (float)v0;
        (*(uint32_t*)((char*)&s_val21 + 0)) = (float)v1;
        s_f15 = fy * (float)s_val15 + fx * (*(uint32_t*)((char*)&s_val15 + 4)) + fz * (float)s_val16 +
                   (float)s_val21;
        (*(uint32_t*)((char*)&s_val21 + 4)) = (float)((uint64_t)v1 >> 0x20);
        s_f16 = fy * (float)s_val17 + fx * (*(uint32_t*)((char*)&s_val17 + 4)) + fz * (float)s_val18 +
                    (*(uint32_t*)((char*)&s_val21 + 4));
        (*(uint32_t*)((char*)&s_val19 + 4)) = (float)((uint64_t)v2 >> 0x20);
        f3 = *(float *)(addr + 0x10 + v5);
        s_f17 = fy * (float)s_val19 + fx * (*(uint32_t*)((char*)&s_val19 + 4)) + fz * (float)s_val20 +
                    (float)s_val22;
        s_f14 = *(float *)(addr + 8 + v5) * (float)s_val19 + fw * (*(uint32_t*)((char*)&s_val19 + 4)) +
                    fs * (float)s_val20;
        fx = *(float *)(addr + 0x20 + v5);
        s_f13 = f0 * (float)s_val19 + ft * (*(uint32_t*)((char*)&s_val19 + 4)) + f1 * (float)s_val20;
        s_f12 = f2 * (float)s_val19 + f3 * (*(uint32_t*)((char*)&s_val19 + 4)) + fx * (float)s_val20;
        s_val12 = CONCAT44(s_f13, s_f12);
        s_val10 = CONCAT44(f0 * (float)s_val17 + ft * (*(uint32_t*)((char*)&s_val17 + 4)) +
                             f1 * (float)s_val18,
                             f2 * (float)s_val17 + f3 * (*(uint32_t*)((char*)&s_val17 + 4)) +
                             fx * (float)s_val18);
        s_val9 = (uint64_t)
                     (uint32_t)(*(float *)(addr + 8 + v5) * (float)s_val15 +
                            fw * (*(uint32_t*)((char*)&s_val15 + 4)) + fs * (float)s_val16);
        s_val8 = CONCAT44(f0 * (float)s_val15 + ft * (*(uint32_t*)((char*)&s_val15 + 4)) +
                             f1 * (float)s_val16,
                             f2 * (float)s_val15 + f3 * (*(uint32_t*)((char*)&s_val15 + 4)) +
                             fx * (float)s_val16);
        s_val11 = (uint64_t)
                     (uint32_t)(*(float *)(addr + 8 + v5) * (float)s_val17 +
                            fw * (*(uint32_t*)((char*)&s_val17 + 4)) + fs * (float)s_val18);
        s_val13 = (uint64_t)(uint32_t)s_f14;
        s_val23 = s_val8;
        s_val24 = s_val9;
        s_val25 = s_val10;
        s_val26 = s_val11;
        s_val27 = 0;
        s_val28 = 0;
        s_val15 = v;
        s_val17 = v0;
        s_val19 = v2;
        s_val21 = v1;
        (**(code **)(*ptr + 8))(ptr, &s_val23, &s_f9, &s_f6);
        (**(code **)(**(int64_t **)(v6 + 0xd0) + 8))
                  (*(int64_t **)(v6 + 0xd0), v6 + 0x10, &s_f0, &s_val3);
        flag = true;
        if (((float)s_val3 < s_f9) || (s_f6 < s_f0)) {
          flag = false;
        }
        if (((float)s_val4 < s_f11) || (s_f8 < s_f2)) {
          flag = false;
        }
        if ((((*(uint32_t*)((char*)&s_val3 + 4)) < s_f10) || (s_f7 < s_f1)) || (!flag)) {
          item = *(uint64_t **)(*(int64_t *)(self + 0x20) + i * 8);
          (**(code **)*item)(item, 0);
          (**(code **)(**(int64_t **)(self + 8) + 0x60))
                    (*(int64_t **)(self + 8),
                     *(uint64_t *)(*(int64_t *)(self + 0x20) + i * 8));
          *(uint64_t *)(*(int64_t *)(self + 0x20) + i * 8) = 0;
        }
      }
      i++;
      v5 += 0x60;
    } while (i < j);
  }
  return;
}
