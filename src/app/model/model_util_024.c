#include "mmd_unit.h"

uint64_t mmd_model_024(uint64_t *ctx)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  char flag;
  float fx;
  HWND pHVar3;
  HWND pHVar4;
  char *str;
  uint64_t off;
  int64_t i;
  uint64_t addr;
  uint32_t u;
  byte j;
  int val;
  char *ptr;
  uint64_t v;
  int k;
  bool ok;
  uint8_t ch;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  pHVar3 = GetDlgItem((HWND)*ctx, 0x1bb);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  v = 0;
  off = v;
  addr = v;
  if (0 < *(int *)((int64_t)ctx + 0x3114)) {
    do {
      if (*(char *)(ctx + 0x6ac) == '\0') {
        i = (uint64_t)*(uint32_t *)(addr + ctx[0x4ea]) * 0x270 + ctx[0x4e9];
      } else {
        i = (uint64_t)*(uint32_t *)(addr + ctx[0x4ea]) * 0x270 + 0x14 + ctx[0x4e9];
      }
      SendMessageA(pHVar3, 0x143, 0, i);
      u = (int)off + 1;
      off = (uint64_t)u;
      addr += 0x20;
    } while ((int)u < *(int *)((int64_t)ctx + 0x3114));
  }
  if (ctx[0x4ea] != 0) {
    SendMessageA(pHVar3, 0x14e, 0, 0);
    if (*(char *)(ctx[0x4ea] + 0x1a) == '\0') {
      k = 0x1bd;
    } else {
      k = 0x1bc;
    }
    CheckRadioButton((HWND)*ctx, 0x1bc, 0x1bd, k);
  }
  k = 1;
  ok = *(char *)((int64_t)ctx + 0x3119) == '\0';
  if (ok) {
    pHVar3 = GetDlgItem((HWND)*ctx, 0x1b7);
  } else {
    pHVar3 = GetDlgItem((HWND)*ctx, 0x1b7);
  }
  SendMessageA(pHVar3, 0xf1, (uint64_t)!ok, 0);
  ok = *(char *)((int64_t)ctx + 0x355a) == '\0';
  if (ok) {
    pHVar3 = GetDlgItem((HWND)*ctx, 0x1b9);
  } else {
    pHVar3 = GetDlgItem((HWND)*ctx, 0x1b9);
  }
  SendMessageA(pHVar3, 0xf1, (uint64_t)!ok, 0);
  flag = *(char *)(ctx + 0x76d);
  if (flag == '\0') {
    pHVar3 = GetDlgItem((HWND)*ctx, 0x1b8);
  } else {
    pHVar3 = GetDlgItem((HWND)*ctx, 0x1b8);
  }
  SendMessageA(pHVar3, 0xf1, (uint64_t)(flag != '\0'), 0);
  pHVar3 = GetDlgItem((HWND)*ctx, 0x1f8);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  off = v;
  addr = v;
  if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    do {
      val = (int)addr;
      if (*(char *)(off + 0x60 + ctx[0x4eb]) == '\x01') {
        if (*(char *)(ctx + 0x6ac) == '\0') {
          i = (int64_t)val * 0xc0;
        } else {
          i = (int64_t)val * 0xc0 + 0x14;
        }
        SendMessageA(pHVar3, 0x143, 0, i + ctx[0x4eb]);
      }
      off += 0xc0;
      addr = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)ctx + 0x310c));
  }
  fx = 100.0f;
  if (ctx[0x4eb] != 0) {
    if (*(int *)(ctx + 0x626) < 0) {
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1f9);
      SendMessageA(pHVar4, 0x405, 1, 0);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1fa);
      str = "0.0000";
    } else {
      fy = *(float *)((int64_t)*(int *)(ctx + 0x626) * 0xc0 + 0x38 + ctx[0x4eb]) *
               100.0f;
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1f9);
      SendMessageA(pHVar4, 0x405, 1, (int64_t)(int)fy);
      sprintf_s(s_buf0, 0x100, "%5.4f");
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1fa);
      str = s_buf0;
    }
    SetWindowTextA(pHVar4, str);
  }
  if (*(int *)(ctx + 0x626) == -1) {
    SendMessageA(pHVar3, 0x14e, 0, 0);
    if (0 < *(int *)((int64_t)ctx + 0x310c)) {
      str = (char *)(ctx[0x4eb] + 0x60);
      off = v;
      do {
        if (*str == '\x01') {
          *(int *)(ctx + 0x626) = (int)off;
          break;
        }
        u = (int)off + 1;
        off = (uint64_t)u;
        str += 0xc0;
      } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
    }
  } else if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    str = (char *)(ctx[0x4eb] + 0x60);
    off = v;
    addr = v;
    do {
      if (*str == '\x01') {
        if (*(int *)(ctx + 0x626) == (int)off) {
          SendMessageA(pHVar3, 0x14e, (int64_t)(int)addr, 0);
          break;
        }
        addr = (uint64_t)((int)addr + 1);
      }
      u = (int)off + 1;
      off = (uint64_t)u;
      str += 0xc0;
    } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
  }
  pHVar3 = GetDlgItem((HWND)*ctx, 0x1fd);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  off = v;
  addr = v;
  if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    do {
      val = (int)addr;
      if (*(char *)(off + 0x60 + ctx[0x4eb]) == '\x02') {
        if (*(char *)(ctx + 0x6ac) == '\0') {
          i = (int64_t)val * 0xc0;
        } else {
          i = (int64_t)val * 0xc0 + 0x14;
        }
        SendMessageA(pHVar3, 0x143, 0, i + ctx[0x4eb]);
      }
      off += 0xc0;
      addr = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)ctx + 0x310c));
  }
  if (ctx[0x4eb] != 0) {
    if (*(int *)((int64_t)ctx + 0x3134) < 0) {
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1fe);
      SendMessageA(pHVar4, 0x405, 1, 0);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1ff);
      str = "0.0000";
    } else {
      fy = *(float *)((int64_t)*(int *)((int64_t)ctx + 0x3134) * 0xc0 + 0x38 +
                         ctx[0x4eb]);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1fe);
      SendMessageA(pHVar4, 0x405, 1, (int64_t)(int)(fy * fx));
      sprintf_s(s_buf0, 0x100, "%5.4f");
      pHVar4 = GetDlgItem((HWND)*ctx, 0x1ff);
      str = s_buf0;
    }
    SetWindowTextA(pHVar4, str);
  }
  if (*(int *)((int64_t)ctx + 0x3134) == -1) {
    SendMessageA(pHVar3, 0x14e, 0, 0);
    if (0 < *(int *)((int64_t)ctx + 0x310c)) {
      str = (char *)(ctx[0x4eb] + 0x60);
      off = v;
      do {
        if (*str == '\x02') {
          *(int *)((int64_t)ctx + 0x3134) = (int)off;
          break;
        }
        u = (int)off + 1;
        off = (uint64_t)u;
        str += 0xc0;
      } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
    }
  } else if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    str = (char *)(ctx[0x4eb] + 0x60);
    off = v;
    addr = v;
    do {
      if (*str == '\x02') {
        if (*(int *)((int64_t)ctx + 0x3134) == (int)off) {
          SendMessageA(pHVar3, 0x14e, (int64_t)(int)addr, 0);
          break;
        }
        addr = (uint64_t)((int)addr + 1);
      }
      u = (int)off + 1;
      off = (uint64_t)u;
      str += 0xc0;
    } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
  }
  pHVar3 = GetDlgItem((HWND)*ctx, 0x202);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  off = v;
  addr = v;
  if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    do {
      val = (int)addr;
      if (*(char *)(off + 0x60 + ctx[0x4eb]) == '\x03') {
        if (*(char *)(ctx + 0x6ac) == '\0') {
          i = (int64_t)val * 0xc0;
        } else {
          i = (int64_t)val * 0xc0 + 0x14;
        }
        SendMessageA(pHVar3, 0x143, 0, i + ctx[0x4eb]);
      }
      off += 0xc0;
      addr = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)ctx + 0x310c));
  }
  if (ctx[0x4eb] != 0) {
    if (*(int *)(ctx + 0x627) < 0) {
      pHVar4 = GetDlgItem((HWND)*ctx, 0x203);
      SendMessageA(pHVar4, 0x405, 1, 0);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x204);
      str = "0.0000";
    } else {
      fy = *(float *)((int64_t)*(int *)(ctx + 0x627) * 0xc0 + 0x38 + ctx[0x4eb]);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x203);
      SendMessageA(pHVar4, 0x405, 1, (int64_t)(int)(fy * fx));
      sprintf_s(s_buf0, 0x100, "%5.4f");
      pHVar4 = GetDlgItem((HWND)*ctx, 0x204);
      str = s_buf0;
    }
    SetWindowTextA(pHVar4, str);
  }
  if (*(int *)(ctx + 0x627) == -1) {
    SendMessageA(pHVar3, 0x14e, 0, 0);
    if (0 < *(int *)((int64_t)ctx + 0x310c)) {
      str = (char *)(ctx[0x4eb] + 0x60);
      off = v;
      do {
        if (*str == '\x03') {
          *(int *)(ctx + 0x627) = (int)off;
          break;
        }
        u = (int)off + 1;
        off = (uint64_t)u;
        str += 0xc0;
      } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
    }
  } else if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    str = (char *)(ctx[0x4eb] + 0x60);
    off = v;
    addr = v;
    do {
      if (*str == '\x03') {
        if (*(int *)(ctx + 0x627) == (int)off) {
          SendMessageA(pHVar3, 0x14e, (int64_t)(int)addr, 0);
          break;
        }
        addr = (uint64_t)((int)addr + 1);
      }
      u = (int)off + 1;
      off = (uint64_t)u;
      str += 0xc0;
    } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
  }
  pHVar3 = GetDlgItem((HWND)*ctx, 0x207);
  SendMessageA(pHVar3, 0x14b, 0, 0);
  off = v;
  addr = v;
  if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    do {
      val = (int)addr;
      if (*(char *)(off + 0x60 + ctx[0x4eb]) == '\x04') {
        if (*(char *)(ctx + 0x6ac) == '\0') {
          i = (int64_t)val * 0xc0;
        } else {
          i = (int64_t)val * 0xc0 + 0x14;
        }
        SendMessageA(pHVar3, 0x143, 0, i + ctx[0x4eb]);
      }
      off += 0xc0;
      addr = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)ctx + 0x310c));
  }
  if (ctx[0x4eb] != 0) {
    if (*(int *)((int64_t)ctx + 0x313c) < 0) {
      pHVar4 = GetDlgItem((HWND)*ctx, 0x208);
      SendMessageA(pHVar4, 0x405, 1, 0);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x209);
      str = "0.0000";
    } else {
      fy = *(float *)((int64_t)*(int *)((int64_t)ctx + 0x313c) * 0xc0 + 0x38 +
                         ctx[0x4eb]);
      pHVar4 = GetDlgItem((HWND)*ctx, 0x208);
      SendMessageA(pHVar4, 0x405, 1, (int64_t)(int)(fy * fx));
      sprintf_s(s_buf0, 0x100, "%5.4f");
      pHVar4 = GetDlgItem((HWND)*ctx, 0x209);
      str = s_buf0;
    }
    SetWindowTextA(pHVar4, str);
  }
  if (*(int *)((int64_t)ctx + 0x313c) == -1) {
    SendMessageA(pHVar3, 0x14e, 0, 0);
    if (0 < *(int *)((int64_t)ctx + 0x310c)) {
      str = (char *)(ctx[0x4eb] + 0x60);
      off = v;
      do {
        if (*str == '\x04') {
          *(int *)((int64_t)ctx + 0x313c) = (int)off;
          break;
        }
        u = (int)off + 1;
        off = (uint64_t)u;
        str += 0xc0;
      } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
    }
  } else if (0 < *(int *)((int64_t)ctx + 0x310c)) {
    str = (char *)(ctx[0x4eb] + 0x60);
    off = v;
    addr = v;
    do {
      if (*str == '\x04') {
        if (*(int *)((int64_t)ctx + 0x313c) == (int)off) {
          SendMessageA(pHVar3, 0x14e, (int64_t)(int)addr, 0);
          break;
        }
        addr = (uint64_t)((int)addr + 1);
      }
      u = (int)off + 1;
      off = (uint64_t)u;
      str += 0xc0;
    } while ((int)u < *(int *)((int64_t)ctx + 0x310c));
  }
  pHVar3 = GetDlgItem((HWND)*ctx, 0x1b2);
  ch = 1;
  SendMessageA(pHVar3, 0x14b, 0, 0);
  i = 0xd;
  str = (char *)(ctx + 0x458);
  ptr = &DAT_1401323e0;
  do {
    if (i == 0) break;
    i--;
    ch = *str == *ptr;
    str++;
    ptr++;
  } while ((bool)ch);
  if ((bool)ch) {
    if (*(char *)(ctx + 0x6ac) == '\0') {
      SendMessageW(pHVar3, 0x143, 0, 0x10132400);
      SendMessageW(pHVar3, 0x143, 0, 0x10132410);
      SendMessageW(pHVar3, 0x143, 0, 0x10132428);
    } else {
      SendMessageA(pHVar3, 0x143, 0, 0x1012d9d0);
      SendMessageA(pHVar3, 0x143, 0, 0x101323f0);
      SendMessageA(pHVar3, 0x143, 0, 0x1012da30);
    }
    do {
      str = "bone%02d";
      if (*(char *)(ctx + 0x6ac) == '\0') {
        str = &DAT_140132448;
      }
      sprintf_s(s_buf0, 0x100, str);
      SendMessageA(pHVar3, 0x143, 0, (LPARAM)s_buf0);
      k++;
    } while (k < 0x10);
  } else if (*(char *)(ctx + 0x6ac) == '\0') {
    SendMessageW(pHVar3, 0x143, 0, 0x10132400);
    SendMessageA(pHVar3, 0x143, 0, (int64_t)*(int *)(ctx + 0x795) * 0x270 + ctx[0x4e9]);
    SendMessageW(pHVar3, 0x143, 0, 0x10132410);
    SendMessageW(pHVar3, 0x143, 0, 0x10132428);
    SendMessageW(pHVar3, 0x143, 0, 0x10132458);
    SendMessageW(pHVar3, 0x143, 0, 0x10132468);
    j = 0;
    if (*(char *)(ctx + 0x628) != '\0') {
      do {
        SendMessageA(pHVar3, 0x143, 0, (uint64_t)j * 0x2e + ctx[0x4f1]);
        j++;
      } while (j < *(byte *)(ctx + 0x628));
    }
    SendMessageW(pHVar3, 0x143, 0, 0x10132478);
    if (*(int *)((int64_t)ctx + 0x3144) != 0) {
      do {
        SendMessageA(pHVar3, 0x143, 0, v * 0x2e + ctx[0x4f0]);
        u = (int)v + 1;
        v = (uint64_t)u;
      } while (u < *(uint32_t *)((int64_t)ctx + 0x3144));
    }
  } else {
    SendMessageA(pHVar3, 0x143, 0, 0x1012d9d0);
    SendMessageA(pHVar3, 0x143, 0, (int64_t)*(int *)(ctx + 0x795) * 0x270 + 0x14 + ctx[0x4e9])
    ;
    SendMessageA(pHVar3, 0x143, 0, 0x101323f0);
    SendMessageA(pHVar3, 0x143, 0, 0x1012da30);
    SendMessageA(pHVar3, 0x143, 0, 0x1012da50);
    SendMessageA(pHVar3, 0x143, 0, 0x1012d9f0);
    j = 0;
    if (*(char *)(ctx + 0x628) != '\0') {
      do {
        SendMessageA(pHVar3, 0x143, 0, (uint64_t)j * 0x2e + 0x14 + ctx[0x4f1]);
        j++;
      } while (j < *(byte *)(ctx + 0x628));
    }
    SendMessageA(pHVar3, 0x143, 0, 0x1012da10);
    if (*(int *)((int64_t)ctx + 0x3144) != 0) {
      do {
        SendMessageA(pHVar3, 0x143, 0, v * 0x2e + 0x14 + ctx[0x4f0]);
        u = (int)v + 1;
        v = (uint64_t)u;
      } while (u < *(uint32_t *)((int64_t)ctx + 0x3144));
    }
  }
  SendMessageA(pHVar3, 0x14e, (int64_t)*(int *)(ctx + 0x12c90), 0);
  return;
}
