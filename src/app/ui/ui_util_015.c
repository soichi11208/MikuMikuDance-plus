#include "mmd_unit.h"

uint64_t mmd_ui_015(int64_t app)
{
  int *ptr;
  int64_t off;
  mm8 xmm0;
  char *str;
  HWND pHVar5;
  __uint64 _Var6;
  void *mem;
  uint64_t i;
  int64_t addr;
  int val;
  uint64_t j;
  uint64_t v;
  uint64_t v0;
  uint32_t u;
  uint64_t v1;

  v = 0;
  addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  u = *(uint32_t *)(addr + 0x3110);
  i = (uint64_t)u;
  if ((int)u > 0) {
    str = *(char **)(addr + 0x3120);
    j = v;
    do {
      if (*str != '\0') {
        j = (uint64_t)((int)j + 1);
      }
      str++;
      i--;
    } while (i != 0);
    val = (int)j;
    if (val != 0) {
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
      EnableWindow(pHVar5, 1);
      pHVar5 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
      EnableWindow(pHVar5, 0);
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558) = 1;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559) = 0;
      ptr = (int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3550);
      *ptr = *ptr + 1;
      if (0x1d < *(int *)(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3550))
      {
        *(uint32_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3550) = 0;
      }
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(addr + 0x3554) = *(uint32_t *)(addr + 0x3550);
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(addr + 0x27a8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) = 1;
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(int *)(addr + 0x27ac + (int64_t)*(int *)(addr + 0x3550) * 0x28) = val;
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) != 0) {
        addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        operator_delete__(*(void **)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28));
        addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) = 0;
      }
      (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
      (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)val;
      _Var6 = SUB168(ZEXT816(0x24) * xmm0, 0);
      if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      mem = operator_new(_Var6);
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(void **)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) = mem;
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      memset(*(void **)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28), 0,
             (int64_t)val * 0x24);
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      i = v;
      j = v;
      v1 = v;
      if (0 < *(int *)(addr + 0x3110)) {
        do {
          v0 = v;
          if (*(char *)(j + *(int64_t *)(addr + 0x3120)) != '\0') {
            v0 = v + 0x24;
            addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(int *)(v + *(int64_t *)
                               (addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28)) =
                 (int)i;
            addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            off = *(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2748);
            addr = *(int64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28);
            *(uint32_t *)(addr + -0x20 + v0) = *(uint32_t *)(off + 0x148 + v1);
            *(uint32_t *)(addr + -0x1c + v0) = *(uint32_t *)(off + 0x14c + v1);
            *(uint32_t *)(addr + -0x18 + v0) = *(uint32_t *)(off + 0x150 + v1);
            addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)
             (*(int64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) + -0x14 +
             v0) = *(uint32_t *)(*(int64_t *)(addr + 0x2748) + 0x154 + v1);
            addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)
             (*(int64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) + -0x10 +
             v0) = *(uint32_t *)(*(int64_t *)(addr + 0x2748) + 0x158 + v1);
            addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)
             (*(int64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) + -0xc +
             v0) = *(uint32_t *)(*(int64_t *)(addr + 0x2748) + 0x15c + v1);
            addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint32_t *)
             (*(int64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) - 8 +
             v0) = *(uint32_t *)(*(int64_t *)(addr + 0x2748) + 0x160 + v1);
            addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            *(uint8_t *)
             (*(int64_t *)(addr + 0x27b8 + (int64_t)*(int *)(addr + 0x3550) * 0x28) - 4 +
             v0) = *(uint8_t *)(j + *(int64_t *)(addr + 0x3128));
          }
          u = (int)i + 1;
          addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          v = v0;
          i = (uint64_t)u;
          j++;
          v1 += 0x270;
        } while ((int)u < *(int *)(addr + 0x3110));
      }
    }
  }
  return;
}
