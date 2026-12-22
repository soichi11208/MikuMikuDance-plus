#include "mmd_unit.h"

uint64_t mmd_model_030(uint64_t *ctx, char *str, uint32_t arg)
{
  unsigned char mmd_stack_frame[0x228] __attribute__((aligned(16)));
  char flag;
  char ok;
  int64_t off;
  uint32_t u;
  float fx;
  float fy;
  float fz;
  int val;
  int count;
  char *ptr;
  char *cur;
  char *p;
  uint64_t addr;
  uint32_t extraout_var;
  int64_t v;
  uint64_t v0;
  int64_t v1;
  uint32_t flags;
  uint32_t len;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0x30)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x50)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x60)))

  len = arg + *(int *)(str + 0x20);
  ptr = strstr(str, &DAT_14012d9bc);
  addr = 0;
  if ((ptr != NULL) && (v0 = addr, 0 < *(int *)(ctx + 0x622))) {
    do {
      count = (int)v0;
      cur = strstr((char *)((int64_t)count * 0x270 + ctx[0x4e9]), &DAT_14012d9c0);
      if (cur != NULL) {
        p = ptr + 2;
        do {
          flag = *p;
          ok = p[(int64_t)(cur + (2 - (int64_t)(ptr + 2)))];
          if (flag != ok) break;
          p++;
        } while (ok != '\0');
        if (flag == ok) {
          if (count != -1) goto L2;
          break;
        }
      }
      v0 = (uint64_t)(count + 1U);
    } while ((int)(count + 1U) < *(int *)(ctx + 0x622));
  }
  ptr = strstr(str, &DAT_14012d9c0);
  if ((ptr != NULL) &&
     (cur = ptr + 2, v0 = addr, 0 < *(int *)(ctx + 0x622))) {
    do {
      count = (int)v0;
      p = strstr((char *)((int64_t)count * 0x270 + ctx[0x4e9]), &DAT_14012d9bc);
      ptr = NULL;
      if (p != NULL) {
        ptr = cur;
        do {
          flag = *ptr;
          ok = ptr[(int64_t)(p + (2 - (int64_t)cur))];
          if (flag != ok) break;
          ptr++;
        } while (ok != '\0');
        if (flag == ok) {
          if (count != -1) goto L2;
          break;
        }
      }
      v0 = (uint64_t)(count + 1U);
    } while ((int)(count + 1U) < *(int *)(ctx + 0x622));
  }
  if (0 < *(int *)(ctx + 0x622)) {
    do {
      count = (int)addr;
      ptr = str;
      do {
        flag = *ptr;
        ok = ptr[((int64_t)count * 0x270 + ctx[0x4e9]) - (int64_t)str];
        if (flag != ok) break;
        ptr++;
      } while (ok != '\0');
      if (flag == ok) {
        v0 = addr;
        if (count != -1) goto L2;
        break;
      }
      addr = (uint64_t)(count + 1U);
    } while ((int)(count + 1U) < *(int *)(ctx + 0x622));
  }
  return CONCAT71((int7)((uint64_t)ptr >> 8), 1);
joined_r0x0001400ca481:
  if (count == 0) goto L1;
  *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
  v1 += 0x3c;
  flags = (int)addr + 1;
  addr = (uint64_t)flags;
  if (35999999 < v1) goto L3;
  count = *(int *)(v1 + ctx[0x4f2]);
  goto joined_r0x0001400ca481;
L1:
  count = (int)v0;
  mmd_model_027((int64_t)ctx, count);
  mmd_model_027((int64_t)ctx, flags);
  *(uint32_t *)((int64_t)count * 0x3c + 8 + ctx[0x4f2]) = flags;
  v1 = (int64_t)(int)flags * 0x3c;
  *(int *)(ctx[0x4f2] + 4 + v1) = count;
  *(uint32_t *)(v1 + ctx[0x4f2]) = len;
  *(uint32_t *)(ctx[0x4f2] + 0x28 + v1) = *(uint32_t *)(str + 0x24);
  *(uint32_t *)(ctx[0x4f2] + 0x2c + v1) = *(uint32_t *)(str + 0x28) ^ u;
  *(uint32_t *)(ctx[0x4f2] + 0x30 + v1) = *(uint32_t *)(str + 0x2c) ^ u;
  *(uint32_t *)(ctx[0x4f2] + 0x34 + v1) = *(uint32_t *)(str + 0x30);
  off = ctx[0x4f2];
  *(uint32_t *)(off + 0x1c + v1) = *(uint32_t *)(str + 0x34);
  *(uint32_t *)(off + 0x20 + v1) = *(uint32_t *)(str + 0x38);
  *(uint32_t *)(off + 0x24 + v1) = *(uint32_t *)(str + 0x3c);
  *(float *)(ctx[0x4f2] + 0x1c + v1) =
       *(float *)(ctx[0x4f2] + 0x1c + v1) * (-1.0f);
  *(char *)(ctx[0x4f2] + 0x39 + v1) = str[0x40];
  *(char *)(ctx[0x4f2] + 0xc + v1) = str[0x41];
  *(char *)(ctx[0x4f2] + 0x10 + v1) = str[0x45];
  *(char *)(ctx[0x4f2] + 0x14 + v1) = str[0x49];
  *(char *)(ctx[0x4f2] + 0x18 + v1) = str[0x4d];
  *(char *)(ctx[0x4f2] + 0xd + v1) = str[0x42];
  *(char *)(ctx[0x4f2] + 0x11 + v1) = str[0x46];
  *(char *)(ctx[0x4f2] + 0x15 + v1) = str[0x4a];
  *(char *)(ctx[0x4f2] + 0x19 + v1) = str[0x4e];
  *(char *)(ctx[0x4f2] + 0xe + v1) = str[0x43];
  *(char *)(ctx[0x4f2] + 0x12 + v1) = str[0x47];
  *(char *)(ctx[0x4f2] + 0x16 + v1) = str[0x4b];
  *(char *)(ctx[0x4f2] + 0x1a + v1) = str[0x4f];
  *(char *)(ctx[0x4f2] + 0xf + v1) = str[0x44];
  *(char *)(ctx[0x4f2] + 0x13 + v1) = str[0x48];
  *(char *)(ctx[0x4f2] + 0x17 + v1) = str[0x4c];
  *(char *)(ctx[0x4f2] + 0x1b + v1) = str[0x50];
  *(uint8_t *)(ctx[0x4f2] + 0x38 + v1) = 1;
  u = *(uint32_t *)((int64_t)ctx + 0x354c);
  if (*(uint32_t *)((int64_t)ctx + 0x354c) < len) {
    u = len;
  }
  addr = (uint64_t)u;
  goto L4;
L2:
  u = DAT_140132b80;
  off = ctx[0x4e9];
  count = (int)v0;
  v1 = (int64_t)count * 0x270;
  flag = *(char *)(v1 + 0x1ec + off);
  if ((*(uint16_t *)(v1 + 0x1fc + off) & 0x400) == 0x400 && flag == '\x04' || flag == '\b') {
    if (*(char *)((int64_t)ctx + 0x3ca6) == '\x02') {
      s_f1 = *(float *)(v1 + 0x204 + off);
      s_f2 = *(float *)(v1 + 0x208 + off);
      s_f0 = *(float *)(v1 + 0x20c + off);
      s_val0 = CONCAT44(s_f2, s_f1);
      s_f3 = s_f0;
    } else {
      v = (int64_t)*(int *)(v1 + 0x1d4 + off) * 0x270;
      s_val0 = CONCAT44(*(float *)(v + 0x140 + off) - *(float *)(v1 + 0x140 + off),
                           *(float *)(v + 0x13c + off) - *(float *)(v1 + 0x13c + off));
      s_f0 = *(float *)(v + 0x144 + off) - *(float *)(v1 + 0x144 + off);
      mmd_D3DXVec3Normalize(&s_val0, &s_val0);
    }
    s_fbuf[0] = 0.0;
    mmd_D3DXQuaternionToAxisAngle(str + 0x24, &s_f1, s_fbuf);
    val = _finite((double)*(float *)(str + 0x30));
    if (val == 0) {
      str[0x30] = '\0';
      str[0x31] = '\0';
      str[0x32] = -0x80;
      str[0x33] = '?';
    }
    fw = *(float *)(str + 0x30) * *(float *)(str + 0x30);
    if (fw <= 1.0f) {
      fw = sqrtf(1.0f - fw);
    } else {
      str[0x30] = '\0';
      str[0x31] = '\0';
      str[0x32] = -0x80;
      str[0x33] = '?';
      fw = 0.0;
    }
    fz = s_f0;
    s_f1 = mmd_float_from_bits(mmd_float_to_bits(s_f1) ^ u);
    fy = (*(uint32_t*)((char*)&s_val0 + 4));
    fx = mmd_float_from_bits((uint32_t)s_val0);
    fs = s_f1 * mmd_float_from_bits((uint32_t)s_val0);
    f2 = s_f2 * (*(uint32_t*)((char*)&s_val0 + 4));
    f1 = s_f3 * s_f0;
    s_fbuf[0] = mmd_float_from_bits(mmd_float_to_bits(fw) ^ u);
    ft = sqrtf(s_f2 * s_f2 + s_f1 * s_f1 + s_f3 * s_f3);
    f0 = sqrtf(fy * fy + fx * fx + fz * fz);
    f3 = mmd_float_from_bits(mmd_float_to_bits(fw) ^ u);
    if ((f2 + fs + f1) / (ft * f0) < 0.0) {
      f3 = fw;
      s_fbuf[0] = fw;
    }
    *(uint32_t *)(str + 0x2c) = mmd_float_to_bits(f3 * fz) ^ (uint32_t)u;
    *(float *)(str + 0x24) = f3 * fx;
    *(uint32_t *)(str + 0x28) = mmd_float_to_bits(f3 * fy) ^ (uint32_t)u;
    mmd_D3DXQuaternionNormalize(str + 0x24, str + 0x24);
  }
  off = ctx[0x4f2];
  v1 = (int64_t)count * 0x3c;
  flags = *(uint32_t *)(v1 + off);
  while (flags < len) {
    count = *(int *)(v1 + 8 + off);
    if (count == 0) {
      flags = *(uint32_t *)(ctx + 0x457);
      addr = (uint64_t)(int)flags;
      v1 = addr * 0x3c;
      count = *(int *)(v1 + off);
      goto joined_r0x0001400ca481;
    }
    v1 = (int64_t)count * 0x3c;
    v0 = (int64_t)count;
    flags = *(uint32_t *)(v1 + ctx[0x4f2]);
  }
  v1 = (int64_t)count * 0x3c;
  if (len == *(uint32_t *)(v1 + off)) {
    mmd_model_027((int64_t)ctx, count);
    *(uint32_t *)(ctx[0x4f2] + 0x28 + v1) = *(uint32_t *)(str + 0x24);
    *(uint32_t *)(ctx[0x4f2] + 0x2c + v1) = *(uint32_t *)(str + 0x28) ^ u;
    *(uint32_t *)(ctx[0x4f2] + 0x30 + v1) = *(uint32_t *)(str + 0x2c) ^ u;
    *(uint32_t *)(ctx[0x4f2] + 0x34 + v1) = *(uint32_t *)(str + 0x30);
    off = ctx[0x4f2];
    *(uint32_t *)(off + 0x1c + v1) = *(uint32_t *)(str + 0x34);
    *(uint32_t *)(off + 0x20 + v1) = *(uint32_t *)(str + 0x38);
    *(uint32_t *)(off + 0x24 + v1) = *(uint32_t *)(str + 0x3c);
    *(float *)(ctx[0x4f2] + 0x1c + v1) =
         *(float *)(ctx[0x4f2] + 0x1c + v1) * (-1.0f);
    *(char *)(ctx[0x4f2] + 0x39 + v1) = str[0x40];
    *(char *)(ctx[0x4f2] + 0xc + v1) = str[0x41];
    *(char *)(ctx[0x4f2] + 0x10 + v1) = str[0x45];
    *(char *)(ctx[0x4f2] + 0x14 + v1) = str[0x49];
    *(char *)(ctx[0x4f2] + 0x18 + v1) = str[0x4d];
    *(char *)(ctx[0x4f2] + 0xd + v1) = str[0x42];
    *(char *)(ctx[0x4f2] + 0x11 + v1) = str[0x46];
    *(char *)(ctx[0x4f2] + 0x15 + v1) = str[0x4a];
    *(char *)(ctx[0x4f2] + 0x19 + v1) = str[0x4e];
    *(char *)(ctx[0x4f2] + 0xe + v1) = str[0x43];
    *(char *)(ctx[0x4f2] + 0x12 + v1) = str[0x47];
    *(char *)(ctx[0x4f2] + 0x16 + v1) = str[0x4b];
    *(char *)(ctx[0x4f2] + 0x1a + v1) = str[0x4f];
    *(char *)(ctx[0x4f2] + 0xf + v1) = str[0x44];
    *(char *)(ctx[0x4f2] + 0x13 + v1) = str[0x48];
    *(char *)(ctx[0x4f2] + 0x17 + v1) = str[0x4c];
    *(char *)(ctx[0x4f2] + 0x1b + v1) = str[0x50];
    *(uint8_t *)(ctx[0x4f2] + 0x38 + v1) = 1;
  } else {
    flags = *(uint32_t *)(ctx + 0x457);
    addr = (uint64_t)(int)flags;
    v = addr * 0x3c;
    val = *(int *)(v + off);
    while (val != 0) {
      *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
      v += 0x3c;
      flags = (int)addr + 1;
      addr = (uint64_t)flags;
      if (35999999 < v) {
L3:
        if (*(char *)(ctx + 0x6ac) == '\0') {
          sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
          ptr = &DAT_14012fb60;
        } else {
          sprintf_s(s_buf0, 0x100,
                    "You cannot regist over %d point\nPlease execute \'delete unused frame\'");
          ptr = "register frame";
        }
        count = MessageBoxA((HWND)*ctx, s_buf0, ptr, 0);
        return CONCAT44(extraout_var, count) & 0xffffffffffffff00;
      }
      val = *(int *)(v + ctx[0x4f2]);
    }
    mmd_model_027((int64_t)ctx, *(int *)(v1 + 4 + off));
    mmd_model_027((int64_t)ctx, count);
    mmd_model_027((int64_t)ctx, flags);
    v = (int64_t)(int)flags * 0x3c;
    *(uint32_t *)((int64_t)*(int *)(v1 + 4 + ctx[0x4f2]) * 0x3c + 8 + ctx[0x4f2]) = flags;
    *(uint32_t *)(v + 4 + ctx[0x4f2]) = *(uint32_t *)(v1 + 4 + ctx[0x4f2]);
    *(uint32_t *)(ctx[0x4f2] + 4 + v1) = flags;
    *(int *)(ctx[0x4f2] + 8 + v) = count;
    *(uint32_t *)(v + ctx[0x4f2]) = len;
    *(uint32_t *)(ctx[0x4f2] + 0x28 + v) = *(uint32_t *)(str + 0x24);
    *(uint32_t *)(ctx[0x4f2] + 0x2c + v) = *(uint32_t *)(str + 0x28) ^ u;
    *(uint32_t *)(ctx[0x4f2] + 0x30 + v) = *(uint32_t *)(str + 0x2c) ^ u;
    *(uint32_t *)(ctx[0x4f2] + 0x34 + v) = *(uint32_t *)(str + 0x30);
    off = ctx[0x4f2];
    *(uint32_t *)(off + 0x1c + v) = *(uint32_t *)(str + 0x34);
    *(uint32_t *)(off + 0x20 + v) = *(uint32_t *)(str + 0x38);
    *(uint32_t *)(off + 0x24 + v) = *(uint32_t *)(str + 0x3c);
    *(float *)(ctx[0x4f2] + 0x1c + v) =
         *(float *)(ctx[0x4f2] + 0x1c + v) * (-1.0f);
    *(char *)(ctx[0x4f2] + 0x39 + v) = str[0x40];
    *(char *)(ctx[0x4f2] + 0xc + v) = str[0x41];
    *(char *)(ctx[0x4f2] + 0x10 + v) = str[0x45];
    *(char *)(ctx[0x4f2] + 0x14 + v) = str[0x49];
    *(char *)(ctx[0x4f2] + 0x18 + v) = str[0x4d];
    *(char *)(ctx[0x4f2] + 0xd + v) = str[0x42];
    *(char *)(ctx[0x4f2] + 0x11 + v) = str[0x46];
    *(char *)(ctx[0x4f2] + 0x15 + v) = str[0x4a];
    *(char *)(ctx[0x4f2] + 0x19 + v) = str[0x4e];
    *(char *)(ctx[0x4f2] + 0xe + v) = str[0x43];
    *(char *)(ctx[0x4f2] + 0x12 + v) = str[0x47];
    *(char *)(ctx[0x4f2] + 0x16 + v) = str[0x4b];
    *(char *)(ctx[0x4f2] + 0x1a + v) = str[0x4f];
    *(char *)(ctx[0x4f2] + 0xf + v) = str[0x44];
    *(char *)(ctx[0x4f2] + 0x13 + v) = str[0x48];
    *(char *)(ctx[0x4f2] + 0x17 + v) = str[0x4c];
    *(char *)(ctx[0x4f2] + 0x1b + v) = str[0x50];
    *(uint8_t *)(ctx[0x4f2] + 0x38 + v) = 1;
  }
  addr = (uint64_t)*(uint32_t *)((int64_t)ctx + 0x354c);
  if (*(uint32_t *)((int64_t)ctx + 0x354c) < arg) {
    addr = (uint64_t)arg;
  }
L4:
  *(int *)((int64_t)ctx + 0x354c) = (int)addr;
  return CONCAT71((int7)(addr >> 8), 1);
}
