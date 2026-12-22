#include "mmd_unit.h"

uint64_t mmd_project_003(int64_t app, int arg)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  float fx;
  float fy;
  float fz;
  int val;
  uint32_t u;
  int count;
  int64_t off;
  int64_t addr;
  uint32_t flags;
  uint32_t len;
  uint32_t cnt;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x30)))
#define s_buf1 (*((uint8_t (*)[48])(mmd_stack_frame + 0x70)))
#define s_f0 (*((float *)(mmd_stack_frame + 0xa0)))
#define s_f1 (*((float *)(mmd_stack_frame + 0xa4)))
#define s_f2 (*((float *)(mmd_stack_frame + 0xa8)))
#define s_buf2 (*((uint8_t (*)[48])(mmd_stack_frame + 0xb0)))
#define s_f3 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0xf0)))

  D3DXMatrixRotationY(s_buf3, *(uint32_t *)(app + 0x34c));
  D3DXMatrixRotationX(s_buf0, *(uint32_t *)(app + 0x348));
  D3DXMatrixMultiply(s_buf0, s_buf3, s_buf0);
  D3DXMatrixRotationZ(s_buf3, *(uint32_t *)(app + 0x350));
  D3DXMatrixMultiply(s_buf0, s_buf0, s_buf3);
  if (-1 < *(int *)(app + 0xa1404)) {
    D3DXMatrixMultiply(s_buf0, app + 0xa140c, s_buf0);
  }
  u = DAT_140132b80;
  if (arg == 1) {
    off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    addr = *(int64_t *)(off + 0x2748);
    off = (int64_t)*(int *)(off + 0x9647c) * 0x270;
    cnt = *(uint32_t *)(off + 0x74 + addr) ^ DAT_140132b80;
    len = *(uint32_t *)(off + 0x70 + addr) ^ DAT_140132b80;
    flags = *(uint32_t *)(off + 0x6c + addr) ^ DAT_140132b80;
  } else if (arg == 2) {
    val = *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x311c);
    count = 0;
    if (val > -1) {
      count = val;
    }
    off = *(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2748);
    addr = (int64_t)count * 0x270;
    fx = *(float *)(addr + 0x13c + off);
    fy = *(float *)(addr + 0x140 + off);
    fz = *(float *)(addr + 0x144 + off);
    cnt = (uint32_t)(fx * *(float *)(addr + 0x44 + off) +
                    fy * *(float *)(addr + 0x54 + off) +
                    fz * *(float *)(addr + 100 + off) + *(float *)(addr + 0x74 + off)) ^
             DAT_140132b80;
    flags = (uint32_t)(fx * *(float *)(addr + 0x3c + off) +
                   fy * *(float *)(addr + 0x4c + off) +
                   fz * *(float *)(addr + 0x5c + off) + *(float *)(addr + 0x6c + off)) ^
            DAT_140132b80;
    len = (uint32_t)(fx * *(float *)(addr + 0x40 + off) +
                    fy * *(float *)(addr + 0x50 + off) +
                    fz * *(float *)(addr + 0x60 + off) + *(float *)(addr + 0x70 + off)) ^
             DAT_140132b80;
  } else {
    cnt = 0;
    len = 0;
    flags = 0;
  }
  D3DXMatrixTranslation(s_buf1, flags, len, cnt);
  if (*(char *)(app + 0x378) == '\x01') {
    off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    addr = *(int64_t *)(off + 0x2748);
    off = (int64_t)*(int *)(off + 0x9647c) * 0x270;
    cnt = *(uint32_t *)(off + 0x74 + addr) ^ u;
    len = *(uint32_t *)(off + 0x70 + addr) ^ u;
    flags = *(uint32_t *)(off + 0x6c + addr) ^ u;
  } else if (*(char *)(app + 0x378) == '\x02') {
    off = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    val = *(int *)(off + 0x311c);
    count = 0;
    if (val > -1) {
      count = val;
    }
    off = *(int64_t *)(off + 0x2748);
    addr = (int64_t)count * 0x270;
    fx = *(float *)(addr + 0x13c + off);
    fy = *(float *)(addr + 0x140 + off);
    fz = *(float *)(addr + 0x144 + off);
    cnt = (uint32_t)(fx * *(float *)(addr + 0x44 + off) +
                    fy * *(float *)(addr + 0x54 + off) +
                    fz * *(float *)(addr + 100 + off) + *(float *)(addr + 0x74 + off)) ^
             u;
    flags = (uint32_t)(fx * *(float *)(addr + 0x3c + off) +
                   fy * *(float *)(addr + 0x4c + off) +
                   fz * *(float *)(addr + 0x5c + off) + *(float *)(addr + 0x6c + off)) ^
            u;
    len = (uint32_t)(fx * *(float *)(addr + 0x40 + off) +
                    fy * *(float *)(addr + 0x50 + off) +
                    fz * *(float *)(addr + 0x60 + off) + *(float *)(addr + 0x70 + off)) ^
             u;
  } else {
    cnt = 0;
    len = 0;
    flags = 0;
  }
  D3DXMatrixTranslation(s_buf2, flags, len, cnt);
  D3DXMatrixMultiply(s_buf1, s_buf1, s_buf0);
  D3DXMatrixMultiply(s_buf2, s_buf2, s_buf0);
  *(float *)(app + 0x340) = *(float *)(app + 0x340) - (s_f0 - s_f3);
  *(float *)(app + 0x344) = *(float *)(app + 0x344) - (s_f1 - s_f4);
  *(float *)(app + 0xa1900) = *(float *)(app + 0xa1900) - (s_f2 - s_f5);
  return;
}
