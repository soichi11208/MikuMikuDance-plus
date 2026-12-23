#include "mmd_unit.h"
#include "mmd_model_physics.h"

void mmd_project_038(void)
{
  uint64_t *ptr;
  uint64_t *node;
  uint64_t *item;
  uint64_t *cur;
  mm8 xmm0;
  mm8 xmm1;
  uint64_t off;
  uint64_t addr;
  uint64_t v;
  uint64_t v0;
  int64_t app;
  uint32_t u;
  int *p0;
  __uint64 _Var14;
  void *mem;
  int64_t i;
  int val;
  uint64_t v1;
  int64_t v2;
  uint32_t flags;
  uint64_t v3;
  uint64_t v4;
  uint64_t v5;
  uint32_t len;
  uint64_t v6;
  uint64_t v7;
  int64_t j;
  float fx;
  float fy;
  uint32_t cnt;
  uint32_t u0;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;

  app = g_mmd_app_ctx;
  v5 = 0;
  i = *(int64_t *)(g_mmd_app_ctx + 0xbe8 + (uint64_t)*(byte *)(g_mmd_app_ctx + 0x13e0) * 8);
  v1 = v5;
  v3 = v5;
  if (0 < *(int *)(i + 0x357c)) {
    do {
      mmd_physics_remove_constraint((void *)*(int64_t *)(app + 0x9fcb8),
                    (uint32_t)*(int *)(*(int64_t *)(i + 0x3570) + 0x90 + v3));
      flags = (int)v1 + 1;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v1 = (uint64_t)flags;
      v3 += 0x98;
    } while ((int)flags < *(int *)(i + 0x357c));
  }
  mem = *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3570);
  if (mem != NULL) {
    operator_delete__(mem);
    *(uint64_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3570) = 0;
  }
  i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  v1 = v5;
  v3 = v5;
  if (0 < *(int *)(i + 0x3578)) {
    do {
      mmd_physics_remove_body((void *)*(int64_t *)(app + 0x9fcb8),
                    (uint32_t)*(int *)(*(int64_t *)(i + 0x3568) + 0x60 + v1));
      flags = (int)v3 + 1;
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v1 += 0xc0;
      v3 = (uint64_t)flags;
    } while ((int)flags < *(int *)(i + 0x3578));
  }
  mem = *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3568);
  if (mem != NULL) {
    operator_delete__(mem);
    *(uint64_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568) = 0;
  }
  j = 100000;
  p0 = (int *)(*(int64_t *)(app + 0xa1bd8) + 0x60);
  i = 100000;
  v1 = v5;
  do {
    if (-1 < *p0) {
      v1 = (uint64_t)((int)v1 + 1);
    }
    p0 += 0x30;
    i--;
  } while (i != 0);
  val = (int)v1;
  *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3578) =
       val;
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)val;
  _Var14 = SUB168(ZEXT816(0xc0) * xmm0, 0);
  if (SUB168(ZEXT816(0xc0) * xmm0, 8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var14);
  *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3568) =
       mem;
  memset(*(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3568), 0, (int64_t)val * 0xc0);
  i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  v1 = v5;
  v3 = v5;
  v4 = v5;
  v6 = v5;
  v7 = v5;
  flags = DAT_140132b80;
  {
    MmdBonePhysics *bones = mmd_model_bones((void *)i);
    int bone_count = *(int *)(i + 0x3110);
    for (int bone_index = 0; bone_index < bone_count; ++bone_index) {
      bones[bone_index].physics_enabled = 0;
    }
  }
  do {
    i = *(int64_t *)(app + 0xa1bd8);
    if (-1 < *(int *)(i + 0x60 + v3)) {
      int64_t model_addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint16_t *)(i + 0x2e + v3) = ~*(uint16_t *)(i + 0x2e + v3);
      memcpy((void *)(*(int64_t *)(model_addr + 0x3568) + v4), (void *)(i + v3), 0xc0);
      mmd_physics_setup_project_body((void *)*(int64_t *)(app + 0x9fcb8), (void *)model_addr,
          (void *)(*(int64_t *)(model_addr + 0x3568) + v4));
      v7 = (uint64_t)((int)v7 + 1);
      v4 += 0xc0;
    }
    v3 += 0xc0;
  } while ((int64_t)v3 < 19200000);
  p0 = (int *)(*(int64_t *)(app + 0xa1ca8) + 0x90);
  v1 = v5;
  do {
    if (-1 < *p0) {
      v1 = (uint64_t)((int)v1 + 1);
    }
    p0 += 0x26;
    j--;
  } while (j != 0);
  val = (int)v1;
  *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x357c) =
       val;
  (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)val;
  _Var14 = SUB168(ZEXT816(0x98) * xmm1, 0);
  if (SUB168(ZEXT816(0x98) * xmm1, 8) != 0) {
    _Var14 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var14);
  *(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3570) =
       mem;
  memset(*(void **)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3570), 0, (int64_t)val * 0x98);
  v1 = DAT_140132b60;
  v3 = v5;
  do {
    i = *(int64_t *)(app + 0xa1ca8);
    if (-1 < *(int *)(i + 0x90 + v5)) {
      *(uint32_t *)(i + 0x28 + v5) =
           *(uint32_t *)
            ((int64_t)*(int *)(i + 0x28 + v5) * 0xc0 + 0x60 +
            *(int64_t *)(app + 0xa1bd8));
      *(uint32_t *)(*(int64_t *)(app + 0xa1ca8) + 0x2c + v5) =
           *(uint32_t *)
            ((int64_t)*(int *)(*(int64_t *)(app + 0xa1ca8) + 0x2c + v5) * 0xc0 + 0x60 +
            *(int64_t *)(app + 0xa1bd8));
      memcpy((void *)(*(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                       0x3570) + v3), (void *)(*(int64_t *)(app + 0xa1ca8) + v5), 0x98);
      {
        int64_t model_addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        MmdJointDesc *joint_desc = (MmdJointDesc *)(*(int64_t *)(model_addr + 0x3570) + v3);
        mmd_physics_setup_constraint((void *)*(int64_t *)(app + 0x9fcb8), (void *)model_addr, joint_desc);
      }
      v3 += 0x98;
    }
    v5 += 0x98;
  } while ((int64_t)v5 < 15200000);
}
