#include "mmd_unit.h"

#define UNK_140129438 (*(char *)0x10129438ULL)
#define UNK_14012a1c8 (*(char *)0x1012a1c8ULL)
#define UNK_14012a298 (*(char *)0x1012a298ULL)
typedef void mmd_call_v_pfp(void *, float, void *);
typedef void mmd_call_v_pphh(void *, void *, uint16_t, uint16_t);

uint64_t * mmd_bt_rigidbody_create(int64_t a0, uint64_t *mmd_abi_arg_1, byte a2, float *mmd_abi_arg_3, uint32_t *mmd_abi_arg_4, byte a5, float a6, float a7, float a8, float a9, float a10, uint32_t a11, uint16_t a12)
{
  unsigned char mmd_stack_frame[0x218] __attribute__((aligned(16)));
  void *a1 = (void *)mmd_abi_arg_1;
  void *a3 = (void *)mmd_abi_arg_3;
  void *a4 = (void *)mmd_abi_arg_4;

  uint32_t u;
  float fx;
  float fy;
  float fz;
  float fw;
  uint64_t off;
  int64_t *ptr;
  int64_t *node;
  uint64_t *item;
  uint64_t *cur;
  uint64_t *p0;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_buf0 (*((uint8_t (*)[4])(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val10 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val24 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_val31 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val32 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val33 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0xe0)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0xe4)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0xe8)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0xf0)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0xf8)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0x104)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x108)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_val45 (*((uint32_t *)(mmd_stack_frame + 0x110)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x114)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x118)))
#define s_val48 (*((uint32_t *)(mmd_stack_frame + 0x11c)))
#define s_val49 (*((uint32_t *)(mmd_stack_frame + 0x120)))
#define s_val50 (*((uint32_t *)(mmd_stack_frame + 0x124)))
#define s_val51 (*((uint32_t *)(mmd_stack_frame + 0x128)))
#define s_val52 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val53 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_val54 (*((uint32_t *)(mmd_stack_frame + 0x134)))
#define s_val55 (*((uint32_t *)(mmd_stack_frame + 0x138)))
#define s_val56 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x140)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val59 (*((uint32_t *)(mmd_stack_frame + 0x160)))
#define s_val60 (*((uint32_t *)(mmd_stack_frame + 0x164)))
#define s_val61 (*((uint32_t *)(mmd_stack_frame + 0x168)))
#define s_val62 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_val63 (*((uint32_t *)(mmd_stack_frame + 0x170)))
#define s_val64 (*((uint32_t *)(mmd_stack_frame + 0x174)))
#define s_val65 (*((uint8_t *)(mmd_stack_frame + 0x178)))
#define s_val66 (*((uint32_t *)(mmd_stack_frame + 0x17c)))
#define s_val67 (*((uint32_t *)(mmd_stack_frame + 0x180)))
#define s_val68 (*((uint32_t *)(mmd_stack_frame + 0x184)))
#define s_val69 (*((uint32_t *)(mmd_stack_frame + 0x188)))

  s_val10 = 0xfffffffffffffffe;
  if (a2 == '\0') {
    ptr = (int64_t *)mmd_bt_aligned_alloc(0x50, 0x10);
    node = NULL;
    if (ptr != NULL) {
      u = *(uint32_t *)a3;
      s_val0 = ptr;
      mmd_bt_202(ptr);
      *ptr = (int64_t)&UNK_140129438;
      *(uint32_t *)(ptr + 1) = 8;
      *(uint32_t *)(ptr + 6) = u;
      *(uint32_t *)(ptr + 8) = u;
      node = ptr;
    }
  } else if (a2 == '\x01') {
    node = (int64_t *)mmd_bt_aligned_alloc(0x50, 0x10);
    if (node == NULL) {
      node = NULL;
    } else {
      fx = *(float *)a3;
      fy = *(float *)((int64_t)a3 + 4);
      fz = *(float *)((int64_t)a3 + 8);
      s_val0 = node;
      mmd_bt_206(node);
      *node = (int64_t)&UNK_14012a1c8;
      *(uint32_t *)(node + 1) = 0;
      fw = *(float *)(node + 8);
      s_val0 = (int64_t *)
                   CONCAT44(fy * *(float *)((int64_t)node + 0x24) - fw,
                            fx * *(float *)(node + 4) - fw);
      node[6] = (int64_t)s_val0;

      node[7] = (uint64_t)mmd_float_to_bits(fz * *(float *)(node + 5) - fw);
    }
  } else {
    if (a2 != '\x02') {
      *(uint64_t *)a1 = CONCAT44(s_val3,0xffffffff);
      *(uint64_t *)((int64_t)a1 + 8) = 0;
      return a1;
    }
    s_val0 = (int64_t *)mmd_bt_aligned_alloc(0x60, 0x10);
    node = NULL;
    if (s_val0 != NULL) {
      node = mmd_bt_312(s_val0, *(float *)a3, *(float *)((int64_t)a3 + 4));
    }
  }
  p0 = NULL;
  s_val11 = 0x3f800000;
  s_val12 = 0;
  s_val13 = 0;
  s_val14 = 0;
  s_val15 = 0;
  s_val16 = 0x3f800000;
  s_val17 = 0;
  s_val18 = 0;
  s_val19 = 0;
  s_val20 = 0;
  s_val21 = 0x3f800000;
  s_val22 = 0;
  s_val37 = *(uint32_t *)((int64_t)a4 + 0x30);
  s_val38 = *(uint32_t *)((int64_t)a4 + 0x34);
  s_val0 = *(int64_t **)((int64_t)a4 + 0x30);
  s_val1 = *(uint32_t *)((int64_t)a4 + 0x38);
  s_val2 = 0;
  s_val24 = (uint64_t)s_val1;
  s_val25 = *(uint32_t *)a4;
  s_val26 = *(uint32_t *)((int64_t)a4 + 4);
  s_val27 = *(uint32_t *)((int64_t)a4 + 8);
  s_val28 = *(uint32_t *)((int64_t)a4 + 0xc);
  s_val29 = *(uint32_t *)((int64_t)a4 + 0x10);
  s_val30 = *(uint32_t *)((int64_t)a4 + 0x14);
  s_val31 = *(uint32_t *)((int64_t)a4 + 0x18);
  s_val32 = *(uint32_t *)((int64_t)a4 + 0x1c);
  s_val33 = *(uint32_t *)((int64_t)a4 + 0x20);
  s_val34 = *(uint32_t *)((int64_t)a4 + 0x24);
  s_val35 = *(uint32_t *)((int64_t)a4 + 0x28);
  s_val36 = *(uint32_t *)((int64_t)a4 + 0x2c);
  s_val40 = *(uint32_t *)((int64_t)a4 + 0x3c);
  s_val23 = s_val0;
  s_val39 = s_val1;
  mmd_D3DXQuaternionRotationMatrix(s_buf0, &s_val25);

  s_val0 = CONCAT44(s_val3, *(uint32_t *)s_buf0);
  s_val1 = s_val4;
  s_val2 = s_val5;
  mmd_bt_quat_to_mat3(&s_val11, &s_val0);
  if (a5 == '\0') {
    a6 = 0.0;
  }
  s_val6 = 0;
  s_val7 = 0;
  s_val8 = 0;
  s_val9 = 0;
  (**(mmd_call_v_pfp **)(*node + 0x38))(node, a6, &s_val6);
  item = operator_new(0xe0);
  s_ptr0 = p0;
  if (item != NULL) {
    cur = mmd_bt_005();
    *item = &UNK_14012a298;
    item[2] = CONCAT44(s_val12, s_val11);
    item[3] = CONCAT44(s_val14, s_val13);
    item[4] = CONCAT44(s_val16, s_val15);
    item[5] = CONCAT44(s_val18, s_val17);
    item[6] = CONCAT44(s_val20, s_val19);
    item[7] = CONCAT44(s_val22, s_val21);
    item[8] = s_val23;
    item[9] = s_val24;
    off = cur[1];
    item[10] = *cur;
    item[0xb] = off;
    off = cur[3];
    item[0xc] = cur[2];
    item[0xd] = off;
    off = cur[5];
    item[0xe] = cur[4];
    item[0xf] = off;
    off = cur[7];
    item[0x10] = cur[6];
    item[0x11] = off;
    item[0x12] = CONCAT44(s_val12, s_val11);
    item[0x13] = CONCAT44(s_val14, s_val13);
    item[0x14] = CONCAT44(s_val16, s_val15);
    item[0x15] = CONCAT44(s_val18, s_val17);
    item[0x16] = CONCAT44(s_val20, s_val19);
    item[0x17] = CONCAT44(s_val22, s_val21);
    item[0x18] = s_val23;
    item[0x19] = s_val24;
    item[0x1a] = 0;
    s_ptr0 = item;
  }
  s_val57 = CONCAT44(s_val7, s_val6);
  s_val58 = CONCAT44(s_val9, s_val8);
  s_val59 = 0;
  s_val60 = 0;
  s_val61 = 0x3f000000;
  s_val62 = 0;
  s_val63 = 0x3f4ccccd;
  s_val64 = 0x3f800000;
  s_val65 = 0;
  s_val66 = 0x3ba3d70a;
  s_val67 = 0x3c23d70a;
  s_val68 = 0x3c23d70a;
  s_val69 = 0x3c23d70a;
  s_val41 = 0x3f800000;
  s_val42 = 0;
  s_val43 = 0;
  s_val44 = 0;
  s_val45 = 0;
  s_val46 = 0x3f800000;
  s_val47 = 0;
  s_val48 = 0;
  s_val49 = 0;
  s_val50 = 0;
  s_val51 = 0x3f800000;
  s_val52 = 0;
  s_val53 = 0;
  s_val54 = 0;
  s_val55 = 0;
  s_val56 = 0;
  s_fbuf[0] = a6;
  s_ptr1 = node;
  s_val0 = (int64_t *)mmd_bt_aligned_alloc(0x250, 0x10);
  if (s_val0 != NULL) {
    p0 = mmd_bt_573(s_val0, s_fbuf);
  }
  (**(mmd_call_v_pphh **)(**(int64_t **)(a0 + 0x80) + 0x118))
            (*(int64_t **)(a0 + 0x80), p0, 1 << ((byte)a11 & 0x1f), a12);
  mmd_bt_565((uint64_t)p0, a7, a8);
  *(float *)(p0 + 0x1f) = a9;
  *(float *)((int64_t)p0 + 0xf4) = a10;
  if (a5 == '\0') {
    *(uint32_t *)(p0 + 0x1c) = *(uint32_t *)(p0 + 0x1c) | 2;
  }
  mmd_bt_306((uint64_t)p0, 4);
  *(uint64_t *)a1 = CONCAT44(s_val3,*(uint32_t *)(p0 + 0x49));
  *(uint64_t **)((int64_t)a1 + 8) = p0;
  return a1;
}
