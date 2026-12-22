#include "mmd_unit.h"

#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)
#define UNK_14012a3d0 (*(char *)0x1012a3d0ULL)
#define UNK_14012a3e8 (*(char *)0x1012a3e8ULL)
#define UNK_14012a3f0 (*(char *)0x1012a3f0ULL)
#define UNK_14012a3f8 (*(char *)0x1012a3f8ULL)
#define UNK_14012a420 (*(char *)0x1012a420ULL)
#define UNK_14012a428 (*(char *)0x1012a428ULL)
#define UNK_14012a430 (*(char *)0x1012a430ULL)
#define UNK_14012a454 (*(char *)0x1012a454ULL)
#define UNK_14012a458 (*(char *)0x1012a458ULL)
#define UNK_14012a460 (*(char *)0x1012a460ULL)
#define UNK_14012a490 (*(char *)0x1012a490ULL)
#define UNK_14012a498 (*(char *)0x1012a498ULL)

short * mmd_pmm_path_search(short *mmd_abi_arg_0, wchar_t *mmd_abi_arg_1)
{
  unsigned char mmd_stack_frame[0x258] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;
  void *a1 = (void *)mmd_abi_arg_1;

  short val;
  uint32_t u;
  void *a4;
  uint64_t i;
  int64_t j;
  short *wptr;
  short *wcur;
  short *wp;
  bool flag;
  bool ok;
#define s_buf (*((uint32_t (*)[4])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[512])(mmd_stack_frame + 0x20)))

  if (*(short *)a1 == 0) {
    *(uint16_t *)((int64_t)a0 + 0xbd0) = 0;
    goto done;
  }
  a4 = wcsstr(a1, &UNK_14012a3d0);
  if (a4 == NULL) {
L1:
    u = _wsopen_s(s_buf, a1, 0x8000, 0x40, 0x80);
    if (u != 0) {
      i = 0xffffffffffffffff;
      flag = false;
      wcur = a1;
      do {
        if (i == 0) break;
        i--;
        flag = *wcur == 0;
        wcur++;
      } while (!flag);
      wcur = (short *)((int64_t)a1 + ~i * 2 - 8);
      j = 4;
      wptr = wcur;
      wp = (short *)&UNK_14012a3f0;
      do {
        if (j == 0) break;
        j--;
        flag = *wptr == *wp;
        wptr++;
        wp++;
      } while (flag);
      j = 4;
      wptr = wcur;
      wp = (short *)&UNK_14012a3e8;
      ok = flag;
      do {
        if (j == 0) break;
        j--;
        ok = *wptr == *wp;
        wptr++;
        wp++;
      } while (ok);
      if (flag || ok) {
        val = *wcur;
        while (val != 0x5c) {
          wcur--;
          if (wcur == a1) goto L2;
          val = *wcur;
        }
        mmd_swprintf_utf16_strings(s_buf0, 0x100, &UNK_14012a3f8, (void *)((int64_t)a0 + 0x200), wcur);
        u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
        if (u == 0) {
          wcscpy_s((void *)((int64_t)a0 + 0xbd0), 0x100, s_buf0);
          _close(s_buf[0]);
          goto done;
        }
      } else {
        j = 4;
        flag = true;
        wptr = wcur;
        wp = (short *)&UNK_14012a428;
        do {
          if (j == 0) break;
          j--;
          flag = *wptr == *wp;
          wptr++;
          wp++;
        } while (flag);
        j = 4;
        wptr = wcur;
        wp = (short *)&UNK_14012a420;
        ok = flag;
        do {
          if (j == 0) break;
          j--;
          ok = *wptr == *wp;
          wptr++;
          wp++;
        } while (ok);
        if (flag || ok) {
          val = *wcur;
          while (val != 0x5c) {
            wcur--;
            if (wcur == a1) goto L2;
            val = *wcur;
          }
          mmd_swprintf_utf16_strings(s_buf0, 0x100, &UNK_14012a430, (void *)((int64_t)a0 + 0x200), wcur);
          u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
          if (u == 0) {
            wcscpy_s((void *)((int64_t)a0 + 0xbd0), 0x100, s_buf0);
            _close(s_buf[0]);
            goto done;
          }
        } else {
          j = 2;
          flag = true;
          wptr = wcur;
          wp = (short *)&UNK_14012a458;
          do {
            if (j == 0) break;
            j--;
            flag = *wptr == *wp;
            wptr++;
            wp++;
          } while (flag);
          j = 2;
          wptr = wcur;
          wp = (short *)&UNK_14012a454;
          ok = flag;
          do {
            if (j == 0) break;
            j--;
            ok = *wptr == *wp;
            wptr++;
            wp++;
          } while (ok);
          if (flag || ok) {
            val = *wcur;
            while (val != 0x5c) {
              wcur--;
              if (wcur == a1) goto L2;
              val = *wcur;
            }
            mmd_swprintf_utf16_strings(s_buf0, 0x100, &UNK_14012a460, (void *)((int64_t)a0 + 0x200), wcur);
            u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
            if (u == 0) {
              wcscpy_s((void *)((int64_t)a0 + 0xbd0), 0x100, s_buf0);
              _close(s_buf[0]);
              goto done;
            }
          } else {
            j = 4;
            flag = true;
            wptr = wcur;
            wp = (short *)&UNK_14012a498;
            do {
              if (j == 0) break;
              j--;
              flag = *wptr == *wp;
              wptr++;
              wp++;
            } while (flag);
            j = 4;
            wptr = wcur;
            wp = (short *)&UNK_14012a490;
            ok = flag;
            do {
              if (j == 0) break;
              j--;
              ok = *wptr == *wp;
              wptr++;
              wp++;
            } while (ok);
            if (flag || ok) {
              val = *wcur;
              while (val != 0x5c) {
                wcur--;
                if (wcur == a1) goto L2;
                val = *wcur;
              }
              mmd_swprintf_utf16_strings(s_buf0, 0x100, &UNK_14012a460, (void *)((int64_t)a0 + 0x200), wcur);
              u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
              if (u == 0) {
                wcscpy_s((void *)((int64_t)a0 + 0xbd0), 0x100, s_buf0);
                _close(s_buf[0]);
                goto done;
              }
            }
          }
        }
      }
L2:
      *(uint16_t *)((int64_t)a0 + 0xbd0) = 0;
      goto done;
    }
  } else {
    mmd_swprintf_utf16_strings(s_buf0, 0x100, &UNK_14012a3c0, (void *)((int64_t)a0 + 0x200), a4);
    u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
    if (u != 0) {
      if (*(short *)a0 != 0) {
        mmd_swprintf_utf16_strings(s_buf0, 0x100, &UNK_14012a3c0, a0, a4);
        u = _wsopen_s(s_buf, s_buf0, 0x8000, 0x40, 0x80);
        if (u == 0) goto L3;
      }
      goto L1;
    }
L3:
    a1 = s_buf0;
  }
  wcscpy_s((void *)((int64_t)a0 + 0xbd0), 0x100, a1);
  _close(s_buf[0]);
done:
  return (void *)((int64_t)a0 + 0xbd0);
}
