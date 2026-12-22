#include "mmd_unit.h"

uint64_t mmd_motion_049(int64_t ctx, uint32_t arg, uint32_t n, char *str)
{
  byte flag;
  char ok;
  char ch;
  char b0;
  char b1;
  uint16_t u;
  char *ptr;
  int64_t off;
  int64_t i;
  uint64_t addr;
  uint32_t *node;
  int val;
  uint32_t flags;
  uint32_t len;
  uint32_t *item;
  char *cur;
  bool b2;
  bool b3;
  uint64_t v;

  addr = 0;
  len = 0;
  flag = *(byte *)(ctx + 0x3140);
  b2 = flag == 0;
  if (!b2) {
    v = addr;
    do {
      val = (int)v;
      ptr = str;
      do {
        ok = *ptr;
        ch = ptr[((int64_t)val * 0x2e + *(int64_t *)(ctx + 0x2788)) -
                       (int64_t)str];
        if (ok != ch) break;
        ptr++;
      } while (ch != '\0');
      if (ok == ch) {
        i = *(int64_t *)(ctx + 0x2798);
        u = *(uint16_t *)((int64_t)val * 0x2e + 0x2a + *(int64_t *)(ctx + 0x2788));
        addr = (uint64_t)u;
        flags = (uint32_t)u;
        len = *(uint32_t *)(i + addr * 0x14);
        while( true ) {
          if (arg <= len) {
            off = (int64_t)(int)flags * 0x14;
            if (n < *(uint32_t *)(i + off)) {
              return;
            }
            do {
              *(uint8_t *)(i + 0x10 + off) = 1;
              i = *(int64_t *)(ctx + 0x2798);
              if (*(int *)(i + 8 + off) == 0) {
                return;
              }
              off = (int64_t)*(int *)(i + 8 + off) * 0x14;
            } while (*(uint32_t *)(i + off) <= n);
            return;
          }
          flags = *(uint32_t *)(i + addr * 0x14 + 8);
          addr = (uint64_t)(int)flags;
          if (flags == 0) break;
          len = *(uint32_t *)(i + addr * 0x14);
        }
        return;
      }
      flags = val + 1;
      v = (uint64_t)flags;
      b2 = flags == flag;
    } while ((int)flags < (int)(uint32_t)flag);
  }
  i = 0xb;
  ptr = str;
  cur = "disp/IK/OP";
  do {
    if (i == 0) break;
    i--;
    b2 = *ptr == *cur;
    ptr++;
    cur++;
  } while (b2);
  i = 0xd;
  ptr = str;
  cur = &DAT_140132048;
  b3 = b2;
  do {
    if (i == 0) break;
    i--;
    b3 = *ptr == *cur;
    ptr++;
    cur++;
  } while (b3);
  if (b2 || b3) {
    item = *(uint32_t **)(ctx + 0x27a0);
    flags = *item;
    node = item;
    while (flags < arg) {
      len = node[2];
      if (len == 0) {
        return;
      }
      node = item + (int64_t)(int)len * 10;
      flags = item[(int64_t)(int)len * 10];
    }
    i = (int64_t)(int)len;
    if (n < item[i * 10]) {
      return;
    }
    do {
      *(uint8_t *)(item + i * 10 + 6) = 1;
      item = *(uint32_t **)(ctx + 0x27a0);
      if (item[i * 10 + 2] == 0) {
        return;
      }
      i = (int64_t)(int)item[i * 10 + 2];
    } while (item[i * 10] <= n);
    return;
  }
  ptr = str;
  do {
    ok = *ptr;
    ch = ptr[(*(int64_t *)(ctx + 0x2748) + 0x14) - (int64_t)str];
    if (ok != ch) break;
    ptr++;
  } while (ch != '\0');
  ptr = str;
  do {
    b0 = *ptr;
    b1 = ptr[*(int64_t *)(ctx + 0x2748) - (int64_t)str];
    if (b0 != b1) break;
    ptr++;
  } while (b1 != '\0');
  b2 = ok != ch && b0 != b1;
  if (ok == ch || b0 == b1) {
    node = *(uint32_t **)(ctx + 0x2790);
    flags = *node;
    item = node;
    while (flags < arg) {
      len = item[2];
      if (len == 0) {
        return;
      }
      item = node + (int64_t)(int)len * 0xf;
      flags = *item;
    }
    i = (int64_t)(int)len;
    if (n < node[i * 0xf]) {
      return;
    }
    do {
      *(uint8_t *)(node + i * 0xf + 0xe) = 1;
      node = *(uint32_t **)(ctx + 0x2790);
      if (node[i * 0xf + 2] == 0) {
        return;
      }
      i = (int64_t)(int)node[i * 0xf + 2];
    } while (node[i * 0xf] <= n);
    return;
  }
  i = 7;
  ptr = str;
  cur = "bone01";
  do {
    if (i == 0) break;
    i--;
    b2 = *ptr == *cur;
    ptr++;
    cur++;
  } while (b2);
  i = 7;
  ptr = str;
  cur = &DAT_1401324d8;
  b3 = b2;
  do {
    if (i == 0) break;
    i--;
    b3 = *ptr == *cur;
    ptr++;
    cur++;
  } while (b3);
  if (b2 || b3) {
    node = *(uint32_t **)(ctx + 0x2790);
    flags = *node;
    item = node;
    while (flags < arg) {
      len = item[2];
      if (len == 0) {
        return;
      }
      item = node + (int64_t)(int)len * 0xf;
      flags = *item;
    }
    i = (int64_t)(int)len;
    if (n < node[i * 0xf]) {
      return;
    }
    do {
      *(uint8_t *)(node + i * 0xf + 0xe) = 1;
      node = *(uint32_t **)(ctx + 0x2790);
      if (node[i * 0xf + 2] == 0) {
        return;
      }
      i = (int64_t)(int)node[i * 0xf + 2];
    } while (node[i * 0xf] <= n);
    return;
  }
  if (*(uint32_t *)(ctx + 0x3144) == 0) {
    return;
  }
  do {
    i = addr * 0x2e + *(int64_t *)(ctx + 0x2780);
    ptr = str;
    do {
      ok = *ptr;
      ch = ptr[(i + 0x14) - (int64_t)str];
      if (ok != ch) break;
      ptr++;
    } while (ch != '\0');
    ptr = str;
    do {
      b0 = *ptr;
      b1 = ptr[i - (int64_t)str];
      if (b0 != b1) break;
      ptr++;
    } while (b1 != '\0');
    if (ok == ch || b0 == b1) {
      i = *(int64_t *)(ctx + 0x2790);
      u = *(uint16_t *)(addr * 0x2e + 0x2a + *(int64_t *)(ctx + 0x2780));
      flags = (uint32_t)u;
      node = (uint32_t *)((uint64_t)u * 0x3c + i);
      len = *node;
      while( true ) {
        if (arg <= len) {
          off = (int64_t)(int)flags * 0x3c;
          len = *(uint32_t *)(off + i);
          while( true ) {
            if (n < len) {
              return;
            }
            *(uint8_t *)(i + 0x38 + off) = 1;
            i = *(int64_t *)(ctx + 0x2790);
            if (*(int *)(i + 8 + off) == 0) break;
            off = (int64_t)*(int *)(off + 8 + i) * 0x3c;
            len = *(uint32_t *)(off + i);
          }
          return;
        }
        flags = node[2];
        if (flags == 0) break;
        node = (uint32_t *)((int64_t)(int)flags * 0x3c + i);
        len = *node;
      }
      return;
    }
    len = (int)addr + 1;
    addr = (uint64_t)len;
    if (*(uint32_t *)(ctx + 0x3144) <= len) {
      return;
    }
  } while( true );
}
