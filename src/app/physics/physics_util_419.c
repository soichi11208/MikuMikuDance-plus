#include "mmd_unit.h"

uint64_t mmd_bt_419(uint64_t self, int64_t arg, float *vec, uint64_t n,
                  float *mat, uint32_t *ptr, float val, float *out, float *in_vec,
                  uint64_t *src)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  float *fv;
  int64_t *node;
  int64_t *item;
  int64_t i;
  int64_t *cur;
  int count;
  int ret;
  uint64_t off;
  uint64_t addr;
  int n0;
  int n1;
  uint32_t u;
  uint64_t v;
  float fx;
  float fy;
  float fz;
  float fw;
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
  int n2;

  if (arg != 0) {
    ret = 0x7e;
    v = 1;
    node = (int64_t *)mmd_bt_aligned_alloc(0x400, 0x10);
    n1 = 0x80;
    n0 = 0x80;
    i = 0x80;
    item = node;
    do {
      if (item != NULL) {
        *item = 0;
      }
      item++;
      i--;
    } while (i != 0);
    *node = arg;
    off = v;
    do {
      fv = (float *)node[off - 1];
      addr = off - 1;
      n2 = (int)v;
      u = n2 - 1;
      v = (uint64_t)u;
      s_val0 = CONCAT44(fv[1] + out[1], *out + *fv);
      s_val1 = (uint64_t)(uint32_t)(fv[2] + out[2]);
      s_f0 = fv[4] + *in_vec;
      s_f1 = fv[5] + in_vec[1];
      s_f2 = fv[6] + in_vec[2];
      s_val2 = 0;
      fw = (*(float *)(&s_val0 + (uint64_t)*ptr * 2) - *vec) * *mat;
      fx = (*(float *)(&s_val0 + (uint64_t)(1 - *ptr) * 2) - *vec) * *mat;
      fy = (*(float *)((int64_t)&s_val0 + (uint64_t)ptr[1] * 0x10 + 4) - vec[1]) *
               mat[1];
      fz = (*(float *)((int64_t)&s_val0 + (uint64_t)(1 - ptr[1]) * 0x10 + 4) -
               vec[1]) * mat[1];
      if ((fw <= fz) && (fy <= fx)) {
        if (fw < fy) {
          fw = fy;
        }
        if (fz < fx) {
          fx = fz;
        }
        fy = (*(float *)(&s_val1 + (uint64_t)ptr[2] * 2) - vec[2]) * mat[2];
        fz = (*(float *)(&s_val1 + (uint64_t)(1 - ptr[2]) * 2) - vec[2]) *
                 mat[2];
        if ((fw <= fz) && (fy <= fx)) {
          if (fw < fy) {
            fw = fy;
          }
          if (fz < fx) {
            fx = fz;
          }
          if ((fw < val) && (0.0 < fx)) {
            if (*(int64_t *)(fv + 0xc) == 0) {
              (**(code **)(*(int64_t *)*src + 8))
                        ((int64_t *)*src, *(uint64_t *)(fv + 10));
            } else {
              item = node;
              count = n0;
              if (ret < (int)u) {
                count = n0 * 2;
                if (n0 <= count) {
                  if ((n0 < count) && (n1 < count)) {
                    item = NULL;
                    if (count != 0) {
                      item = (int64_t *)mmd_bt_aligned_alloc((int64_t)count << 3, 0x10);
                    }
                    i = (int64_t)n0;
                    if (n0 > 0) {
                      cur = item;
                      do {
                        if (cur != NULL) {
                          *cur = *(int64_t *)
                                     (((int64_t)node - (int64_t)item) + (int64_t)cur);
                        }
                        cur++;
                        i--;
                      } while (i != 0);
                    }
                    n1 = count;
                    if (node != NULL) {
                      mmd_bt_aligned_free((int64_t)node);
                    }
                  }
                  i = (int64_t)n0;
                  if (i < count) {
                    node = item + i;
                    i = count - i;
                    do {
                      if (node != NULL) {
                        *node = 0;
                      }
                      node++;
                      i--;
                    } while (i != 0);
                  }
                }
                ret = count - 2;
              }
              v = (uint64_t)(n2 + 1);
              addr = off + 1;
              item[off - 1] = *(int64_t *)(fv + 10);
              item[off] = *(int64_t *)(fv + 0xc);
              node = item;
              n0 = count;
            }
          }
        }
      }
      off = addr;
    } while (addr != 0);
    if (node != NULL) {
      mmd_bt_aligned_free((int64_t)node);
    }
  }
  return;
}
