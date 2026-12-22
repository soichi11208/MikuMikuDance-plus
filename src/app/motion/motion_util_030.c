#include "mmd_unit.h"

uint64_t mmd_vpd_load(int64_t app, wchar_t *wpath)
{
  unsigned char mmd_stack_frame[0x378] __attribute__((aligned(16)));
  int *ptr;
  char flag;
  char ok;
  int64_t off;
  mm8 xmm0;
  float fx;
  uint32_t u;
  float fy;
  float fz;
  float fw;
  errno_t addr;
  int val;
  HWND pHVar13;
  __uint64 _Var14;
  void *mem;
  char *str;
  int64_t v;
  int i;
  int64_t v0;
  int64_t v1;
  uint64_t v2;
  int64_t j;
  int64_t v3;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float * *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float * *)(mmd_stack_frame + 0x38)))
#define s_fp (*((FILE * *)(mmd_stack_frame + 0x40)))
#define s_val0 (*((int *)(mmd_stack_frame + 0x48)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x58)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x5c)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x60)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x70)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x80)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_buf0 (*((uint32_t (*)[2])(mmd_stack_frame + 0x90)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x98)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x9c)))
#define s_f11 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0xb0)))
#define s_buf2 (*((char (*)[256])(mmd_stack_frame + 0x1b0)))

  addr = _wfopen_s(&s_fp, wpath, L"r");
  if (addr == 0) {
    fgets(s_buf1, 0x100, s_fp);
    fgets(s_buf1, 0x100, s_fp);
    fgets(s_buf1, 0x100, s_fp);
    mmd_fscanf_numeric(s_fp, "%d;", &s_val0);
    pHVar13 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    EnableWindow(pHVar13, 1);
    pHVar13 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
    EnableWindow(pHVar13, 0);
    *(uint8_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558) = 1;
    *(uint8_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559) = 0;
    ptr = (int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x3550);
    *ptr = *ptr + 1;
    if (0x1d < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x3550)) {
      *(uint32_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3550) = 0;
    }
    v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(v3 + 0x3554) = *(uint32_t *)(v3 + 0x3550);
    v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(v3 + 0x27a8 + (int64_t)*(int *)(v3 + 0x3550) * 0x28) = 1;
    v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(int *)(v3 + 0x27ac + (int64_t)*(int *)(v3 + 0x3550) * 0x28) = s_val0;
    v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (*(int64_t *)(v3 + 0x27b8 + (int64_t)*(int *)(v3 + 0x3550) * 0x28) != 0) {
      v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      operator_delete(*(void **)(v3 + 0x27b8 + (int64_t)*(int *)(v3 + 0x3550) * 0x28));
      v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint64_t *)(v3 + 0x27b8 + (int64_t)*(int *)(v3 + 0x3550) * 0x28) = 0;
    }
    (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)s_val0;
    _Var14 = SUB168(ZEXT816(0x24) * xmm0, 0);
    if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
      _Var14 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var14);
    v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(void **)(v3 + 0x27b8 + (int64_t)*(int *)(v3 + 0x3550) * 0x28) = mem;
    v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    memset(*(void **)(v3 + 0x27b8 + (int64_t)*(int *)(v3 + 0x3550) * 0x28), 0,
           (int64_t)s_val0 * 0x24);
    v3 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(int *)(v3 + 0x27ac + (int64_t)*(int *)(v3 + 0x3550) * 0x28) = s_val0;
    fgets(s_buf1, 0x100, s_fp);
    fgets(s_buf1, 0x100, s_fp);
    u = DAT_140132b80;
    fx = 1.0f;
    s_val1 = 0;
    if (s_val0 > 0) {
      v3 = 0;
      do {
        val = s_val1;
        fgets(s_buf1, 0x100, s_fp);
        str = strstr(s_buf1, "{");
        sprintf_s(s_buf2, 0x100, str + 1);
        str = strchr(s_buf2, 10);
        if (str != NULL) {
          *str = '\0';
        }
        str = strchr(s_buf2, 13);
        if (str != NULL) {
          *str = '\0';
        }
        mmd_fscanf_numeric(s_fp, "  %f,%f,%f;", (float *)&s_val5, (float *)&s_val6, (float *)&s_buf0[0]);
        fgets(s_buf1, 0x100, s_fp);
        mmd_fscanf_numeric(s_fp, "  %f,%f,%f,%f;", &s_f3, &s_f4, &s_f5, &s_f6);
        i = 0;
        v1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        j = 0;
        if (0 < *(int *)(v1 + 0x3110)) {
          v0 = 0;
          do {
            str = s_buf2;
            v1 = ((int64_t)i * 0x270 + *(int64_t *)(v1 + 0x2748)) - (int64_t)str
            ;
            do {
              flag = *str;
              ok = str[v1];
              if (flag != ok) break;
              str++;
            } while (ok != '\0');
            if (flag == ok) {
              v1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              *(int *)(v3 + *(int64_t *)
                                 (v1 + 0x27b8 + (int64_t)*(int *)(v1 + 0x3550) * 0x28)) =
                   i;
              v1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              off = *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2748);
              v1 = *(int64_t *)(v1 + 0x27b8 + (int64_t)*(int *)(v1 + 0x3550) * 0x28);
              *(uint32_t *)(v1 + 4 + v3) = *(uint32_t *)(off + 0x148 + v0);
              *(uint32_t *)(v1 + 8 + v3) = *(uint32_t *)(off + 0x14c + v0);
              *(uint32_t *)(v1 + 0xc + v3) = *(uint32_t *)(off + 0x150 + v0);
              v1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              off = *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2748);
              v1 = *(int64_t *)(v1 + 0x27b8 + (int64_t)*(int *)(v1 + 0x3550) * 0x28);
              *(uint32_t *)(v1 + 0x10 + v3) = *(uint32_t *)(off + 0x154 + v0);
              *(uint32_t *)(v1 + 0x14 + v3) = *(uint32_t *)(off + 0x158 + v0);
              *(uint32_t *)(v1 + 0x18 + v3) = *(uint32_t *)(off + 0x15c + v0);
              *(uint32_t *)(v1 + 0x1c + v3) = *(uint32_t *)(off + 0x160 + v0);
              v1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              *(uint8_t *)
               (*(int64_t *)(v1 + 0x27b8 + (int64_t)*(int *)(v1 + 0x3550) * 0x28) + 0x20 +
               v3) = *(uint8_t *)(j + *(int64_t *)(v1 + 0x3128));
              v1 = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x2748);
              if ((*(uint16_t *)(v1 + 0x1fc + v0) & 0x400) == 0x400 &&
                  *(char *)(v1 + 0x1ec + v0) == '\x04' ||
                  *(char *)(*(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                             0x2748) + 0x1ec + v0) == '\b') {
                v1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                ;
                if (*(char *)(v1 + 0x3ca6) == '\x02') {
                  v1 = *(int64_t *)(v1 + 0x2748);
                  s_val2 = *(uint32_t *)(v1 + 0x204 + v0);
                  s_val3 = *(uint32_t *)(v1 + 0x208 + v0);
                  s_f7 = *(float *)(v1 + 0x20c + v0);
                  s_val4 = CONCAT44(s_val3, s_val2);
                  s_f8 = s_f7;
                } else {
                  v2 = (uint64_t)*(byte *)(app + 0x13e0);
                  v1 = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v2 * 8) + 0x2748);
                  v = (int64_t)*(int *)(v0 + 0x1d4 + v1) * 0x270;
                  off = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v2 * 8) + 0x2748);
                  s_val4 = CONCAT44(*(float *)(v + 0x140 + off) -
                                       *(float *)(v0 + 0x140 + off),
                                       *(float *)(v + 0x13c + v1) -
                                       *(float *)(v0 + 0x13c + v1));
                  v1 = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v2 * 8) + 0x2748);
                  s_f8 = *(float *)(v + 0x144 + v1) -
                              *(float *)(v0 + 0x144 + v1);
                  mmd_D3DXVec3Normalize(&s_val4, &s_val4);
                }
                s_f2 = 0.0;
                mmd_D3DXQuaternionToAxisAngle(&s_f3, &s_f9, &s_f2);
                val = _finite((double)s_f6);
                if (val == 0) {
                  s_f6 = fx;
                }
                if (s_f6 * s_f6 <= fx) {
                  f3 = sqrtf(fx - s_f6 * s_f6);
                } else {
                  s_f6 = fx;
                  f3 = 0.0;
                }
                fw = s_f8;
                fz = (*(uint32_t*)((char*)&s_val4 + 4));
                fy = mmd_float_from_bits((uint32_t)s_val4);
                f2 = s_f10 * (*(uint32_t*)((char*)&s_val4 + 4));
                f0 = s_f9 * mmd_float_from_bits((uint32_t)s_val4);
                f1 = s_f11 * s_f8;
                s_f2 = f3;
                fs = sqrtf(s_f10 * s_f10 + s_f9 * s_f9 + s_f11 * s_f11
                              );
                ft = sqrtf(fz * fz + fy * fy + fw * fw);
                if ((f2 + f0 + f1) / (fs * ft) < 0.0) {
                  f3 = mmd_float_from_bits(mmd_float_to_bits(f3) ^ u);
                  s_f2 = f3;
                }
                s_f5 = f3 * fw;
                s_f3 = f3 * fy;
                s_f4 = f3 * fz;
                mmd_D3DXQuaternionNormalize(&s_f3, &s_f3);
              }
              *(uint8_t *)
               (j + *(int64_t *)
                          (*(int64_t *)
                            (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3120)
               ) = 1;
              *(uint8_t *)
               (j + *(int64_t *)
                          (*(int64_t *)
                            (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3128)
               ) = 1;
              v1 = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x2748);
              *(uint32_t *)(v1 + 0x148 + v0) = s_val5;
              *(uint32_t *)(v1 + 0x14c + v0) = s_val6;
              *(uint32_t *)(v1 + 0x150 + v0) = s_buf0[0];
              v1 = *(int64_t *)
                        (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x2748);
              *(float *)(v1 + 0x154 + v0) = s_f3;
              *(float *)(v1 + 0x158 + v0) = s_f4;
              *(float *)(v1 + 0x15c + v0) = s_f5;
              *(float *)(v1 + 0x160 + v0) = s_f6;
            }
            i++;
            j++;
            v1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            v0 += 0x270;
            val = s_val1;
          } while (i < *(int *)(v1 + 0x3110));
        }
        fgets(s_buf1, 0x100, s_fp);
        fgets(s_buf1, 0x100, s_fp);
        fgets(s_buf1, 0x100, s_fp);
        s_val1 = val + 1;
        v3 += 0x24;
      } while (s_val1 < s_val0);
    }
    fclose(s_fp);
  }
  return;
}
