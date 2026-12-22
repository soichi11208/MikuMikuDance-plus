#include "mmd_unit.h"

typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);

uint64_t mmd_camera_keyframe_eval(int64_t a0)
{
  uint8_t buf[64];
  int64_t off;
  uint32_t u;
  uint64_t addr;
  void *mem;
  void *obj;
  int64_t i;
  int64_t j;
  uint32_t k;
  uint64_t *ptr;
  int64_t v;
  int64_t *node;
  uint32_t *item;
  uint8_t *str;
  float fx;

  u = *(uint32_t *)(a0 + 0xa1d4c);
  i = 0xff;
  *(uint32_t *)(a0 + 0xa167c) = u;
  if (*(char *)(a0 + 0xa1679) != '\0') {
    u = 2;
  }
  ptr = (uint64_t *)(a0 + 0xbe8);
  j = 0xff;
  *(uint32_t *)(a0 + 0xa1d4c) = u;
  do {
    if (*ptr != 0) {
      mmd_keyframe_playback_setup(*ptr, *(float *)(a0 + 0x9f540), *(uint32_t *)(a0 + 0xa1d4c));
    }
    ptr++;
    j--;
  } while (j != 0);
  if (*(char *)(a0 + 0x9fcc2) == '\0') {
    *(uint8_t *)(a0 + 0x9fcc1) = 1;
  } else {
    *(uint8_t *)(a0 + 0x9fcc2) = 0;
  }
  if ((*(char *)(a0 + 0x328) != '\0') || (*(char *)(a0 + 0x9fca0) != '\0')) {
    item = *(uint32_t **)(a0 + 0x3d0);
    *(uint64_t *)(a0 + 0x340) = 0;
    *(uint8_t *)(a0 + 0x9f554) = 1;
    *(uint32_t *)(a0 + 0x9f550) = 0;
    if ((float)*item < *(float *)(a0 + 0x9f540) * 30.0) {
      do {
        k = item[(uint64_t)*(uint32_t *)(a0 + 0x9f550) * 0x15 + 2];
        if (k == 0) {
          addr = (uint64_t)*(uint32_t *)(a0 + 0x9f550);
          *(uint8_t *)(a0 + 0x9f554) = 0;
          *(uint32_t *)(a0 + 0x36c) = item[addr * 0x15 + 4];
          *(uint32_t *)(a0 + 0x370) = item[addr * 0x15 + 5];
          *(uint32_t *)(a0 + 0x374) = item[addr * 0x15 + 6];
          *(uint32_t *)(a0 + 0x348) = item[addr * 0x15 + 7];
          *(uint32_t *)(a0 + 0x34c) = item[addr * 0x15 + 8];
          *(uint32_t *)(a0 + 0x350) = item[addr * 0x15 + 9];
          *(uint32_t *)(a0 + 0xa1900) = item[addr * 0x15 + 3];
          *(char *)(a0 + 0x354) = (char)item[addr * 0x15 + 0x10];
          k = item[addr * 0x15 + 0x11];
          *(float *)(a0 + 0x9f0b4) = (float)(int)k;
          *(uint32_t *)(a0 + 0xa1404) = item[addr * 0x15 + 0x13];
          *(uint32_t *)(a0 + 0xa1408) = item[addr * 0x15 + 0x14];
          mmd_D3DXMatrixPerspectiveFovLH
                    (buf, (float)(int)k * 0.017453292,
                     *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0),1.0,100000.0);
          node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pip **)(*node + 0x160))(node, 3, buf);
          break;
        }
        *(uint32_t *)(a0 + 0x9f550) = k;
      } while ((float)*(uint32_t *)((uint64_t)k * 0x54 + *(int64_t *)(a0 + 0x3d0)) <
               *(float *)(a0 + 0x9f540) * 30.0);
    }
    item = *(uint32_t **)(a0 + 0x3d8);
    *(uint8_t *)(a0 + 0x9f55c) = 1;
    *(uint32_t *)(a0 + 0x9f558) = 0;
    if ((float)*item < *(float *)(a0 + 0x9f540) * 30.0) {
      do {
        k = item[(uint64_t)*(uint32_t *)(a0 + 0x9f558) * 10 + 2];
        if (k == 0) {
          addr = (uint64_t)*(uint32_t *)(a0 + 0x9f558);
          *(uint8_t *)(a0 + 0x9f55c) = 0;
          *(uint32_t *)(a0 + 0x9f040) = item[addr * 10 + 3];
          *(uint32_t *)(a0 + 0x9f044) = item[addr * 10 + 4];
          *(uint32_t *)(a0 + 0x9f048) = item[addr * 10 + 5];
          *(uint32_t *)(a0 + 0x9f08c) = item[addr * 10 + 3];
          *(uint32_t *)(a0 + 0x9f090) = item[addr * 10 + 4];
          *(uint32_t *)(a0 + 0x9f094) = item[addr * 10 + 5];
          *(uint32_t *)(a0 + 0x9f070) = item[addr * 10 + 6];
          *(uint32_t *)(a0 + 0x9f074) = item[addr * 10 + 7];
          *(uint32_t *)(a0 + 0x9f078) = item[addr * 10 + 8];
          *(uint32_t *)(a0 + 0x9f060) = *(uint32_t *)(a0 + 0x9f070);
          *(uint32_t *)(a0 + 0x9f064) = *(uint32_t *)(a0 + 0x9f074);
          *(uint32_t *)(a0 + 0x9f068) = *(uint32_t *)(a0 + 0x9f078);
          *(uint32_t *)(a0 + 0x9f06c) = *(uint32_t *)(a0 + 0x9f07c);
          node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
          (**(mmd_call_i_pip **)(*node + 0x198))(node, 0, (void *)(a0 + 0x9f04c));
          break;
        }
        *(uint32_t *)(a0 + 0x9f558) = k;
      } while ((float)*(uint32_t *)(*(int64_t *)(a0 + 0x3d8) + (uint64_t)k * 0x28) <
               *(float *)(a0 + 0x9f540) * 30.0);
    }
    item = *(uint32_t **)(a0 + 0x3e0);
    *(uint8_t *)(a0 + 0x9f564) = 1;
    *(uint32_t *)(a0 + 0x9f560) = 0;
    fx = *(float *)(a0 + 0x9f540) * 30.0;
    if ((float)*item < fx) {
      do {
        k = item[(uint64_t)*(uint32_t *)(a0 + 0x9f560) * 6 + 2];
        if (k == 0) {
          *(uint8_t *)(a0 + 0x9f564) = 0;
          *(int *)(a0 + 0xa1dd0) = (int)(char)item[(uint64_t)*(uint32_t *)(a0 + 0x9f560) * 6 + 3];
          *(uint32_t *)(a0 + 0xa1dcc) = item[(uint64_t)*(uint32_t *)(a0 + 0x9f560) * 6 + 4];
          break;
        }
        *(uint32_t *)(a0 + 0x9f560) = k;
      } while ((float)*(uint32_t *)(*(int64_t *)(a0 + 0x3e0) + (uint64_t)k * 0x18) <
               *(float *)(a0 + 0x9f540) * 30.0);
    }
    item = *(uint32_t **)(a0 + 1000);
    *(uint8_t *)(a0 + 0x9f56c) = 1;
    *(uint32_t *)(a0 + 0x9f568) = 0;
    if ((float)*item < fx) {
      do {
        k = item[(uint64_t)*(uint32_t *)(a0 + 0x9f568) * 9 + 2];
        if (k == 0) {
          addr = (uint64_t)*(uint32_t *)(a0 + 0x9f568);
          *(uint8_t *)(a0 + 0x9f56c) = 0;
          *(char *)(a0 + 0xa1d68) = (char)item[addr * 9 + 8];
          *(uint32_t *)(a0 + 0x9fcd4) = item[addr * 9 + 7];
          *(uint32_t *)(a0 + 0x9fcd0) = item[addr * 9 + 3];
          *(uint32_t *)(a0 + 0x9fcc4) = item[addr * 9 + 4];
          *(uint32_t *)(a0 + 0x9fcc8) = item[addr * 9 + 5];
          *(uint32_t *)(a0 + 0x9fccc) = item[addr * 9 + 6];
          break;
        }
        *(uint32_t *)(a0 + 0x9f568) = k;
      } while ((float)*(uint32_t *)(*(int64_t *)(a0 + 1000) + (uint64_t)k * 0x24) <
               *(float *)(a0 + 0x9f540) * 30.0);
    }
  }
  str = (uint8_t *)(a0 + 0x9f96c);
  node = (int64_t *)(a0 + 0x3f0);
  item = (uint32_t *)(a0 + 0x9f570);
  do {
    *str = 0;
    if (node[0x13c8a] != 0) {
      *str = 1;
      *item = 0;
      addr = 0;
      if ((float)*(uint32_t *)*node < *(float *)(a0 + 0x9f540) * 30.0) {
        do {
          if (*(int *)(addr * 0x3c + 8 + *node) == 0) {
            *str = 0;
            *(uint8_t *)(node[0x13c8a] + 0x220) =
                 *(uint8_t *)((uint64_t)*item * 0x3c + 0xc + *node);
            *(uint8_t *)(node[0x13c8a] + 0x4ac) =
                 *(uint8_t *)((uint64_t)*item * 0x3c + 0xd + *node);
            *(uint32_t *)(node[0x13c8a] + 0x240) =
                 *(uint32_t *)((uint64_t)*item * 0x3c + 0x10 + *node);
            *(uint32_t *)(node[0x13c8a] + 0x244) =
                 *(uint32_t *)((uint64_t)*item * 0x3c + 0x14 + *node);
            j = *node;
            off = node[0x13c8a];
            v = (uint64_t)*item * 0x3c;
            *(uint32_t *)(off + 0x230) = *(uint32_t *)(v + 0x28 + j);
            *(uint32_t *)(off + 0x234) = *(uint32_t *)(v + 0x2c + j);
            *(uint32_t *)(off + 0x238) = *(uint32_t *)(v + 0x30 + j);
            *(uint32_t *)(node[0x13c8a] + 0x23c) =
                 *(uint32_t *)((uint64_t)*item * 0x3c + 0x34 + *node);
            j = *node;
            off = node[0x13c8a];
            v = (uint64_t)*item * 0x3c;
            *(uint32_t *)(off + 0x224) = *(uint32_t *)(v + 0x1c + j);
            *(uint32_t *)(off + 0x228) = *(uint32_t *)(v + 0x20 + j);
            *(uint32_t *)(off + 0x22c) = *(uint32_t *)(v + 0x24 + j);
            *(uint32_t *)(node[0x13c8a] + 0x4b0) =
                 *(uint32_t *)((uint64_t)*item * 0x3c + 0x38 + *node);
            break;
          }
          k = *(uint32_t *)((uint64_t)*item * 0x3c + 8 + *node);
          addr = (uint64_t)k;
          *item = k;
        } while ((float)*(uint32_t *)((uint64_t)k * 0x3c + *node) <
                 *(float *)(a0 + 0x9f540) * 30.0);
      }
    }
    item++;
    node++;
    str++;
    i--;
    if (i == 0) {
      k = 400;
      do {
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), k);
        EnableWindow(mem, 0);
        k++;
      } while ((int)k < 0x192);
      k = 0x199;
      do {
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), k);
        EnableWindow(mem, 0);
        k++;
      } while ((int)k < 0x19b);
      k = 0x19f;
      do {
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), k);
        EnableWindow(mem, 0);
        k++;
      } while ((int)k < 0x1d5);
      k = 0x1d7;
      do {
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), k);
        EnableWindow(mem, 0);
        k++;
      } while ((int)k < 0x1e8);
      k = 0x1ea;
      do {
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), k);
        EnableWindow(mem, 0);
        k++;
      } while ((int)k < 0x1f6);
      k = 0x1f8;
      do {
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), k);
        EnableWindow(mem, 0);
        k++;
      } while ((int)k < 0x210);
      mem = *(void **)(a0 + 0xa1de0);
      if (mem == NULL) {
        mem = *(void **)(a0 + 0xa16c8);
      }
      k = 0x218;
      do {
        obj = GetDlgItem(mem, k);
        EnableWindow(obj, 0);
        k++;
      } while ((int)k < 0x227);
      mmd_render_024(a0);
      mmd_ui_005(a0);
      return;
    }
  } while( true );
}
