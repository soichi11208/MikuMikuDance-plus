#include "mmd_unit.h"

uint64_t mmd_render_015(int64_t app)
{
  unsigned char mmd_stack_frame[0xd8] __attribute__((aligned(16)));
  int64_t off;
  int64_t *ptr;
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  int val;
  int count;
  int ret;
  int n;
  int i;
  byte *str;
  int j;
  uint32_t cnt;
  uint64_t k;
  uint64_t idx;
  int step;
  int n0;
  byte *cur;
  bool flag;
  bool ok;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x30)))
#define s_ptr1 (*((int64_t ** *)(mmd_stack_frame + 0x38)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x50)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x54)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val4 (*((int *)(mmd_stack_frame + 0x5c)))
#define s_ptr2 (*((int64_t * *)(mmd_stack_frame + 0x60)))
#define s_val5 (*((int *)(mmd_stack_frame + 0x68)))
#define s_val6 (*((int64_t *)(mmd_stack_frame + 0x70)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_buf0 (*((int (*)[2])(mmd_stack_frame + 0x80)))
#define s_val8 (*((int64_t *)(mmd_stack_frame + 0x88)))
#define s_ptr3 (*((byte * *)(mmd_stack_frame + 0x90)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0xa4)))

  off = *(int64_t *)(app + 0xa16e0);
  s_ptr1 = &s_ptr2;
  s_val0 = 0;
  s_ptr0 = (uint64_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), 2);
  s_val6 = app;
  (**(uint32_t (**)(void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *))
            (**(int64_t **)(off + 0x3a9c0) + 0x120))
            (*(int64_t **)(off + 0x3a9c0), *(uint32_t *)(off + 0x3a9c8),
             *(uint32_t *)(off + 0x3a9cc), *(uint32_t *)(off + 0x3aa40),
             2, &s_ptr2, NULL);
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x100))
            (ptr, *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa28), s_ptr2);
  (**(int (**)(void *, void *, void *, uint32_t))(*s_ptr2 + 0x68))(s_ptr2, s_buf0, NULL, 0);
  val = *(int *)(app + 0xa18f8);
  off = *(int64_t *)(app + 0xa16e0);
  i = *(int *)(off + 0x3a9c8);
  if (i != val) {
    ok = SBORROW4(i, val);
    step = i - val;
    flag = i == val;
    j = val;
    do {
      if (flag || ok != step < 0) {
        j = j - i;
      } else {
        i = i - j;
      }
      ok = SBORROW4(i, j);
      step = i - j;
      flag = step == 0;
    } while (!flag);
  }
  step = val / i;
  idx = (int64_t)*(int *)(off + 0x3a9c8) / (int64_t)i;
  i = *(int *)(off + 0x3a9cc);
  s_val4 = *(int *)(app + 0xa18fc);
  if (i != s_val4) {
    ok = SBORROW4(i, s_val4);
    j = i - s_val4;
    flag = i == s_val4;
    count = s_val4;
    do {
      if (flag || ok != j < 0) {
        count = count - i;
      } else {
        i = i - count;
      }
      ok = SBORROW4(i, count);
      j = i - count;
      flag = j == 0;
    } while (!flag);
  }
  s_val4 = s_val4 / i;
  j = 0;
  s_val1 = 0;
  s_val3 = *(int *)(off + 0x3a9cc) / i;
  if (0 < *(int *)(off + 0x3a9cc)) {
    do {
      s_val2 = 0;
      str = (byte *)(s_buf0[0] * s_val1 + s_val8);
      if (val > 0) {
        i = 0;
        cur = str;
        do {
          u = (uint32_t)*str;
          flags = (uint32_t)str[1];
          len = (uint32_t)str[2];
          cnt = (uint32_t)str[3];
          val = 0;
          n = 0;
          ret = 0;
          count = 0;
          n0 = (int)idx;
          k = idx & 0xffffffff;
          if (n0 > 0) {
            do {
              if (step <= j) {
                u = (uint32_t)str[4];
                flags = (uint32_t)str[5];
                len = (uint32_t)str[6];
                cnt = (uint32_t)str[7];
                str += 4;
                j = 0;
              }
              val = val + u;
              n = n + flags;
              ret = ret + len;
              count = count + cnt;
              j++;
              k--;
            } while (k != 0);
          }
          i++;
          *(int *)cur =
               (count / n0) * 0x1000000 + (ret / n0) * 0x10000 + (n / n0) * 0x100
               + val / n0;
          val = *(int *)(s_val6 + 0xa18f8);
          app = s_val6;
          cur += 4;
        } while (i < val);
      }
      s_val1++;
    } while (s_val1 < *(int *)(*(int64_t *)(app + 0xa16e0) + 0x3a9cc));
  }
  s_val1 = 0;
  s_val5 = (int)(s_buf0[0] + (s_buf0[0] >> 0x1f & 3U)) >> 2;
  if (0 < *(int *)(app + 0xa18f8)) {
    val = *(int *)(app + 0xa18fc);
    s_val2 = 0;
    do {
      i = 0;
      str = (byte *)(s_val2 + s_val8);
      s_ptr3 = str;
      if (val > 0) {
        step = i;
        do {
          u = (uint32_t)*str;
          flags = (uint32_t)str[1];
          len = (uint32_t)str[2];
          cnt = (uint32_t)str[3];
          val = 0;
          ret = 0;
          count = 0;
          j = 0;
          if ((int)s_val3 > 0) {
            idx = (uint64_t)s_val3;
            do {
              if (s_val4 <= i) {
                str = str + s_buf0[0];
                i = 0;
                u = (uint32_t)*str;
                flags = (uint32_t)str[1];
                len = (uint32_t)str[2];
                cnt = (uint32_t)str[3];
              }
              val = val + u;
              ret = ret + flags;
              count = count + len;
              j = j + cnt;
              i++;
              idx--;
            } while (idx != 0);
          }
          step++;
          *(int *)s_ptr3 =
               (j / (int)s_val3) * 0x1000000 + (count / (int)s_val3) * 0x10000 +
               (ret / (int)s_val3) * 0x100 + val / (int)s_val3;
          val = *(int *)(s_val6 + 0xa18fc);
          s_ptr3 = s_ptr3 + (int64_t)s_val5 * 4;
          app = s_val6;
        } while (step < val);
      }
      s_val1++;
      s_val2 += 4;
    } while (s_val1 < *(int *)(app + 0xa18f8));
  }
  (**(code **)(*s_ptr2 + 0x70))(s_ptr2);
  s_val10 = *(uint32_t *)(app + 0xa18f8);
  s_val11 = *(uint32_t *)(app + 0xa18fc);
  s_val9 = 0;
  s_val7 = 0;
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  s_ptr0 = &s_val7;
  (**(uint32_t (**)(void *, void *, void *, void *, void *))(*ptr + 0xf0))
            (ptr, s_ptr2, &s_val9, *(void **)(*(int64_t *)(app + 0xa16e0) + 0x3aa30), &s_val7);
  if (s_ptr2 != NULL) {
    (**(code **)(*s_ptr2 + 0x10))(s_ptr2);
  }
  return;
}
