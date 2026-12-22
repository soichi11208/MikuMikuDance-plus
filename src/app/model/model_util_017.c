#include "mmd_unit.h"

uint64_t mmd_model_017(int64_t app)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  uint32_t u;
  uint32_t flags;
  int val;
  uint32_t *ptr;
  int64_t off;
  uint64_t addr;
  uint64_t v;
  HWND pHVar8;
  uint64_t v0;
  int64_t v1;
  uint32_t *node;
  uint64_t i;
  uint64_t *item;
  uint64_t v2;
  uint64_t v3;
  int64_t j;
  char *str;
  uint32_t len;
  int64_t v4;
  int count;
  int ret;
  uint32_t cnt;
  uint16_t *wptr;
  uint32_t u0;
  uint32_t u1;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  v3 = 0;
  if (*(char *)(app + 0x328) == '\0') {
    v = (uint64_t)*(byte *)(app + 0x13e0);
    j = *(int64_t *)(app + 0xbe8 + v * 8);
    i = 0;
    addr = v3;
    if (*(char *)(j + 0x3ca4) != '\0') {
      ptr = *(uint32_t **)(j + 0x27a0);
      u1 = *(uint32_t *)(app + 0x1450);
      u = *ptr;
      v0 = v3;
      ret = 0;
      while (u < u1) {
        ret = (int)v0;
        count = *(int *)((int64_t)ptr + addr + 8);
        v0 = (uint64_t)count;
        if (count == 0) break;
        addr = v0 * 0x28;
        ret = count;
        u = *(uint32_t *)(addr + *(int64_t *)
                                   (*(int64_t *)
                                     (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                   + 0x27a0));
      }
      v4 = (int64_t)ret;
      u = ptr[v4 * 10];
      addr = i;
      if (u < u1) {
        if (u != 0) {
          addr = (uint64_t)u;
        }
      } else if ((ptr[(int64_t)(int)ptr[v4 * 10 + 1] * 10] < u1) &&
              (ptr[(int64_t)(int)ptr[v4 * 10 + 1] * 10] != 0)) {
        addr = (uint64_t)ptr[(int64_t)(int)ptr[v4 * 10 + 1] * 10];
      }
    }
    if (*(char *)(j + 0x3140) != '\0') {
      v4 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      wptr = (uint16_t *)(*(int64_t *)(j + 0x2788) + 0x2a);
      i = (uint64_t)*(byte *)(v4 + 0x3140);
      do {
        if ((char)wptr[1] != '\0') {
          v0 = (uint64_t)*wptr;
          off = *(int64_t *)(j + 0x2798);
          u1 = *(uint32_t *)(app + 0x1450);
          v1 = v0 * 0x14;
          u = *(uint32_t *)(off + v0 * 0x14);
          len = (uint32_t)*wptr;
          while (u < u1) {
            len = (uint32_t)v0;
            cnt = *(uint32_t *)(off + 8 + v1);
            v0 = (uint64_t)(int)cnt;
            if (cnt == 0) break;
            v1 = v0 * 0x14;
            len = cnt;
            u = *(uint32_t *)(v1 + *(int64_t *)(v4 + 0x2798));
          }
          v1 = (int64_t)(int)len;
          u = *(uint32_t *)(off + v1 * 0x14);
          if (u < u1) {
            if ((uint32_t)addr < u) {
              addr = (uint64_t)u;
            }
          } else if ((*(uint32_t *)(off + (int64_t)*(int *)(off + 4 + v1 * 0x14) * 0x14) < u1
                   ) && ((uint32_t)addr <
                         *(uint32_t *)(off + (int64_t)*(int *)(off + 4 + v1 * 0x14) * 0x14))) {
            addr = (uint64_t)
                    *(uint32_t *)(off + (int64_t)*(int *)(off + 4 + v1 * 0x14) * 0x14);
          }
        }
        wptr += 0x17;
        i--;
      } while (i != 0);
    }
    u0 = (uint32_t)addr;
    if (0 < *(int *)(j + 0x3110)) {
      j = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      v4 = *(int64_t *)(app + 0xbe8 + v * 8);
      str = *(char **)(v4 + 0x3120);
      v0 = v3;
      i = v3;
      do {
        ret = (int)i;
        if (*str != '\0') {
          v4 = *(int64_t *)(v4 + 0x2790);
          u1 = *(uint32_t *)(app + 0x1450);
          u = *(uint32_t *)(v4 + v0);
          v2 = v3;
          count = ret;
          while (u < u1) {
            count = (int)i;
            val = *(int *)(v2 + 8 + v4);
            i = (uint64_t)val;
            if (val == 0) break;
            v2 = i * 0x3c;
            count = val;
            u = *(uint32_t *)(v2 + *(int64_t *)(j + 0x2790));
          }
          v1 = (int64_t)count * 0x3c;
          u = *(uint32_t *)(v1 + v4);
          if (u < u1) {
            if ((uint32_t)addr < u) {
              addr = (uint64_t)u;
            }
          } else {
            off = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2790);
            v4 = *(int64_t *)(app + 0xbe8 + v * 8);
            if (u1 <= *(uint32_t *)((int64_t)*(int *)(off + 4 + v1) * 0x3c + off))
            goto L1;
            if ((uint32_t)addr <
                *(uint32_t *)((int64_t)*(int *)(*(int64_t *)(v4 + 0x2790) + 4 + v1) * 0x3c +
                         *(int64_t *)(v4 + 0x2790))) {
              v4 = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2790);
              addr = (uint64_t)*(uint32_t *)((int64_t)*(int *)(v4 + 4 + v1) * 0x3c + v4);
            }
          }
          v4 = *(int64_t *)(app + 0xbe8 + v * 8);
        }
L1:
        u0 = (uint32_t)addr;
        u1 = ret + 1;
        i = (uint64_t)u1;
        v3 += 0x3c;
        str++;
        v0 += 0x3c;
      } while ((int)u1 < *(int *)(j + 0x3110));
    }
    *(uint32_t *)(app + 0x1450) = u0;
    sprintf_s(s_buf0, 0x100, "%d");
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
    SetWindowTextA(pHVar8, s_buf0);
    mmd_motion_025(app);
    mmd_ui_006(app);
  } else {
    addr = v3;
    if (*(char *)(app + 0xa1378) != '\0') {
      ptr = *(uint32_t **)(app + 0x3d0);
      u1 = *(uint32_t *)(app + 0x1450);
      u = *ptr;
      i = v3;
      ret = 0;
      while (u < u1) {
        ret = (int)addr;
        count = *(int *)((int64_t)ptr + i + 8);
        addr = (uint64_t)count;
        if (count == 0) break;
        i = addr * 0x54;
        ret = count;
        u = ptr[addr * 0x15];
      }
      u = ptr[(int64_t)ret * 0x15];
      addr = 0;
      if (u < u1) {
        if (u != 0) {
          addr = (uint64_t)u;
        }
      } else {
        u = ptr[(int64_t)(int)ptr[(int64_t)ret * 0x15 + 1] * 0x15];
        if ((u < u1) && (addr = 0, u != 0)) {
          addr = (uint64_t)u;
        }
      }
    }
    u1 = 0;
    if (*(char *)(app + 0xa1379) != '\0') {
      ptr = *(uint32_t **)(app + 0x3d8);
      u = *(uint32_t *)(app + 0x1450);
      len = *ptr;
      v = v3;
      i = v3;
      cnt = u1;
      while (len < u) {
        cnt = (uint32_t)v;
        flags = *(uint32_t *)((int64_t)ptr + i + 8);
        v = (uint64_t)(int)flags;
        if (flags == 0) break;
        i = v * 0x28;
        cnt = flags;
        len = ptr[v * 10];
      }
      len = ptr[(int64_t)(int)cnt * 10];
      if (len < u) {
        if ((uint32_t)addr < len) {
          addr = (uint64_t)len;
        }
      } else {
        len = ptr[(int64_t)(int)ptr[(int64_t)(int)cnt * 10 + 1] * 10];
        if ((len < u) && ((uint32_t)addr < len)) {
          addr = (uint64_t)len;
        }
      }
    }
    if (*(char *)(app + 0xa137a) != '\0') {
      ptr = *(uint32_t **)(app + 0x3e0);
      u = *(uint32_t *)(app + 0x1450);
      len = *ptr;
      v = v3;
      i = v3;
      cnt = u1;
      while (len < u) {
        cnt = (uint32_t)v;
        flags = *(uint32_t *)((int64_t)ptr + i + 8);
        v = (uint64_t)(int)flags;
        if (flags == 0) break;
        i = v * 0x18;
        cnt = flags;
        len = ptr[v * 6];
      }
      len = ptr[(int64_t)(int)cnt * 6];
      if (len < u) {
        if ((uint32_t)addr < len) {
          addr = (uint64_t)len;
        }
      } else {
        len = ptr[(int64_t)(int)ptr[(int64_t)(int)cnt * 6 + 1] * 6];
        if ((len < u) && ((uint32_t)addr < len)) {
          addr = (uint64_t)len;
        }
      }
    }
    if (*(char *)(app + 0xa137b) != '\0') {
      ptr = *(uint32_t **)(app + 1000);
      u = *(uint32_t *)(app + 0x1450);
      len = *ptr;
      v = v3;
      i = v3;
      cnt = u1;
      while (len < u) {
        cnt = (uint32_t)v;
        flags = *(uint32_t *)((int64_t)ptr + i + 8);
        v = (uint64_t)(int)flags;
        if (flags == 0) break;
        i = v * 0x24;
        cnt = flags;
        len = ptr[v * 9];
      }
      len = ptr[(int64_t)(int)cnt * 9];
      if (len < u) {
        if ((uint32_t)addr < len) {
          addr = (uint64_t)len;
        }
      } else {
        len = ptr[(int64_t)(int)ptr[(int64_t)(int)cnt * 9 + 1] * 9];
        if ((len < u) && ((uint32_t)addr < len)) {
          addr = (uint64_t)len;
        }
      }
    }
    item = (uint64_t *)(app + 0x3f0);
    j = 0xff;
    do {
      if ((item[0x13c8a] != 0) && (*(char *)(item[0x13c8a] + 0x4bc) != '\0')) {
        ptr = (uint32_t *)*item;
        u = *(uint32_t *)(app + 0x1450);
        len = *ptr;
        node = ptr;
        i = v3;
        cnt = u1;
        while (len < u) {
          cnt = (uint32_t)i;
          flags = node[2];
          i = (uint64_t)(int)flags;
          if (flags == 0) break;
          node = ptr + i * 0xf;
          cnt = flags;
          len = *node;
        }
        v4 = (int64_t)(int)cnt;
        len = ptr[v4 * 0xf];
        if (len < u) {
          if ((uint32_t)addr < len) {
            addr = (uint64_t)len;
          }
        } else if ((ptr[(int64_t)(int)ptr[v4 * 0xf + 1] * 0xf] < u) &&
                ((uint32_t)addr < ptr[(int64_t)(int)ptr[v4 * 0xf + 1] * 0xf])) {
          addr = (uint64_t)ptr[(int64_t)(int)ptr[v4 * 0xf + 1] * 0xf];
        }
      }
      item++;
      j--;
    } while (j != 0);
    *(int *)(app + 0x1450) = (int)addr;
    sprintf_s(s_buf0, 0x100, "%d");
    pHVar8 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
    SetWindowTextA(pHVar8, s_buf0);
    mmd_motion_025(app);
    mmd_ui_006(app);
  }
  return;
}
