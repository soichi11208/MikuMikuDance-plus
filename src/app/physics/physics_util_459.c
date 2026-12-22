#include "mmd_unit.h"

uint64_t mmd_bt_459(int64_t self, float *vec, int64_t *ptr)
{
  unsigned char mmd_stack_frame[0xf8] __attribute__((aligned(16)));
  int64_t *node;
  float fx;
  float fy;
  float fz;
  float fw;
  uint32_t buf [2];
  float fbuf [2];
  uint32_t in_stack_ffffffffffffff04;
#define s_f0 (*((float *)(mmd_stack_frame + 0x10)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x14)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x18)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x20)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x24)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x28)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f8 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f9 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f10 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f11 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f12 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f13 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f14 (*((float *)(mmd_stack_frame + 0x58)))
#define s_f15 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f16 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f17 (*((float *)(mmd_stack_frame + 0x68)))
#define s_f18 (*((float *)(mmd_stack_frame + 0x70)))
#define s_f19 (*((float *)(mmd_stack_frame + 0x74)))
#define s_f20 (*((float *)(mmd_stack_frame + 0x78)))
#define s_f21 (*((float *)(mmd_stack_frame + 0x80)))
#define s_f22 (*((float *)(mmd_stack_frame + 0x84)))
#define s_f23 (*((float *)(mmd_stack_frame + 0x88)))
#define s_fbuf (*((float (*)[20])(mmd_stack_frame + 0x90)))

  s_f6 = *vec;
  s_f15 = vec[0x10];
  node = *(int64_t **)(self + 0x10);
  s_f7 = vec[1];
  s_f16 = vec[0x11];
  s_f8 = vec[2];
  s_f9 = vec[4];
  s_f17 = vec[0x12];
  s_f10 = vec[5];
  s_f18 = vec[0x14];
  s_f11 = vec[6];
  s_f19 = vec[0x15];
  s_f12 = vec[8];
  s_f20 = vec[0x16];
  s_f13 = vec[9];
  s_f21 = vec[0x18];
  s_f14 = vec[10];
  s_f22 = vec[0x19];
  s_f23 = vec[0x1a];
  s_f0 = *(float *)(node + 6);
  s_f1 = *(float *)((int64_t)node + 0x34);
  s_f2 = *(float *)(node + 7);
  s_val0 = *(uint32_t *)((int64_t)node + 0x3c);
  fy = (**(float (**)(int64_t *))(*node + 0x50))(node);
  fz = (**(float (**)(int64_t *))(*node + 0x50))(node);
  s_f3 = (**(float (**)(int64_t *))(*node + 0x50))(node);
  fx = 2.0f;
  node = *(int64_t **)(self + 8);
  s_f3 = s_f0 + s_f3;
  s_f0 = *(float *)(node + 6);
  s_val0 = *(uint32_t *)((int64_t)node + 0x3c);
  s_f3 = s_f3 * 2.0f;
  s_val1 = 0;
  s_f4 = (s_f1 + fz) * 2.0f;
  s_f5 = (s_f2 + fy) * 2.0f;
  s_f1 = *(float *)((int64_t)node + 0x34);
  s_f2 = *(float *)(node + 7);
  fy = (**(float (**)(int64_t *))(*node + 0x50))(node);
  fz = (**(float (**)(int64_t *))(*node + 0x50))(node);
  fw = (**(float (**)(int64_t *))(*node + 0x50))(node);
  s_f0 = (s_f0 + fw) * fx;
  s_f1 = (s_f1 + fz) * fx;
  s_f2 = (s_f2 + fy) * fx;
  s_val0 = 0;
  mmd_bt_457(vec + 0xc, &s_f6, &s_f0, vec + 0x1c, &s_f15, &s_f3, s_fbuf,
                fbuf, buf, 4, 0, (uint64_t)in_stack_ffffffffffffff04 << 0x20, ptr);
  return;
}
