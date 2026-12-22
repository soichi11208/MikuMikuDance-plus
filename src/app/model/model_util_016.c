#include "mmd_unit.h"

uint64_t mmd_model_016(int64_t app)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  int64_t off;
  uint32_t u;
  int val;
  uint32_t *ptr;
  int64_t addr;
  int64_t v;
  uint64_t i;
  HWND hWnd;
  uint32_t *node;
  uint64_t v0;
  uint64_t v1;
  uint64_t v2;
  int64_t j;
  int count;
  uint32_t flags;
  uint32_t len;
  int ret;
  uint64_t *item;
  uint16_t *wptr;
  uint32_t cnt;
  char *str;
  uint32_t u0;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  v2 = 0;
  flags = 0xfffffffa;
  if (*(char *)(app + 0x328) == '\0') {
    j = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (*(char *)(j + 0x3ca4) != '\0') {
      ptr = *(uint32_t **)(j + 0x27a0);
      u0 = *ptr;
      v0 = v2;
      i = v2;
      count = 0;
      while (u0 <= *(uint32_t *)(app + 0x1450)) {
        count = (int)v0;
        ret = *(int *)((int64_t)ptr + i + 8);
        v0 = (uint64_t)ret;
        if (ret == 0) break;
        i = v0 * 0x28;
        count = ret;
        u0 = *(uint32_t *)(i + *(int64_t *)
                                    (*(int64_t *)
                                      (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                    + 0x27a0));
      }
      u0 = ptr[(int64_t)count * 10];
      if ((*(uint32_t *)(app + 0x1450) < u0) && (flags = 0xfffffffa, u0 < 0xfffffffa)) {
        flags = u0;
      }
    }
    if (*(char *)(j + 0x3140) != '\0') {
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      wptr = (uint16_t *)(*(int64_t *)(j + 0x2788) + 0x2a);
      i = (uint64_t)*(byte *)(addr + 0x3140);
      do {
        if ((char)wptr[1] != '\0') {
          v0 = (uint64_t)*wptr;
          v = *(int64_t *)(j + 0x2798);
          off = v0 * 0x14;
          u0 = *(uint32_t *)(v + v0 * 0x14);
          cnt = (uint32_t)*wptr;
          while (u0 <= *(uint32_t *)(app + 0x1450)) {
            cnt = (uint32_t)v0;
            len = *(uint32_t *)(v + 8 + off);
            v0 = (uint64_t)(int)len;
            if (len == 0) break;
            off = v0 * 0x14;
            cnt = len;
            u0 = *(uint32_t *)(off + *(int64_t *)(addr + 0x2798));
          }
          u0 = *(uint32_t *)(v + (int64_t)(int)cnt * 0x14);
          if ((*(uint32_t *)(app + 0x1450) < u0) && (u0 < flags)) {
            flags = u0;
          }
        }
        wptr += 0x17;
        i--;
      } while (i != 0);
    }
    if (0 < *(int *)(j + 0x3110)) {
      str = *(char **)(j + 0x3120);
      addr = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v0 = v2;
      i = v2;
      do {
        count = (int)i;
        if (*str != '\0') {
          off = *(int64_t *)(j + 0x2790);
          u0 = *(uint32_t *)(v0 + off);
          v1 = v2;
          ret = count;
          while (u0 <= *(uint32_t *)(app + 0x1450)) {
            ret = (int)i;
            val = *(int *)(v1 + 8 + off);
            i = (uint64_t)val;
            if (val == 0) break;
            v1 = i * 0x3c;
            ret = val;
            u0 = *(uint32_t *)(v1 + *(int64_t *)(addr + 0x2790));
          }
          u0 = *(uint32_t *)((int64_t)ret * 0x3c + off);
          if ((*(uint32_t *)(app + 0x1450) < u0) && (u0 < flags)) {
            flags = u0;
          }
        }
        u0 = count + 1;
        i = (uint64_t)u0;
        v2 += 0x3c;
        str++;
        v0 += 0x3c;
      } while ((int)u0 < *(int *)(addr + 0x3110));
    }
  } else {
    if (*(char *)(app + 0xa1378) != '\0') {
      ptr = *(uint32_t **)(app + 0x3d0);
      u0 = *ptr;
      i = v2;
      v0 = v2;
      count = 0;
      while (u0 <= *(uint32_t *)(app + 0x1450)) {
        count = (int)i;
        ret = *(int *)((int64_t)ptr + v0 + 8);
        i = (uint64_t)ret;
        if (ret == 0) break;
        v0 = i * 0x54;
        count = ret;
        u0 = ptr[i * 0x15];
      }
      u0 = ptr[(int64_t)count * 0x15];
      if ((*(uint32_t *)(app + 0x1450) < u0) && (flags = 0xfffffffa, u0 < 0xfffffffa)) {
        flags = u0;
      }
    }
    u0 = 0;
    if (*(char *)(app + 0xa1379) != '\0') {
      ptr = *(uint32_t **)(app + 0x3d8);
      cnt = *ptr;
      v0 = v2;
      i = v2;
      len = u0;
      while (cnt <= *(uint32_t *)(app + 0x1450)) {
        len = (uint32_t)v0;
        u = *(uint32_t *)((int64_t)ptr + i + 8);
        v0 = (uint64_t)(int)u;
        if (u == 0) break;
        i = v0 * 0x28;
        len = u;
        cnt = ptr[v0 * 10];
      }
      cnt = ptr[(int64_t)(int)len * 10];
      if ((*(uint32_t *)(app + 0x1450) < cnt) && (cnt < flags)) {
        flags = cnt;
      }
    }
    if (*(char *)(app + 0xa137a) != '\0') {
      ptr = *(uint32_t **)(app + 0x3e0);
      cnt = *ptr;
      v0 = v2;
      i = v2;
      len = u0;
      while (cnt <= *(uint32_t *)(app + 0x1450)) {
        len = (uint32_t)v0;
        u = *(uint32_t *)((int64_t)ptr + i + 8);
        v0 = (uint64_t)(int)u;
        if (u == 0) break;
        i = v0 * 0x18;
        len = u;
        cnt = ptr[v0 * 6];
      }
      cnt = ptr[(int64_t)(int)len * 6];
      if ((*(uint32_t *)(app + 0x1450) < cnt) && (cnt < flags)) {
        flags = cnt;
      }
    }
    if (*(char *)(app + 0xa137b) != '\0') {
      ptr = *(uint32_t **)(app + 1000);
      cnt = *ptr;
      v0 = v2;
      i = v2;
      len = u0;
      while (cnt <= *(uint32_t *)(app + 0x1450)) {
        len = (uint32_t)v0;
        u = *(uint32_t *)((int64_t)ptr + i + 8);
        v0 = (uint64_t)(int)u;
        if (u == 0) break;
        i = v0 * 0x24;
        len = u;
        cnt = ptr[v0 * 9];
      }
      cnt = ptr[(int64_t)(int)len * 9];
      if ((*(uint32_t *)(app + 0x1450) < cnt) && (cnt < flags)) {
        flags = cnt;
      }
    }
    item = (uint64_t *)(app + 0x3f0);
    j = 0xff;
    do {
      if ((item[0x13c8a] != 0) && (*(char *)(item[0x13c8a] + 0x4bc) != '\0')) {
        ptr = (uint32_t *)*item;
        cnt = *ptr;
        node = ptr;
        i = v2;
        len = u0;
        while (cnt <= *(uint32_t *)(app + 0x1450)) {
          len = (uint32_t)i;
          u = node[2];
          i = (uint64_t)(int)u;
          if (u == 0) break;
          node = ptr + i * 0xf;
          len = u;
          cnt = *node;
        }
        cnt = ptr[(int64_t)(int)len * 0xf];
        if ((*(uint32_t *)(app + 0x1450) < cnt) && (cnt < flags)) {
          flags = cnt;
        }
      }
      item++;
      j--;
    } while (j != 0);
  }
  if (flags < 0xfffffffa) {
    *(uint32_t *)(app + 0x1450) = flags;
    sprintf_s(s_buf0, 0x100, "%d");
    hWnd = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
    SetWindowTextA(hWnd, s_buf0);
    mmd_motion_025(app);
    mmd_ui_006(app);
  }
  return;
}
