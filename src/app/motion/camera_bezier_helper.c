#include "mmd_unit.h"

#define UNK_14012b890 (*(char *)0x1012b890ULL)
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);

uint64_t mmd_camera_bezier_helper(int64_t a0)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  float fx;
  float fy;
  byte flag;
  char ok;
  char ch;
  char b0;
  char b1;
  int val;
  uint32_t *ptr;
  int64_t *node;
  uint32_t u;
  void *mem;
  char *str;
  uint64_t a2;
  int64_t off;
  int64_t addr;
  int64_t v;
  int64_t v0;
  uint64_t i;
  uint64_t v1;
  uint32_t flags;
  bool b2;
  float fz;
  float fw;
  float fs;
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x50)))
#define s_buf1 (*((uint8_t (*)[32])(mmd_stack_frame + 0x90)))
#define s_buf2 (*((char (*)[112])(mmd_stack_frame + 0xb0)))

  ptr = *(uint32_t **)(a0 + 0x3d0);
  u = *(uint32_t *)(a0 + 0x1450);
  a2 = 0;
  flags = 0;
  i = a2;
  v1 = a2;
  if (*ptr < u) {
    do {
      flags = *(uint32_t *)((int64_t)ptr + i + 8);
      if (flags == 0) {
        v = (int64_t)(int)v1;
        *(uint32_t *)(a0 + 0x36c) = ptr[v * 0x15 + 4];
        *(uint32_t *)(a0 + 0x370) = ptr[v * 0x15 + 5];
        *(uint32_t *)(a0 + 0x374) = ptr[v * 0x15 + 6];
        *(uint32_t *)(a0 + 0x348) = ptr[v * 0x15 + 7];
        *(uint32_t *)(a0 + 0x34c) = ptr[v * 0x15 + 8];
        u = ptr[v * 0x15 + 9];
        *(uint64_t *)(a0 + 0x340) = 0;
        *(uint32_t *)(a0 + 0x350) = u;
        *(uint32_t *)(a0 + 0xa1900) = ptr[v * 0x15 + 3];
        *(char *)(a0 + 0x354) = (char)ptr[v * 0x15 + 0x10];
        *(float *)(a0 + 0x9f0b4) = (float)(int)ptr[v * 0x15 + 0x11];
        if (ptr[v * 0x15 + 0x13] != *(uint32_t *)(a0 + 0xa1404)) {
          mmd_motion_004(a0, ptr[v * 0x15 + 0x13]);
        }
        *(uint32_t *)(a0 + 0xa1404) =
             *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x4c + v * 0x54);
        *(uint32_t *)(a0 + 0xa1408) =
             *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x50 + v * 0x54);
        mmd_D3DXMatrixPerspectiveFovLH
                  (s_buf, *(float *)(a0 + 0x9f0b4) * 0.017453292,
                   *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0),1.0,100000.0);
        node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
        (**(mmd_call_i_pip **)(*node + 0x160))(node, 3, s_buf);
        fs = *(float *)(a0 + 0x9f0b4);
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bf);
        SendMessageA(mem, 0x405, 1, (int64_t)fs);
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
        u = GetWindowTextLengthA(mem);
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
        SendMessageA(mem, 0xb1, 0, (int64_t)(int)u);
        sprintf_s(s_buf1, 0x14, &UNK_14012b890, (int)*(float *)(a0 + 0x9f0b4));
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
        SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf1);
        if (*(int *)(a0 + 0xa1404) < 0) {
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
          i = 0;
        } else {
          flag = *(byte *)(*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(a0 + 0xa1404) * 8) +
                           0x3108);
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
          i = (uint64_t)flag;
        }
        SendMessageA(mem, 0x14e, i, 0);
        if (-1 < *(int *)(a0 + 0xa1404)) {
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
          i = SendMessageA(mem, 0x146, 0, 0);
          if ((int)i > 0) {
            i = i & 0xffffffff;
            do {
              mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
              SendMessageA(mem, 0x148, a2, (uint64_t)s_buf2);
              str = s_buf2;
              v = *(int64_t *)
                        (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(a0 + 0xa1404) * 8) + 0x2748)
                       + (int64_t)*(int *)(a0 + 0xa1408) * 0x270;
              v0 = (v + 0x14) - (int64_t)str;
              do {
                ok = *str;
                ch = str[v0];
                if (ok != ch) break;
                str++;
              } while (ch != '\0');
              str = s_buf2;
              v = v - (int64_t)str;
              do {
                b0 = *str;
                b1 = str[v];
                if (b0 != b1) break;
                str++;
              } while (b1 != '\0');
              if (ok == ch || b0 == b1) {
                mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
                SendMessageA(mem, 0x14e, a2, 0);
              }
              a2++;
              i--;
            } while (i != 0);
          }
        }
        if (*(char *)(a0 + 0x354) != '\0') {
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1be);
          SendMessageA(mem, 0xf1, 0, 0);
          return;
        }
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1be);
        SendMessageA(mem, 0xf1, 1, 0);
        return;
      }
      i = (int64_t)(int)flags * 0x54;
      v1 = (int64_t)(int)flags;
    } while (*(uint32_t *)(i + *(int64_t *)(a0 + 0x3d0)) < *(uint32_t *)(a0 + 0x1450));
  }
  v = (int64_t)(int)flags;
  v0 = v * 0x54;
  if (ptr[v * 0x15] == u) {
    *(uint32_t *)(a0 + 0x36c) = ptr[v * 0x15 + 4];
    *(uint32_t *)(a0 + 0x370) = ptr[v * 0x15 + 5];
    *(uint32_t *)(a0 + 0x374) = ptr[v * 0x15 + 6];
    *(uint32_t *)(a0 + 0x348) = ptr[v * 0x15 + 7];
    *(uint32_t *)(a0 + 0x34c) = ptr[v * 0x15 + 8];
    u = ptr[v * 0x15 + 9];
    *(uint64_t *)(a0 + 0x340) = 0;
    *(uint32_t *)(a0 + 0x350) = u;
    *(uint32_t *)(a0 + 0xa1900) = ptr[v * 0x15 + 3];
    *(char *)(a0 + 0x354) = (char)ptr[v * 0x15 + 0x10];
    *(float *)(a0 + 0x9f0b4) = (float)(int)ptr[v * 0x15 + 0x11];
    if (ptr[v * 0x15 + 0x13] != *(uint32_t *)(a0 + 0xa1404)) {
      mmd_motion_004(a0, ptr[v * 0x15 + 0x13]);
    }
    *(uint32_t *)(a0 + 0xa1404) = *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x4c + v0);
    *(uint32_t *)(a0 + 0xa1408) = *(uint32_t *)(*(int64_t *)(a0 + 0x3d0) + 0x50 + v0);
    mmd_D3DXMatrixPerspectiveFovLH
              (s_buf, *(float *)(a0 + 0x9f0b4) * 0.017453292,
               *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0),1.0,100000.0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x160))(node, 3, s_buf);
    fs = *(float *)(a0 + 0x9f0b4);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bf);
    SendMessageA(mem, 0x405, 1, (int64_t)fs);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
    u = GetWindowTextLengthA(mem);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
    SendMessageA(mem, 0xb1, 0, (int64_t)(int)u);
    sprintf_s(s_buf1, 0x14, &UNK_14012b890, (int)*(float *)(a0 + 0x9f0b4));
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
    SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf1);
    if (*(int *)(a0 + 0xa1404) < 0) {
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
      i = 0;
    } else {
      flag = *(byte *)(*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(a0 + 0xa1404) * 8) + 0x3108);
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
      i = (uint64_t)flag;
    }
    SendMessageA(mem, 0x14e, i, 0);
    if (-1 < *(int *)(a0 + 0xa1404)) {
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
      i = SendMessageA(mem, 0x146, 0, 0);
      if ((int)i > 0) {
        i = i & 0xffffffff;
        do {
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
          SendMessageA(mem, 0x148, a2, (uint64_t)s_buf2);
          str = s_buf2;
          v = *(int64_t *)
                    (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(a0 + 0xa1404) * 8) + 0x2748) +
                   (int64_t)*(int *)(a0 + 0xa1408) * 0x270;
          v0 = (v + 0x14) - (int64_t)str;
          do {
            ok = *str;
            ch = str[v0];
            if (ok != ch) break;
            str++;
          } while (ch != '\0');
          str = s_buf2;
          v = v - (int64_t)str;
          do {
            b0 = *str;
            b1 = str[v];
            if (b0 != b1) break;
            str++;
          } while (b1 != '\0');
          if (ok == ch || b0 == b1) {
            mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
            SendMessageA(mem, 0x14e, a2, 0);
          }
          a2++;
          i--;
        } while (i != 0);
      }
    }
  } else {
    off = (int64_t)(int)ptr[v * 0x15 + 1];
    addr = off * 0x54;
    fs = (float)(u - ptr[off * 0x15]) /
             (float)(ptr[v * 0x15] - ptr[off * 0x15]);
    if (ptr[off * 0x15 + 0x13] != *(uint32_t *)(a0 + 0xa1404)) {
      mmd_motion_004(a0, ptr[off * 0x15 + 0x13]);
    }
    v = *(int64_t *)(a0 + 0x3d0);
    *(uint32_t *)(a0 + 0xa1404) = *(uint32_t *)(addr + 0x4c + v);
    *(uint32_t *)(a0 + 0xa1408) = *(uint32_t *)(addr + 0x50 + v);
    *(uint8_t *)(a0 + 0x354) = *(uint8_t *)(addr + 0x40 + v);
    fz = mmd_bezier_camera_eval(a0, 0, flags, fs);
    *(float *)(a0 + 0x36c) =
         fz * (*(float *)(v + 0x10 + v0) - *(float *)(addr + 0x10 + v)) +
         *(float *)(addr + 0x10 + v);
    fz = mmd_bezier_camera_eval(a0, 1, flags, fs);
    *(float *)(a0 + 0x370) =
         fz * (*(float *)(v + 0x14 + v0) - *(float *)(addr + 0x14 + v)) +
         *(float *)(addr + 0x14 + v);
    fz = mmd_bezier_camera_eval(a0, 2, flags, fs);
    *(float *)(a0 + 0x374) =
         fz * (*(float *)(v + 0x18 + v0) - *(float *)(addr + 0x18 + v)) +
         *(float *)(addr + 0x18 + v);
    fw = mmd_bezier_camera_eval(a0, 3, flags, fs);
    *(float *)(a0 + 0x348) =
         (*(float *)(v + 0x1c + v0) - *(float *)(addr + 0x1c + v)) * fw +
         *(float *)(addr + 0x1c + v);
    *(float *)(a0 + 0x34c) =
         (*(float *)(v + 0x20 + v0) - *(float *)(addr + 0x20 + v)) * fw +
         *(float *)(addr + 0x20 + v);
    fz = *(float *)(v + 0x24 + v0);
    fx = *(float *)(addr + 0x24 + v);
    fy = *(float *)(addr + 0x24 + v);
    *(uint64_t *)(a0 + 0x340) = 0;
    *(float *)(a0 + 0x350) = (fz - fx) * fw + fy;
    fz = mmd_bezier_camera_eval(a0, 4, flags, fs);
    *(float *)(a0 + 0xa1900) =
         fz * (*(float *)(v + 0xc + v0) - *(float *)(addr + 0xc + v)) +
         *(float *)(addr + 0xc + v);
    val = *(int *)(addr + 0x44 + v);
    fs = mmd_bezier_camera_eval(a0, 5, flags, fs);
    fs = fs * (float)(*(int *)(v + 0x44 + v0) - val) + (float)val;
    *(float *)(a0 + 0x9f0b4) = fs;
    mmd_D3DXMatrixPerspectiveFovLH
              (s_buf0, fs * 0.017453292, *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0),
               1.0, 100000.0);
    node = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*node + 0x160))(node, 3, s_buf0);
    fs = *(float *)(a0 + 0x9f0b4);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bf);
    SendMessageA(mem, 0x405, 1, (int64_t)fs);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
    u = GetWindowTextLengthA(mem);
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
    SendMessageA(mem, 0xb1, 0, (int64_t)(int)u);
    sprintf_s(s_buf1, 0x14, &UNK_14012b890, (int)*(float *)(a0 + 0x9f0b4));
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
    SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf1);
    if (*(int *)(a0 + 0xa1404) < 0) {
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
      i = 0;
    } else {
      flag = *(byte *)(*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(a0 + 0xa1404) * 8) + 0x3108);
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c1);
      i = (uint64_t)flag;
    }
    SendMessageA(mem, 0x14e, i, 0);
    if (-1 < *(int *)(a0 + 0xa1404)) {
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
      i = SendMessageA(mem, 0x146, 0, 0);
      if ((int)i > 0) {
        i = i & 0xffffffff;
        do {
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
          SendMessageA(mem, 0x148, a2, (uint64_t)s_buf2);
          str = s_buf2;
          v = *(int64_t *)
                    (*(int64_t *)(a0 + 0xbe8 + (int64_t)*(int *)(a0 + 0xa1404) * 8) + 0x2748) +
                   (int64_t)*(int *)(a0 + 0xa1408) * 0x270;
          v0 = (v + 0x14) - (int64_t)str;
          do {
            ok = *str;
            ch = str[v0];
            if (ok != ch) break;
            str++;
          } while (ch != '\0');
          str = s_buf2;
          v = v - (int64_t)str;
          do {
            b0 = *str;
            b1 = str[v];
            if (b0 != b1) break;
            str++;
          } while (b1 != '\0');
          if (ok == ch || b0 == b1) {
            mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c2);
            SendMessageA(mem, 0x14e, a2, 0);
          }
          a2++;
          i--;
        } while (i != 0);
      }
    }
  }
  b2 = *(char *)(a0 + 0x354) == '\0';
  if (b2) {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1be);
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1be);
  }
  SendMessageA(mem, 0xf1, (uint64_t)b2, 0);
  return;
}
