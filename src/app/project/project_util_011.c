#include "mmd_unit.h"

uint64_t mmd_project_011(int64_t app)
{
  int *ptr;
  uint32_t u;
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  HWND pHVar6;
  __uint64 _Var7;
  void *mem;
  uint64_t addr;
  int64_t v;
  int i;
  uint32_t j;
  int64_t k;
  uint32_t *node;
  int64_t idx;
  int64_t v0;

  if (*(char *)(app + 0x328) != '\0') {
    v = *(int64_t *)(app + 0x3d0);
    k = 0;
    idx = 10000;
    do {
      if (*(uint32_t *)(v + k) != 0 &&
          *(uint32_t *)(app + 0x1450) <= *(uint32_t *)(v + k)) {
        *(int *)(v + k) = *(int *)(v + k) + 1;
        v = *(int64_t *)(app + 0x3d0);
        if (*(uint32_t *)(app + 0x9f038) < *(uint32_t *)(v + k)) {
          *(uint32_t *)(app + 0x9f038) = *(uint32_t *)(v + k);
        }
      }
      k += 0x54;
      idx--;
    } while (idx != 0);
    mmd_camera_bezier_helper(app);
    mmd_motion_017(app);
    *(uint8_t *)(app + 0xa1b31) = 1;
    return;
  }
  v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  addr = 0;
  j = 0;
  node = *(uint32_t **)(v + 0x2790);
  do {
    if (*node != 0 &&
        (*(uint32_t *)(app + 0x1450) <= *node && *(uint32_t *)(v + 0x3110) <= j)) {
      addr = (uint64_t)((int)addr + 1);
    }
    j++;
    node += 0xf;
  } while (j < 600000);
  if ((int)addr != 0) {
    pHVar6 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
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
    v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (0x1d < *(int *)(v + 0x3550)) {
      *(uint32_t *)(v + 0x3550) = 0;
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
      operator_delete__(*(void **)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28));
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28) = 0;
    }
    (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)
                   *(int *)(*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110
                           );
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
    i = 0;
    if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x3110)) {
      idx = 0;
      v = 0;
      k = 0;
      do {
        idx += 0x270;
        off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        v0 = v + 0x24;
        *(int *)(v + *(int64_t *)(off + 0x27b8 + (int64_t)*(int *)(off + 0x3550) * 0x28))
             = i;
        i++;
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(v + 0x2748);
        v = *(int64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28);
        *(uint32_t *)(v + -0x20 + v0) = *(uint32_t *)(off + -0x128 + idx);
        *(uint32_t *)(v + -0x1c + v0) = *(uint32_t *)(off + -0x124 + idx);
        *(uint32_t *)(v + -0x18 + v0) = *(uint32_t *)(off + -0x120 + idx);
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(v + 0x2748);
        v = *(int64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28);
        *(uint32_t *)(v + -0x14 + v0) = *(uint32_t *)(off + -0x11c + idx);
        *(uint32_t *)(v + -0x10 + v0) = *(uint32_t *)(off + -0x118 + idx);
        *(uint32_t *)(v + -0xc + v0) = *(uint32_t *)(off + -0x114 + idx);
        *(uint32_t *)(v - 8 + v0) = *(uint32_t *)(off + -0x110 + idx);
        v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint8_t *)
         (*(int64_t *)(v + 0x27b8 + (int64_t)*(int *)(v + 0x3550) * 0x28) - 4 + v0)
             = *(uint8_t *)(k + *(int64_t *)(v + 0x3128));
        v = v0;
        k++;
      } while (i < *(int *)(*(int64_t *)
                                  (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                0x3110));
    }
    v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(v + 0x27ac + (int64_t)*(int *)(v + 0x3550) * 0x28) = 0;
    v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (*(int64_t *)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28) != 0) {
      operator_delete__(*(void **)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28));
      v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint64_t *)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28) = 0;
    }
    (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm1 + 0)) = addr;
    _Var7 = SUB168(ZEXT816(0x40) * xmm1, 0);
    if (SUB168(ZEXT816(0x40) * xmm1, 8) != 0) {
      _Var7 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var7);
    v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(void **)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28) = mem;
    v = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    memset(*(void **)(v + 0x27c0 + (int64_t)*(int *)(v + 0x3550) * 0x28), 0, addr << 6);
    memset((void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3cac), 0, 600000);
    j = 0;
    v = 0;
    do {
      k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      u = *(uint32_t *)(v + *(int64_t *)(k + 0x2790));
      if (u != 0 &&
          (*(uint32_t *)(k + 0x3110) <= j && *(uint32_t *)(app + 0x1450) <= u)) {
        mmd_model_027(k, j);
        ptr = (int *)(*(int64_t *)
                          (*(int64_t *)
                            (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
                        + v);
        *ptr = *ptr + 1;
        k = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        if (*(uint32_t *)(k + 0x354c) < *(uint32_t *)(v + *(int64_t *)(k + 0x2790))) {
          *(uint32_t *)(k + 0x354c) =
               *(uint32_t *)(v + *(int64_t *)(k + 0x2790));
        }
      }
      j++;
      v += 0x3c;
    } while (j < 600000);
    mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                  *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
    mmd_motion_017(app);
    mmd_motion_018(app);
    *(uint8_t *)(app + 0xa1b31) = 1;
  }
  return;
}
