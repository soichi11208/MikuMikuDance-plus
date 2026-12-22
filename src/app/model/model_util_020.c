#include "mmd_unit.h"

uint64_t mmd_pmd_save(uint64_t *ctx, wchar_t *wpath, uint64_t arg)
{
  unsigned char mmd_stack_frame[0x2a8] __attribute__((aligned(16)));
  short val;
  char flag;
  char ok;
  errno_t off;
  uint64_t addr;
  uint64_t i;
  uint64_t *_Buf;
  wchar_t *wptr;
  int64_t v;
  byte j;
  int64_t k;
  short *wcur;
  uint64_t *_Buf_00;
  char *_Format;
  uint64_t v0;
  uint32_t u;
  uint16_t idx;
  uint64_t v1;
  uint16_t step;
#define s_val0 (*((int *)(mmd_stack_frame + 0x10)))
#define s_wbuf (*((uint16_t (*)[2])(mmd_stack_frame + 0x14)))
#define s_buf (*((char (*)[8])(mmd_stack_frame + 0x18)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_ptr0 (*((wchar_t * *)(mmd_stack_frame + 0x30)))
#define s_wbuf0 (*((wchar_t (*)[20])(mmd_stack_frame + 0x38)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x60)))
#define s_buf1 (*((char (*)[256])(mmd_stack_frame + 0x160)))

  s_val1 = arg;
  s_ptr0 = wpath;
  off = _wsopen_s(&s_val0, wpath, 0x8301, 0x40, 0x80);
  if (off == 0) {
    sprintf_s(s_buf1, 0x100, "Pmd");
    _write(s_val0, s_buf1, 3);
    s_val2 = 1.0f;
    _write(s_val0, &s_val2, 4);
    _write(s_val0, ctx + 0x458, 0x14);
    _write(s_val0, (void *)((int64_t)ctx + 0x2324), 0x100);
    v1 = 0;
    if ((ctx[0x4eb] != 0) &&
       (v0 = v1, addr = v1, *(int *)((int64_t)ctx + 0x2234) != 0)) {
      do {
        k = ctx[0x44c];
        v = ctx[0x4ec];
        u = (int)addr + 1;
        addr = (uint64_t)*(uint32_t *)(k + v0);
        v0 += 0x10;
        *(uint32_t *)(v + addr * 0x28) = *(uint32_t *)(k + -0xc + v0);
        *(uint32_t *)(v + 4 + addr * 0x28) = *(uint32_t *)(k - 8 + v0);
        *(uint32_t *)(v + 8 + addr * 0x28) = *(uint32_t *)(k - 4 + v0);
        addr = (uint64_t)u;
      } while (u < *(uint32_t *)((int64_t)ctx + 0x2234));
    }
    _write(s_val0, ctx + 1, 4);
    v0 = v1;
    addr = v1;
    if (*(int *)(ctx + 1) != 0) {
      do {
        _write(s_val0, (void *)(ctx[0x4ec] + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 4 + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 8 + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 0xc + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 0x10 + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 0x14 + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 0x18 + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 0x1c + v0 * 0x28), 4);
        _write(s_val0, (void *)(ctx[0x4ec] + 0x20 + v0 * 0x28), 2);
        _write(s_val0, (void *)(ctx[0x4ec] + 0x22 + v0 * 0x28), 2);
        _write(s_val0, (void *)(ctx[0x4ec] + 0x24 + v0 * 0x28), 1);
        s_wbuf[0] = CONCAT11((char)((uint16_t)s_wbuf[0] >> 8),
                                *(char *)(addr + 0x25 + ctx[0x4ec]) != '\0');
        _write(s_val0, s_wbuf, 1);
        u = (int)v0 + 1;
        v0 = (uint64_t)u;
        addr += 0x28;
      } while (u < *(uint32_t *)(ctx + 1));
    }
    _write(s_val0, ctx + 5, 4);
    v0 = v1;
    if (*(int *)(ctx + 5) != 0) {
      do {
        _write(s_val0, (void *)(ctx[6] + v0 * 4), 2);
        u = (int)v0 + 1;
        v0 = (uint64_t)u;
      } while (u < *(uint32_t *)(ctx + 5));
    }
    _write(s_val0, ctx + 7, 4);
    v0 = s_val1;
    addr = v1;
    if (*(int *)(ctx + 7) != 0) {
      do {
        k = addr * 0x8f4;
        _write(s_val0, (void *)(k + ctx[8]), 4);
        _write(s_val0, (void *)(k + 4 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 8 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0xc + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x40 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x20 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x24 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x28 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x30 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x34 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x38 + ctx[8]), 4);
        _write(s_val0, (void *)(k + 0x4a8 + ctx[8]), 1);
        s_wbuf[0] = CONCAT11((char)((uint16_t)s_wbuf[0] >> 8),
                                *(char *)(v1 + 0x4a9 + ctx[8]) != '\0');
        _write(s_val0, s_wbuf, 1);
        _write(s_val0, (void *)(k + 0x4a4 + ctx[8]), 4);
        k = ctx[8];
        if (*(short *)(k + 0x274 + v1) == 0) {
          wptr = (wchar_t *)(k + 0x44 + v1);
          if (*(short *)(k + 0x44 + v1) != 0) {
            i = 0xffffffffffffffff;
            wcur = (short *)(ctx + 0x6b0);
            do {
              if (i == 0) break;
              i--;
              val = *wcur;
              wcur++;
            } while (val != 0);
            wptr = wptr + (~i - 1);
          }
          strcpy_s(s_buf0, 0x100, "");
          if (wptr != NULL) goto L1;
        } else {
          i = 0xffffffffffffffff;
          wcur = (short *)(ctx + 0x6b0);
          do {
            if (i == 0) break;
            i--;
            val = *wcur;
            wcur++;
          } while (val != 0);
          wcscpy_s(s_wbuf0, 0x14, (wchar_t *)(k + 0x44 + ((~i - 1) + addr * 0x47a) * 2));
          wcscat_s(s_wbuf0, 0x14, L"*");
          i = 0xffffffffffffffff;
          wcur = (short *)(ctx + 0x6b0);
          do {
            if (i == 0) break;
            i--;
            val = *wcur;
            wcur++;
          } while (val != 0);
          wcscat_s(s_wbuf0, 0x14,
                   (wchar_t *)(ctx[8] + 0x274 + ((~i - 1) + addr * 0x47a) * 2));
          strcpy_s(s_buf0, 0x100, "");
          wptr = s_wbuf0;
L1:
          mmd_model_005(v0, s_buf0, wptr, 0x100);
        }
        _write(s_val0, s_buf0, 0x14);
        u = (int)addr + 1;
        v1 += 0x8f4;
        addr = (uint64_t)u;
      } while (u < *(uint32_t *)(ctx + 7));
    }
    addr = 0;
    _write(s_val0, ctx + 0x622, 2);
    v1 = addr;
    v0 = addr;
    if (0 < *(int *)(ctx + 0x622)) {
      do {
        k = (int64_t)(int)v0 * 0x270;
        _write(s_val0, (void *)(k + ctx[0x4e9]), 0x14);
        s_wbuf[0] = *(uint16_t *)(ctx[0x4e9] + 0x38 + v1);
        _write(s_val0, s_wbuf, 2);
        _write(s_val0, (void *)(k + 0x1d4 + ctx[0x4e9]), 2);
        _write(s_val0, (void *)(k + 0x1ec + ctx[0x4e9]), 1);
        s_val1 = CONCAT62((*(mmd_u48*)((char*)&s_val1 + 2)), *(uint16_t *)(ctx[0x4e9] + 0x1f0 + v1));
        _write(s_val0, &s_val1, 2);
        _write(s_val0, (void *)(k + 0x13c + ctx[0x4e9]), 4);
        _write(s_val0, (void *)(k + 0x140 + ctx[0x4e9]), 4);
        _write(s_val0, (void *)(k + 0x144 + ctx[0x4e9]), 4);
        u = (int)v0 + 1;
        v1 += 0x270;
        v0 = (uint64_t)u;
      } while ((int)u < *(int *)(ctx + 0x622));
    }
    _write(s_val0, (void *)((int64_t)ctx + 0x3114), 2);
    step = 0;
    if (0 < *(int *)((int64_t)ctx + 0x3114)) {
      k = ctx[0x4ea];
      idx = step;
      do {
        v = (uint64_t)idx * 0x20;
        _write(s_val0, (void *)(k + v), 2);
        _write(s_val0, (void *)(v + 4 + ctx[0x4ea]), 2);
        _write(s_val0, (void *)(v + 8 + ctx[0x4ea]), 1);
        _write(s_val0, (void *)(v + 0x18 + ctx[0x4ea]), 2);
        _write(s_val0, (void *)(v + 0x1c + ctx[0x4ea]), 4);
        k = ctx[0x4ea];
        v1 = 0;
        if (*(char *)(v + 8 + k) != '\0') {
          do {
            _write(s_val0, (void *)(*(int64_t *)(v + 0x10 + k) + v1 * 2), 2);
            k = ctx[0x4ea];
            j = (char)v1 + 1;
            v1 = (uint64_t)j;
          } while (j < *(byte *)(v + 8 + k));
        }
        idx++;
      } while ((int)(uint32_t)idx < *(int *)((int64_t)ctx + 0x3114));
    }
    _write(s_val0, (int *)((int64_t)ctx + 0x310c), 2);
    if (0 < *(int *)((int64_t)ctx + 0x310c)) {
      do {
        v = (uint64_t)step * 0xc0;
        _write(s_val0, (void *)(v + ctx[0x4eb]), 0x14);
        _write(s_val0, (void *)(v + 0x3c + ctx[0x4eb]), 4);
        _write(s_val0, (void *)(v + 0x60 + ctx[0x4eb]), 1);
        k = ctx[0x4eb];
        v1 = addr;
        v0 = addr;
        if (*(int *)(v + 0x3c + k) != 0) {
          do {
            if (step == 0) {
              _Buf = (uint64_t *)(v0 * 0x10 + *(int64_t *)(k + 0x68));
L2:
              _write(s_val0, _Buf, 4);
            } else {
              s_val1 = s_val1 & 0xffffffff00000000;
              if (*(int *)(k + 0x3c) != 0) {
                i = addr;
                do {
                  if (*(int *)(v1 + *(int64_t *)(ctx[0x4eb] + 0x68 + v)) ==
                      *(int *)(*(int64_t *)(ctx[0x4eb] + 0x68) + i * 0x10)) {
                    _Buf = &s_val1;
                    goto L2;
                  }
                  u = (int)i + 1;
                  i = (uint64_t)u;
                  s_val1 = CONCAT44((*(uint32_t*)((char*)&s_val1 + 4)), u);
                } while (u < *(uint32_t *)(k + 0x3c));
              }
            }
            k = v0 * 0x10;
            _write(s_val0, (void *)(*(int64_t *)(v + 0x68 + ctx[0x4eb]) + 4 + k), 4);
            _write(s_val0, (void *)(*(int64_t *)(v + 0x68 + ctx[0x4eb]) + 8 + k), 4);
            _write(s_val0, (void *)(*(int64_t *)(v + 0x68 + ctx[0x4eb]) + 0xc + k), 4
                  );
            k = ctx[0x4eb];
            u = (int)v0 + 1;
            v1 += 0x10;
            v0 = (uint64_t)u;
          } while (u < *(uint32_t *)(v + 0x3c + k));
        }
        step++;
      } while ((int)(uint32_t)step < *(int *)((int64_t)ctx + 0x310c));
    }
    _write(s_val0, ctx + 0x628, 1);
    j = 0;
    if (*(char *)(ctx + 0x628) != '\0') {
      do {
        _write(s_val0, (void *)((uint64_t)j * 0x2e + 0x2a + ctx[0x4f1]), 2);
        j++;
      } while (j < *(byte *)(ctx + 0x628));
    }
    s_buf[0] = *(char *)(ctx + 0x4ef) - 2;
    if (*(char *)(ctx + 0x628) != '\0') {
      s_buf[0] = *(char *)(ctx + 0x4ef) - 3;
    }
    _write(s_val0, s_buf, 1);
    if (*(char *)(ctx + 0x628) == '\0') {
      v1 = 2;
      if (2 < *(byte *)(ctx + 0x4ef)) {
        do {
          _write(s_val0, (void *)(v1 * 0x65 + ctx[0x4ee]), 0x32);
          j = (char)v1 + 1;
          v1 = (uint64_t)j;
        } while (j < *(byte *)(ctx + 0x4ef));
      }
    } else {
      v1 = 3;
      if (3 < *(byte *)(ctx + 0x4ef)) {
        do {
          _write(s_val0, (void *)(v1 * 0x65 + ctx[0x4ee]), 0x32);
          j = (char)v1 + 1;
          v1 = (uint64_t)j;
        } while (j < *(byte *)(ctx + 0x4ef));
      }
    }
    _write(s_val0, (void *)((int64_t)ctx + 0x3144), 4);
    v1 = addr;
    v0 = addr;
    if (*(int *)((int64_t)ctx + 0x3144) != 0) {
      do {
        flag = *(char *)(v0 + 0x28 + ctx[0x4f0]);
        ok = flag - 1;
        if (*(char *)(ctx + 0x628) != '\0') {
          ok = flag - 2;
        }
        s_wbuf[0] = CONCAT11((*(uint8_t*)((char*)&s_wbuf[0] + 1)), ok);
        _write(s_val0, (void *)(v1 * 0x2e + 0x2a + ctx[0x4f0]), 2);
        _write(s_val0, s_wbuf, 1);
        u = (int)v1 + 1;
        v1 = (uint64_t)u;
        v0 += 0x2e;
      } while (u < *(uint32_t *)((int64_t)ctx + 0x3144));
    }
    s_val3 = 1;
    _write(s_val0, &s_val3, 1);
    _write(s_val0, (void *)((int64_t)ctx + 0x22f2), 0x14);
    _write(s_val0, (void *)((int64_t)ctx + 0x2424), 0x100);
    v1 = addr;
    if (0 < *(int *)(ctx + 0x622)) {
      do {
        _write(s_val0, (void *)((int64_t)(int)v1 * 0x270 + 0x14 + ctx[0x4e9]), 0x14);
        u = (int)v1 + 1;
        v1 = (uint64_t)u;
      } while ((int)u < *(int *)(ctx + 0x622));
    }
    step = 1;
    if (1 < *(int *)((int64_t)ctx + 0x310c)) {
      do {
        _write(s_val0, (void *)((uint64_t)step * 0xc0 + 0x14 + ctx[0x4eb]), 0x14);
        step++;
      } while ((int)(uint32_t)step < *(int *)((int64_t)ctx + 0x310c));
    }
    if (*(char *)(ctx + 0x628) == '\0') {
      v1 = 2;
      if (2 < *(byte *)(ctx + 0x4ef)) {
        do {
          _write(s_val0, (void *)(v1 * 0x65 + 0x32 + ctx[0x4ee]), 0x32);
          j = (char)v1 + 1;
          v1 = (uint64_t)j;
        } while (j < *(byte *)(ctx + 0x4ef));
      }
    } else {
      v1 = 3;
      if (3 < *(byte *)(ctx + 0x4ef)) {
        do {
          _write(s_val0, (void *)(v1 * 0x65 + 0x32 + ctx[0x4ee]), 0x32);
          j = (char)v1 + 1;
          v1 = (uint64_t)j;
        } while (j < *(byte *)(ctx + 0x4ef));
      }
    }
    _Buf_00 = ctx + 0x6f0;
    k = 10;
    do {
      _write(s_val0, _Buf_00, 100);
      _Buf_00 = (uint64_t *)((int64_t)_Buf_00 + 100);
      k--;
    } while (k != 0);
    _write(s_val0, ctx + 0x6af, 4);
    v1 = addr;
    if (0 < *(int *)(ctx + 0x6af)) {
      do {
        k = (int64_t)(int)v1 * 0xc0;
        _write(s_val0, (void *)(k + ctx[0x6ad]), 0x14);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x28 + k), 2);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x2c + k), 1);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x2e + k), 2);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x30 + k), 1);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x34 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x38 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x3c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x40 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x44 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x48 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x4c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x50 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x54 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x58 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 100 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x68 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x6c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x70 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ad] + 0x5c + k), 1);
        u = (int)v1 + 1;
        v1 = (uint64_t)u;
      } while ((int)u < *(int *)(ctx + 0x6af));
    }
    _write(s_val0, (void *)((int64_t)ctx + 0x357c), 4);
    if (0 < *(int *)((int64_t)ctx + 0x357c)) {
      do {
        k = (int64_t)(int)addr * 0x98;
        _write(s_val0, (void *)(k + ctx[0x6ae]), 0x14);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x28 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x2c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x30 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x34 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x38 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x3c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x40 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x44 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x54 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x58 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x5c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x48 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x4c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x50 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x6c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x70 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x74 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x60 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 100 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x68 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x78 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x7c + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x80 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x84 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x88 + k), 4);
        _write(s_val0, (void *)(ctx[0x6ae] + 0x8c + k), 4);
        u = (int)addr + 1;
        addr = (uint64_t)u;
      } while ((int)u < *(int *)((int64_t)ctx + 0x357c));
    }
    _close(s_val0);
    wcscpy_s((wchar_t *)(ctx + 0x4a9), 0x100, s_ptr0);
  } else {
    _Format = "Cannot save file:%d";
    if (*(char *)(ctx + 0x6ac) == '\0') {
      _Format = &DAT_14012fed0;
    }
    sprintf_s(s_buf1, 0x100, _Format);
    MessageBoxA((HWND)*ctx, s_buf1, "", 0);
  }
  return;
}
