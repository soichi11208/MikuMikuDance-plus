#include "mmd_unit.h"

#define UNK_14012d70c (*(char *)0x1012d70cULL)
#define UNK_14012d714 (*(char *)0x1012d714ULL)
#define UNK_14012d71c (*(char *)0x1012d71cULL)
#define UNK_14012d724 (*(char *)0x1012d724ULL)
#define UNK_14012d72c (*(char *)0x1012d72cULL)
#define UNK_14012d734 (*(char *)0x1012d734ULL)
#define UNK_140131f68 (*(char *)0x10131f68ULL)
#define UNK_1401323c4 (*(char *)0x101323c4ULL)
#define UNK_1401323cc (*(char *)0x101323ccULL)
#define UNK_1401324e8 (*(char *)0x101324e8ULL)
#define UNK_1401324f0 (*(char *)0x101324f0ULL)
#define UNK_1401324f4 (*(char *)0x101324f4ULL)
#define UNK_1401324fc (*(char *)0x101324fcULL)
#define UNK_140132504 (*(char *)0x10132504ULL)
#define UNK_140132510 (*(char *)0x10132510ULL)
#define UNK_140132520 (*(char *)0x10132520ULL)
#define UNK_14013252c (*(char *)0x1013252cULL)
#define UNK_140132534 (*(char *)0x10132534ULL)

void mmd_motion_055(void *a0, uint32_t a1)
{
  mm8 xmm0;
  void *mem;
  uint64_t off;
  int64_t i;
  uint16_t j;
  uint16_t k;
  int val;
  int64_t idx;
  uint64_t addr;
  uint64_t v;
  char *str;
  char *ptr;
  uint64_t v0;
  uint32_t u;
  uint64_t step;
  uint32_t flags;
  uint64_t v1;
  bool flag;

  addr = 0;
  idx = 200000;
  off = addr;
  do {
    idx--;
    *(uint8_t *)(off + 0x38 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0;
    *(uint8_t *)(off + 0x74 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0;
    *(uint8_t *)(off + 0xb0 + *(int64_t *)((int64_t)a0 + 0x2790)) = 0;
    off += 0xb4;
  } while (idx != 0);
  idx = 10000;
  off = addr;
  do {
    idx--;
    *(uint8_t *)(off + 0x10 + *(int64_t *)((int64_t)a0 + 0x2798)) = 0;
    *(uint8_t *)(off + 0x24 + *(int64_t *)((int64_t)a0 + 0x2798)) = 0;
    off += 0x28;
  } while (idx != 0);
  idx = 500;
  off = addr;
  do {
    idx--;
    *(uint8_t *)(off + 0x18 + *(int64_t *)((int64_t)a0 + 0x27a0)) = 0;
    *(uint8_t *)(off + 0x40 + *(int64_t *)((int64_t)a0 + 0x27a0)) = 0;
    off += 0x50;
  } while (idx != 0);
  if (*(int *)((int64_t)a0 + 0x3ca0) == 0) goto L9;
  mem = GetDlgItem(*(void **)a0, 400);
  EnableWindow(mem, 1);
  mem = GetDlgItem(*(void **)a0, 0x191);
  EnableWindow(mem, 0);
  *(int *)((int64_t)a0 + 0x3550) = *(int *)((int64_t)a0 + 0x3550) + 1;
  *(uint16_t *)((int64_t)a0 + 0x3558) = 1;
  if (0x1d < *(int *)((int64_t)a0 + 0x3550)) {
    *(uint32_t *)((int64_t)a0 + 0x3550) = 0;
  }
  *(int *)((int64_t)a0 + 0x3554) = *(int *)((int64_t)a0 + 0x3550);
  *(uint32_t *)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27a8) = 2;
  *(uint32_t *)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b4) = a1;
  mem = *(void **)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8);
  if (mem != NULL) {
    operator_delete(mem);
    *(uint64_t *)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8) = 0;
  }
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*(int *)((int64_t)a0 + 0x3110);
  off = SUB168(ZEXT816(0x24) * xmm0, 0);
  if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
    off = 0xffffffffffffffff;
  }
  mem = operator_new(off);
  *(void **)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8) = mem;
  memset(*(void **)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8), 0,
         (int64_t)*(int *)((int64_t)a0 + 0x3110) * 0x24);
  off = addr;
  v0 = addr;
  step = addr;
  v1 = addr;
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    do {
      v = off + 0x24;
      *(int *)(off + *(int64_t *)
                        ((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8))
           = (int)v1;
      idx = *(int64_t *)((int64_t)a0 + 0x2748);
      flags = (int)v1 + 1;
      i = *(int64_t *)
               ((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8);
      *(uint32_t *)(i + -0x20 + v) = *(uint32_t *)(v0 + 0x148 + idx);
      *(uint32_t *)(i + -0x1c + v) = *(uint32_t *)(v0 + 0x14c + idx);
      *(uint32_t *)(i + -0x18 + v) = *(uint32_t *)(v0 + 0x150 + idx);
      idx = *(int64_t *)((int64_t)a0 + 0x2748);
      i = *(int64_t *)
               ((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8);
      *(uint32_t *)(i + -0x14 + v) = *(uint32_t *)(v0 + 0x154 + idx);
      *(uint32_t *)(i + -0x10 + v) = *(uint32_t *)(v0 + 0x158 + idx);
      *(uint32_t *)(i + -0xc + v) = *(uint32_t *)(v0 + 0x15c + idx);
      *(uint32_t *)(i - 8 + v) = *(uint32_t *)(v0 + 0x160 + idx);
      *(uint8_t *)
       (*(int64_t *)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27b8) - 4
       + v) = *(uint8_t *)(step + *(int64_t *)((int64_t)a0 + 0x3128));
      off = v;
      v0 += 0x270;
      step++;
      v1 = (uint64_t)flags;
    } while ((int)flags < *(int *)((int64_t)a0 + 0x3110));
  }
  *(uint32_t *)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27ac) = 0;
  mem = *(void **)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27c0);
  if (mem != NULL) {
    operator_delete(mem);
    *(uint64_t *)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27c0) = 0;
  }
  xmm0 = ZEXT816(0x40) * ZEXT416((uint32_t)(*(int *)((int64_t)a0 + 0x3ca0) * 0x36));
  off = (*(uint64_t*)((char*)&xmm0 + 0));
  if ((*(uint64_t*)((char*)&xmm0 + 8)) != 0) {
    off = 0xffffffffffffffff;
  }
  mem = operator_new(off);
  *(void **)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27c0) = mem;
  memset(*(void **)((int64_t)a0 + (int64_t)*(int *)((int64_t)a0 + 0x3550) * 0x28 + 0x27c0), 0,
         (uint64_t)*(uint32_t *)((int64_t)a0 + 0x3ca0) * 0xd80);
  memset((void *)((int64_t)a0 + 0x3cac), 0, 600000);
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 9;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_140131f68;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0, 0, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 7;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_1401324e8;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 3, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (('\r' < *(char *)((int64_t)a0 + 0x3ca5)) && (0 < *(int *)((int64_t)a0 + 0x3110))) {
    off = addr;
    do {
      val = (int)off;
      idx = 3;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_1401324f0;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 7, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 5;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_14012d70c;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0xb, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 7;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_14012d714;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0xf, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 5;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_14012d724;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0x13, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 7;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_14012d72c;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0x17, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 7;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_1401324f4;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0x1b, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 5;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_1401324fc;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0x1f, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  if (0 < *(int *)((int64_t)a0 + 0x3110)) {
    off = addr;
    do {
      val = (int)off;
      idx = 5;
      ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
      flag = ptr == NULL;
      str = &UNK_140132504;
      do {
        if (idx == 0) break;
        idx--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        if ((val != -1) && (off = mmd_motion_054(a0, off, 0x23, 1, a1), (char)off == '\0')) {
          return;
        }
        break;
      }
      off = (uint64_t)(val + 1U);
    } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
  }
  k = 0;
  if (0 < *(int *)((int64_t)a0 + 0x3114)) {
    idx = *(int64_t *)((int64_t)a0 + 0x2748);
    j = k;
    do {
      i = 9;
      str = (char *)((uint64_t)
                         *(uint32_t *)((uint64_t)j * 0x20 + *(int64_t *)((int64_t)a0 + 0x2750)) *
                         0x270 + idx);
      flag = str == NULL;
      ptr = &UNK_140132510;
      do {
        if (i == 0) break;
        i--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        off = addr;
        if (*(char *)((uint64_t)j * 0x20 + 0x1a + *(int64_t *)((int64_t)a0 + 0x2750)) == '\0'
           ) {
          if (0 < *(int *)((int64_t)a0 + 0x3110)) goto L5;
        } else if (0 < *(int *)((int64_t)a0 + 0x3110)) goto L1;
        break;
      }
      j++;
    } while ((int)(uint32_t)j < *(int *)((int64_t)a0 + 0x3114));
  }
  goto L7;
  while (off = (uint64_t)(val + 1U), (int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110)) {
L1:
    val = (int)off;
    i = 9;
    ptr = (char *)((int64_t)val * 0x270 + idx);
    flag = ptr == NULL;
    str = &UNK_140132510;
    do {
      if (i == 0) break;
      i--;
      flag = *str == *ptr;
      str++;
      ptr++;
    } while (flag);
    if (flag) {
      if (val != -1) {
        u = 2;
        flags = 0x2f;
        goto L6;
      }
      break;
    }
  }
  goto L7;
  while (off = (uint64_t)(val + 1U), (int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110)) {
L2:
    val = (int)off;
    i = 9;
    ptr = (char *)((int64_t)val * 0x270 + idx);
    flag = ptr == NULL;
    str = &UNK_140132520;
    do {
      if (i == 0) break;
      i--;
      flag = *str == *ptr;
      str++;
      ptr++;
    } while (flag);
    if (flag) {
      if (val != -1) {
        u = 2;
        flags = 0x36;
        goto L4;
      }
      break;
    }
  }
  goto L8;
  while (off = (uint64_t)(val + 1U), (int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110)) {
L3:
    val = (int)off;
    i = 7;
    ptr = (char *)((int64_t)val * 0x270 + idx);
    flag = ptr == NULL;
    str = &UNK_1401323c4;
    do {
      if (i == 0) break;
      i--;
      flag = *str == *ptr;
      str++;
      ptr++;
    } while (flag);
    if (flag) {
      if (val != -1) {
        u = 1;
        flags = 0x2b;
L4:
        off = mmd_motion_054(a0, off, flags, u, a1);
        if ((char)off == '\0') {
          return;
        }
      }
      break;
    }
  }
  goto L8;
  while (off = (uint64_t)(val + 1U), (int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110)) {
L5:
    val = (int)off;
    i = 7;
    ptr = (char *)((int64_t)val * 0x270 + idx);
    flag = ptr == NULL;
    str = &UNK_1401323cc;
    do {
      if (i == 0) break;
      i--;
      flag = *str == *ptr;
      str++;
      ptr++;
    } while (flag);
    if (flag) {
      if (val != -1) {
        u = 1;
        flags = 0x27;
L6:
        off = mmd_motion_054(a0, off, flags, u, a1);
        if ((char)off == '\0') {
          return;
        }
      }
      break;
    }
  }
L7:
  if (0 < *(int *)((int64_t)a0 + 0x3114)) {
    idx = *(int64_t *)((int64_t)a0 + 0x2748);
    do {
      i = 9;
      str = (char *)((uint64_t)
                         *(uint32_t *)((uint64_t)k * 0x20 + *(int64_t *)((int64_t)a0 + 0x2750)) *
                         0x270 + idx);
      flag = str == NULL;
      ptr = &UNK_140132520;
      do {
        if (i == 0) break;
        i--;
        flag = *str == *ptr;
        str++;
        ptr++;
      } while (flag);
      if (flag) {
        off = addr;
        if (*(char *)((uint64_t)k * 0x20 + 0x1a + *(int64_t *)((int64_t)a0 + 0x2750)) == '\0'
           ) {
          if (0 < *(int *)((int64_t)a0 + 0x3110)) goto L3;
        } else if (0 < *(int *)((int64_t)a0 + 0x3110)) goto L2;
        break;
      }
      k++;
    } while ((int)(uint32_t)k < *(int *)((int64_t)a0 + 0x3114));
  }
L8:
  if ('\r' < *(char *)((int64_t)a0 + 0x3ca5)) {
    if (0 < *(int *)((int64_t)a0 + 0x3110)) {
      off = addr;
      do {
        val = (int)off;
        idx = 7;
        ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
        flag = ptr == NULL;
        str = &UNK_14012d71c;
        do {
          if (idx == 0) break;
          idx--;
          flag = *str == *ptr;
          str++;
          ptr++;
        } while (flag);
        if (flag) {
          if ((val != -1) && (off = mmd_motion_054(a0, off, 0x3d, 1, a1), (char)off == '\0')) {
            return;
          }
          break;
        }
        off = (uint64_t)(val + 1U);
      } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
    }
    if (('\r' < *(char *)((int64_t)a0 + 0x3ca5)) && (0 < *(int *)((int64_t)a0 + 0x3110))) {
      off = addr;
      do {
        val = (int)off;
        idx = 7;
        ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
        flag = ptr == NULL;
        str = &UNK_14012d734;
        do {
          if (idx == 0) break;
          idx--;
          flag = *str == *ptr;
          str++;
          ptr++;
        } while (flag);
        if (flag) {
          if ((val != -1) && (off = mmd_motion_054(a0, off, 0x41, 1, a1), (char)off == '\0')) {
            return;
          }
          break;
        }
        off = (uint64_t)(val + 1U);
      } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
    }
  }
  if ('\x0e' < *(char *)((int64_t)a0 + 0x3ca5)) {
    if (0 < *(int *)((int64_t)a0 + 0x3110)) {
      off = addr;
      do {
        val = (int)off;
        idx = 5;
        ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
        flag = ptr == NULL;
        str = &UNK_14013252c;
        do {
          if (idx == 0) break;
          idx--;
          flag = *str == *ptr;
          str++;
          ptr++;
        } while (flag);
        if (flag) {
          if ((val != -1) && (off = mmd_motion_054(a0, off, 0x45, 1, a1), (char)off == '\0')) {
            return;
          }
          break;
        }
        off = (uint64_t)(val + 1U);
      } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
    }
    if (('\x0e' < *(char *)((int64_t)a0 + 0x3ca5)) && (0 < *(int *)((int64_t)a0 + 0x3110))) {
      do {
        val = (int)addr;
        idx = 5;
        ptr = (char *)((int64_t)val * 0x270 + *(int64_t *)((int64_t)a0 + 0x2748));
        flag = ptr == NULL;
        str = &UNK_140132534;
        do {
          if (idx == 0) break;
          idx--;
          flag = *str == *ptr;
          str++;
          ptr++;
        } while (flag);
        if (flag) {
          if ((val != -1) && (off = mmd_motion_054(a0, addr, 0x49, 1, a1), (char)off == '\0')) {
            return;
          }
          break;
        }
        addr = (uint64_t)(val + 1U);
      } while ((int)(val + 1U) < *(int *)((int64_t)a0 + 0x3110));
    }
  }
L9:
  if (*(void **)((int64_t)a0 + 0x21e8) != NULL) {
    operator_delete(*(void **)((int64_t)a0 + 0x21e8));
    *(uint64_t *)((int64_t)a0 + 0x21e8) = 0;
  }
  *(uint32_t *)((int64_t)a0 + 0x3ca0) = 0;
}
