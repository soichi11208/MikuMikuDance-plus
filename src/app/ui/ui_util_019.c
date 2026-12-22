#include "mmd_unit.h"

uint64_t mmd_ui_019(int64_t app, float *vec)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  uint64_t *ptr;
  uint32_t *node;
  int val;
  int64_t off;
  int64_t *item;
  uint32_t u;
  uint64_t *cur;
  int64_t addr;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((uint64_t (*)[8])(mmd_stack_frame + 0x50)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0xa8)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val11 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val12 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0xd0)))

  u = 1.0f;
  addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if ((*(char *)((int64_t)*(int *)(addr + 0x311c) * 0x270 + 0x1ec + *(int64_t *)(addr + 0x2748))
       != '\b') &&
     (addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
     off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
     *(char *)((int64_t)*(int *)(off + 0x311c) * 0x270 + 0x1ec + *(int64_t *)(off + 0x2748))
     != '\x04' ||
     (*(uint16_t *)
       ((int64_t)*(int *)(addr + 0x311c) * 0x270 + 0x1fc + *(int64_t *)(addr + 0x2748)) & 0x400)
     != 0x400)) {
    val = *(int *)(app + 900);
    if ((val < 0xd && 9 < val || val < 8 && 3 < val) ||
        *(int *)(app + 0x13fc) < 0xf && 8 < *(int *)(app + 0x13fc)) {
      if (*(int *)(app + 0x9fca4) == 1) {
        addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(addr + 0x2748);
        addr = (int64_t)*(int *)(addr + 0x311c) * 0x270;
        cur = (uint64_t *)(addr + 0x3c + off);
        s_val3 = *cur;
        s_val4 = cur[1];
        ptr = (uint64_t *)(addr + 0x4c + off);
        s_val5 = *ptr;
        s_val6 = ptr[1];
        node = (uint32_t *)(addr + 0x5c + off);
        s_val7 = *node;
        s_val8 = node[1];
        s_val9 = node[2];
        s_val10 = node[3];
        ptr = (uint64_t *)(addr + 0x6c + off);
        s_val11 = *ptr;
        s_val12 = ptr[1];
        addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(addr + 0x2748);
        addr = (int64_t)*(int *)(addr + 0x311c) * 0x270;
        mmd_D3DXMatrixTranslation
                  (s_buf1, *(uint32_t *)(addr + 0x13c + off),
                   *(uint32_t *)(addr + 0x140 + off),*(uint32_t *)(addr + 0x144 + off));
        mmd_D3DXMatrixMultiply(&s_val3, s_buf1, &s_val3);
        s_val3 = (uint64_t)u;
        s_val4 = s_val4 & 0xffffffff00000000;
        s_val5 = (uint64_t)u << 0x20;
        s_val6 = s_val6 & 0xffffffff00000000;
        s_val7 = 0;
        s_val8 = 0;
        s_val9 = u;
      } else {
        cur = mmd_ui_020(app, s_buf0);
        s_val3 = *cur;
        s_val4 = cur[1];
        s_val5 = cur[2];
        s_val6 = cur[3];
        s_val7 = (uint32_t)cur[4];
        s_val8 = *(uint32_t *)((int64_t)cur + 0x24);
        s_val9 = (uint32_t)cur[5];
        s_val10 = *(uint32_t *)((int64_t)cur + 0x2c);
        s_val11 = cur[6];
        s_val12 = cur[7];
        addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(addr + 0x2748);
        addr = (int64_t)*(int *)(addr + 0x311c) * 0x270;
        mmd_D3DXMatrixTranslation
                  (s_buf1, *(uint32_t *)(addr + 0x13c + off),
                   *(uint32_t *)(addr + 0x140 + off),*(uint32_t *)(addr + 0x144 + off));
        mmd_D3DXMatrixMultiply(s_buf1, &s_val3, s_buf1);
        addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(addr + 0x2748);
        addr = (int64_t)*(int *)(addr + 0x311c) * 0x270;
        cur = (uint64_t *)(addr + 0x3c + off);
        s_val3 = *cur;
        s_val4 = cur[1];
        item = (int64_t *)(addr + 0x4c + off);
        s_val5 = *item;
        s_val6 = item[1];
        node = (uint32_t *)(addr + 0x5c + off);
        s_val7 = *node;
        s_val8 = node[1];
        s_val9 = node[2];
        s_val10 = node[3];
        ptr = (uint64_t *)(addr + 0x6c + off);
        s_val11 = *ptr;
        s_val12 = ptr[1];
        mmd_D3DXMatrixMultiply(&s_val3, s_buf1, &s_val3);
      }
      mmd_D3DXMatrixMultiply(&s_val3, &s_val3, vec);
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      off = *(int64_t *)(addr + 0x2748);
      addr = (int64_t)*(int *)(addr + 0x311c) * 0x270;
      fx = *(float *)(addr + 0x13c + off);
      fy = *(float *)(addr + 0x140 + off);
      fs = *(float *)(addr + 0x144 + off);
      fw = fx * *(float *)(addr + 0x3c + off) + fy * *(float *)(addr + 0x4c + off)
               + fs * *(float *)(addr + 0x5c + off) + *(float *)(addr + 0x6c + off);
      ft = fx * *(float *)(addr + 0x40 + off) + fy * *(float *)(addr + 0x50 + off)
               + fs * *(float *)(addr + 0x60 + off) + *(float *)(addr + 0x70 + off);
      fz = fx * *(float *)(addr + 0x44 + off) + fy * *(float *)(addr + 0x54 + off)
               + fs * *(float *)(addr + 100 + off) + *(float *)(addr + 0x74 + off);
      fs = fx * *(float *)(addr + 0x48 + off) + fy * *(float *)(addr + 0x58 + off)
               + fs * *(float *)(addr + 0x68 + off) + *(float *)(addr + 0x78 + off);
      fy = (ft * vec[4] + fw * *vec + fz * vec[8] +
               fs * vec[0xc]) - *(float *)(app + 0x340);
      fx = (ft * vec[5] + fw * vec[1] + fz * vec[9] +
              fs * vec[0xd]) - *(float *)(app + 0x344);
      fs = (ft * vec[6] + fw * vec[2] + fz * vec[10] +
               fs * vec[0xe]) - *(float *)(app + 0xa1900);
      fx = sqrtf(fy * fy + fx * fx + fs * fs);
      fx = fx * *(float *)(app + 0x9f0b4) * 0.001f;
      mmd_D3DXMatrixScaling(s_buf1, fx, fx, fx);
      mmd_D3DXMatrixMultiply(&s_val3, s_buf1, &s_val3);
      item = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*item + 0x160))(item, 0x100, &s_val3);
      s_val2 = 0;
      s_val1 = u;
      item = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      s_val0 = 0xffffff;
      (**(int (**)(void *, uint32_t, void *, uint32_t, uint32_t, float, uint32_t))(*item + 0x158))
            (item, 0, (void *)0, 2, 0xffffffU, 1.0f, 0);
      mmd_accessory_002(*(uint64_t **)(app + 0x9fca8), *(int64_t *)(app + 0xa16e0));
    }
  }
  return;
}
