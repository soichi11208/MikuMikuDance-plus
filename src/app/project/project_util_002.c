#include "mmd_unit.h"

void mmd_project_002(int64_t a0)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  float fx;
  float fy;
  uint32_t u;
  int val;
  int64_t off;
  int64_t addr;
  int count;
  float fz;
  float fw;
  float fs;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[48])(mmd_stack_frame + 0x30)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x60)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x64)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x68)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x70)))
#define s_buf2 (*((uint8_t (*)[48])(mmd_stack_frame + 0xb0)))
#define s_f3 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0xf0)))

  off = (int64_t)*(int *)(a0 + 0xa1404);
  if (*(int *)(a0 + 0xa1404) < 0) {
    mmd_D3DXMatrixRotationY(s_buf3, *(float *)(a0 + 0x34c));
    mmd_D3DXMatrixRotationX(s_buf1, *(float *)(a0 + 0x348));
    mmd_D3DXMatrixMultiply(s_buf1, s_buf3, s_buf1);
    mmd_D3DXMatrixRotationZ(s_buf3, *(float *)(a0 + 0x350));
    mmd_D3DXMatrixMultiply(s_buf1, s_buf1, s_buf3);
    mmd_D3DXMatrixTranslation
              (s_buf2, -*(float *)(a0 + 0x36c), -*(float *)(a0 + 0x370), -*(float *)(a0 + 0x374));
    if (*(char *)(a0 + 0x378) == '\x01') {
      off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
      addr = *(int64_t *)(off + 0x2748);
      off = (int64_t)*(int *)(off + 0x9647c) * 0x270;
      fs = -*(float *)(off + 0x74 + addr);
      fz = -*(float *)(off + 0x70 + addr);
      fw = -*(float *)(off + 0x6c + addr);
    } else if (*(char *)(a0 + 0x378) == '\x02') {
      off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
      if (*(int *)(off + 0x311c) < 0) {
        fw = 0.0;
        fs = 0.0;
        fz = 0.0;
      } else {
        addr = *(int64_t *)(off + 0x2748);
        off = (int64_t)*(int *)(off + 0x311c) * 0x270;
        fs = *(float *)(off + 0x140 + addr);
        fx = *(float *)(off + 0x13c + addr);
        fy = *(float *)(off + 0x144 + addr);
        fw = fx * *(float *)(off + 0x3c + addr) + fs * *(float *)(off + 0x4c + addr)
                + fy * *(float *)(off + 0x5c + addr) + *(float *)(off + 0x6c + addr);
        fz = fx * *(float *)(off + 0x40 + addr) + fs * *(float *)(off + 0x50 + addr)
                + fy * *(float *)(off + 0x60 + addr) + *(float *)(off + 0x70 + addr);
        fs = fx * *(float *)(off + 0x44 + addr) +
                 fs * *(float *)(off + 0x54 + addr) + fy * *(float *)(off + 100 + addr)
                 + *(float *)(off + 0x74 + addr);
      }
      fs = -fs;
      fz = -fz;
      fw = -fw;
    } else {
      fw = 0.0;
      fs = 0.0;
      fz = 0.0;
    }
    mmd_D3DXMatrixTranslation(s_buf0, fw, fz, fs);
    mmd_D3DXMatrixMultiply(s_buf2, s_buf2, s_buf1);
    mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
    *(float *)(a0 + 0x340) = *(float *)(a0 + 0x340) - (s_f3 - s_f0);
    *(float *)(a0 + 0x344) = *(float *)(a0 + 0x344) - (s_f4 - s_f1);
    *(float *)(a0 + 0xa1900) = *(float *)(a0 + 0xa1900) - (s_f5 - s_f2);
  } else {
    addr = (int64_t)*(int *)(a0 + 0xa1408) * 0x270;
    *(uint32_t *)(a0 + 0xa140c) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x3c + addr);
    *(uint32_t *)(a0 + 0xa1410) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x4c + addr);
    u = *(uint32_t *)
             (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x5c + addr);
    *(uint32_t *)(a0 + 0xa1418) = 0;
    *(uint32_t *)(a0 + 0xa1414) = u;
    *(uint32_t *)(a0 + 0xa141c) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x40 + addr);
    *(uint32_t *)(a0 + 0xa1420) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x50 + addr);
    u = *(uint32_t *)
             (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x60 + addr);
    *(uint32_t *)(a0 + 0xa1428) = 0;
    *(uint32_t *)(a0 + 0xa1424) = u;
    *(uint32_t *)(a0 + 0xa142c) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x44 + addr);
    *(uint32_t *)(a0 + 0xa1430) =
         *(uint32_t *)
          (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 0x54 + addr);
    u = *(uint32_t *)
             (*(int64_t *)(*(int64_t *)(a0 + 0xbe8 + off * 8) + 0x2748) + 100 + addr);
    *(uint64_t *)(a0 + 0xa1440) = 0;
    *(uint64_t *)(a0 + 0xa1438) = 0;
    *(uint32_t *)(a0 + 0xa1448) = 0x3f800000;
    *(uint32_t *)(a0 + 0xa1434) = u;
    mmd_D3DXMatrixRotationY(s_buf3, *(float *)(a0 + 0x34c));
    mmd_D3DXMatrixRotationX(s_buf1, *(float *)(a0 + 0x348));
    mmd_D3DXMatrixMultiply(s_buf1, s_buf3, s_buf1);
    mmd_D3DXMatrixRotationZ(s_buf3, *(float *)(a0 + 0x350));
    mmd_D3DXMatrixMultiply(s_buf1, s_buf1, s_buf3);
    mmd_D3DXMatrixMultiply(s_buf1, (void *)(a0 + 0xa140c), s_buf1);
    addr = (int64_t)*(int *)(a0 + 0xa1408) * 0x270;
    off = *(int64_t *)(*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(a0 + 0xa1404) * 8) + 0x2748)
    ;
    fw = *(float *)(off + 0x140 + addr);
    fz = *(float *)(off + 0x13c + addr);
    fs = *(float *)(off + 0x144 + addr);
    mmd_D3DXMatrixTranslation
              (s_buf2,
               fw * *(float *)(off + 0x4c + addr) + fz * *(float *)(off + 0x3c + addr) +
               fs * *(float *)(off + 0x5c + addr) + *(float *)(off + 0x6c + addr),
               fw * *(float *)(off + 0x50 + addr) + fz * *(float *)(off + 0x40 + addr) +
               fs * *(float *)(off + 0x60 + addr) + *(float *)(off + 0x70 + addr),
               fw * *(float *)(off + 0x54 + addr) + fz * *(float *)(off + 0x44 + addr) +
               fs * *(float *)(off + 100 + addr) + *(float *)(off + 0x74 + addr));
    if (*(char *)(a0 + 0x378) == '\x01') {
      off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
      addr = *(int64_t *)(off + 0x2748);
      off = (int64_t)*(int *)(off + 0x9647c) * 0x270;
      fw = *(float *)(off + 0x74 + addr);
      fz = *(float *)(off + 0x70 + addr);
      fs = *(float *)(off + 0x6c + addr);
    } else if (*(char *)(a0 + 0x378) == '\x02') {
      off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
      val = *(int *)(off + 0x311c);
      count = 0;
      if (val > -1) {
        count = val;
      }
      off = *(int64_t *)(off + 0x2748);
      addr = (int64_t)count * 0x270;
      fz = *(float *)(addr + 0x13c + off);
      fx = *(float *)(addr + 0x140 + off);
      fy = *(float *)(addr + 0x144 + off);
      fw = fz * *(float *)(addr + 0x44 + off) + fx * *(float *)(addr + 0x54 + off) +
              fy * *(float *)(addr + 100 + off) + *(float *)(addr + 0x74 + off);
      fs = fz * *(float *)(addr + 0x3c + off) + fx * *(float *)(addr + 0x4c + off) +
               fy * *(float *)(addr + 0x5c + off) + *(float *)(addr + 0x6c + off);
      fz = fz * *(float *)(addr + 0x40 + off) + fx * *(float *)(addr + 0x50 + off) +
              fy * *(float *)(addr + 0x60 + off) + *(float *)(addr + 0x70 + off);
    } else {
      fs = 0.0;
      fw = 0.0;
      fz = 0.0;
    }
    mmd_D3DXMatrixTranslation(s_buf0, fs, fz, fw);
    mmd_D3DXMatrixMultiply(s_buf2, s_buf2, s_buf1);
    mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
    *(float *)(a0 + 0x340) = (s_f3 - s_f0) + *(float *)(a0 + 0x36c);
    *(float *)(a0 + 0x344) = (s_f4 - s_f1) + *(float *)(a0 + 0x370);
    *(float *)(a0 + 0xa1900) = (s_f5 - s_f2) + *(float *)(a0 + 0x374);
  }
}
