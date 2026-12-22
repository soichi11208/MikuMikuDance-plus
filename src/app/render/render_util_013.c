#include "mmd_unit.h"

uint64_t mmd_render_013(uint8_t arg)
{
  int *ptr;
  mm8 xmm0;
  mm8 xmm1;
  int64_t app;
  int64_t off;
  HWND pHVar6;
  __uint64 _Var7;
  void *mem;
  int64_t addr;
  int64_t v;
  int val;
  uint64_t v0;
  int count;
  uint64_t v1;
  uint64_t v2;
  uint32_t u;
  uint64_t i;
  uint64_t v3;
  char *str;
  uint64_t v4;

  app = g_mmd_app_ctx;
  v0 = 0;
  v = *(int64_t *)(g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8);
  if (0 < *(int *)(v + 0x3110)) {
    str = (char *)(*(int64_t *)(v + 0x2748) + 500);
    v1 = v0;
    v2 = v0;
    v4 = v0;
    i = v0;
    do {
      if (*str != '\0') {
        addr = *(int64_t *)(v + 0x2790);
        if (*(char *)(i + 0x38 + addr) != '\0') {
          v1 = (uint64_t)((int)v1 + 1);
        }
        count = (int)v4;
        if (0 < *(int *)(i + 8 + addr)) {
          off = v2 + addr;
          val = *(int *)(v2 + 8 + addr);
          do {
            count = val;
            if (*(char *)(off + 0x38) != '\0') {
              v1 = (uint64_t)((int)v1 + 1);
            }
            off = (int64_t)count * 0x3c + addr;
            val = *(int *)(off + 8);
          } while (0 < *(int *)(off + 8));
        }
        if (*(char *)((int64_t)count * 0x3c + 0x38 + addr) != '\0') {
          v1 = (uint64_t)((int)v1 + 1);
        }
      }
      u = (int)v4 + 1;
      v4 = (uint64_t)u;
      v2 += 0x3c;
      str += 0x270;
      i += 0x3c;
    } while ((int)u < *(int *)(v + 0x3110));
    count = (int)v1;
    if (count != 0) {
      pHVar6 = GetDlgItem(*(HWND *)(g_mmd_app_ctx + 0xa16c8), 400);
      EnableWindow(pHVar6, 1);
      pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
      EnableWindow(pHVar6, 0);
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558) = 1;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559) = 0;
      ptr = (int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3550);
      *ptr = *ptr + 1;
      if (0x1d < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                         0x3550)) {
        *(uint32_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3550) = 0;
      }
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(v + 0x3554) = *(uint32_t *)(v + 0x3550);
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(v + 0x27a8 + (int64_t)*(int *)(v + 0x3550) * 0x28) = 2;
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(v + 0x27b4 + (int64_t)*(int *)(v + 0x3550) * 0x28) =
           *(uint32_t *)(app + 0x1450);
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28) != 0) {
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        operator_delete__(*(void **)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28));
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28) = 0;
      }
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)
                     *(int *)(*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110);
      _Var7 = SUB168(ZEXT816(0x24) * xmm0, 0);
      if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var7);
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(void **)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28) = mem;
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      memset(*(void **)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28), 0,
             (int64_t)*(int *)(v + 0x3110) * 0x24);
      v1 = v0;
      v2 = v0;
      v4 = v0;
      i = v0;
      if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3110)) {
        do {
          v4 += 0x270;
          v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v3 = v2 + 0x24;
          *(int *)(v2 + *(int64_t *)
                             (v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28)) =
               (int)v1;
          u = (int)v1 + 1;
          v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          addr = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748
                   );
          v = *(int64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28);
          *(uint32_t *)(v + -0x20 + v3) = *(uint32_t *)(addr + -0x128 + v4);
          *(uint32_t *)(v + -0x1c + v3) = *(uint32_t *)(addr + -0x124 + v4);
          *(uint32_t *)(v + -0x18 + v3) = *(uint32_t *)(addr + -0x120 + v4);
          v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          addr = *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748
                   );
          v = *(int64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28);
          *(uint32_t *)(v + -0x14 + v3) = *(uint32_t *)(addr + -0x11c + v4);
          *(uint32_t *)(v + -0x10 + v3) = *(uint32_t *)(addr + -0x118 + v4);
          *(uint32_t *)(v + -0xc + v3) = *(uint32_t *)(addr + -0x114 + v4);
          *(uint32_t *)(v - 8 + v3) = *(uint32_t *)(addr + -0x110 + v4);
          v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          *(uint8_t *)
           (*(int64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28) - 4 +
           v3) = *(uint8_t *)(i + *(int64_t *)(v + 0x3128));
          v1 = (uint64_t)u;
          v2 = v3;
          i++;
        } while ((int)u <
                 *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                         0x3110));
      }
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(v + 0x27ac + (int64_t)*(int *)(v + 0x3550) * 0x28) = 0;
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int64_t *)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28) != 0) {
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        operator_delete__(*(void **)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28));
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint64_t *)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28) = 0;
      }
      (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)count;
      _Var7 = SUB168(ZEXT816(0x40) * xmm1, 0);
      if (SUB168(ZEXT816(0x40) * xmm1, 8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var7);
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(void **)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28) = mem;
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      memset(*(void **)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28), 0,
             (int64_t)count << 6);
      memset((void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x3cac), 0, 600000);
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v1 = v0;
      v2 = v0;
      if (0 < *(int *)(v + 0x3110)) {
        do {
          count = (int)v0;
          if (*(char *)(*(int64_t *)(v + 0x2748) + 500 + v2) != '\0') {
            if (*(char *)(*(int64_t *)(v + 0x2790) + 0x38 + v1) != '\0') {
              mmd_model_027(v, count);
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
                + 0x39 + v1) = arg;
            }
            v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            addr = *(int64_t *)(v + 0x2790);
            val = count;
            if (0 < *(int *)(v1 + 8 + addr)) {
              v4 = (uint64_t)count;
              off = v4 * 0x3c;
              do {
                if (*(char *)(off + 0x38 + addr) != '\0') {
                  if (*(char *)(v4 + 0x3cac + v) == '\0') {
                    *(uint8_t *)(v4 + 0x3cac + v) = 1;
                    *(int *)((int64_t)
                             *(int *)(v + 0x27ac + (int64_t)*(int *)(v + 0x3550) * 0x28)
                             * 0x40 + *(int64_t *)
                                       (v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28
                                       )) = (int)v0;
                    memcpy((void *)((int64_t)
                                    *(int *)(v + 0x27ac +
                                            (int64_t)*(int *)(v + 0x3550) * 0x28) * 0x40 + 4 +
                                   *(int64_t *)
                                    (v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28)),
                           (void *)(*(int64_t *)(v + 0x2790) + off), 0x3c);
                    ptr = (int *)(v + 0x27ac + (int64_t)*(int *)(v + 0x3550) * 0x28);
                    *ptr = *ptr + 1;
                  }
                  *(uint8_t *)
                   (*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790) + 0x39 + off) = arg;
                }
                v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                addr = *(int64_t *)(v + 0x2790);
                val = *(int *)(off + 8 + addr);
                v4 = (uint64_t)val;
                off = v4 * 0x3c;
                v0 = v4;
              } while (0 < *(int *)(off + 8 + addr));
            }
            v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            if (*(char *)(*(int64_t *)(v + 0x2790) + 0x38 + (int64_t)val * 0x3c) != '\0')
            {
              mmd_model_027(v, val);
              *(uint8_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
                + 0x39 + (int64_t)val * 0x3c) = arg;
            }
          }
          v0 = (uint64_t)(count + 1U);
          v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v1 += 0x3c;
          v2 += 0x270;
        } while ((int)(count + 1U) < *(int *)(v + 0x3110));
      }
      mmd_motion_017(app);
      mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                    *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
    }
  }
  return;
}
