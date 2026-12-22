#include "mmd_unit.h"

uint64_t * mmd_ui_020(int64_t app, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x118] __attribute__((aligned(16)));
  uint64_t off;
  char *str;
  int64_t i;
  int64_t j;
  int64_t k;
  int64_t idx;
  int64_t step;
  int64_t i0;
  int64_t addr;
  char *cur;
  char *p;
  bool flag;
  bool ok;
  bool ch;
  bool b0;
  bool b1;
  bool b2;
  float fx;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x48)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x58)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x7c)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x98)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xa8)))

  fx = 1.0f;
  addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  s_val5 = 0;
  s_val4 = 0;
  s_val3 = 0;
  s_val2 = 0;
  s_f10 = 0.0;
  s_f9 = 0.0;
  s_val1 = 0;
  s_f8 = 0.0;
  s_f6 = 0.0;
  s_val0 = 0;
  s_f5 = 0.0;
  s_f4 = 0.0;
  s_f12 = 1.0f;
  s_f11 = 1.0f;
  s_f7 = 1.0f;
  s_f3 = 1.0f;
  if (*(int *)(addr + 0x311c) < 0) {
    off = (uint64_t)(uint32_t)DAT_140132984;
    *ptr = (uint64_t)(uint32_t)DAT_140132984;
    ptr[1] = 0;
    ptr[2] = off << 0x20;
    ptr[3] = 0;
    ptr[4] = 0;
    ptr[5] = (uint64_t)(uint32_t)fx;
    ptr[6] = 0;
    ptr[7] = (uint64_t)(uint32_t)fx << 0x20;
  } else {
    i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    idx = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (*(char *)(addr + 0x3ca6) == '\x02' &&
        (*(float *)((int64_t)*(int *)(i0 + 0x311c) * 0x270 + 0x210 +
                   *(int64_t *)(i0 + 0x2748)) != 0.0 ||
        (*(float *)((int64_t)*(int *)(idx + 0x311c) * 0x270 + 0x218 +
                   *(int64_t *)(idx + 0x2748)) != 0.0 ||
        *(float *)((int64_t)*(int *)(step + 0x311c) * 0x270 + 0x214 +
                  *(int64_t *)(step + 0x2748)) != 0.0))) {
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      i0 = *(int64_t *)(addr + 0x2748);
      addr = (int64_t)*(int *)(addr + 0x311c) * 0x270;
      s_val6 = CONCAT44(*(uint32_t *)(addr + 0x214 + i0),
                          *(uint32_t *)(addr + 0x210 + i0));
      s_f15 = *(float *)(addr + 0x218 + i0);
      s_val8 = s_val6;
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      i0 = *(int64_t *)(addr + 0x2748);
      addr = (int64_t)*(int *)(addr + 0x311c) * 0x270;
      s_val6 = CONCAT44(*(uint32_t *)(addr + 0x220 + i0),
                          *(uint32_t *)(addr + 0x21c + i0));
      s_f13 = *(float *)(addr + 0x224 + i0);
      s_val7 = s_val6;
      s_f14 = s_f13;
      mmd_D3DXVec3Normalize(&s_val8, &s_val8);
      mmd_D3DXVec3Normalize(&s_val7, &s_val7);
      s_f0 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)) * s_f15 - s_f14 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4));
      s_f1 = s_f14 * mmd_float_from_bits((uint32_t)s_val8) - mmd_float_from_bits((uint32_t)s_val7) * s_f15;
      s_f2 = mmd_float_from_bits((uint32_t)s_val7) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4)) * mmd_float_from_bits((uint32_t)s_val8);
      s_f13 = s_f2;
      (*(uint32_t*)((char*)&s_val6 + 0)) = mmd_float_to_bits(s_f0);
      (*(uint32_t*)((char*)&s_val6 + 4)) = mmd_float_to_bits(s_f1);
      mmd_D3DXVec3Normalize(&s_val6, &s_val6);
      s_f13 = s_f13 * (-1.0f);
      (*(uint32_t*)((char*)&s_val6 + 4)) = mmd_float_to_bits(mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4)) * (-1.0f));
      (*(uint32_t*)((char*)&s_val6 + 0)) = mmd_float_to_bits(mmd_float_from_bits((uint32_t)s_val6) * (-1.0f));
      s_f0 = s_f13 * mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4)) - mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4)) * s_f15;
      s_f1 = mmd_float_from_bits((uint32_t)s_val6) * s_f15 - s_f13 * mmd_float_from_bits((uint32_t)s_val8);
      s_f2 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4)) * mmd_float_from_bits((uint32_t)s_val8) - mmd_float_from_bits((uint32_t)s_val6) * mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4));
      s_f14 = s_f2;
      (*(uint32_t*)((char*)&s_val7 + 0)) = mmd_float_to_bits(s_f0);
      (*(uint32_t*)((char*)&s_val7 + 4)) = mmd_float_to_bits(s_f1);
      mmd_D3DXVec3Normalize(&s_val7, &s_val7);
      s_f4 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val8 + 4));
      s_f5 = s_f15;
      s_f6 = mmd_float_from_bits((uint32_t)s_val6);
      s_f7 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val6 + 4));
      s_f8 = s_f13;
      s_f9 = mmd_float_from_bits((uint32_t)s_val7);
      s_f10 = mmd_float_from_bits(*(uint32_t*)((char*)&s_val7 + 4));
      s_f11 = s_f14;
      s_f3 = mmd_float_from_bits((uint32_t)s_val8);
    } else {
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      str = strstr((char *)((int64_t)*(int *)(addr + 0x311c) * 0x270 +
                              *(int64_t *)(addr + 0x2748)),&DAT_14012d73c);
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      idx = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      j = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      i = 5;
      cur = (char *)((int64_t)*(int *)(j + 0x311c) * 0x270 + *(int64_t *)(j + 0x2748))
      ;
      flag = cur == NULL;
      p = &DAT_14012d70c;
      do {
        if (i == 0) break;
        i--;
        flag = *cur == *p;
        cur++;
        p++;
      } while (flag);
      j = 7;
      cur = (char *)((int64_t)*(int *)(k + 0x311c) * 0x270 + *(int64_t *)(k + 0x2748))
      ;
      ok = cur == NULL;
      p = &DAT_14012d714;
      do {
        if (j == 0) break;
        j--;
        ok = *cur == *p;
        cur++;
        p++;
      } while (ok);
      k = 7;
      cur = (char *)((int64_t)*(int *)(idx + 0x311c) * 0x270 + *(int64_t *)(idx + 0x2748))
      ;
      ch = cur == NULL;
      p = &DAT_14012d71c;
      do {
        if (k == 0) break;
        k--;
        ch = *cur == *p;
        cur++;
        p++;
      } while (ch);
      idx = 5;
      cur = (char *)((int64_t)*(int *)(step + 0x311c) * 0x270 + *(int64_t *)(step + 0x2748))
      ;
      b0 = cur == NULL;
      p = &DAT_14012d724;
      do {
        if (idx == 0) break;
        idx--;
        b0 = *cur == *p;
        cur++;
        p++;
      } while (b0);
      step = 7;
      cur = (char *)((int64_t)*(int *)(i0 + 0x311c) * 0x270 + *(int64_t *)(i0 + 0x2748))
      ;
      b1 = cur == NULL;
      p = &DAT_14012d72c;
      do {
        if (step == 0) break;
        step--;
        b1 = *cur == *p;
        cur++;
        p++;
      } while (b1);
      i0 = 7;
      cur = (char *)((int64_t)*(int *)(addr + 0x311c) * 0x270 + *(int64_t *)(addr + 0x2748))
      ;
      b2 = cur == NULL;
      p = &DAT_14012d734;
      do {
        if (i0 == 0) break;
        i0--;
        b2 = *cur == *p;
        cur++;
        p++;
      } while (b2);
      if ((((((flag || ok) || ch) || b0) || b1) || b2) ||
          str != NULL) {
        addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        i0 = *(int64_t *)(addr + 0x2748);
        step = (int64_t)*(int *)(addr + 0x311c) * 0x270;
        addr = (int64_t)*(int *)(step + 0x1d4 + i0) * 0x270;
        fy = *(float *)(addr + 0x13c + i0) - *(float *)(step + 0x13c + i0);
        fx = *(float *)(addr + 0x140 + i0) - *(float *)(step + 0x140 + i0);
        s_f4 = sqrtf(fx * fx + fy * fy);
        s_f3 = fy / s_f4;
        s_f4 = fx / s_f4;
        s_f6 = (-s_f4);
        s_f7 = s_f3;
      }
    }
    *ptr = CONCAT44(s_f4,s_f3);
    ptr[1] = CONCAT44(s_val0, s_f5);
    ptr[2] = CONCAT44(s_f7, s_f6);
    ptr[3] = CONCAT44(s_val1, s_f8);
    ptr[4] = CONCAT44(s_f10, s_f9);
    ptr[5] = CONCAT44(s_val2, s_f11);
    ptr[6] = CONCAT44(s_val4, s_val3);
    ptr[7] = CONCAT44(s_f12, s_val5);
  }
  return ptr;
}
