#include "mmd_unit.h"

uint64_t mmd_model_029(uint64_t *ctx, char *str, uint32_t arg, char n)
{
  unsigned char mmd_stack_frame[0x218] __attribute__((aligned(16)));
  char flag;
  char ok;
  int64_t off;
  float fx;
  float fy;
  float fz;
  int val;
  int count;
  uint64_t addr;
  uint32_t extraout_var;
  int64_t v;
  char *ptr;
  int64_t v0;
  uint64_t v1;
  uint32_t u;
  uint32_t flags;
  bool ch;
  bool b0;
  bool b1;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x50)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x60)))

  ptr = (char *)(uint64_t)*(uint32_t *)(str + 0x20);
  addr = 0;
  flags = arg + *(uint32_t *)(str + 0x20);
  if (n == '\0') {
    if (0 < *(int *)(ctx + 0x622)) {
      do {
        ptr = str;
        do {
          flag = *ptr;
          ok = ptr[((int64_t)(int)addr * 0x270 + ctx[0x4e9]) - (int64_t)str];
          if (flag != ok) break;
          ptr++;
        } while (ok != '\0');
        if (flag == ok) goto L1;
        u = (int)addr + 1;
        addr = (uint64_t)u;
      } while ((int)u < *(int *)(ctx + 0x622));
    }
  } else {
    addr = (uint64_t)*(uint32_t *)((int64_t)ctx + 0x311c);
L1:
    count = (int)addr;
    if (count != -1) {
      off = ctx[0x4e9];
      v0 = (int64_t)count * 0x270;
      flag = *(char *)(v0 + 0x1ec + off);
      ch = flag == '\x02';
      b0 = flag == '\x01';
      b1 = flag == '\0';
      s_val0 = arg;
      if ((*(uint16_t *)(v0 + 0x1fc + off) & 0x400) == 0x400 && flag == '\x04' || flag == '\b'
         ) {
        if (*(char *)((int64_t)ctx + 0x3ca6) == '\x02') {
          s_f2 = *(float *)(v0 + 0x204 + off);
          s_f3 = *(float *)(v0 + 0x208 + off);
          s_f1 = *(float *)(v0 + 0x20c + off);
          s_val1 = CONCAT44(s_f3, s_f2);
          s_f4 = s_f1;
        } else {
          v = (int64_t)*(int *)(v0 + 0x1d4 + off) * 0x270;
          s_val1 = CONCAT44(*(float *)(v + 0x140 + off) -
                               *(float *)(v0 + 0x140 + off),
                               *(float *)(v + 0x13c + off) -
                               *(float *)(v0 + 0x13c + off));
          s_f1 = *(float *)(v + 0x144 + off) - *(float *)(v0 + 0x144 + off);
          mmd_D3DXVec3Normalize(&s_val1, &s_val1);
        }
        s_f0 = 0.0;
        mmd_D3DXQuaternionToAxisAngle(str + 0x24, &s_f2, &s_f0);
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
        fz = s_f1;
        fy = (*(uint32_t*)((char*)&s_val1 + 4));
        fx = mmd_float_from_bits((uint32_t)s_val1);
        f2 = s_f3 * (*(uint32_t*)((char*)&s_val1 + 4));
        f0 = s_f2 * mmd_float_from_bits((uint32_t)s_val1);
        f1 = s_f4 * s_f1;
        s_f0 = fw;
        fs = sqrtf(s_f3 * s_f3 + s_f2 * s_f2 + s_f4 * s_f4);
        ft = sqrtf(fy * fy + fx * fx + fz * fz);
        if ((f2 + f0 + f1) / (fs * ft) < 0.0) {
          fw = (-fw);
          s_f0 = fw;
        }
        *(float *)(str + 0x2c) = fw * fz;
        *(float *)(str + 0x24) = fw * fx;
        *(float *)(str + 0x28) = fw * fy;
        mmd_D3DXQuaternionNormalize(str + 0x24, str + 0x24);
      }
      off = ctx[0x4f2];
      v0 = (int64_t)count * 0x3c;
      u = *(uint32_t *)(v0 + off);
      while (u < flags) {
        count = *(int *)(v0 + 8 + off);
        if (count == 0) {
          u = *(uint32_t *)(ctx + 0x457);
          v1 = (uint64_t)(int)u;
          v0 = v1 * 0x3c;
          count = *(int *)(v0 + off);
          goto joined_r0x0001400c996a;
        }
        v0 = (int64_t)count * 0x3c;
        addr = (int64_t)count;
        u = *(uint32_t *)(v0 + ctx[0x4f2]);
      }
      v0 = (int64_t)count * 0x3c;
      if (flags == *(uint32_t *)(v0 + off)) {
        mmd_model_027((int64_t)ctx, count);
        off = ctx[0x4f2];
        *(uint32_t *)(v0 + 0x28 + off) = *(uint32_t *)(str + 0x24);
        *(uint32_t *)(v0 + 0x2c + off) = *(uint32_t *)(str + 0x28);
        *(uint32_t *)(v0 + 0x30 + off) = *(uint32_t *)(str + 0x2c);
        *(uint32_t *)(v0 + 0x34 + off) = *(uint32_t *)(str + 0x30);
        if ((ch || b0) || b1) {
          off = ctx[0x4f2];
          *(uint32_t *)(v0 + 0x1c + off) = *(uint32_t *)(str + 0x34);
          *(uint32_t *)(v0 + 0x20 + off) = *(uint32_t *)(str + 0x38);
          *(uint32_t *)(v0 + 0x24 + off) = *(uint32_t *)(str + 0x3c);
        }
        *(char *)(v0 + 0x39 + ctx[0x4f2]) = str[0x40];
        *(char *)(v0 + 0xc + ctx[0x4f2]) = str[0x41];
        *(char *)(v0 + 0x10 + ctx[0x4f2]) = str[0x45];
        *(char *)(v0 + 0x14 + ctx[0x4f2]) = str[0x49];
        *(char *)(v0 + 0x18 + ctx[0x4f2]) = str[0x4d];
        *(char *)(v0 + 0xd + ctx[0x4f2]) = str[0x42];
        *(char *)(v0 + 0x11 + ctx[0x4f2]) = str[0x46];
        *(char *)(v0 + 0x15 + ctx[0x4f2]) = str[0x4a];
        *(char *)(v0 + 0x19 + ctx[0x4f2]) = str[0x4e];
        *(char *)(v0 + 0xe + ctx[0x4f2]) = str[0x43];
        *(char *)(v0 + 0x12 + ctx[0x4f2]) = str[0x47];
        *(char *)(v0 + 0x16 + ctx[0x4f2]) = str[0x4b];
        *(char *)(v0 + 0x1a + ctx[0x4f2]) = str[0x4f];
        *(char *)(v0 + 0xf + ctx[0x4f2]) = str[0x44];
        *(char *)(v0 + 0x13 + ctx[0x4f2]) = str[0x48];
        *(char *)(v0 + 0x17 + ctx[0x4f2]) = str[0x4c];
        *(char *)(v0 + 0x1b + ctx[0x4f2]) = str[0x50];
        *(uint8_t *)(v0 + 0x38 + ctx[0x4f2]) = 1;
        addr = (uint64_t)*(uint32_t *)((int64_t)ctx + 0x354c);
        if (*(uint32_t *)((int64_t)ctx + 0x354c) < arg) {
          addr = (uint64_t)arg;
        }
      } else {
        u = *(uint32_t *)(ctx + 0x457);
        addr = (uint64_t)(int)u;
        v = addr * 0x3c;
        val = *(int *)(v + off);
        while (val != 0) {
          *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
          v += 0x3c;
          u = (int)addr + 1;
          addr = (uint64_t)u;
          if (35999999 < v) {
L2:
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
        mmd_model_027((int64_t)ctx, *(int *)(v0 + 4 + off));
        mmd_model_027((int64_t)ctx, count);
        mmd_model_027((int64_t)ctx, u);
        v = (int64_t)(int)u * 0x3c;
        *(uint32_t *)((int64_t)*(int *)(v0 + 4 + ctx[0x4f2]) * 0x3c + 8 + ctx[0x4f2]) =
             u;
        *(uint32_t *)(v + 4 + ctx[0x4f2]) = *(uint32_t *)(v0 + 4 + ctx[0x4f2]);
        *(uint32_t *)(v0 + 4 + ctx[0x4f2]) = u;
        *(int *)(v + 8 + ctx[0x4f2]) = count;
        *(uint32_t *)(v + ctx[0x4f2]) = flags;
        off = ctx[0x4f2];
        *(uint32_t *)(v + 0x28 + off) = *(uint32_t *)(str + 0x24);
        *(uint32_t *)(v + 0x2c + off) = *(uint32_t *)(str + 0x28);
        *(uint32_t *)(v + 0x30 + off) = *(uint32_t *)(str + 0x2c);
        *(uint32_t *)(v + 0x34 + off) = *(uint32_t *)(str + 0x30);
        if ((ch || b0) || b1) {
          off = ctx[0x4f2];
          *(uint32_t *)(v + 0x1c + off) = *(uint32_t *)(str + 0x34);
          *(uint32_t *)(v + 0x20 + off) = *(uint32_t *)(str + 0x38);
          *(uint32_t *)(v + 0x24 + off) = *(uint32_t *)(str + 0x3c);
        }
        *(char *)(v + 0x39 + ctx[0x4f2]) = str[0x40];
        *(char *)(v + 0xc + ctx[0x4f2]) = str[0x41];
        *(char *)(v + 0x10 + ctx[0x4f2]) = str[0x45];
        *(char *)(v + 0x14 + ctx[0x4f2]) = str[0x49];
        *(char *)(v + 0x18 + ctx[0x4f2]) = str[0x4d];
        *(char *)(v + 0xd + ctx[0x4f2]) = str[0x42];
        *(char *)(v + 0x11 + ctx[0x4f2]) = str[0x46];
        *(char *)(v + 0x15 + ctx[0x4f2]) = str[0x4a];
        *(char *)(v + 0x19 + ctx[0x4f2]) = str[0x4e];
        *(char *)(v + 0xe + ctx[0x4f2]) = str[0x43];
        *(char *)(v + 0x12 + ctx[0x4f2]) = str[0x47];
        *(char *)(v + 0x16 + ctx[0x4f2]) = str[0x4b];
        *(char *)(v + 0x1a + ctx[0x4f2]) = str[0x4f];
        *(char *)(v + 0xf + ctx[0x4f2]) = str[0x44];
        *(char *)(v + 0x13 + ctx[0x4f2]) = str[0x48];
        *(char *)(v + 0x17 + ctx[0x4f2]) = str[0x4c];
        *(char *)(v + 0x1b + ctx[0x4f2]) = str[0x50];
        *(uint8_t *)(v + 0x38 + ctx[0x4f2]) = 1;
        flags = *(uint32_t *)((int64_t)ctx + 0x354c);
        if (*(uint32_t *)((int64_t)ctx + 0x354c) < s_val0) {
          flags = s_val0;
        }
        addr = (uint64_t)flags;
      }
      goto L4;
    }
  }
  return CONCAT71((int7)((uint64_t)ptr >> 8), 1);
joined_r0x0001400c996a:
  if (count == 0) goto L3;
  *(int *)(ctx + 0x457) = *(int *)(ctx + 0x457) + 1;
  v0 += 0x3c;
  u = (int)v1 + 1;
  v1 = (uint64_t)u;
  if (35999999 < v0) goto L2;
  count = *(int *)(v0 + ctx[0x4f2]);
  goto joined_r0x0001400c996a;
L3:
  count = (int)addr;
  mmd_model_027((int64_t)ctx, count);
  mmd_model_027((int64_t)ctx, u);
  *(uint32_t *)((int64_t)count * 0x3c + 8 + ctx[0x4f2]) = u;
  v0 = (int64_t)(int)u * 0x3c;
  *(int *)(v0 + 4 + ctx[0x4f2]) = count;
  *(uint32_t *)(v0 + ctx[0x4f2]) = flags;
  off = ctx[0x4f2];
  *(uint32_t *)(v0 + 0x28 + off) = *(uint32_t *)(str + 0x24);
  *(uint32_t *)(v0 + 0x2c + off) = *(uint32_t *)(str + 0x28);
  *(uint32_t *)(v0 + 0x30 + off) = *(uint32_t *)(str + 0x2c);
  *(uint32_t *)(v0 + 0x34 + off) = *(uint32_t *)(str + 0x30);
  if ((ch || b0) || b1) {
    off = ctx[0x4f2];
    *(uint32_t *)(v0 + 0x1c + off) = *(uint32_t *)(str + 0x34);
    *(uint32_t *)(v0 + 0x20 + off) = *(uint32_t *)(str + 0x38);
    *(uint32_t *)(v0 + 0x24 + off) = *(uint32_t *)(str + 0x3c);
  }
  *(char *)(v0 + 0x39 + ctx[0x4f2]) = str[0x40];
  *(char *)(v0 + 0xc + ctx[0x4f2]) = str[0x41];
  *(char *)(v0 + 0x10 + ctx[0x4f2]) = str[0x45];
  *(char *)(v0 + 0x14 + ctx[0x4f2]) = str[0x49];
  *(char *)(v0 + 0x18 + ctx[0x4f2]) = str[0x4d];
  *(char *)(v0 + 0xd + ctx[0x4f2]) = str[0x42];
  *(char *)(v0 + 0x11 + ctx[0x4f2]) = str[0x46];
  *(char *)(v0 + 0x15 + ctx[0x4f2]) = str[0x4a];
  *(char *)(v0 + 0x19 + ctx[0x4f2]) = str[0x4e];
  *(char *)(v0 + 0xe + ctx[0x4f2]) = str[0x43];
  *(char *)(v0 + 0x12 + ctx[0x4f2]) = str[0x47];
  *(char *)(v0 + 0x16 + ctx[0x4f2]) = str[0x4b];
  *(char *)(v0 + 0x1a + ctx[0x4f2]) = str[0x4f];
  *(char *)(v0 + 0xf + ctx[0x4f2]) = str[0x44];
  *(char *)(v0 + 0x13 + ctx[0x4f2]) = str[0x48];
  *(char *)(v0 + 0x17 + ctx[0x4f2]) = str[0x4c];
  *(char *)(v0 + 0x1b + ctx[0x4f2]) = str[0x50];
  *(uint8_t *)(v0 + 0x38 + ctx[0x4f2]) = 1;
  u = *(uint32_t *)((int64_t)ctx + 0x354c);
  if (*(uint32_t *)((int64_t)ctx + 0x354c) < flags) {
    u = flags;
  }
  addr = (uint64_t)u;
L4:
  *(int *)((int64_t)ctx + 0x354c) = (int)addr;
  return CONCAT71((int7)(addr >> 8), 1);
}
