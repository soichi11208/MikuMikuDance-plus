#include "mmd_unit.h"

typedef void mmd_call_v_(void);
typedef void mmd_call_v_pp(void *, void *);

float mmd_bt_602(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
  unsigned char mmd_stack_frame[0x208] __attribute__((aligned(16)));
  int64_t off;
  uint64_t i;
  int *ptr;
  void *mem;
  uint64_t *node;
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
  int val;
  uint64_t addr;
  uint64_t v;
  uint32_t u;
  int64_t v0;
  uint64_t *item;
  uint32_t *cur;
  int64_t j;
  uint32_t *p0;
  int count;
  uint64_t *p1;
  uint32_t *p2;
  int64_t k;
  int64_t idx;
  float *fv;
  uint32_t flags;
  int step;
  uint64_t i0;
  uint64_t *p3;
  float f6;
#define s_f0 (*((float *)(mmd_stack_frame + 0x80)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x88)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x90)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val4 (*((int64_t *)(mmd_stack_frame + 0xa0)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_val7 (*((int64_t *)(mmd_stack_frame + 0xb0)))
#define s_val8 (*((int64_t *)(mmd_stack_frame + 0xb8)))
#define s_val9 (*((int64_t *)(mmd_stack_frame + 0xc0)))
#define s_val10 (*((int64_t *)(mmd_stack_frame + 0xc8)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xe8)))

  u = a6;
  i0 = (uint64_t)a6;
  if (a4 + a6 != 0) {
    p3 = NULL;
    idx = (int64_t)(int)a6;
    p1 = p3;
    if ((int)a6 > 0) {
      do {
        {
          int64_t *obj = *(int64_t **)(a5 + (int64_t)p1 * 8);
          void (*fn)(void *) = *(void **)((char *)*(int64_t **)obj + 8);
          fn(obj);
        }
        p1 = (uint64_t *)((int64_t)p1 + 1);
      } while ((int64_t)p1 < idx);
    }
    step = *(int *)(a0 + 0xc);
    if (step == *(int *)(a0 + 0x10)) {
      count = step * 2;
      if (step == 0) {
        count = 1;
      }
      if (*(int *)(a0 + 0x10) < count) {
        p1 = p3;
        if (count != 0) {
          p1 = (uint64_t *)mmd_bt_aligned_alloc((int64_t)count * 0x70, 0x10);
        }
        j = (int64_t)*(int *)(a0 + 0xc);
        if (j > 0) {
          item = p1;
          do {
            if (item != NULL) {
              v0 = *(int64_t *)(a0 + 0x18) - (int64_t)p1;
              v = ((uint64_t *)(v0 + (int64_t)item))[1];
              *item = *(uint64_t *)(v0 + (int64_t)item);
              item[1] = v;
              node = (uint64_t *)(v0 + 0x10 + (int64_t)item);
              v = node[1];
              item[2] = *node;
              item[3] = v;
              node = (uint64_t *)(v0 + 0x20 + (int64_t)item);
              v = node[1];
              item[4] = *node;
              item[5] = v;
              node = (uint64_t *)(v0 + 0x30 + (int64_t)item);
              v = node[1];
              item[6] = *node;
              item[7] = v;
              node = (uint64_t *)(v0 + 0x40 + (int64_t)item);
              v = node[1];
              item[8] = *node;
              item[9] = v;
              node = (uint64_t *)(v0 + 0x50 + (int64_t)item);
              v = node[1];
              item[10] = *node;
              item[0xb] = v;
              node = (uint64_t *)(v0 + 0x60 + (int64_t)item);
              v = node[1];
              item[0xc] = *node;
              item[0xd] = v;
            }
            item += 0xe;
            j--;
          } while (j != 0);
        }
        if (*(uint64_t *)(a0 + 0x18) != 0) {
          if (*(char *)(a0 + 0x20) != '\0') {
            mmd_bt_aligned_free(*(uint64_t *)(a0 + 0x18));
          }
          *(uint64_t *)(a0 + 0x18) = 0;
        }
        *(uint8_t *)(a0 + 0x20) = 1;
        *(uint64_t **)(a0 + 0x18) = p1;
        *(int *)(a0 + 0x10) = count;
      }
    }
    *(int *)(a0 + 0xc) = *(int *)(a0 + 0xc) + 1;
    p1 = (uint64_t *)((int64_t)step * 0x70 + *(int64_t *)(a0 + 0x18));
    if (p1 != NULL) {
      *p1 = CONCAT44(s_val0,s_f0);
      p1[1] = s_val1;
      p1[2] = s_val2;
      p1[3] = s_val3;
      p1[4] = s_val4;
      p1[5] = CONCAT44(s_val6, s_val5);
      p1[6] = s_val7;
      p1[7] = s_val8;
      p1[8] = s_val9;
      p1[9] = s_val10;
      p1[10] = s_val11;
      p1[0xb] = CONCAT44(s_val13, s_val12);
      p1[0xc] = s_val14;
      p1[0xd] = s_val15;
    }
    count = 0;
    mmd_bt_593(a0, (void *)((int64_t)step * 0x70 + *(int64_t *)(a0 + 0x18)), 0);
    flags = 0;
    step = *(int *)(a0 + 0xcc);
    if (step <= (int)a6) {
      if ((step < (int)a6) && (*(int *)(a0 + 0xd0) < (int)a6)) {
        p1 = p3;
        if (a6 != 0) {
          p1 = (uint64_t *)mmd_bt_aligned_alloc(idx * 8, count + 0x10);
        }
        j = (int64_t)*(int *)(a0 + 0xcc);
        if (j > 0) {
          item = p1;
          do {
            if (item != NULL) {
              *item = *(uint64_t *)
                          ((*(int64_t *)(a0 + 0xd8) - (int64_t)p1) + (int64_t)item);
            }
            item++;
            j--;
          } while (j != 0);
        }
        if (*(uint64_t *)(a0 + 0xd8) != 0) {
          if (*(char *)(a0 + 0xe0) != '\0') {
            mmd_bt_aligned_free(*(uint64_t *)(a0 + 0xd8));
          }
          *(uint64_t *)(a0 + 0xd8) = 0;
        }
        *(uint8_t *)(a0 + 0xe0) = 1;
        *(uint64_t **)(a0 + 0xd8) = p1;
        *(uint32_t *)(a0 + 0xd0) = a6;
      }
      for (j = (int64_t)step; j < idx; j = j + 1) {
        p1 = (uint64_t *)(*(int64_t *)(a0 + 0xd8) + j * 8);
        if (p1 != NULL) {
          *p1 = 0;
        }
      }
    }
    *(uint32_t *)(a0 + 0xcc) = a6;
    p1 = p3;
    item = p3;
    if ((int)a6 > 0) {
      do {
        ptr = (int *)((int64_t)p1 + *(int64_t *)(a0 + 0xd8));
        (**(mmd_call_v_pp **)(**(int64_t **)((int64_t)p1 + a5) + 0x18))
                  (*(int64_t **)((int64_t)p1 + a5), ptr);
        flags = (int)item + *ptr;
        i0--;
        p1++;
        item = (uint64_t *)(uint64_t)flags;
      } while (i0 != 0);
    }
    step = *(int *)(a0 + 0x4c);
    if (step <= (int)flags) {
      if ((step < (int)flags) && (*(int *)(a0 + 0x50) < (int)flags)) {
        p1 = p3;
        if (flags != 0) {
          p1 = (uint64_t *)mmd_bt_aligned_alloc((int64_t)(int)flags * 0xb0, 0x10);
        }
        idx = (int64_t)*(int *)(a0 + 0x4c);
        if (idx > 0) {
          item = p1;
          do {
            if (item != NULL) {
              memcpy(item, (void *)((*(int64_t *)(a0 + 0x58) - (int64_t)p1) +
                                     (int64_t)item), 0xb0);
            }
            item += 0x16;
            idx--;
          } while (idx != 0);
        }
        if (*(uint64_t *)(a0 + 0x58) != 0) {
          if (*(char *)(a0 + 0x60) != '\0') {
            mmd_bt_aligned_free(*(uint64_t *)(a0 + 0x58));
          }
          *(uint64_t *)(a0 + 0x58) = 0;
        }
        *(uint8_t *)(a0 + 0x60) = 1;
        *(uint32_t *)(a0 + 0x50) = flags;
        *(uint64_t **)(a0 + 0x58) = p1;
      }
      idx = (int64_t)step;
      if (idx < (int)flags) {
        j = idx * 0xb0;
        idx = (int)flags - idx;
        do {
          mem = (void *)(j + *(int64_t *)(a0 + 0x58));
          if (mem != NULL) {
            memcpy(mem, &s_f0, 0xb0);
          }
          j += 0xb0;
          idx--;
        } while (idx != 0);
      }
    }
    *(uint32_t *)(a0 + 0x4c) = flags;
    a6 = 0;
    if ((int)u > 0) {
      i = (uint64_t)u;
      off = 0;
      do {
        step = 0;
        idx = *(int64_t *)(a0 + 0xd8);
        u = (uint32_t)p3;
        if (*(int *)(off + idx) != 0) {
          j = *(int64_t *)(off + a5);
          i0 = *(uint64_t *)(j + 0x18);
          addr = *(uint64_t *)(j + 0x20);
          v0 = (int64_t)(int)(uint32_t)p3 * 0xb0 + *(int64_t *)(a0 + 0x58);
          u = mmd_bt_600(a0, i0);
          flags = mmd_bt_600(a0, addr);
          p3 = (uint64_t *)((int64_t)(int)flags * 0x70 + *(int64_t *)(a0 + 0x18));
          p1 = (uint64_t *)((int64_t)(int)u * 0x70 + *(int64_t *)(a0 + 0x18));
          if (0 < *(int *)(off + idx)) {
            p2 = (uint32_t *)(v0 + 0x9c);
            do {
              memset((void *)((int64_t)step * 0xb0 + v0), 0, 0xb0);
              p2[-1] = 0xff7fffff;
              *p2 = 0x7f7fffff;
              *(uint64_t *)(p2 + -0xf) = 0;
              *(uint64_t *)(p2 + -0xd) = 0;
              *(uint64_t *)(p2 + -0x13) = 0;
              *(uint64_t *)(p2 + -0x11) = 0;
              p2[-7] = u;
              p2[-6] = flags;
              step++;
              p2 += 0x2c;
            } while (step < *(int *)(off + idx));
          }
          *p1 = 0;
          p1[1] = 0;
          p1[2] = 0;
          p1[3] = 0;
          *p3 = 0;
          p3[1] = 0;
          p3[2] = 0;
          p3[3] = 0;
          s_val1 = v0 + 0x10;
          if (a7 != 0) {
          }
          s_f0 = *(volatile float *)0x10132984ULL / *(float *)(a7 + 0xc);
          s_val4 = v0 + 0x20;
          s_val7 = v0 + 0x90;
          s_val3 = 0;
          s_val0 = *(uint32_t *)(a7 + 0x20);
          s_val8 = v0 + 0x94;
          s_val5 = 0x2c;
          s_val9 = v0 + 0x98;
          s_val10 = v0 + 0x9c;
          s_val12 = *(uint32_t *)(a7 + 0x14);
          s_val2 = v0;
          (**(mmd_call_v_pp **)(**(int64_t **)(off + a5) + 0x20))
                    (*(int64_t **)(off + a5), &s_f0);
          step = 0;
          u = a6;
          if (0 < *(int *)(off + idx)) {
            fv = (float *)(v0 + 0x28);
            do {
              v0 = *(int64_t *)(j + 0x18);
              fx = fv[-9];
              fy = fv[-10];
              fz = fv[-8];
              fw = *(float *)(v0 + 0x144);
              fs = *(float *)(v0 + 0x140);
              ft = *(float *)(v0 + 0x148);
              f0 = *(float *)(v0 + 0x188);
              *(uint64_t *)(fv + 2) =
                   CONCAT44((fx * *(float *)(v0 + 0x134) + fy * *(float *)(v0 + 0x130)
                            + fz * *(float *)(v0 + 0x138)) * *(float *)(v0 + 0x184),
                            (fx * *(float *)(v0 + 0x124) + fy * *(float *)(v0 + 0x120)
                            + fz * *(float *)(v0 + 0x128)) * *(float *)(v0 + 0x180));
              *(uint64_t *)(fv + 4) =
                   mmd_float_to_bits((fx * fw + fy * fs + fz * ft) * f0);
              v0 = *(int64_t *)(j + 0x20);
              fw = fv[-1];
              fs = fv[-2];
              ft = *fv;
              f0 = *(float *)(v0 + 0x144);
              f1 = *(float *)(v0 + 0x140);
              f2 = *(float *)(v0 + 0x148);
              f3 = *(float *)(v0 + 0x188);
              *(uint64_t *)(fv + 6) =
                   CONCAT44((fw * *(float *)(v0 + 0x134) + fs * *(float *)(v0 + 0x130)
                            + ft * *(float *)(v0 + 0x138)) * *(float *)(v0 + 0x184),
                            (fw * *(float *)(v0 + 0x124) + fs * *(float *)(v0 + 0x120)
                            + ft * *(float *)(v0 + 0x128)) * *(float *)(v0 + 0x180));
              *(uint64_t *)(fv + 8) =
                   mmd_float_to_bits((fw * f0 + fs * f1 + ft * f2) * f3);
              fw = *(float *)(i0 + 0x170);
              fs = fv[-5];
              ft = fv[-2];
              f0 = fv[-1];
              f1 = *fv;
              f2 = *(float *)(addr + 0x170);
              f6 = *(volatile float *)0x10132984ULL / (fw * fs * fs + fw * fv[-6] * fv[-6] +
                              fw * fv[-4] * fv[-4] +
                              (fx * *(float *)(i0 + 0x134) +
                               fy * *(float *)(i0 + 0x130) +
                              fz * *(float *)(i0 + 0x138)) * fv[-9] +
                              (fx * *(float *)(i0 + 0x124) +
                               fy * *(float *)(i0 + 0x120) +
                              fz * *(float *)(i0 + 0x128)) * fv[-10] +
                              (fy * *(float *)(i0 + 0x140) +
                               fx * *(float *)(i0 + 0x144) +
                              fz * *(float *)(i0 + 0x148)) * fv[-8] +
                              f2 * fs * fs + f2 * fv[-6] * fv[-6] +
                              f2 * fv[-4] * fv[-4] +
                             (ft * *(float *)(addr + 0x130) + f0 * *(float *)(addr + 0x134)
                             + f1 * *(float *)(addr + 0x138)) * fv[-1] +
                             (ft * *(float *)(addr + 0x120) + f0 * *(float *)(addr + 0x124)
                             + f1 * *(float *)(addr + 0x128)) * ft +
                             (ft * *(float *)(addr + 0x140) + f0 * *(float *)(addr + 0x144)
                             + f1 * *(float *)(addr + 0x148)) * *fv);
              fv[0x13] = f6;
              fx = *(float *)(i0 + 0x160);
              fy = *(float *)(i0 + 0x164);
              fz = *(float *)(i0 + 0x168);
              step++;
              fw = *(float *)(addr + 0x160);
              fs = *(float *)(addr + 0x164);
              ft = *(float *)(addr + 0x168);
              f0 = *(float *)(i0 + 0x150);
              f1 = *(float *)(addr + 0x154);
              f2 = *(float *)(addr + 0x150);
              f3 = *(float *)(i0 + 0x154);
              f4 = *(float *)(addr + 0x158);
              f5 = *(float *)(i0 + 0x158);
              fv[0xe] = 0.0;
              fv[0xf] = 0.0;
              fv[0x10] = 0.0;
              fv[0x11] = 0.0;

              fv[0x1a] =
                   -(((fw * fv[-2] + fv[-1] * fs + *fv * ft) -
                     (fv[-6] * f2 + fv[-5] * f1 + fv[-4] * f4)) +
                    ((fv[-6] * f0 + fv[-5] * f3 + fv[-4] * f5) +
                     (fv[-10] * fx + fv[-9] * fy + fv[-8] * fz))) * f6 +
                   f6 * fv[0x1a];
              fv += 0x2c;
            } while (step < *(int *)(off + idx));
          }
        }
        a6 = u + *(int *)(off + *(int64_t *)(a0 + 0xd8));
        p3 = (uint64_t *)(uint64_t)a6;
        i--;
        off += 8;
      } while (i != 0);
    }
    cur = NULL;
    p2 = cur;
    if (0 < (int64_t)(int)a4) {
      do {
        mmd_bt_601(a0, *(uint64_t *)(a3 + (int64_t)p2 * 8), a7);
        p2 = (uint32_t *)((int64_t)p2 + 1);
      } while ((int64_t)p2 < (int64_t)(int)a4);
    }
    step = *(int *)(a0 + 0x2c);
    j = (int64_t)step;
    count = *(int *)(a0 + 0x8c);
    idx = (int64_t)count;
    val = *(int *)(a0 + 0x6c);
    v0 = (int64_t)val;
    if (count <= step) {
      if ((count < step) && (*(int *)(a0 + 0x90) < step)) {
        p2 = cur;
        if (step != 0) {
          p2 = (uint32_t *)mmd_bt_aligned_alloc(j * 4, 0x10);
        }
        k = (int64_t)*(int *)(a0 + 0x8c);
        if (k > 0) {
          p0 = p2;
          do {
            if (p0 != NULL) {
              *p0 = *(uint32_t *)
                          ((*(int64_t *)(a0 + 0x98) - (int64_t)p2) + (int64_t)p0);
            }
            p0++;
            k--;
          } while (k != 0);
        }
        if (*(uint64_t *)(a0 + 0x98) != 0) {
          if (*(char *)(a0 + 0xa0) != '\0') {
            mmd_bt_aligned_free(*(uint64_t *)(a0 + 0x98));
          }
          *(uint64_t *)(a0 + 0x98) = 0;
        }
        *(uint8_t *)(a0 + 0xa0) = 1;
        *(uint32_t **)(a0 + 0x98) = p2;
        *(int *)(a0 + 0x90) = step;
      }
      for (; idx < j; idx = idx + 1) {
        p2 = (uint32_t *)(*(int64_t *)(a0 + 0x98) + idx * 4);
        if (p2 != NULL) {
          *p2 = 0;
        }
      }
    }
    *(int *)(a0 + 0x8c) = step;
    step = *(int *)(a0 + 0xac);
    idx = (int64_t)step;
    if (step <= val) {
      if ((step < val) && (*(int *)(a0 + 0xb0) < val)) {
        p2 = cur;
        if (val != 0) {
          p2 = (uint32_t *)mmd_bt_aligned_alloc(v0 * 4, 0x10);
        }
        k = (int64_t)*(int *)(a0 + 0xac);
        if (k > 0) {
          p0 = p2;
          do {
            if (p0 != NULL) {
              *p0 = *(uint32_t *)
                          ((*(int64_t *)(a0 + 0xb8) - (int64_t)p2) + (int64_t)p0);
            }
            p0++;
            k--;
          } while (k != 0);
        }
        if (*(uint64_t *)(a0 + 0xb8) != 0) {
          if (*(char *)(a0 + 0xc0) != '\0') {
            mmd_bt_aligned_free(*(uint64_t *)(a0 + 0xb8));
          }
          *(uint64_t *)(a0 + 0xb8) = 0;
        }
        *(uint8_t *)(a0 + 0xc0) = 1;
        *(uint32_t **)(a0 + 0xb8) = p2;
        *(int *)(a0 + 0xb0) = val;
      }
      for (; idx < v0; idx = idx + 1) {
        p2 = (uint32_t *)(*(int64_t *)(a0 + 0xb8) + idx * 4);
        if (p2 != NULL) {
          *p2 = 0;
        }
      }
    }
    *(int *)(a0 + 0xac) = val;
    p2 = cur;
    p0 = cur;
    if (j > 0) {
      do {
        p2 = (uint32_t *)((int64_t)p2 + 1);
        *(int *)(*(int64_t *)(a0 + 0x98) - 4 + (int64_t)p2 * 4) = (int)p0;
        p0 = (uint32_t *)(uint64_t)((int)p0 + 1);
      } while ((int64_t)p2 < j);
    }
    p2 = cur;
    if (v0 > 0) {
      do {
        cur = (uint32_t *)((int64_t)cur + 1);
        *(int *)(*(int64_t *)(a0 + 0xb8) - 4 + (int64_t)cur * 4) = (int)p2;
        p2 = (uint32_t *)(uint64_t)((int)p2 + 1);
      } while ((int64_t)cur < v0);
    }
  }
  return 0.0;
}
