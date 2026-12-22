#include "mmd_unit.h"

#define UNK_14012b3b4 (*(char *)0x1012b3b4ULL)
#define UNK_14012b408 (*(char *)0x1012b408ULL)
#define UNK_14012b5dc (*(char *)0x1012b5dcULL)
#define UNK_14012d098 (*(char *)0x1012d098ULL)
#define UNK_14012d0a0 (*(char *)0x1012d0a0ULL)
#define UNK_14012d0c0 (*(char *)0x1012d0c0ULL)
#define UNK_14012d0d8 (*(char *)0x1012d0d8ULL)
#define UNK_14012d0e0 (*(char *)0x1012d0e0ULL)
#define UNK_14012d0f8 (*(char *)0x1012d0f8ULL)
#define UNK_14012d108 (*(char *)0x1012d108ULL)
#define UNK_14012d118 (*(char *)0x1012d118ULL)
#define UNK_14012d120 (*(char *)0x1012d120ULL)
#define UNK_14012d128 (*(char *)0x1012d128ULL)
#define UNK_14012d158 (*(char *)0x1012d158ULL)
#define UNK_14012d170 (*(char *)0x1012d170ULL)
#define UNK_14012d17c (*(char *)0x1012d17cULL)
#define UNK_14012d188 (*(char *)0x1012d188ULL)
#define UNK_14012d1c0 (*(char *)0x1012d1c0ULL)
#define UNK_14012d1e0 (*(char *)0x1012d1e0ULL)

void mmd_ui_004(int64_t a0, HDC a1)
{
  unsigned char mmd_stack_frame[0x158] __attribute__((aligned(16)));
  int val;
  int64_t off;
  uint32_t u;
  uint32_t flags;
  void *mem;
  uint32_t len;
  uint32_t cnt;
  uint8_t *str;
  uint32_t u0;
  uint32_t u1;
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_buf0 (*((uint8_t (*)[256])(mmd_stack_frame + 0x20)))

  flags = 0;
  if (*(void **)(a0 + 0xa1de0) == NULL) {
    GetClientRect(*(void **)(a0 + 0xa16c8), s_buf);
    flags = *(int *)(a0 + 0xa16e8) + 9;
  } else {
    GetClientRect(*(void **)(a0 + 0xa1de0), s_buf);
  }
  mmd_ui_010(a1, flags, *(int *)(a0 + 0xa1df0) - 0x19, s_val0, *(int *)(a0 + 0xa1df0) - 1,
                0x969696, 0x646464);
  mmd_ui_010(a1, flags, *(uint32_t *)(a0 + 0xa1df8), s_val0, *(uint32_t *)(a0 + 0xa1df8) + 0x20, 0x787878,
                0xc8c8c8);
  mem = CreateCompatibleDC(NULL);
  SelectObject(mem, *(void **)(a0 + 800));
  BitBlt(a1, s_val0 - 0x3a, *(int *)(a0 + 0xa1df0) - 0x18, 0x31, 0x18, mem, 0, 0, 0xcc0020);
  DeleteDC(mem);
  if (*(char *)(a0 + 0x328) == '\0') {
    if (*(char *)(a0 + 0xa1b90) == '\0') {
      if ((*(byte *)(a0 + 0x368) & *(char *)(a0 + 0x9fc98) == '\0') == 0) {
        if (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) != 0) {
          off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
          val = *(int *)(off + 0x311c);
          if (val < 0) {
            sprintf_s(s_buf0, 0x100, &UNK_14012d120, (void *)(off + 0x22c0));
          } else {
            off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
            sprintf_s(s_buf0, 0x100, &UNK_14012d17c, (void *)(off + 0x22c0),
                      (void *)((int64_t)val * 0x270 + *(int64_t *)(off + 0x2748)));
          }
          u = mmd_ui_012(a0, s_buf0, a1, 0x10, flags + 10, *(int *)(a0 + 0xa1df0) - 0x14, 0xff
                                , 0xff, 0xff, '\x01');
          if ((-1 < (int)*(uint32_t *)(a0 + 0xa1404) &
              (uint32_t)*(byte *)(a0 + 0x13e0) == *(uint32_t *)(a0 + 0xa1404) & *(byte *)(a0 + 0x9fca0)) !=
              0) {
            len = 0x10;
            cnt = *(int *)(a0 + 0xa1df0) - 0x14;
            if (*(char *)(a0 + 0xa15d9) == '\0') {
              u = u + 0x1e + flags;
              str = &UNK_14012d1c0;
              goto L1;
            }
            mmd_ui_012(a0, &UNK_14012d188, a1, 0x10, u + flags + 0x1e, cnt, 0xff, 0xff, 0xff, '\x01'
                         );
            u1 = 0x32;
            u0 = 0x32;
            cnt = *(int *)(a0 + 0xa1df0) - 0x15;
            u = u + flags + 0x1d;
            len = 0x10;
            str = &UNK_14012d188;
            goto L2;
          }
        }
      } else {
        u = flags + 10;
        len = 0x14;
        cnt = *(int *)(a0 + 0xa1df0) - 0x16;
        str = &UNK_14012b408;
L1:
        u1 = 0xff;
        u0 = 0xff;
L2:
        mmd_ui_012(a0, str, a1, len, u, cnt, 0xff, u0, u1, '\x01');
      }
      u = flags + 0x44;
      str = &UNK_14012d1e0;
      goto L6;
    }
    if ((*(byte *)(a0 + 0x368) & *(char *)(a0 + 0x9fc98) == '\0') == 0) {
      if (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) != 0) {
        off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
        val = *(int *)(off + 0x311c);
        if (val < 0) {
          sprintf_s(s_buf0, 0x100, &UNK_14012d120, (void *)(off + 0x22f2));
        } else {
          off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
          sprintf_s(s_buf0, 0x100, &UNK_14012d118, (void *)(off + 0x22f2),
                    (void *)((int64_t)val * 0x270 + 0x14 + *(int64_t *)(off + 0x2748)));
        }
        u = mmd_ui_012(a0, s_buf0, a1, 0x14, flags + 10, *(int *)(a0 + 0xa1df0) - 0x16, 0xff,
                              0xff, 0xff, '\x01');
        if ((-1 < (int)*(uint32_t *)(a0 + 0xa1404) &
            (uint32_t)*(byte *)(a0 + 0x13e0) == *(uint32_t *)(a0 + 0xa1404) & *(byte *)(a0 + 0x9fca0)) != 0)
        {
          cnt = 0x10;
          if (*(char *)(a0 + 0xa15d9) == '\0') {
            u = u + 0x1e + flags;
            str = &UNK_14012d158;
            goto L3;
          }
          mmd_ui_012(a0, &UNK_14012d128, a1, 0x10, u + flags + 0x1e, *(int *)(a0 + 0xa1df0) - 0x16
                        , 0xff, 0xff, 0xff, '\x01');
          u1 = 0x32;
          u0 = 0x32;
          len = *(int *)(a0 + 0xa1df0) - 0x17;
          u = u + flags + 0x1d;
          cnt = 0x10;
          str = &UNK_14012d128;
          goto L4;
        }
      }
    } else {
      u = flags + 10;
      cnt = 0x14;
      str = &UNK_14012d098;
L3:
      u1 = 0xff;
      u0 = 0xff;
      len = *(int *)(a0 + 0xa1df0) - 0x16;
L4:
      mmd_ui_012(a0, str, a1, cnt, u, len, 0xff, u0, u1, '\x01');
    }
    u = flags + 0x42;
    str = &UNK_14012d170;
  } else {
    if (*(char *)(a0 + 0xa1b90) == '\0') {
      if ((*(byte *)(a0 + 0x368) & *(char *)(a0 + 0x9fc98) == '\0') == 0) {
        if (*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) == 0) {
          str = &UNK_14012d0f8;
          goto L5;
        }
        sprintf_s(s_buf0, 0x100, &UNK_14012d0e0,
                  (void *)(*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) +
                          0x248));
        val = *(int *)(a0 + 0xa1df0);
        str = s_buf0;
      } else {
        str = &UNK_14012b408;
L5:
        val = *(int *)(a0 + 0xa1df0);
      }
      mmd_ui_012(a0, str, a1, 0x10, flags + 10, val - 0x14, 0xff, 0xff, 0xff, '\x01');
      u = flags + 0x48;
      str = &UNK_14012d108;
L6:
      mmd_ui_012(a0, str, a1, 0xe, u, *(int *)(a0 + 0xa1df8) + 0xb, 0, 0, 0, '\x01');
      str = &UNK_14012b3b4;
      u = *(int *)(a0 + 0xa1df8) + 0xb;
      flags += 0x171;
      goto L8;
    }
    if ((*(byte *)(a0 + 0x368) & *(char *)(a0 + 0x9fc98) == '\0') == 0) {
      if (*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) == 0) {
        str = &UNK_14012d0c0;
        goto L7;
      }
      sprintf_s(s_buf0, 0x100, &UNK_14012d0a0,
                (void *)(*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) +
                        0x248));
      val = *(int *)(a0 + 0xa1df0);
      str = s_buf0;
    } else {
      str = &UNK_14012d098;
L7:
      val = *(int *)(a0 + 0xa1df0);
    }
    mmd_ui_012(a0, str, a1, 0x14, flags + 10, val - 0x16, 0xff, 0xff, 0xff, '\x01');
    u = flags + 0x5a;
    str = &UNK_14012b5dc;
  }
  mmd_ui_012(a0, str, a1, 0xe, u, *(int *)(a0 + 0xa1df8) + 10, 0, 0, 0, '\x01');
  flags += 0x16d;
  u = *(int *)(a0 + 0xa1df8) + 10;
  str = &UNK_14012d0d8;
L8:
  mmd_ui_012(a0, str, a1, 0xe, flags, u, 0, 0, 0, '\x01');
}
