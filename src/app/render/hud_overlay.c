#include "mmd_unit.h"

uint64_t mmd_hud_render(int64_t app)
{
  unsigned char mmd_stack_frame[0x2b8] __attribute__((aligned(16)));
  char flag;
  float fx;
  float fy;
  uint64_t off;
  int val;
  char *str;
  int64_t i;
  void *mem;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((void * (*)[2])(mmd_stack_frame + 0x40)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x68)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x6c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x70)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x78)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x94)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x9c)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xb0)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xb8)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xbc)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_f10 (*((float *)(mmd_stack_frame + 0xd4)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_f12 (*((float *)(mmd_stack_frame + 0xdc)))
#define s_f13 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xe4)))
#define s_f14 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_f15 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_f16 (*((float *)(mmd_stack_frame + 0xf4)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0x100)))

  s_f0 = 1.0f;
  s_f1 = 0.0;
  s_f3 = 512.0f;
  s_val4 = 0;
  s_f4 = 1.0f;
  s_val1 = _DAT_14012a4b0;
  s_val2 = _UNK_14012a4b8;
  s_val3 = 0xffffffff;
  s_val5 = 0xffffffff;
  s_val8 = 0;
  s_f5 = 1.0f;
  s_val9 = 0xffffffff;
  s_val12 = 0xffffffff;
  s_val15 = 0xffffffff;
  s_f2 = 1024.0f;
  s_f6 = 0.0;
  s_f7 = 1.0f;
  s_f8 = 0.0;
  s_f9 = 0.0;
  s_f10 = 1.0f;
  s_val17 = 0xffffffff;
  s_val0 = 0;
  s_val6 = _DAT_14012a4c0;
  s_val7 = _UNK_14012a4c8;
  s_f11 = 1.0f;
  s_f12 = 512.0f;
  s_f13 = 512.0f;
  s_val10 = _DAT_14012a4d0;
  s_val11 = _UNK_14012a4d8;
  s_val16 = 0;
  s_f14 = 1.0f;
  s_f15 = 0.0;
  s_val13 = _DAT_14012a4e0;
  s_val14 = _UNK_14012a4e8;
  s_f16 = 1.0f;
  (**(code **)(**(int64_t **)(app + 0x9fd60) + 0x58))
            (*(int64_t **)(app + 0x9fd60), 0, 28000, s_buf0, 0);
  fy = 2.0f;
  fw = 30.0f;
  *(uint32_t *)(app + 0x9fd68) = 0;
  f1 = 15.0f;
  fx = 12.0f;
  fz = 12.5f;
  ft = 0.375f;
  f2 = 0.43554688f;
  f3 = 25.0f;
  fs = 0.4375f;
  if (*(char *)(app + 0x356) != '\0') {
    if (*(int *)(app + 0x360) < 1) {
      s_val3 = 0xffe0e0e0;
      s_val5 = 0xffe0e0e0;
      s_val9 = 0xffe0e0e0;
      fz = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
      s_val12 = 0xffe0e0e0;
      s_val15 = 0xffe0e0e0;
      s_val17 = 0xffe0e0e0;
      fs = (float)(*(int *)(app + 0xa1dec) - (int)(fz * (-30.5f)));
      fw = (float)(*(int *)(app + 0xa1df8) - (int)(fz * fw));
      f2 = fz * 25.0f + fw;
      s_val7 = CONCAT44(fw, fs);
      if (*(char *)(app + 0xa1b90) == '\0') {
        s_f15 = 0.375f;
        ft = 125.0f;
        s_f0 = 0.6855469f;
      } else {
        s_f15 = 0.001953125f * 0.0;
        ft = 150.0f;
        s_f0 = 0.37304688f;
      }
      s_f11 = 0.49804688f;
      s_val10 = CONCAT44(fs, 0.4375f);
      s_val6 = CONCAT44(0.49804688f, s_f0);
      s_f1 = 0.4375f;
      fz = fz * ft + fs;
      s_val13 = CONCAT44(f2, fz);
      s_val1 = CONCAT44(fw, fz);
      s_f2 = fz;
      s_f3 = f2;
      s_f6 = s_f15;
      s_f8 = s_f15;
      s_f9 = s_f1;
      s_f10 = s_f0;
      s_f12 = fs;
      s_f13 = f2;
      s_f16 = s_f11;
      (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(fw);
      memcpy(s_buf0[0], &s_val1, 0xa8);
      *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
      s_f2 = fz - fy;
      fw = fw - fy;
      s_f3 = f2 - fy;
      s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
      s_val3 = 0xff0000ff;
      s_val5 = 0xff0000ff;
      s_val9 = 0xff0000ff;
      s_f12 = fs - fy;
      s_val1 = CONCAT44(fw, s_f2);
      s_val12 = 0xff0000ff;
      s_val15 = 0xff0000ff;
      s_val17 = 0xff0000ff;
      s_val7 = CONCAT44(fw, s_f12);
      s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
      s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fw);
      s_val13 = CONCAT44(s_f3, s_f2);
      s_f13 = s_f3;
      memcpy(s_buf0[0], &s_val1, 0xa8);
    } else {
      if (*(char *)(app + 0xa54cc) == '\0' || *(char *)(app + 0x368) != '\0') {
        sprintf_s(s_buf1, 0x100, "%3d", *(int *)(app + 0x360));
        fw = 25.0f;
        str = s_buf1;
        f3 = f1;
        mem = s_buf0[0];
        flag = s_buf1[0];
        while (flag != '\0') {
          if (*str != ' ') {
            s_f9 = ft;
            s_f1 = ft;
            s_val3 = 0xffe0e0e0;
            s_val5 = 0xffe0e0e0;
            f1 = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
            s_f16 = f2;
            s_f11 = f2;
            val = (*str + -0x30) * 0x10;
            s_val9 = 0xffe0e0e0;
            s_val12 = 0xffe0e0e0;
            s_val15 = 0xffe0e0e0;
            s_val17 = 0xffe0e0e0;
            f0 = (float)((int)(f1 * f3) + *(int *)(app + 0xa1dec));
            s_f6 = (float)val * 0.001953125f;
            fs = f1 * fz + f0;
            s_val10 = CONCAT44(f0, ft);
            fz = (float)(*(int *)(app + 0xa1df8) - (int)(f1 * 30.0f));
            s_f0 = (float)(val + 0xf) * 0.001953125f;
            f1 = f1 * fw + fz;
            s_val6 = CONCAT44(f2, s_f0);
            (*(uint32_t*)((char*)&s_val11 + 4)) = (uint32_t)((uint64_t)s_val11 >> 0x20);
            s_val7 = CONCAT44(fz, f0);
            s_val1 = CONCAT44(fz, fs);
            s_val13 = CONCAT44(f1, fs);
            s_f2 = fs;
            s_f3 = f1;
            s_f8 = s_f6;
            s_f10 = s_f0;
            s_f12 = f0;
            s_f13 = f1;
            s_f15 = s_f6;
            (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(fz);
            memcpy(mem, &s_val1, 0xa8);
            s_f2 = fs - fy;
            s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
            *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
            s_val3 = 0xff0000ff;
            fz = fz - fy;
            s_f3 = f1 - fy;
            s_f12 = f0 - fy;
            s_val5 = 0xff0000ff;
            s_val9 = 0xff0000ff;
            s_val1 = CONCAT44(fz, s_f2);
            s_val7 = CONCAT44(fz, s_f12);
            s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
            s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fz);
            s_val13 = CONCAT44(s_f3, s_f2);
            s_val12 = 0xff0000ff;
            s_val15 = 0xff0000ff;
            s_val17 = 0xff0000ff;
            s_f13 = s_f3;
            memcpy(s_buf0[0], &s_val1, 0xa8);
            fz = 12.5f;
            mem = (void *)((int64_t)s_buf0[0] + 0xa8);
            *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
            s_buf0[0] = mem;
          }
          str++;
          f3 = f3 + fx;
          f1 = 15.0f;
          flag = *str;
        }
      } else {
        i = 2;
        f3 = 27.0f;
        do {
          s_f15 = fs;
          s_f8 = fs;
          s_f6 = fs;
          s_val3 = 0xffe0e0e0;
          s_val5 = 0xffe0e0e0;
          s_val9 = 0xffe0e0e0;
          fz = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
          s_f9 = ft;
          s_f1 = ft;
          s_f16 = f2;
          s_f11 = f2;
          s_val12 = 0xffe0e0e0;
          s_val15 = 0xffe0e0e0;
          s_val17 = 0xffe0e0e0;
          f0 = (float)((int)(fz * f3) + *(int *)(app + 0xa1dec));
          s_f10 = (float)0.46679688f;
          f1 = (float)(*(int *)(app + 0xa1df8) - (int)(fz * fw));
          fw = fz * 12.5f + f0;
          s_val6 = CONCAT44(f2, 0.46679688f);
          fz = fz * 25.0f + f1;
          s_val10 = CONCAT44(f0, ft);
          s_val13 = CONCAT44(fz, fw);
          s_val7 = CONCAT44(f1, f0);
          s_val1 = CONCAT44(f1, fw);
          s_f0 = (float)0.46679688f;
          s_f2 = fw;
          s_f3 = fz;
          s_f12 = f0;
          s_f13 = fz;
          (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(f1);
          memcpy(s_buf0[0], &s_val1, 0xa8);
          s_val3 = 0xff0000ff;
          s_f2 = fw - fy;
          f1 = f1 - fy;
          s_f3 = fz - fy;
          s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
          *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
          s_val5 = 0xff0000ff;
          s_val9 = 0xff0000ff;
          s_val12 = 0xff0000ff;
          s_f12 = f0 - fy;
          s_val1 = CONCAT44(f1, s_f2);
          s_val15 = 0xff0000ff;
          s_val17 = 0xff0000ff;
          s_val7 = CONCAT44(f1, s_f12);
          s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
          s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), f1);
          s_val13 = CONCAT44(s_f3, s_f2);
          s_f13 = s_f3;
          memcpy(s_buf0[0], &s_val1, 0xa8);
          *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
          f3 = f3 + fx;
          mem = (void *)((int64_t)s_buf0[0] + 0xa8);
          i--;
          f1 = 15.0f;
          fw = 30.0f;
          s_buf0[0] = mem;
        } while (i != 0);
      }
      s_val3 = 0xffe0e0e0;
      s_val5 = 0xffe0e0e0;
      fz = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
      s_f9 = ft;
      s_f1 = ft;
      s_val9 = 0xffe0e0e0;
      s_val12 = 0xffe0e0e0;
      s_val15 = 0xffe0e0e0;
      s_val17 = 0xffe0e0e0;
      s_f16 = f2;
      s_f11 = f2;
      f3 = (float)((int)((f3 + 4.0f) * fz) + *(int *)(app + 0xa1dec));
      s_f15 = 0.3125f;
      fw = (float)(*(int *)(app + 0xa1df8) - (int)(fz * 30.0f));
      fs = fz * 37.5f + f3;
      s_f8 = 0.3125f;
      fz = fz * 25.0f + fw;
      s_f6 = 0.3125f;
      s_val10 = CONCAT44(f3, ft);
      s_val13 = CONCAT44(fz, fs);
      s_val7 = CONCAT44(fw, f3);
      s_val1 = CONCAT44(fw, fs);
      s_f10 = 0.40429688f;
      s_val6 = CONCAT44(f2, 0.40429688f);
      s_f0 = 0.40429688f;
      s_f2 = fs;
      s_f3 = fz;
      s_f12 = f3;
      s_f13 = fz;
      (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(fw);
      memcpy(mem, &s_val1, 0xa8);
      s_val3 = 0xff0000ff;
      s_f2 = fs - fy;
      fw = fw - fy;
      s_f12 = f3 - fy;
      s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
      *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
      s_val5 = 0xff0000ff;
      s_val9 = 0xff0000ff;
      s_val12 = 0xff0000ff;
      s_f3 = fz - fy;
      s_val1 = CONCAT44(fw, s_f2);
      s_val15 = 0xff0000ff;
      s_val7 = CONCAT44(fw, s_f12);
      s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
      s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fw);
      s_val13 = CONCAT44(s_f3, s_f2);
      s_val17 = 0xff0000ff;
      s_f13 = s_f3;
      memcpy(s_buf0[0], &s_val1, 0xa8);
      f3 = 25.0f;
    }
    *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
    s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
    if ((*(char *)(app + 0x368) != '\0') && (*(char *)(app + 0x9fc98) == '\0')) {
      sprintf_s(s_buf1, 0x100, "%3d", (int)(*(float *)(app + 0x9f540) * 30.0f));
      fs = 0.5605469f;
      fw = 0.5f;
      str = s_buf1;
      fz = (-5.0f);
      mem = s_buf0[0];
      off = s_val11;
      flag = s_buf1[0];
      while ((*(uint32_t*)((char*)&s_val11 + 4)) = (uint32_t)((uint64_t)off >> 0x20), flag != '\0') {
        if (*str != ' ') {
          s_f9 = fw;
          s_f1 = fw;
          s_val3 = 0xff000000;
          s_val5 = 0xff000000;
          f2 = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
          s_f16 = fs;
          s_f11 = fs;
          val = (*str + -0x30) * 0x10;
          s_val9 = 0xff000000;
          s_val12 = 0xff000000;
          s_val15 = 0xff000000;
          s_val17 = 0xff000000;
          f0 = (float)((int)(f2 * f1) + *(int *)(app + 0xa1dec));
          s_f6 = (float)val * 0.001953125f;
          ft = f2 * 12.5f + f0;
          s_val10 = CONCAT44(f0, fw);
          fz = (float)(*(int *)(app + 0xa1df0) - (int)(f2 * fz));
          s_f0 = (float)(val + 0xf) * 0.001953125f;
          f2 = f2 * f3 + fz;
          s_val6 = CONCAT44(fs, s_f0);
          s_val7 = CONCAT44(fz, f0);
          s_val1 = CONCAT44(fz, ft);
          s_val13 = CONCAT44(f2, ft);
          s_f2 = ft;
          s_f3 = f2;
          s_f8 = s_f6;
          s_f10 = s_f0;
          s_f12 = f0;
          s_f13 = f2;
          s_f15 = s_f6;
          (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(fz);
          memcpy(mem, &s_val1, 0xa8);
          s_f2 = ft - fy;
          s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
          *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
          s_val3 = 0xffffffff;
          fz = fz - fy;
          s_f3 = f2 - fy;
          s_f12 = f0 - fy;
          s_val5 = 0xffffffff;
          s_val9 = 0xffffffff;
          s_val1 = CONCAT44(fz, s_f2);
          s_val7 = CONCAT44(fz, s_f12);
          s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
          s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fz);
          s_val13 = CONCAT44(s_f3, s_f2);
          s_val12 = 0xffffffff;
          s_val15 = 0xffffffff;
          s_val17 = 0xffffffff;
          s_f13 = s_f3;
          memcpy(s_buf0[0], &s_val1, 0xa8);
          fz = (-5.0f);
          mem = (void *)((int64_t)s_buf0[0] + 0xa8);
          *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
          s_buf0[0] = mem;
          off = s_val11;
        }
        s_val11 = off;
        str++;
        f1 = f1 + fx;
        off = s_val11;
        flag = *str;
      }
      f1 = f1 + 4.0f;
      s_val3 = 0xff000000;
      s_val5 = 0xff000000;
      f2 = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
      s_f16 = fs;
      s_f11 = fs;
      s_val9 = 0xff000000;
      s_val12 = 0xff000000;
      s_val15 = 0xff000000;
      s_val17 = 0xff000000;
      f0 = (float)((int)(f2 * f1) + *(int *)(app + 0xa1dec));
      fz = (float)(*(int *)(app + 0xa1df0) - (int)(f2 * fz));
      ft = f2 * 200.0f + f0;
      f2 = f2 * f3 + fz;
      s_val10 = CONCAT44(f0, 0.50390625f);
      s_val13 = CONCAT44(f2, ft);
      s_val7 = CONCAT44(fz, f0);
      s_val1 = CONCAT44(fz, ft);
      s_val6 = CONCAT44(fs, 0.8105469f);
      s_f0 = 0.8105469f;
      s_f1 = 0.50390625f;
      s_f2 = ft;
      s_f3 = f2;
      s_f6 = 0.3125f;
      s_f8 = 0.3125f;
      s_f9 = 0.50390625f;
      s_f10 = 0.8105469f;
      s_f12 = f0;
      s_f13 = f2;
      s_f15 = 0.3125f;
      (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(fz);
      memcpy(mem, &s_val1, 0xa8);
      s_val3 = 0xffffffff;
      s_f2 = ft - fy;
      fz = fz - fy;
      s_f3 = f2 - fy;
      s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
      *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
      s_val5 = 0xffffffff;
      s_val9 = 0xffffffff;
      s_val12 = 0xffffffff;
      s_f12 = f0 - fy;
      s_val1 = CONCAT44(fz, s_f2);
      s_val15 = 0xffffffff;
      s_val7 = CONCAT44(fz, s_f12);
      s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
      s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fz);
      s_val13 = CONCAT44(s_f3, s_f2);
      s_val17 = 0xffffffff;
      s_f13 = s_f3;
      memcpy(s_buf0[0], &s_val1, 0xa8);
      s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
      *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
      sprintf_s(s_buf1, 0x100, "%02d", (int)(*(float *)(app + 0x9f540) / 3600.0f));
      f1 = f1 + 75.0f;
      str = s_buf1;
      flag = s_buf1[0];
      while (flag != '\0') {
        s_f9 = fw;
        s_f1 = fw;
        s_val3 = 0xff000000;
        s_val5 = 0xff000000;
        fz = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
        s_f16 = fs;
        s_f11 = fs;
        val = (flag + -0x30) * 0x10;
        s_val9 = 0xff000000;
        s_val12 = 0xff000000;
        s_val15 = 0xff000000;
        s_val17 = 0xff000000;
        f0 = (float)((int)(fz * f1) + *(int *)(app + 0xa1dec));
        s_f6 = (float)val * 0.001953125f;
        ft = fz * 12.5f + f0;
        s_val10 = CONCAT44(f0, fw);
        f2 = (float)(*(int *)(app + 0xa1df0) - (int)(fz * (-5.0f)));
        s_f0 = (float)(val + 0xf) * 0.001953125f;
        fz = fz * f3 + f2;
        s_val6 = CONCAT44(fs, s_f0);
        (*(uint32_t*)((char*)&s_val11 + 4)) = (uint32_t)((uint64_t)s_val11 >> 0x20);
        s_val7 = CONCAT44(f2, f0);
        s_val1 = CONCAT44(f2, ft);
        s_val13 = CONCAT44(fz, ft);
        s_f2 = ft;
        s_f3 = fz;
        s_f8 = s_f6;
        s_f10 = s_f0;
        s_f12 = f0;
        s_f13 = fz;
        s_f15 = s_f6;
        (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(f2);
        memcpy(s_buf0[0], &s_val1, 0xa8);
        s_f2 = ft - fy;
        s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
        *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
        s_val3 = 0xffffffff;
        f2 = f2 - fy;
        s_f3 = fz - fy;
        s_f12 = f0 - fy;
        s_val5 = 0xffffffff;
        s_val9 = 0xffffffff;
        s_val1 = CONCAT44(f2, s_f2);
        s_val7 = CONCAT44(f2, s_f12);
        s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
        s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), f2);
        s_val13 = CONCAT44(s_f3, s_f2);
        s_val12 = 0xffffffff;
        s_val15 = 0xffffffff;
        s_val17 = 0xffffffff;
        s_f13 = s_f3;
        memcpy(s_buf0[0], &s_val1, 0xa8);
        flag = str[1];
        f1 = f1 + fx;
        *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
        str++;
        s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
      }
      sprintf_s(s_buf1, 0x100, "%02d", (int)(*(float *)(app + 0x9f540) / 60.0f));
      str = s_buf1;
      f1 = f1 + 12.5f;
      fz = 12.5f;
      flag = s_buf1[0];
      while (flag != '\0') {
        s_f9 = fw;
        s_f1 = fw;
        s_val3 = 0xff000000;
        s_val5 = 0xff000000;
        f2 = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
        s_f16 = fs;
        s_f11 = fs;
        val = (flag + -0x30) * 0x10;
        s_val9 = 0xff000000;
        s_val12 = 0xff000000;
        s_val15 = 0xff000000;
        s_val17 = 0xff000000;
        f0 = (float)((int)(f2 * f1) + *(int *)(app + 0xa1dec));
        s_f6 = (float)val * 0.001953125f;
        ft = f2 * fz + f0;
        s_val10 = CONCAT44(f0, fw);
        fz = (float)(*(int *)(app + 0xa1df0) - (int)(f2 * (-5.0f)));
        s_f0 = (float)(val + 0xf) * 0.001953125f;
        f2 = f2 * f3 + fz;
        s_val6 = CONCAT44(fs, s_f0);
        (*(uint32_t*)((char*)&s_val11 + 4)) = (uint32_t)((uint64_t)s_val11 >> 0x20);
        s_val7 = CONCAT44(fz, f0);
        s_val1 = CONCAT44(fz, ft);
        s_val13 = CONCAT44(f2, ft);
        s_f2 = ft;
        s_f3 = f2;
        s_f8 = s_f6;
        s_f10 = s_f0;
        s_f12 = f0;
        s_f13 = f2;
        s_f15 = s_f6;
        (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(fz);
        memcpy(s_buf0[0], &s_val1, 0xa8);
        s_f2 = ft - fy;
        s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
        *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
        s_val3 = 0xffffffff;
        fz = fz - fy;
        s_f3 = f2 - fy;
        s_f12 = f0 - fy;
        s_val5 = 0xffffffff;
        s_val9 = 0xffffffff;
        s_val1 = CONCAT44(fz, s_f2);
        s_val7 = CONCAT44(fz, s_f12);
        s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
        s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fz);
        s_val13 = CONCAT44(s_f3, s_f2);
        s_val12 = 0xffffffff;
        s_val15 = 0xffffffff;
        s_val17 = 0xffffffff;
        s_f13 = s_f3;
        memcpy(s_buf0[0], &s_val1, 0xa8);
        fz = 12.5f;
        flag = str[1];
        f1 = f1 + fx;
        *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
        str++;
        s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
      }
      sprintf_s(s_buf1, 0x100, "%02d", (int)*(float *)(app + 0x9f540) % 60);
      str = s_buf1;
      f1 = f1 + fz;
      while (s_buf1[0] != '\0') {
        s_f9 = fw;
        s_f1 = fw;
        s_val3 = 0xff000000;
        f2 = *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4);
        s_f16 = fs;
        s_f11 = fs;
        val = (s_buf1[0] + -0x30) * 0x10;
        s_val5 = 0xff000000;
        s_val9 = 0xff000000;
        s_val12 = 0xff000000;
        s_val15 = 0xff000000;
        s_val17 = 0xff000000;
        f0 = (float)((int)(f2 * f1) + *(int *)(app + 0xa1dec));
        s_f6 = (float)val * 0.001953125f;
        ft = f2 * fz + f0;
        s_val10 = CONCAT44(f0, fw);
        fz = (float)(*(int *)(app + 0xa1df0) - (int)(f2 * (-5.0f)));
        s_f0 = (float)(val + 0xf) * 0.001953125f;
        f2 = f2 * f3 + fz;
        s_val6 = CONCAT44(fs, s_f0);
        (*(uint32_t*)((char*)&s_val11 + 4)) = (uint32_t)((uint64_t)s_val11 >> 0x20);
        s_val7 = CONCAT44(fz, f0);
        s_val1 = CONCAT44(fz, ft);
        s_val13 = CONCAT44(f2, ft);
        s_f2 = ft;
        s_f3 = f2;
        s_f8 = s_f6;
        s_f10 = s_f0;
        s_f12 = f0;
        s_f13 = f2;
        s_f15 = s_f6;
        (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(fz);
        memcpy(s_buf0[0], &s_val1, 0xa8);
        s_f2 = ft - fy;
        s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
        *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
        s_val3 = 0xffffffff;
        fz = fz - fy;
        s_f3 = f2 - fy;
        s_f12 = f0 - fy;
        s_val5 = 0xffffffff;
        s_val9 = 0xffffffff;
        s_val1 = CONCAT44(fz, s_f2);
        s_val7 = CONCAT44(fz, s_f12);
        s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
        s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fz);
        s_val13 = CONCAT44(s_f3, s_f2);
        s_val12 = 0xffffffff;
        s_val15 = 0xffffffff;
        s_val17 = 0xffffffff;
        s_f13 = s_f3;
        memcpy(s_buf0[0], &s_val1, 0xa8);
        fz = 12.5f;
        s_buf1[0] = str[1];
        f1 = f1 + fx;
        *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
        str++;
        s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
      }
    }
  }
  fz = 120.0f;
  flag = *(char *)(app + 0xa1e14);
  if ('\0' < flag && flag < '\x04') {
    s_val3 = 0xbb000000;
    s_val5 = 0xbb000000;
    val = (4 - flag) * 0x10;
    fw = (float)*(int *)(app + 0xa1df0) + 90.0f;
    f3 = (float)*(int *)(app + 0xa1df4) - 160.0f;
    f1 = (float)*(int *)(app + 0xa1df0) + 30.0f;
    s_val9 = 0xbb000000;
    s_val12 = 0xbb000000;
    s_val15 = 0xbb000000;
    s_val17 = 0xbb000000;
    fs = (float)*(int *)(app + 0xa1df4) - 120.0f;
    s_f6 = (float)val * 0.001953125f;
    s_f0 = (float)(val + 0xf) * 0.001953125f;
    s_f16 = 0.24804688f;
    s_f11 = 0.24804688f;
    s_val6 = CONCAT44(0.24804688f, s_f0);
    s_val7 = CONCAT44(f1, f3);
    s_val1 = CONCAT44(f1, fs);
    s_val13 = CONCAT44(fw, fs);
    s_f9 = 0.1875f;
    s_val10 = CONCAT44(f3, 0.1875f);
    s_f1 = 0.1875f;
    s_f2 = fs;
    s_f3 = fw;
    s_f8 = s_f6;
    s_f10 = s_f0;
    s_f12 = f3;
    s_f13 = fw;
    s_f15 = s_f6;
    (*(uint32_t*)((char*)&s_val11 + 0)) = mmd_float_to_bits(f1);
    memcpy(s_buf0[0], &s_val1, 0xa8);
    s_val3 = 0xbbffffff;
    s_f2 = fs - fy;
    f1 = f1 - fy;
    s_f12 = f3 - fy;
    s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
    *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
    s_val5 = 0xbbffffff;
    s_val9 = 0xbbffffff;
    s_val12 = 0xbbffffff;
    s_f3 = fw - fy;
    s_val1 = CONCAT44(f1, s_f2);
    s_val15 = 0xbbffffff;
    s_val7 = CONCAT44(f1, s_f12);
    s_val10 = CONCAT44(s_f12, (uint32_t)s_val10);
    s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), f1);
    s_val13 = CONCAT44(s_f3, s_f2);
    s_val17 = 0xbbffffff;
    s_f13 = s_f3;
    memcpy(s_buf0[0], &s_val1, 0xa8);
    s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
    *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
  }
  if (*(char *)(app + 0xa1e14) == '\x04') {
    s_val3 = 0xffff0000;
    s_val5 = 0xffff0000;
    s_val9 = 0xffff0000;
    s_val12 = 0xffff0000;
    s_f12 = (float)*(int *)(app + 0xa1df4) - 200.0f;
    s_f2 = (float)*(int *)(app + 0xa1df4) - 80.0f;
    s_val15 = 0xffff0000;
    s_val17 = 0xffff0000;
    s_f3 = (float)*(int *)(app + 0xa1df0) + 140.0f;
    fz = (float)*(int *)(app + 0xa1df0) + fz;
    s_val11 = CONCAT44((*(uint32_t*)((char*)&s_val11 + 4)), fz);
    s_val7 = CONCAT44(fz, s_f12);
    s_val1 = CONCAT44(fz, s_f2);
    s_f15 = 0.34375f;
    s_f8 = 0.34375f;
    s_f6 = 0.34375f;
    s_f10 = 0.6230469f;
    s_f0 = 0.6230469f;
    s_f9 = 0.25390625f;
    s_val10 = CONCAT44(s_f12, 0.25390625f);
    s_f1 = 0.25390625f;
    s_val13 = CONCAT44(s_f3, s_f2);
    s_f16 = 0.31054688f;
    s_f11 = 0.31054688f;
    s_val6 = CONCAT44(0.31054688f, 0.6230469f);
    s_f13 = s_f3;
    memcpy(s_buf0[0], &s_val1, 0xa8);
    s_buf0[0] = (void *)((int64_t)s_buf0[0] + 0xa8);
    *(int *)(app + 0x9fd68) = *(int *)(app + 0x9fd68) + 2;
  }
  (**(code **)(**(int64_t **)(app + 0x9fd60) + 0x60))(*(int64_t **)(app + 0x9fd60));
  return;
}
