#include "mmd_unit.h"

uint64_t mmd_model_018(int64_t ctx)
{
  void *mem;
  uint64_t off;
  uint16_t u;
  uint32_t flags;
  int64_t i;
  uint64_t *ptr;
  uint64_t addr;
  uint64_t v;

  off = 0;
  addr = off;
  v = off;
  if (0 < *(int *)(ctx + 0x357c)) {
    do {
      mmd_physics_remove_constraint((void *)*(int64_t *)(ctx + 0x70),
                    (uint32_t)*(int *)(v + 0x90 + *(int64_t *)(ctx + 0x3570)));
      mem = *(void **)(v + 0x18 + *(int64_t *)(ctx + 0x3570));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(v + 0x18 + *(int64_t *)(ctx + 0x3570)) = 0;
      }
      mem = *(void **)(v + 0x20 + *(int64_t *)(ctx + 0x3570));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(v + 0x20 + *(int64_t *)(ctx + 0x3570)) = 0;
      }
      flags = (int)addr + 1;
      addr = (uint64_t)flags;
      v += 0x98;
    } while ((int)flags < *(int *)(ctx + 0x357c));
  }
  if (*(void **)(ctx + 0x3570) != NULL) {
    operator_delete__(*(void **)(ctx + 0x3570));
    *(uint64_t *)(ctx + 0x3570) = 0;
  }
  addr = off;
  v = off;
  if (0 < *(int *)(ctx + 0x3578)) {
    do {
      mmd_physics_remove_body((void *)*(int64_t *)(ctx + 0x70),
                    (uint32_t)*(int *)(v + 0x60 + *(int64_t *)(ctx + 0x3568)));
      mem = *(void **)(v + 0x18 + *(int64_t *)(ctx + 0x3568));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(v + 0x18 + *(int64_t *)(ctx + 0x3568)) = 0;
      }
      mem = *(void **)(v + 0x20 + *(int64_t *)(ctx + 0x3568));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(v + 0x20 + *(int64_t *)(ctx + 0x3568)) = 0;
      }
      flags = (int)addr + 1;
      addr = (uint64_t)flags;
      v += 0xc0;
    } while ((int)flags < *(int *)(ctx + 0x3578));
  }
  if (*(void **)(ctx + 0x3568) != NULL) {
    operator_delete__(*(void **)(ctx + 0x3568));
    *(uint64_t *)(ctx + 0x3568) = 0;
  }
  ptr = (uint64_t *)(ctx + 0x27b8);
  i = 0x1e;
  do {
    if ((void *)ptr[1] != NULL) {
      operator_delete__((void *)ptr[1]);
      ptr[1] = 0;
    }
    if ((void *)*ptr != NULL) {
      operator_delete__((void *)*ptr);
      *ptr = 0;
    }
    if ((void *)ptr[0x97] != NULL) {
      operator_delete__((void *)ptr[0x97]);
      ptr[0x97] = 0;
    }
    if ((void *)ptr[0x96] != NULL) {
      operator_delete__((void *)ptr[0x96]);
      ptr[0x96] = 0;
    }
    ptr += 5;
    i--;
  } while (i != 0);
  if (*(void **)(ctx + 0x3150) != NULL) {
    operator_delete__(*(void **)(ctx + 0x3150));
    *(uint64_t *)(ctx + 0x3150) = 0;
  }
  if (*(void **)(ctx + 0x3148) != NULL) {
    operator_delete__(*(void **)(ctx + 0x3148));
    *(uint64_t *)(ctx + 0x3148) = 0;
  }
  addr = off;
  if (*(int64_t *)(ctx + 0x27a0) != 0) {
    do {
      mem = *(void **)(addr + 0x10 + *(int64_t *)(ctx + 0x27a0));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(addr + 0x10 + *(int64_t *)(ctx + 0x27a0)) = 0;
      }
      addr += 0x28;
      v = off;
    } while ((int64_t)addr < 40000);
    do {
      mem = *(void **)(v + 0x20 + *(int64_t *)(ctx + 0x27a0));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(v + 0x20 + *(int64_t *)(ctx + 0x27a0)) = 0;
      }
      v += 0x28;
    } while ((int64_t)v < 40000);
  }
  if (*(void **)(ctx + 0x27a0) != NULL) {
    operator_delete__(*(void **)(ctx + 0x27a0));
    *(uint64_t *)(ctx + 0x27a0) = 0;
  }
  if (*(void **)(ctx + 0x2798) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2798));
    *(uint64_t *)(ctx + 0x2798) = 0;
  }
  if (*(void **)(ctx + 0x2790) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2790));
    *(uint64_t *)(ctx + 0x2790) = 0;
  }
  if (*(void **)(ctx + 0x3120) != NULL) {
    operator_delete__(*(void **)(ctx + 0x3120));
    *(uint64_t *)(ctx + 0x3120) = 0;
  }
  if (*(void **)(ctx + 0x3128) != NULL) {
    operator_delete__(*(void **)(ctx + 0x3128));
    *(uint64_t *)(ctx + 0x3128) = 0;
  }
  if (*(void **)(ctx + 0x2780) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2780));
    *(uint64_t *)(ctx + 0x2780) = 0;
  }
  if (*(void **)(ctx + 0x2770) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2770));
    *(uint64_t *)(ctx + 0x2770) = 0;
  }
  if (*(void **)(ctx + 0x2788) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2788));
    *(uint64_t *)(ctx + 0x2788) = 0;
  }
  if ((*(int64_t *)(ctx + 0x2758) != 0) && (addr = 0, 0 < *(int *)(ctx + 0x310c))) {
    do {
      i = addr * 0xc0;
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x28 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x28 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x30 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x30 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x68 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x68 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x80 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x80 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x88 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x88 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x90 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x90 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x98 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x98 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0xa0 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0xa0 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x70 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x70 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0x78 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0x78 + i) = 0;
      }
      mem = *(void **)(*(int64_t *)(ctx + 0x2758) + 0xa8 + i);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2758) + 0xa8 + i) = 0;
      }
      u = (short)addr + 1;
      addr = (uint64_t)u;
    } while ((int)(uint32_t)u < *(int *)(ctx + 0x310c));
  }
  if (*(void **)(ctx + 0x2260) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2260));
    *(uint64_t *)(ctx + 0x2260) = 0;
  }
  if (*(void **)(ctx + 0x2278) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2278));
    *(uint64_t *)(ctx + 0x2278) = 0;
  }
  if (*(void **)(ctx + 0x2280) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2280));
    *(uint64_t *)(ctx + 0x2280) = 0;
  }
  if (*(void **)(ctx + 0x2288) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2288));
    *(uint64_t *)(ctx + 0x2288) = 0;
  }
  if (*(void **)(ctx + 0x2290) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2290));
    *(uint64_t *)(ctx + 0x2290) = 0;
  }
  if (*(void **)(ctx + 0x2298) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2298));
    *(uint64_t *)(ctx + 0x2298) = 0;
  }
  if (*(void **)(ctx + 0x2268) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2268));
    *(uint64_t *)(ctx + 0x2268) = 0;
  }
  if (*(void **)(ctx + 0x2270) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2270));
    *(uint64_t *)(ctx + 0x2270) = 0;
  }
  if (*(void **)(ctx + 0x22a0) != NULL) {
    operator_delete__(*(void **)(ctx + 0x22a0));
    *(uint64_t *)(ctx + 0x22a0) = 0;
  }
  if (*(void **)(ctx + 0x22a8) != NULL) {
    operator_delete__(*(void **)(ctx + 0x22a8));
    *(uint64_t *)(ctx + 0x22a8) = 0;
  }
  if (*(void **)(ctx + 0x22b0) != NULL) {
    operator_delete__(*(void **)(ctx + 0x22b0));
    *(uint64_t *)(ctx + 0x22b0) = 0;
  }
  if (*(void **)(ctx + 0x2758) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2758));
    *(uint64_t *)(ctx + 0x2758) = 0;
  }
  if ((*(int64_t *)(ctx + 0x2750) != 0) && (addr = 0, 0 < *(int *)(ctx + 0x3114))) {
    do {
      mem = *(void **)(*(int64_t *)(ctx + 0x2750) + 0x10 + addr * 0x20);
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(*(int64_t *)(ctx + 0x2750) + 0x10 + addr * 0x20) = 0;
      }
      u = (short)addr + 1;
      addr = (uint64_t)u;
    } while ((int)(uint32_t)u < *(int *)(ctx + 0x3114));
  }
  if (*(void **)(ctx + 0x2750) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2750));
    *(uint64_t *)(ctx + 0x2750) = 0;
  }
  if (*(void **)(ctx + 0x58) != NULL) {
    operator_delete__(*(void **)(ctx + 0x58));
    *(uint64_t *)(ctx + 0x58) = 0;
  }
  if (*(void **)(ctx + 0x60) != NULL) {
    operator_delete__(*(void **)(ctx + 0x60));
    *(uint64_t *)(ctx + 0x60) = 0;
  }
  if (*(void **)(ctx + 0x48) != NULL) {
    operator_delete__(*(void **)(ctx + 0x48));
    *(uint64_t *)(ctx + 0x48) = 0;
  }
  if (*(void **)(ctx + 0x50) != NULL) {
    operator_delete__(*(void **)(ctx + 0x50));
    *(uint64_t *)(ctx + 0x50) = 0;
  }
  addr = off;
  if (0 < *(int *)(ctx + 0x3110)) {
    do {
      mem = *(void **)(addr + 0x28 + *(int64_t *)(ctx + 0x2748));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(addr + 0x28 + *(int64_t *)(ctx + 0x2748)) = 0;
      }
      mem = *(void **)(addr + 0x30 + *(int64_t *)(ctx + 0x2748));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(addr + 0x30 + *(int64_t *)(ctx + 0x2748)) = 0;
      }
      mem = *(void **)(addr + 0x240 + *(int64_t *)(ctx + 0x2748));
      if (mem != NULL) {
        operator_delete__(mem);
        *(uint64_t *)(addr + 0x240 + *(int64_t *)(ctx + 0x2748)) = 0;
      }
      flags = (int)off + 1;
      off = (uint64_t)flags;
      addr += 0x270;
    } while ((int)flags < *(int *)(ctx + 0x3110));
  }
  if (*(void **)(ctx + 0x2748) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2748));
    *(uint64_t *)(ctx + 0x2748) = 0;
  }
  if (*(void **)(ctx + 0x40) != NULL) {
    operator_delete__(*(void **)(ctx + 0x40));
    *(uint64_t *)(ctx + 0x40) = 0;
  }
  if (*(void **)(ctx + 0x30) != NULL) {
    operator_delete__(*(void **)(ctx + 0x30));
    *(uint64_t *)(ctx + 0x30) = 0;
  }
  if (*(void **)(ctx + 0x2760) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2760));
    *(uint64_t *)(ctx + 0x2760) = 0;
  }
  if (*(void **)(ctx + 0x2768) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2768));
    *(uint64_t *)(ctx + 0x2768) = 0;
  }
  if (*(void **)(ctx + 0x96470) != NULL) {
    operator_delete__(*(void **)(ctx + 0x96470));
    *(uint64_t *)(ctx + 0x96470) = 0;
  }
  if (*(int64_t **)(ctx + 0x18) != NULL) {
    (**(code **)(**(int64_t **)(ctx + 0x18) + 0x10))(*(int64_t **)(ctx + 0x18));
    *(uint64_t *)(ctx + 0x18) = 0;
  }
  if (*(int64_t **)(ctx + 0x10) != NULL) {
    (**(code **)(**(int64_t **)(ctx + 0x10) + 0x10))(*(int64_t **)(ctx + 0x10));
    *(uint64_t *)(ctx + 0x10) = 0;
  }
  if (*(int64_t **)(ctx + 0x20) != NULL) {
    (**(code **)(**(int64_t **)(ctx + 0x20) + 0x10))(*(int64_t **)(ctx + 0x20));
    *(uint64_t *)(ctx + 0x20) = 0;
  }
  if (*(void **)(ctx + 0x2528) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2528));
    *(uint64_t *)(ctx + 0x2528) = 0;
  }
  if (*(void **)(ctx + 0x2530) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2530));
    *(uint64_t *)(ctx + 0x2530) = 0;
  }
  if (*(void **)(ctx + 0x2538) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2538));
    *(uint64_t *)(ctx + 0x2538) = 0;
  }
  if (*(void **)(ctx + 0x2540) != NULL) {
    operator_delete__(*(void **)(ctx + 0x2540));
    *(uint64_t *)(ctx + 0x2540) = 0;
  }
  return;
}
