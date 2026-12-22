#include "mmd_unit.h"

uint64_t mmd_bt_constraint_setup(int64_t self, uint64_t arg, uint64_t n, uint64_t *ptr, uint64_t *src, uint64_t *dst, uint64_t *data, uint64_t *parg0, uint64_t *parg1, uint64_t *parg2, uint64_t *parg3, float *vec, float *mat)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  uint32_t u;
  int val;
  float fx;
  float fy;
  float _Y;
  int64_t off;
  uint64_t *node;
  uint64_t *item;
  uint64_t *cur;
  float *fv;
  float fz;
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_ptr1 (*((uint64_t * *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_ptr2 (*((uint64_t * *)(mmd_stack_frame + 0x38)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_ptr3 (*((uint64_t * *)(mmd_stack_frame + 0x48)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x50)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val8 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_val9 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0x88)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val13 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val15 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val16 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xb8)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xd8)))

  s_val5 = 0xfffffffffffffffe;
  s_ptr2 = parg1;
  s_ptr1 = parg2;
  s_ptr3 = parg3;
  s_val2 = self;
  s_val3 = n;
  s_val4 = arg;
  node = (uint64_t *)mmd_bt_005();
  s_val14 = *node;
  s_val15 = node[1];
  s_val16 = node[2];
  s_val17 = node[3];
  s_val18 = node[4];
  s_val19 = node[5];
  s_val20 = *ptr;
  s_val21 = (uint64_t)*(uint32_t *)(ptr + 1);
  s_ptr0 = (uint64_t *)*src;
  s_val0 = *(uint32_t *)(src + 1);
  s_val1 = *(uint32_t *)((int64_t)src + 0xc);
  mmd_bt_quat_to_mat3((float *)&s_val14, (float *)&s_ptr0);
  node = (uint64_t *)mmd_bt_005();
  s_val6 = *node;
  s_val7 = node[1];
  s_val8 = node[2];
  s_val9 = node[3];
  s_val10 = node[4];
  s_val11 = node[5];
  s_val12 = *dst;
  s_val13 = (uint64_t)*(uint32_t *)(dst + 1);
  s_ptr0 = (uint64_t *)*data;
  s_val0 = *(uint32_t *)(data + 1);
  s_val1 = *(uint32_t *)((int64_t)data + 0xc);
  mmd_bt_quat_to_mat3((float *)&s_val6, (float *)&s_ptr0);
  s_ptr0 = operator_new(0x5b0);
  cur = NULL;
  node = cur;
  if (s_ptr0 != NULL) {
    node = mmd_bt_584(s_ptr0, s_val4, s_val3, &s_val14, &s_val6, 1);
  }
  u = *(uint32_t *)(s_ptr2 + 1);
  node[0x66] = *s_ptr2;
  node[0x67] = (uint64_t)u;
  u = *(uint32_t *)(parg0 + 1);
  node[0x68] = *parg0;
  node[0x69] = (uint64_t)u;
  _Y = 6.2831855f;
  fy = (-3.1415927f);
  fx = 3.1415927f;
  s_ptr0 = (uint64_t *)*s_ptr3;
  s_val0 = *(uint32_t *)(s_ptr3 + 1);
  s_val1 = 0;
  fv = (float *)(node + 0x78);
  item = cur;
  do {
    fz = fmodf(*(float *)((int64_t)&s_ptr0 + (int64_t)item * 4), _Y);
    if (fy <= fz) {
      if (fx < fz) {
        fz = fz - _Y;
      }
    } else {
      fz = fz + _Y;
    }
    *fv = fz;
    item = (uint64_t *)((int64_t)item + 1);
    fv += 0xe;
  } while ((int64_t)item < 3);
  s_ptr0 = (uint64_t *)*s_ptr1;
  s_val0 = *(uint32_t *)(s_ptr1 + 1);
  s_val1 = 0;
  fv = (float *)((int64_t)node + 0x3c4);
  do {
    fz = fmodf(*(float *)((int64_t)&s_ptr0 + (int64_t)cur * 4), _Y);
    off = s_val2;
    if (fy <= fz) {
      if (fx < fz) {
        fz = fz - _Y;
      }
    } else {
      fz = fz + _Y;
    }
    *fv = fz;
    cur = (uint64_t *)((int64_t)cur + 1);
    fv += 0xe;
  } while ((int64_t)cur < 3);
  (**(code **)(**(int64_t **)(s_val2 + 0x80) + 0x48))(*(int64_t **)(s_val2 + 0x80), node, 0)
  ;
  if (((((0.0 < mat[2] || 0.0 < mat[1]) || 0.0 < *mat) || 0.0 < vec[2]) ||
      0.0 < vec[1]) || 0.0 < *vec) {
    if (0.0 < *vec) {
      mmd_bt_579((int64_t)node, 0, 1);
      mmd_bt_580((int64_t)node, 0, *vec);
    }
    if (0.0 < vec[1]) {
      mmd_bt_579((int64_t)node, 1, 1);
      mmd_bt_580((int64_t)node, 1, vec[1]);
    }
    if (0.0 < vec[2]) {
      mmd_bt_579((int64_t)node, 2, 1);
      mmd_bt_580((int64_t)node, 2, vec[2]);
    }
    if (0.0 < *mat) {
      mmd_bt_579((int64_t)node, 3, 1);
      mmd_bt_580((int64_t)node, 3, *mat);
    }
    if (0.0 < mat[1]) {
      mmd_bt_579((int64_t)node, 4, 1);
      mmd_bt_580((int64_t)node, 4, mat[1]);
    }
    if (0.0 < mat[2]) {
      mmd_bt_579((int64_t)node, 5, 1);
      mmd_bt_580((int64_t)node, 5, mat[2]);
    }
    mmd_bt_581((int64_t)node);
  }
  val = *(int *)(off + 0x70);
  *(int *)(off + 0x70) = val + 1;
  *(int *)(node + 0xc) = val;
  return;
}
