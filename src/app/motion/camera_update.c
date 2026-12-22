#include "mmd_unit.h"

typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);

void mmd_camera_update(int64_t a0, char a1)
{
  uint8_t buf[64];
  uint32_t u;
  uint32_t flags;
  uint32_t len;
  byte flag;
  int val;
  uint32_t cnt;
  uint64_t off;
  int64_t addr;
  uint64_t *ptr;
  int64_t i;
  uint32_t *node;
  int64_t v;
  int64_t *item;
  byte *str;
  int64_t j;
  float fx;
  float a3;
  float fy;

  j = 0xff;
  i = 0xff;
  ptr = (uint64_t *)(a0 + 0xbe8);
  do {
    if (*ptr != 0) {
      mmd_keyframe_eval_playback(*ptr, *(float *)(a0 + 0x9f540), *(uint32_t *)(a0 + 0xa1d4c));
    }
    ptr++;
    i--;
  } while (i != 0);
  if (a1 == '\0') {
    fy = *(float *)(a0 + 0x9f540) * 0x1.ep4f;
    val = (int)(fy * 0x1.f4p9f);
    if (0x1.0p-1f <= fy * 0x1.f4p9f - (float)val) {
      fy = (float)(val + 1) / 0x1.f4p9f;
    }
    if ((*(char *)(a0 + 0x328) == '\0') && (*(char *)(a0 + 0x9fca0) == '\0')) {
      flag = 0;
    } else {
      flag = 1;
    }
    if ((*(byte *)(a0 + 0x9f554) & flag) != 0) {
      i = *(int64_t *)(a0 + 0x3d0);
      *(uint64_t *)(a0 + 0x340) = 0;
      while (addr = (uint64_t)*(uint32_t *)(a0 + 0x9f550) * 0x54,
            (*(byte *)(a0 + 0x9f554) & (float)*(uint32_t *)(addr + i) < fy) != 0) {
        val = *(int *)(addr + 8 + i);
        if (val == 0) {
          *(uint8_t *)(a0 + 0x9f554) = 0;
          *(uint32_t *)(a0 + 0x36c) = *(uint32_t *)(addr + 0x10 + i);
          *(uint32_t *)(a0 + 0x370) = *(uint32_t *)(addr + 0x14 + i);
          *(uint32_t *)(a0 + 0x374) = *(uint32_t *)(addr + 0x18 + i);
          *(uint32_t *)(a0 + 0x348) = *(uint32_t *)(addr + 0x1c + i);
          *(uint32_t *)(a0 + 0x34c) = *(uint32_t *)(addr + 0x20 + i);
          *(uint32_t *)(a0 + 0x350) = *(uint32_t *)(addr + 0x24 + i);
          *(uint32_t *)(a0 + 0xa1900) = *(uint32_t *)(addr + 0xc + i);
          *(uint8_t *)(a0 + 0x354) = *(uint8_t *)(addr + 0x40 + i);
          *(float *)(a0 + 0x9f0b4) = (float)*(int *)(addr + 0x44 + i);
          *(uint32_t *)(a0 + 0xa1404) = *(uint32_t *)(addr + 0x4c + i);
          *(uint32_t *)(a0 + 0xa1408) = *(uint32_t *)(addr + 0x50 + i);
        } else {
          *(int *)(a0 + 0x9f550) = val;
        }
      }
      if (*(char *)(a0 + 0x9f554) != '\0') {
        u = *(uint32_t *)(a0 + 0x9f550);
        addr = (uint64_t)u * 0x54;
        flags = *(uint32_t *)(i + addr);
        if ((float)flags == fy) {
          *(uint32_t *)(a0 + 0x36c) = *(uint32_t *)(i + 0x10 + addr);
          *(uint32_t *)(a0 + 0x370) = *(uint32_t *)(i + 0x14 + addr);
          *(uint32_t *)(a0 + 0x374) = *(uint32_t *)(i + 0x18 + addr);
          *(uint32_t *)(a0 + 0x348) = *(uint32_t *)(i + 0x1c + addr);
          *(uint32_t *)(a0 + 0x34c) = *(uint32_t *)(i + 0x20 + addr);
          *(uint32_t *)(a0 + 0x350) = *(uint32_t *)(i + 0x24 + addr);
          *(uint32_t *)(a0 + 0xa1900) = *(uint32_t *)(i + 0xc + addr);
          *(uint8_t *)(a0 + 0x354) = *(uint8_t *)(i + 0x40 + addr);
          *(float *)(a0 + 0x9f0b4) = (float)*(int *)(i + 0x44 + addr);
          *(uint32_t *)(a0 + 0xa1404) = *(uint32_t *)(i + 0x4c + addr);
          cnt = *(uint32_t *)(i + 0x50 + addr);
        } else {
          v = (int64_t)*(int *)(i + 4 + addr) * 0x54;
          if (flags - 1 == *(int *)(v + i)) {
            *(uint32_t *)(a0 + 0x36c) = *(uint32_t *)(v + 0x10 + i);
            *(uint32_t *)(a0 + 0x370) = *(uint32_t *)(v + 0x14 + i);
            *(uint32_t *)(a0 + 0x374) = *(uint32_t *)(v + 0x18 + i);
            *(uint32_t *)(a0 + 0x348) = *(uint32_t *)(v + 0x1c + i);
            *(uint32_t *)(a0 + 0x34c) = *(uint32_t *)(v + 0x20 + i);
            *(uint32_t *)(a0 + 0x350) = *(uint32_t *)(v + 0x24 + i);
            *(uint32_t *)(a0 + 0xa1900) = *(uint32_t *)(v + 0xc + i);
            *(uint8_t *)(a0 + 0x354) = *(uint8_t *)(v + 0x40 + i);
            fx = (float)*(int *)(v + 0x44 + i);
          } else {
            len = *(uint32_t *)(v + i);
            *(uint8_t *)(a0 + 0x354) = *(uint8_t *)(v + 0x40 + i);
            a3 = (fy - (float)len) / (float)(flags - len);
            fx = mmd_bezier_camera_eval(a0, 0, u, a3);
            *(float *)(a0 + 0x36c) =
                 fx * (*(float *)(i + 0x10 + addr) - *(float *)(v + 0x10 + i)) +
                 *(float *)(v + 0x10 + i);
            fx = mmd_bezier_camera_eval(a0, 1, u, a3);
            *(float *)(a0 + 0x370) =
                 fx * (*(float *)(i + 0x14 + addr) - *(float *)(v + 0x14 + i)) +
                 *(float *)(v + 0x14 + i);
            fx = mmd_bezier_camera_eval(a0, 2, u, a3);
            *(float *)(a0 + 0x374) =
                 fx * (*(float *)(i + 0x18 + addr) - *(float *)(v + 0x18 + i)) +
                 *(float *)(v + 0x18 + i);
            fx = mmd_bezier_camera_eval(a0, 3, u, a3);
            *(float *)(a0 + 0x348) =
                 (*(float *)(i + 0x1c + addr) - *(float *)(v + 0x1c + i)) * fx +
                 *(float *)(v + 0x1c + i);
            *(float *)(a0 + 0x34c) =
                 (*(float *)(i + 0x20 + addr) - *(float *)(v + 0x20 + i)) * fx +
                 *(float *)(v + 0x20 + i);
            *(float *)(a0 + 0x350) =
                 (*(float *)(i + 0x24 + addr) - *(float *)(v + 0x24 + i)) * fx +
                 *(float *)(v + 0x24 + i);
            fx = mmd_bezier_camera_eval(a0, 4, u, a3);
            *(float *)(a0 + 0xa1900) =
                 fx * (*(float *)(i + 0xc + addr) - *(float *)(v + 0xc + i)) +
                 *(float *)(v + 0xc + i);
            val = *(int *)(v + 0x44 + i);
            fx = mmd_bezier_camera_eval(a0, 5, u, a3);
            fx = fx * (float)(*(int *)(i + 0x44 + addr) - val) + (float)val;
          }
          *(float *)(a0 + 0x9f0b4) = fx;
          *(uint32_t *)(a0 + 0xa1404) = *(uint32_t *)(v + 0x4c + i);
          cnt = *(uint32_t *)(v + 0x50 + i);
        }
        *(uint32_t *)(a0 + 0xa1408) = cnt;
      }
      mmd_D3DXMatrixPerspectiveFovLH
                (buf, *(float *)(a0 + 0x9f0b4) * 0x1.1df46ap-6f,
                 *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0),0x1.0p0f,0x1.86ap16f);
      item = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
      (**(mmd_call_i_pip **)(*item + 0x160))(item, 3, buf);
    }
    if ((*(char *)(a0 + 0x328) == '\0') && (*(char *)(a0 + 0x9fca0) == '\0')) {
      flag = 0;
    } else {
      flag = 1;
    }
    if ((*(byte *)(a0 + 0x9f55c) & flag) != 0) {
      while( true ) {
        off = (uint64_t)*(uint32_t *)(a0 + 0x9f558);
        i = *(int64_t *)(a0 + 0x3d8);
        if ((*(byte *)(a0 + 0x9f55c) & (float)*(uint32_t *)(i + off * 0x28) < fy) == 0)
        break;
        val = *(int *)(i + 8 + off * 0x28);
        if (val == 0) {
          *(uint8_t *)(a0 + 0x9f55c) = 0;
          *(uint32_t *)(a0 + 0x9f040) = *(uint32_t *)(i + 0xc + off * 0x28);
          *(uint32_t *)(a0 + 0x9f044) = *(uint32_t *)(i + 0x10 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f048) = *(uint32_t *)(i + 0x14 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f08c) = *(uint32_t *)(i + 0xc + off * 0x28);
          *(uint32_t *)(a0 + 0x9f090) = *(uint32_t *)(i + 0x10 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f094) = *(uint32_t *)(i + 0x14 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f070) = *(uint32_t *)(i + 0x18 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f074) = *(uint32_t *)(i + 0x1c + off * 0x28);
          *(uint32_t *)(a0 + 0x9f078) = *(uint32_t *)(i + 0x20 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f060) = *(uint32_t *)(a0 + 0x9f070);
          *(uint32_t *)(a0 + 0x9f064) = *(uint32_t *)(a0 + 0x9f074);
          *(uint32_t *)(a0 + 0x9f068) = *(uint32_t *)(a0 + 0x9f078);
          *(uint32_t *)(a0 + 0x9f06c) = *(uint32_t *)(a0 + 0x9f07c);
          item = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pip **)(*item + 0x198))(item, 0, (void *)(a0 + 0x9f04c));
        } else {
          *(int *)(a0 + 0x9f558) = val;
        }
      }
      if (*(char *)(a0 + 0x9f55c) != '\0') {
        off = (uint64_t)*(uint32_t *)(a0 + 0x9f558);
        i = *(int64_t *)(a0 + 0x3d8);
        u = *(uint32_t *)(i + off * 0x28);
        if ((float)u == fy) {
          *(uint32_t *)(a0 + 0x9f040) = *(uint32_t *)(i + 0xc + off * 0x28);
          *(uint32_t *)(a0 + 0x9f044) = *(uint32_t *)(i + 0x10 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f048) = *(uint32_t *)(i + 0x14 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f08c) = *(uint32_t *)(i + 0xc + off * 0x28);
          *(uint32_t *)(a0 + 0x9f090) = *(uint32_t *)(i + 0x10 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f094) = *(uint32_t *)(i + 0x14 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f070) = *(uint32_t *)(i + 0x18 + off * 0x28);
          *(uint32_t *)(a0 + 0x9f074) = *(uint32_t *)(i + 0x1c + off * 0x28);
          *(uint32_t *)(a0 + 0x9f078) = *(uint32_t *)(i + 0x20 + off * 0x28);
        } else {
          addr = (int64_t)*(int *)(i + 4 + off * 0x28);
          flags = *(uint32_t *)(i + addr * 0x28);
          fx = (fy - (float)flags) / (float)(u - flags);
          *(float *)(a0 + 0x9f040) =
               (*(float *)(i + 0xc + off * 0x28) - *(float *)(i + 0xc + addr * 0x28)) *
               fx + *(float *)(i + 0xc + addr * 0x28);
          *(float *)(a0 + 0x9f044) =
               (*(float *)(i + 0x10 + off * 0x28) - *(float *)(i + 0x10 + addr * 0x28))
               * fx + *(float *)(i + 0x10 + addr * 0x28);
          *(float *)(a0 + 0x9f048) =
               (*(float *)(i + 0x14 + off * 0x28) - *(float *)(i + 0x14 + addr * 0x28))
               * fx + *(float *)(i + 0x14 + addr * 0x28);
          *(uint32_t *)(a0 + 0x9f08c) = *(uint32_t *)(a0 + 0x9f040);
          *(uint32_t *)(a0 + 0x9f090) = *(uint32_t *)(a0 + 0x9f044);
          *(uint32_t *)(a0 + 0x9f094) = *(uint32_t *)(a0 + 0x9f048);
          *(float *)(a0 + 0x9f070) =
               (*(float *)(i + 0x18 + off * 0x28) - *(float *)(i + 0x18 + addr * 0x28))
               * fx + *(float *)(i + 0x18 + addr * 0x28);
          *(float *)(a0 + 0x9f074) =
               (*(float *)(i + 0x1c + off * 0x28) - *(float *)(i + 0x1c + addr * 0x28))
               * fx + *(float *)(i + 0x1c + addr * 0x28);
          *(float *)(a0 + 0x9f078) =
               (*(float *)(i + 0x20 + off * 0x28) - *(float *)(i + 0x20 + addr * 0x28))
               * fx + *(float *)(i + 0x20 + addr * 0x28);
        }
        *(uint32_t *)(a0 + 0x9f060) = *(uint32_t *)(a0 + 0x9f070);
        *(uint32_t *)(a0 + 0x9f064) = *(uint32_t *)(a0 + 0x9f074);
        *(uint32_t *)(a0 + 0x9f068) = *(uint32_t *)(a0 + 0x9f078);
        *(uint32_t *)(a0 + 0x9f06c) = *(uint32_t *)(a0 + 0x9f07c);
        item = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pip **)(*item + 0x198))(item, 0, (void *)(a0 + 0x9f04c));
      }
    }
    if ((*(char *)(a0 + 0x328) == '\0') && (*(char *)(a0 + 0x9fca0) == '\0')) {
      flag = 0;
    } else {
      flag = 1;
    }
    if ((*(byte *)(a0 + 0x9f564) & flag) != 0) {
      i = *(int64_t *)(a0 + 0x3e0);
      while (off = (uint64_t)*(uint32_t *)(a0 + 0x9f560),
            (*(byte *)(a0 + 0x9f564) & (float)*(uint32_t *)(i + off * 0x18) < fy) != 0) {
        val = *(int *)(i + 8 + off * 0x18);
        if (val == 0) {
          *(uint8_t *)(a0 + 0x9f564) = 0;
          *(int *)(a0 + 0xa1dd0) = (int)*(char *)(i + 0xc + off * 0x18);
          *(uint32_t *)(a0 + 0xa1dcc) = *(uint32_t *)(i + 0x10 + off * 0x18);
        } else {
          *(int *)(a0 + 0x9f560) = val;
        }
      }
      if (*(char *)(a0 + 0x9f564) != '\0') {
        off = (uint64_t)*(uint32_t *)(a0 + 0x9f560);
        if ((float)*(uint32_t *)(i + off * 0x18) != fy) {
          off = (uint64_t)*(int *)(i + 4 + off * 0x18);
        }
        *(int *)(a0 + 0xa1dd0) = (int)*(char *)(i + 0xc + off * 0x18);
        *(uint32_t *)(a0 + 0xa1dcc) = *(uint32_t *)(i + 0x10 + off * 0x18);
      }
    }
    if ((*(char *)(a0 + 0x328) == '\0') && (*(char *)(a0 + 0x9fca0) == '\0')) {
      flag = 0;
    } else {
      flag = 1;
    }
    if ((*(byte *)(a0 + 0x9f56c) & flag) != 0) {
      i = *(int64_t *)(a0 + 1000);
      while (off = (uint64_t)*(uint32_t *)(a0 + 0x9f568),
            (*(byte *)(a0 + 0x9f56c) & (float)*(uint32_t *)(i + off * 0x24) < fy) != 0) {
        val = *(int *)(i + 8 + off * 0x24);
        if (val == 0) {
          *(uint8_t *)(a0 + 0x9f56c) = 0;
          *(uint8_t *)(a0 + 0xa1d68) = *(uint8_t *)(i + 0x20 + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcd4) = *(uint32_t *)(i + 0x1c + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcd0) = *(uint32_t *)(i + 0xc + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcc4) = *(uint32_t *)(i + 0x10 + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcc8) = *(uint32_t *)(i + 0x14 + off * 0x24);
          *(uint32_t *)(a0 + 0x9fccc) = *(uint32_t *)(i + 0x18 + off * 0x24);
        } else {
          *(int *)(a0 + 0x9f568) = val;
        }
      }
      if (*(char *)(a0 + 0x9f56c) != '\0') {
        off = (uint64_t)*(uint32_t *)(a0 + 0x9f568);
        if ((float)*(uint32_t *)(i + off * 0x24) == fy) {
          *(uint8_t *)(a0 + 0xa1d68) = *(uint8_t *)(i + 0x20 + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcd4) = *(uint32_t *)(i + 0x1c + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcd0) = *(uint32_t *)(i + 0xc + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcc4) = *(uint32_t *)(i + 0x10 + off * 0x24);
          *(uint32_t *)(a0 + 0x9fcc8) = *(uint32_t *)(i + 0x14 + off * 0x24);
          *(uint32_t *)(a0 + 0x9fccc) = *(uint32_t *)(i + 0x18 + off * 0x24);
        } else {
          addr = (int64_t)*(int *)(i + 4 + off * 0x24);
          *(uint8_t *)(a0 + 0xa1d68) = *(uint8_t *)(i + 0x20 + addr * 0x24);
          u = *(uint32_t *)(i + addr * 0x24);
          val = *(int *)(i + 0x1c + addr * 0x24);
          fx = (fy - (float)u) / (float)(*(int *)(i + off * 0x24) - u);
          *(int *)(a0 + 0x9fcd4) =
               (int)((float)(*(int *)(i + 0x1c + off * 0x24) - val) * fx) + val;
          *(float *)(a0 + 0x9fcd0) =
               (*(float *)(i + 0xc + off * 0x24) - *(float *)(i + 0xc + addr * 0x24)) *
               fx + *(float *)(i + 0xc + addr * 0x24);
          *(float *)(a0 + 0x9fcc4) =
               (*(float *)(i + 0x10 + off * 0x24) - *(float *)(i + 0x10 + addr * 0x24))
               * fx + *(float *)(i + 0x10 + addr * 0x24);
          *(float *)(a0 + 0x9fcc8) =
               (*(float *)(i + 0x14 + off * 0x24) - *(float *)(i + 0x14 + addr * 0x24))
               * fx + *(float *)(i + 0x14 + addr * 0x24);
          *(float *)(a0 + 0x9fccc) =
               (*(float *)(i + 0x18 + off * 0x24) - *(float *)(i + 0x18 + addr * 0x24))
               * fx + *(float *)(i + 0x18 + addr * 0x24);
        }
      }
    }
    str = (byte *)(a0 + 0x9f96c);
    item = (int64_t *)(a0 + 0x9e840);
    node = (uint32_t *)(a0 + 0x9f570);
    do {
      if (*str != 0) {
        while( true ) {
          i = item[-0x13c8a];
          addr = (uint64_t)*node * 0x3c;
          if ((*str & (float)*(uint32_t *)(addr + i) < fy) == 0) break;
          u = *(uint32_t *)(addr + 8 + i);
          if (u == 0) {
            *str = 0;
            *(uint8_t *)(*item + 0x220) =
                 *(uint8_t *)((uint64_t)*node * 0x3c + 0xc + item[-0x13c8a]);
            *(uint8_t *)(*item + 0x4ac) =
                 *(uint8_t *)((uint64_t)*node * 0x3c + 0xd + item[-0x13c8a]);
            *(uint32_t *)(*item + 0x240) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x10 + item[-0x13c8a]);
            *(uint32_t *)(*item + 0x244) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x14 + item[-0x13c8a]);
            i = item[-0x13c8a];
            addr = *item;
            v = (uint64_t)*node * 0x3c;
            *(uint32_t *)(addr + 0x230) = *(uint32_t *)(v + 0x28 + i);
            *(uint32_t *)(addr + 0x234) = *(uint32_t *)(v + 0x2c + i);
            *(uint32_t *)(addr + 0x238) = *(uint32_t *)(v + 0x30 + i);
            *(uint32_t *)(*item + 0x23c) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x34 + item[-0x13c8a]);
            i = item[-0x13c8a];
            addr = *item;
            v = (uint64_t)*node * 0x3c;
            *(uint32_t *)(addr + 0x224) = *(uint32_t *)(v + 0x1c + i);
            *(uint32_t *)(addr + 0x228) = *(uint32_t *)(v + 0x20 + i);
            *(uint32_t *)(addr + 0x22c) = *(uint32_t *)(v + 0x24 + i);
            *(uint32_t *)(*item + 0x4b0) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x38 + item[-0x13c8a]);
          } else {
            *node = u;
          }
        }
        if (*str != 0) {
          addr = (uint64_t)*node * 0x3c;
          if ((float)*(uint32_t *)(addr + i) == fy) {
            *(uint8_t *)(*item + 0x220) =
                 *(uint8_t *)((uint64_t)*node * 0x3c + 0xc + item[-0x13c8a]);
            *(uint8_t *)(*item + 0x4ac) =
                 *(uint8_t *)((uint64_t)*node * 0x3c + 0xd + item[-0x13c8a]);
            *(uint32_t *)(*item + 0x240) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x10 + item[-0x13c8a]);
            *(uint32_t *)(*item + 0x244) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x14 + item[-0x13c8a]);
            i = item[-0x13c8a];
            addr = *item;
            v = (uint64_t)*node * 0x3c;
            *(uint32_t *)(addr + 0x230) = *(uint32_t *)(v + 0x28 + i);
            *(uint32_t *)(addr + 0x234) = *(uint32_t *)(v + 0x2c + i);
            *(uint32_t *)(addr + 0x238) = *(uint32_t *)(v + 0x30 + i);
            *(uint32_t *)(*item + 0x23c) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x34 + item[-0x13c8a]);
            i = item[-0x13c8a];
            addr = *item;
            v = (uint64_t)*node * 0x3c;
            *(uint32_t *)(addr + 0x224) = *(uint32_t *)(v + 0x1c + i);
            *(uint32_t *)(addr + 0x228) = *(uint32_t *)(v + 0x20 + i);
            *(uint32_t *)(addr + 0x22c) = *(uint32_t *)(v + 0x24 + i);
            *(uint32_t *)(*item + 0x4b0) =
                 *(uint32_t *)((uint64_t)*node * 0x3c + 0x38 + item[-0x13c8a]);
          } else {
            v = (int64_t)*(int *)(addr + 4 + i) * 0x3c;
            fx = (fy - (float)*(uint32_t *)(i + v)) /
                     (float)(*(uint32_t *)(addr + i) - *(uint32_t *)(i + v));
            *(float *)(*item + 0x23c) =
                 (*(float *)(addr + 0x34 + i) - *(float *)(i + 0x34 + v)) * fx +
                 *(float *)(i + 0x34 + v);
            i = item[-0x13c8a];
            *(float *)(*item + 0x4b0) =
                 (*(float *)((uint64_t)*node * 0x3c + 0x38 + i) -
                 *(float *)(i + 0x38 + v)) * fx + *(float *)(i + 0x38 + v);
            *(uint8_t *)(*item + 0x220) = *(uint8_t *)(item[-0x13c8a] + 0xc + v);
            *(uint8_t *)(*item + 0x4ac) = *(uint8_t *)(item[-0x13c8a] + 0xd + v);
            *(uint32_t *)(*item + 0x240) = *(uint32_t *)(item[-0x13c8a] + 0x10 + v);
            *(uint32_t *)(*item + 0x244) = *(uint32_t *)(item[-0x13c8a] + 0x14 + v);
            i = item[-0x13c8a];
            addr = *item;
            *(uint32_t *)(addr + 0x230) = *(uint32_t *)(i + 0x28 + v);
            *(uint32_t *)(addr + 0x234) = *(uint32_t *)(i + 0x2c + v);
            *(uint32_t *)(addr + 0x238) = *(uint32_t *)(i + 0x30 + v);
            i = item[-0x13c8a];
            addr = *item;
            *(uint32_t *)(addr + 0x224) = *(uint32_t *)(i + 0x1c + v);
            *(uint32_t *)(addr + 0x228) = *(uint32_t *)(i + 0x20 + v);
            *(uint32_t *)(addr + 0x22c) = *(uint32_t *)(i + 0x24 + v);
          }
        }
      }
      node++;
      str++;
      item++;
      j--;
    } while (j != 0);
  }
}
