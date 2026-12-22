#include "mmd_unit.h"

uint64_t mmd_project_004(int64_t app)
{
  unsigned char mmd_stack_frame[0x398] __attribute__((aligned(16)));
  char flag;
  float fx;
  errno_t off;
  HWND pHVar4;
  LRESULT LVar5;
  int *ptr;
  int64_t i;
  int64_t j;
  uint64_t addr;
  uint64_t k;
  void *_Buf;
  uint64_t v;
  int val;
  int64_t v0;
  uint64_t idx;
  byte step;
  LPCWSTR pWVar16;
  char *str;
  uint32_t u;
  uint16_t i0;
  uint64_t v1;
#define s_val0 (*((byte *)(mmd_stack_frame + 0x10)))
#define s_buf (*((byte (*)[3])(mmd_stack_frame + 0x11)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x14)))
#define s_buf0 (*((byte (*)[4])(mmd_stack_frame + 0x18)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x1c)))
#define s_val3 (*((int *)(mmd_stack_frame + 0x20)))
#define s_buf1 (*((byte (*)[4])(mmd_stack_frame + 0x24)))
#define s_val4 (*((int *)(mmd_stack_frame + 0x28)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val6 (*((int *)(mmd_stack_frame + 0x30)))
#define s_buf2 (*((uint8_t (*)[4])(mmd_stack_frame + 0x34)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x38)))
#define s_val8 (*((int *)(mmd_stack_frame + 0x3c)))
#define s_val9 (*((int *)(mmd_stack_frame + 0x40)))
#define s_buf3 (*((int (*)[3])(mmd_stack_frame + 0x44)))
#define s_buf4 (*((char (*)[256])(mmd_stack_frame + 0x50)))
#define s_wbuf (*((wchar_t (*)[256])(mmd_stack_frame + 0x150)))

  if (*(short *)(app + 0xa1924) == 0x5c) {
    if (*(char *)(app + 0xa1b90) == '\0') {
      MessageBoxA(*(HWND *)(app + 0xa16c8), &DAT_140130778, "save", 0);
    } else {
      MessageBoxA(*(HWND *)(app + 0xa16c8), "Cannot open save file", "save", 0);
    }
  } else {
    *(uint8_t *)(app + 0xa1b31) = 0;
    off = _wsopen_s(&s_val1, (wchar_t *)(app + 0xa1924), 0x8301, 0x40, 0x80);
    if (off == 0) {
      *(uint8_t *)(app + 0xa54d8) = 0;
      sprintf_s(s_buf4, 0x100, "Polygon Movie maker 0002");
      _write(s_val1, s_buf4, 0x1e);
      _write(s_val1, (void *)(app + 0xa18f8), 4);
      _write(s_val1, (void *)(app + 0xa18fc), 4);
      _Buf = (void *)(app + 0xa1de8);
      if (*(int64_t *)(app + 0xa1de0) == 0) {
        _Buf = (void *)(app + 0xa16e8);
      }
      _write(s_val1, _Buf, 4);
      _write(s_val1, (void *)(app + 0x9f0b4), 4);
      s_val0 = *(char *)(app + 0x328) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x329) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x32a) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x32b) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x32c) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x32d) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x32e) != '\0';
      _write(s_val1, &s_val0, 1);
      _write(s_val1, (void *)(app + 0x13e0), 1);
      pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1b4);
      LVar5 = SendMessageA(pHVar4, 0x146, 0, 0);
      s_val0 = (char)LVar5 - 1;
      _write(s_val1, &s_val0, 1);
      s_buf[0] = 0;
      v = 0;
      do {
        if (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) != 0) {
          _write(s_val1, s_buf, 1);
          i = -1;
          str = (char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x22c0);
          do {
            if (i == 0) break;
            i--;
            flag = *str;
            str++;
          } while (flag != '\0');
          s_val0 = ~(byte)i - 1;
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x22c0),
                 (uint32_t)s_val0);
          i = -1;
          str = (char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x22f2);
          do {
            if (i == 0) break;
            i--;
            flag = *str;
            str++;
          } while (flag != '\0');
          s_val0 = ~(byte)i - 1;
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x22f2),
                 (uint32_t)s_val0);
          i = *(int64_t *)(app + 0xa16e0);
          j = *(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8);
          strcpy_s(s_buf4, 0x100, "");
          pWVar16 = (LPCWSTR)(j + 0x2548);
          if (pWVar16 != NULL) {
            mmd_model_005(i, s_buf4, pWVar16, 0x100);
          }
          _write(s_val1, s_buf4, 0x100);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x2778), 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x3110), 4);
          addr = (uint64_t)s_buf[0];
          i = *(int64_t *)(app + 0xbe8 + addr * 8);
          idx = v;
          if (0 < *(int *)(i + 0x3110)) {
            do {
              j = -1;
              v0 = (int64_t)(int)idx * 0x270;
              str = (char *)(v0 + *(int64_t *)(i + 0x2748));
              do {
                if (j == 0) break;
                j--;
                flag = *str;
                str++;
              } while (flag != '\0');
              s_val0 = ~(byte)j - 1;
              _write(s_val1, &s_val0, 1);
              _write(s_val1,
                     (void *)(v0 + *(int64_t *)
                                        (*(int64_t *)
                                          (app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x2748))
                     , (uint32_t)s_val0);
              addr = (uint64_t)s_buf[0];
              u = (int)idx + 1;
              idx = (uint64_t)u;
              i = *(int64_t *)(app + 0xbe8 + addr * 8);
            } while ((int)u < *(int *)(i + 0x3110));
          }
          _write(s_val1, (void *)(*(int64_t *)(app + 0xbe8 + addr * 8) + 0x310c), 4);
          addr = (uint64_t)s_buf[0];
          i = *(int64_t *)(app + 0xbe8 + addr * 8);
          idx = v;
          if (0 < *(int *)(i + 0x310c)) {
            do {
              j = -1;
              v0 = (int64_t)(int)idx * 0xc0;
              str = (char *)(v0 + *(int64_t *)(i + 0x2758));
              do {
                if (j == 0) break;
                j--;
                flag = *str;
                str++;
              } while (flag != '\0');
              s_val0 = ~(byte)j - 1;
              _write(s_val1, &s_val0, 1);
              _write(s_val1,
                     (void *)(v0 + *(int64_t *)
                                        (*(int64_t *)
                                          (app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x2758))
                     , (uint32_t)s_val0);
              addr = (uint64_t)s_buf[0];
              u = (int)idx + 1;
              i = *(int64_t *)(app + 0xbe8 + addr * 8);
              idx = (uint64_t)u;
            } while ((int)u < *(int *)(i + 0x310c));
          }
          _write(s_val1, (void *)(*(int64_t *)(app + 0xbe8 + addr * 8) + 0x3114), 4);
          addr = (uint64_t)s_buf[0];
          i = *(int64_t *)(app + 0xbe8 + addr * 8);
          idx = v;
          if (0 < *(int *)(i + 0x3114)) {
            do {
              _write(s_val1,
                     (void *)((int64_t)(int)idx * 0x20 + *(int64_t *)(i + 0x2750)), 4);
              addr = (uint64_t)s_buf[0];
              u = (int)idx + 1;
              i = *(int64_t *)(app + 0xbe8 + addr * 8);
              idx = (uint64_t)u;
            } while ((int)u < *(int *)(i + 0x3114));
          }
          _write(s_val1, (void *)(*(int64_t *)(app + 0xbe8 + addr * 8) + 0x96478), 4);
          addr = (uint64_t)s_buf[0];
          i = *(int64_t *)(app + 0xbe8 + addr * 8);
          idx = v;
          if (0 < *(int *)(i + 0x96478)) {
            do {
              _write(s_val1,
                     (void *)(*(int64_t *)(i + 0x96470) + (int64_t)(int)idx * 0x14), 4);
              addr = (uint64_t)s_buf[0];
              u = (int)idx + 1;
              idx = (uint64_t)u;
              i = *(int64_t *)(app + 0xbe8 + addr * 8);
            } while ((int)u < *(int *)(i + 0x96478));
          }
          _write(s_val1, (void *)(*(int64_t *)(app + 0xbe8 + addr * 8) + 0x3108), 1);
          s_val0 = *(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x3119) != '\0';
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x311c), 4);
          j = 0x3130;
          i = 4;
          do {
            _write(s_val1,
                   (void *)(j + *(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8)), 4)
            ;
            j += 4;
            i--;
          } while (i != 0);
          s_val0 = *(byte *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2778);
          _write(s_val1, &s_val0, 1);
          step = 0;
          if (s_val0 != 0) {
            do {
              s_buf1[0] = *(char *)(*(int64_t *)
                                        (*(int64_t *)
                                          (app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x2770)
                                       + 100 + (uint64_t)step * 0x65) != '\0';
              _write(s_val1, s_buf1, 1);
              step++;
            } while (step < s_val0);
          }
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x3548), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x354c), 4);
          idx = (uint64_t)s_buf[0];
          i0 = 0;
          i = *(int64_t *)(app + 0xbe8 + idx * 8);
          if (0 < *(int *)(i + 0x3110)) {
            do {
              j = (uint64_t)i0 * 0x3c;
              _write(s_val1, (void *)(j + *(int64_t *)(i + 0x2790)), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 4 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 8 + j), 4);
              i = 4;
              idx = v;
              do {
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + j + 0xc + idx), 1);
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + j + 0x10 + idx), 1);
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + j + 0x14 + idx), 1);
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + j + 0x18 + idx), 1);
                idx++;
                i--;
              } while (i != 0);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x1c + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x20 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x24 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x28 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x2c + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x30 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x34 + j), 4);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x2790) + 0x38 + j) != '\0';
              _write(s_val1, &s_val0, 1);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x2790) + 0x39 + j) != '\0';
              _write(s_val1, &s_val0, 1);
              idx = (uint64_t)s_buf[0];
              i = *(int64_t *)(app + 0xbe8 + idx * 8);
              i0++;
            } while ((int)(uint32_t)i0 < *(int *)(i + 0x3110));
          }
          s_val5 = 0;
          i = (int64_t)*(int *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x3110);
          if (i < 600000) {
            i = i * 0x3c;
            addr = v;
            do {
              if (*(int *)(i + *(int64_t *)
                                    (*(int64_t *)(app + 0xbe8 + idx * 8) + 0x2790)) != 0) {
                s_val5 = (int)addr + 1;
                addr = (uint64_t)s_val5;
              }
              i += 0x3c;
            } while (i < 36000000);
          }
          _write(s_val1, &s_val5, 4);
          idx = (uint64_t)s_buf[0];
          for (s_val2 = *(int *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x3110);
              s_val2 < 600000; s_val2 = s_val2 + 1) {
            if (*(int *)((int64_t)s_val2 * 0x3c +
                        *(int64_t *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x2790)) != 0) {
              _write(s_val1, &s_val2, 4);
              _write(s_val1,
                     (void *)((int64_t)s_val2 * 0x3c +
                             *(int64_t *)
                              (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x2790
                              )), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 4 + (int64_t)s_val2 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 8 + (int64_t)s_val2 * 0x3c), 4);
              i = 4;
              idx = v;
              do {
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + (int64_t)s_val2 * 0x3c + 0xc + idx), 1);
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + (int64_t)s_val2 * 0x3c + 0x10 + idx), 1);
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + (int64_t)s_val2 * 0x3c + 0x14 + idx), 1);
                _write(s_val1,
                       (void *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x2790) + (int64_t)s_val2 * 0x3c + 0x18 + idx), 1);
                idx++;
                i--;
              } while (i != 0);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x1c + (int64_t)s_val2 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x20 + (int64_t)s_val2 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x24 + (int64_t)s_val2 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x28 + (int64_t)s_val2 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x2c + (int64_t)s_val2 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x30 + (int64_t)s_val2 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2790) + 0x34 + (int64_t)s_val2 * 0x3c), 4);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x2790) + 0x38 + (int64_t)s_val2 * 0x3c) != '\0';
              _write(s_val1, &s_val0, 1);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x2790) + 0x39 + (int64_t)s_val2 * 0x3c) != '\0';
              _write(s_val1, &s_val0, 1);
              idx = (uint64_t)s_buf[0];
            }
          }
          i = *(int64_t *)(app + 0xbe8 + idx * 8);
          addr = v;
          k = v;
          if (0 < *(int *)(i + 0x310c)) {
            do {
              j = (int64_t)(int)addr;
              _write(s_val1, (void *)(*(int64_t *)(i + 0x2798) + j * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2798) + 4 + j * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2798) + 8 + j * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2798) + 0xc + j * 0x14), 4);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x2798) + 0x10 + k) != '\0';
              _write(s_val1, &s_val0, 1);
              idx = (uint64_t)s_buf[0];
              i = *(int64_t *)(app + 0xbe8 + idx * 8);
              u = (int)addr + 1;
              addr = (uint64_t)u;
              k += 0x14;
            } while ((int)u < *(int *)(i + 0x310c));
          }
          s_val5 = 0;
          i = (int64_t)*(int *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x310c);
          if (i < 20000) {
            i = i * 0x14;
            addr = v;
            do {
              if (*(int *)(i + *(int64_t *)
                                    (*(int64_t *)(app + 0xbe8 + idx * 8) + 0x2798)) != 0) {
                s_val5 = (int)addr + 1;
                addr = (uint64_t)s_val5;
              }
              i += 0x14;
            } while (i < 400000);
          }
          _write(s_val1, &s_val5, 4);
          idx = (uint64_t)s_buf[0];
          for (s_val6 = *(int *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x310c);
              s_val6 < 20000; s_val6 = s_val6 + 1) {
            if (*(int *)(*(int64_t *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x2798) +
                        (int64_t)s_val6 * 0x14) != 0) {
              _write(s_val1, &s_val6, 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2798) + (int64_t)s_val6 * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2798) + 4 + (int64_t)s_val6 * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2798) + 8 + (int64_t)s_val6 * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2798) + 0xc + (int64_t)s_val6 * 0x14), 4);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x2798) + 0x10 + (int64_t)s_val6 * 0x14) != '\0';
              _write(s_val1, &s_val0, 1);
              idx = (uint64_t)s_buf[0];
            }
          }
          _write(s_val1, *(void **)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x27a0), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)
                           (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x27a0) +
                         4), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)
                           (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x27a0) +
                         8), 4);
          s_val0 = *(char *)(*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x27a0) + 0xc) != '\0';
          _write(s_val1, &s_val0, 1);
          k = (uint64_t)s_buf[0];
          i = *(int64_t *)(app + 0xbe8 + k * 8);
          idx = v;
          addr = v;
          if (0 < *(int *)(i + 0x3114)) {
            do {
              s_val0 = *(char *)(idx + *(int64_t *)(*(int64_t *)(i + 0x27a0) + 0x10)) !=
                          '\0';
              _write(s_val1, &s_val0, 1);
              k = (uint64_t)s_buf[0];
              i = *(int64_t *)(app + 0xbe8 + k * 8);
              u = (int)addr + 1;
              addr = (uint64_t)u;
              idx++;
            } while ((int)u < *(int *)(i + 0x3114));
          }
          i = *(int64_t *)(app + 0xbe8 + k * 8);
          idx = v;
          if (0 < *(int *)(i + 0x96478)) {
            do {
              val = (int)idx;
              _write(s_val1,
                     (void *)(*(int64_t *)(*(int64_t *)(i + 0x27a0) + 0x20) +
                             (int64_t)val * 8), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)
                                 (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                 0x27a0) + 0x20) + 4 + (int64_t)val * 8), 4);
              k = (uint64_t)s_buf[0];
              idx = (uint64_t)(val + 1U);
              i = *(int64_t *)(app + 0xbe8 + k * 8);
            } while ((int)(val + 1U) < *(int *)(i + 0x96478));
          }
          s_val0 = *(char *)(*(int64_t *)(*(int64_t *)(app + 0xbe8 + k * 8) + 0x27a0)
                               + 0x18) != '\0';
          _write(s_val1, &s_val0, 1);
          s_val5 = 0;
          i = 0x28;
          idx = v;
          do {
            if (*(int *)(i + *(int64_t *)
                                  (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                  0x27a0)) != 0) {
              s_val5 = (int)idx + 1;
              idx = (uint64_t)s_val5;
            }
            i += 0x28;
          } while (i < 40000);
          _write(s_val1, &s_val5, 4);
          idx = (uint64_t)s_buf[0];
          s_val4 = 1;
          do {
            if (*(int *)(*(int64_t *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x27a0) +
                        (int64_t)s_val4 * 0x28) != 0) {
              _write(s_val1, &s_val4, 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x27a0) + (int64_t)s_val4 * 0x28), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x27a0) + 4 + (int64_t)s_val4 * 0x28), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x27a0) + 8 + (int64_t)s_val4 * 0x28), 4);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x27a0) + 0xc + (int64_t)s_val4 * 0x28) != '\0';
              _write(s_val1, &s_val0, 1);
              k = (uint64_t)s_buf[0];
              i = *(int64_t *)(app + 0xbe8 + k * 8);
              idx = v;
              addr = v;
              if (0 < *(int *)(i + 0x3114)) {
                do {
                  s_val0 = *(char *)(idx + *(int64_t *)
                                                  (*(int64_t *)(i + 0x27a0) + 0x10 +
                                                  (int64_t)s_val4 * 0x28)) != '\0';
                  _write(s_val1, &s_val0, 1);
                  k = (uint64_t)s_buf[0];
                  i = *(int64_t *)(app + 0xbe8 + k * 8);
                  u = (int)addr + 1;
                  idx++;
                  addr = (uint64_t)u;
                } while ((int)u < *(int *)(i + 0x3114));
              }
              i = *(int64_t *)(app + 0xbe8 + k * 8);
              idx = v;
              if (0 < *(int *)(i + 0x96478)) {
                do {
                  val = (int)idx;
                  _write(s_val1,
                         (void *)(*(int64_t *)
                                   (*(int64_t *)(i + 0x27a0) + 0x20 +
                                   (int64_t)s_val4 * 0x28) + (int64_t)val * 8), 4);
                  _write(s_val1,
                         (void *)(*(int64_t *)
                                   (*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x27a0) + 0x20 + (int64_t)s_val4 * 0x28) + 4 +
                                 (int64_t)val * 8), 4);
                  k = (uint64_t)s_buf[0];
                  i = *(int64_t *)(app + 0xbe8 + k * 8);
                  idx = (uint64_t)(val + 1U);
                } while ((int)(val + 1U) < *(int *)(i + 0x96478));
              }
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + k * 8) + 0x27a0) + 0x18 +
                                   (int64_t)s_val4 * 0x28) != '\0';
              _write(s_val1, &s_val0, 1);
              idx = (uint64_t)s_buf[0];
            }
            s_val4++;
          } while (s_val4 < 1000);
          i = *(int64_t *)(app + 0xbe8 + idx * 8);
          addr = v;
          k = v;
          v1 = v;
          if (0 < *(int *)(i + 0x3110)) {
            do {
              j = (int64_t)(int)addr * 0x270;
              _write(s_val1, (void *)(*(int64_t *)(i + 0x2748) + 0x148 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2748) + 0x14c + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2748) + 0x150 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2748) + 0x154 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2748) + 0x158 + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2748) + 0x15c + j), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x2748) + 0x160 + j), 4);
              s_val0 = *(char *)(*(int64_t *)
                                     (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                     0x2748) + 0x1f5 + v1) != '\0';
              _write(s_val1, &s_val0, 1);
              s_val0 = *(char *)(k + *(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                              0x3128)) != '\0';
              _write(s_val1, &s_val0, 1);
              s_val0 = *(char *)(k + *(int64_t *)
                                              (*(int64_t *)
                                                (app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                                              0x3120)) != '\0';
              _write(s_val1, &s_val0, 1);
              idx = (uint64_t)s_buf[0];
              i = *(int64_t *)(app + 0xbe8 + idx * 8);
              u = (int)addr + 1;
              addr = (uint64_t)u;
              k++;
              v1 += 0x270;
            } while ((int)u < *(int *)(i + 0x3110));
          }
          i = *(int64_t *)(app + 0xbe8 + idx * 8);
          addr = v;
          if (0 < *(int *)(i + 0x310c)) {
            do {
              _write(s_val1,
                     (void *)((int64_t)(int)addr * 0xc0 + 0x38 + *(int64_t *)(i + 0x2758)), 4)
              ;
              idx = (uint64_t)s_buf[0];
              u = (int)addr + 1;
              i = *(int64_t *)(app + 0xbe8 + idx * 8);
              addr = (uint64_t)u;
            } while ((int)u < *(int *)(i + 0x310c));
          }
          i = *(int64_t *)(app + 0xbe8 + idx * 8);
          addr = v;
          k = v;
          if (0 < *(int *)(i + 0x3114)) {
            do {
              s_val0 = *(char *)(*(int64_t *)(i + 0x2750) + 0x1a + addr) != '\0';
              _write(s_val1, &s_val0, 1);
              idx = (uint64_t)s_buf[0];
              i = *(int64_t *)(app + 0xbe8 + idx * 8);
              u = (int)k + 1;
              addr += 0x20;
              k = (uint64_t)u;
            } while ((int)u < *(int *)(i + 0x3114));
          }
          i = *(int64_t *)(app + 0xbe8 + idx * 8);
          addr = v;
          if (0 < *(int *)(i + 0x96478)) {
            do {
              j = (int64_t)(int)addr;
              _write(s_val1, (void *)(*(int64_t *)(i + 0x96470) + 4 + j * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x96470) + 8 + j * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x96470) + 0xc + j * 0x14), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)
                               (*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x96470) + 0x10 + j * 0x14), 4);
              idx = (uint64_t)s_buf[0];
              u = (int)addr + 1;
              addr = (uint64_t)u;
              i = *(int64_t *)(app + 0xbe8 + idx * 8);
            } while ((int)u < *(int *)(i + 0x96478));
          }
          s_val0 = *(char *)(*(int64_t *)(app + 0xbe8 + idx * 8) + 0x355a) != '\0';
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x355c), 4);
          s_val0 = *(char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) +
                               0x3b68) != '\0';
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf[0] * 8) + 0x3109), 1);
        }
        s_buf[0] = s_buf[0] + 1;
      } while (s_buf[0] != 0xff);
      _write(s_val1, *(void **)(app + 0x3d0), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 4), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 8), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0xc), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x10), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x14), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x18), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x1c), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x20), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x24), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x4c), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x50), 4);
      i = 6;
      idx = v;
      do {
        _write(s_val1, (void *)(idx + 0x28 + *(int64_t *)(app + 0x3d0)), 1);
        _write(s_val1, (void *)(idx + 0x2e + *(int64_t *)(app + 0x3d0)), 1);
        _write(s_val1, (void *)(idx + 0x34 + *(int64_t *)(app + 0x3d0)), 1);
        _write(s_val1, (void *)(idx + 0x3a + *(int64_t *)(app + 0x3d0)), 1);
        idx++;
        i--;
      } while (i != 0);
      s_val0 = *(char *)(*(int64_t *)(app + 0x3d0) + 0x40) != '\0';
      _write(s_val1, &s_val0, 1);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d0) + 0x44), 4);
      s_val0 = *(char *)(*(int64_t *)(app + 0x3d0) + 0x48) != '\0';
      _write(s_val1, &s_val0, 1);
      ptr = *(int **)(app + 0x3d0);
      j = 9999;
      s_val7 = 0;
      i = 9999;
      idx = v;
      do {
        ptr += 0x15;
        if (*ptr != 0) {
          s_val7 = (int)idx + 1;
          idx = (uint64_t)s_val7;
        }
        i--;
      } while (i != 0);
      _write(s_val1, &s_val7, 4);
      s_val2 = 1;
      do {
        if (*(int *)((int64_t)s_val2 * 0x54 + *(int64_t *)(app + 0x3d0)) != 0) {
          _write(s_val1, &s_val2, 4);
          _write(s_val1, (void *)((int64_t)s_val2 * 0x54 + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1, (void *)((int64_t)s_val2 * 0x54 + 4 + *(int64_t *)(app + 0x3d0))
                 , 4);
          _write(s_val1, (void *)((int64_t)s_val2 * 0x54 + 8 + *(int64_t *)(app + 0x3d0))
                 , 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0xc + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x10 + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x14 + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x18 + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x1c + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x20 + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x24 + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x4c + *(int64_t *)(app + 0x3d0)), 4);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x50 + *(int64_t *)(app + 0x3d0)), 4);
          i = 6;
          idx = v;
          do {
            _write(s_val1,
                   (void *)((int64_t)s_val2 * 0x54 + idx + 0x28 +
                           *(int64_t *)(app + 0x3d0)),1);
            _write(s_val1,
                   (void *)((int64_t)s_val2 * 0x54 + idx + 0x2e +
                           *(int64_t *)(app + 0x3d0)),1);
            _write(s_val1,
                   (void *)((int64_t)s_val2 * 0x54 + idx + 0x34 +
                           *(int64_t *)(app + 0x3d0)),1);
            _write(s_val1,
                   (void *)((int64_t)s_val2 * 0x54 + idx + 0x3a +
                           *(int64_t *)(app + 0x3d0)),1);
            idx++;
            i--;
          } while (i != 0);
          s_val0 = *(char *)((int64_t)s_val2 * 0x54 + 0x40 + *(int64_t *)(app + 0x3d0))
                      != '\0';
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)((int64_t)s_val2 * 0x54 + 0x44 + *(int64_t *)(app + 0x3d0)), 4);
          s_val0 = *(char *)((int64_t)s_val2 * 0x54 + 0x48 + *(int64_t *)(app + 0x3d0))
                      != '\0';
          _write(s_val1, &s_val0, 1);
        }
        s_val2++;
      } while (s_val2 < 10000);
      _write(s_val1, (void *)(app + 0x36c), 4);
      _write(s_val1, (void *)(app + 0x370), 4);
      _write(s_val1, (void *)(app + 0x374), 4);
      _write(s_val1, (void *)(app + 0x340), 4);
      _write(s_val1, (void *)(app + 0x344), 4);
      _write(s_val1, (void *)(app + 0xa1900), 4);
      _write(s_val1, (void *)(app + 0x348), 4);
      _write(s_val1, (void *)(app + 0x34c), 4);
      _write(s_val1, (void *)(app + 0x350), 4);
      s_val0 = *(char *)(app + 0x354) != '\0';
      _write(s_val1, &s_val0, 1);
      _write(s_val1, *(void **)(app + 0x3d8), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 4), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 8), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 0x18), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 0x1c), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 0x20), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 0xc), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 0x10), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 0x14), 4);
      s_val0 = *(char *)(*(int64_t *)(app + 0x3d8) + 0x24) != '\0';
      _write(s_val1, &s_val0, 1);
      ptr = *(int **)(app + 0x3d8);
      i = 9999;
      s_val5 = 0;
      idx = v;
      do {
        ptr += 10;
        if (*ptr != 0) {
          s_val5 = (int)idx + 1;
          idx = (uint64_t)s_val5;
        }
        i--;
      } while (i != 0);
      _write(s_val1, &s_val5, 4);
      s_val4 = 1;
      do {
        if (*(int *)(*(int64_t *)(app + 0x3d8) + (int64_t)s_val4 * 0x28) != 0) {
          _write(s_val1, &s_val4, 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + (int64_t)s_val4 * 0x28), 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 4 + (int64_t)s_val4 * 0x28)
                 , 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 0x3d8) + 8 + (int64_t)s_val4 * 0x28)
                 , 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3d8) + 0x18 + (int64_t)s_val4 * 0x28), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3d8) + 0x1c + (int64_t)s_val4 * 0x28), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3d8) + 0x20 + (int64_t)s_val4 * 0x28), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3d8) + 0xc + (int64_t)s_val4 * 0x28), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3d8) + 0x10 + (int64_t)s_val4 * 0x28), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3d8) + 0x14 + (int64_t)s_val4 * 0x28), 4);
          s_val0 = *(char *)(*(int64_t *)(app + 0x3d8) + 0x24 + (int64_t)s_val4 * 0x28)
                      != '\0';
          _write(s_val1, &s_val0, 1);
        }
        s_val4++;
      } while (s_val4 < 10000);
      _write(s_val1, (void *)(app + 0x9f070), 4);
      _write(s_val1, (void *)(app + 0x9f074), 4);
      _write(s_val1, (void *)(app + 0x9f078), 4);
      _write(s_val1, (void *)(app + 0x9f040), 4);
      _write(s_val1, (void *)(app + 0x9f044), 4);
      _write(s_val1, (void *)(app + 0x9f048), 4);
      _write(s_val1, (void *)(app + 0x9f03c), 1);
      _write(s_val1, (void *)(app + 0x9e518), 4);
      pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
      LVar5 = SendMessageA(pHVar4, 0x146, 0, 0);
      s_val0 = (byte)LVar5;
      _write(s_val1, &s_val0, 1);
      step = 0;
      if (s_val0 != 0) {
        do {
          pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1d7);
          SendMessageA(pHVar4, 0x148, (uint64_t)step, (LPARAM)s_buf4);
          _write(s_val1, s_buf4, 100);
          step++;
        } while (step < s_val0);
      }
      fx = 100.0f;
      s_buf0[0] = 0;
      do {
        if (*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) != 0) {
          _write(s_val1, s_buf0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x248),
                 100);
          i = *(int64_t *)(app + 0xa16e0);
          v0 = *(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8);
          strcpy_s(s_buf4, 0x100, "");
          pWVar16 = (LPCWSTR)(v0 + 0x2ac);
          if (pWVar16 != NULL) {
            mmd_model_005(i, s_buf4, pWVar16, 0x100);
          }
          _write(s_val1, s_buf4, 0x100);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x4ad), 1)
          ;
          _write(s_val1, *(void **)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 4), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 8), 4);
          s_val0 = (-0x1c - (char)(int64_t)
                                     (*(float *)(*(int64_t *)
                                                  (app + 0x3f0 + (uint64_t)s_buf0[0] * 8) +
                                                0x38) * fx)) * '\x02';
          if (*(char *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0xc) != '\0')
          {
            s_val0++;
          }
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x10), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x14), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x1c), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x20), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x24), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x28), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x2c), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x30), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x34), 4);
          s_val0 = *(char *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0xd)
                      != '\0';
          _write(s_val1, &s_val0, 1);
          s_val0 = *(char *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x18)
                      != '\0';
          _write(s_val1, &s_val0, 1);
          i = 0x3c;
          s_val5 = 0;
          idx = v;
          do {
            if (*(int *)(i + *(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8)) != 0)
            {
              s_val5 = (int)idx + 1;
              idx = (uint64_t)s_val5;
            }
            i += 0x3c;
          } while (i < 600000);
          _write(s_val1, &s_val5, 4);
          s_val3 = 1;
          step = s_buf0[0];
          do {
            if (*(int *)((int64_t)s_val3 * 0x3c +
                        *(int64_t *)(app + 0x3f0 + (uint64_t)step * 8)) != 0) {
              _write(s_val1, &s_val3, 4);
              _write(s_val1,
                     (void *)((int64_t)s_val3 * 0x3c +
                             *(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8)),4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 4 +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 8 +
                             (int64_t)s_val3 * 0x3c), 4);
              s_val0 = (-0x1c - (char)(int64_t)
                                         (*(float *)(*(int64_t *)
                                                      (app + 0x3f0 + (uint64_t)s_buf0[0] * 8
                                                      ) + 0x38 + (int64_t)s_val3 * 0x3c) * fx
                                         )) * '\x02';
              if (*(char *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0xc +
                           (int64_t)s_val3 * 0x3c) != '\0') {
                s_val0++;
              }
              _write(s_val1, &s_val0, 1);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x10 +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x14 +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x1c +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x20 +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x24 +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x28 +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x2c +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x30 +
                             (int64_t)s_val3 * 0x3c), 4);
              _write(s_val1,
                     (void *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) + 0x34 +
                             (int64_t)s_val3 * 0x3c), 4);
              s_val0 = *(char *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) +
                                    0xd + (int64_t)s_val3 * 0x3c) != '\0';
              _write(s_val1, &s_val0, 1);
              s_val0 = *(char *)(*(int64_t *)(app + 0x3f0 + (uint64_t)s_buf0[0] * 8) +
                                    0x18 + (int64_t)s_val3 * 0x3c) != '\0';
              _write(s_val1, &s_val0, 1);
              step = s_buf0[0];
            }
            s_val3++;
          } while (s_val3 < 10000);
          s_val0 = (-0x1c - (char)(int64_t)
                                     (*(float *)(*(int64_t *)
                                                  (app + 0x9e840 + (uint64_t)step * 8) +
                                                0x4b0) * fx)) * '\x02';
          if (*(char *)(*(int64_t *)(app + 0x9e840 + (uint64_t)step * 8) + 0x220) != '\0') {
            s_val0++;
          }
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x240), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x244), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x230), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x234), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x238), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x23c), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x224), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x228), 4)
          ;
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) + 0x22c), 4)
          ;
          s_val0 = *(char *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) +
                               0x4ac) != '\0';
          _write(s_val1, &s_val0, 1);
          s_val0 = *(char *)(*(int64_t *)(app + 0x9e840 + (uint64_t)s_buf0[0] * 8) +
                               0x4ae) != '\0';
          _write(s_val1, &s_val0, 1);
        }
        s_buf0[0] = s_buf0[0] + 1;
      } while (s_buf0[0] != 0xff);
      _write(s_val1, (void *)(app + 0x1450), 4);
      _write(s_val1, (void *)(app + 0x144c), 4);
      _write(s_val1, (void *)(app + 0x9f038), 4);
      _write(s_val1, (void *)(app + 0x13e4), 4);
      _write(s_val1, (void *)(app + 0x378), 1);
      s_val0 = *(char *)(app + 0x379) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x37a) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x9fca1) != '\0';
      _write(s_val1, &s_val0, 1);
      pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x199);
      GetWindowTextA(pHVar4, s_buf4, 8);
      s_val9 = atoi(s_buf4);
      pHVar4 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x19a);
      GetWindowTextA(pHVar4, s_buf4, 8);
      s_buf3[0] = atoi(s_buf4);
      _write(s_val1, &s_val9, 4);
      _write(s_val1, s_buf3, 4);
      s_val0 = *(char *)(app + 0xa16ec) != '\0';
      _write(s_val1, &s_val0, 1);
      i = *(int64_t *)(app + 0xa16e0);
      strcpy_s(s_buf4, 0x100, "");
      if ((LPCWSTR)(app + 0xd8) != NULL) {
        mmd_model_005(i, s_buf4, (LPCWSTR)(app + 0xd8), 0x100);
      }
      _write(s_val1, s_buf4, 0x100);
      if (*(int64_t *)(app + 0x9f2e0) == 0) {
        mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f0b8), 0x100, L"");
      }
      _write(s_val1, (void *)(app + 0x9f2fc), 4);
      _write(s_val1, (void *)(app + 0x9f300), 4);
      _write(s_val1, (void *)(app + 0x9f304), 4);
      i = *(int64_t *)(app + 0xa16e0);
      strcpy_s(s_buf4, 0x100, "");
      if ((LPCWSTR)(app + 0x9f0b8) != NULL) {
        mmd_model_005(i, s_buf4, (LPCWSTR)(app + 0x9f0b8), 0x100);
      }
      _write(s_val1, s_buf4, 0x100);
      _write(s_val1, (void *)(app + 0x13ec), 4);
      if (*(int64_t *)(app + 0x9f318) == 0) {
        mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f33c), 0x100, L"");
      }
      _write(s_val1, (void *)(app + 0x9f328), 4);
      _write(s_val1, (void *)(app + 0x9f32c), 4);
      _write(s_val1, (void *)(app + 0x9f330), 4);
      i = *(int64_t *)(app + 0xa16e0);
      strcpy_s(s_buf4, 0x100, "");
      if ((LPCWSTR)(app + 0x9f33c) != NULL) {
        mmd_model_005(i, s_buf4, (LPCWSTR)(app + 0x9f33c), 0x100);
      }
      _write(s_val1, s_buf4, 0x100);
      s_val0 = *(char *)(app + 0x9f310) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x356) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x355) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0x13e8) != '\0';
      _write(s_val1, &s_val0, 1);
      _write(s_val1, (void *)(app + 0xa1904), 4);
      _write(s_val1, (void *)(app + 0x9fa80), 4);
      _write(s_val1, (void *)(app + 0xa1b50), 4);
      _write(s_val1, (void *)(app + 0xa1d88), 4);
      s_val0 = *(char *)(app + 0x9fca2) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(byte *)(app + 0xa1d4c);
      _write(s_val1, &s_val0, 1);
      _write(s_val1, (void *)(app + 0x9fcd0), 4);
      _write(s_val1, (void *)(app + 0x9fcd4), 4);
      _write(s_val1, (void *)(app + 0x9fcc4), 4);
      _write(s_val1, (void *)(app + 0x9fcc8), 4);
      _write(s_val1, (void *)(app + 0x9fccc), 4);
      s_val0 = *(char *)(app + 0xa1d68) != '\0';
      _write(s_val1, &s_val0, 1);
      _write(s_val1, *(void **)(app + 1000), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 4), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 8), 4);
      s_val0 = *(char *)(*(int64_t *)(app + 1000) + 0x20) != '\0';
      _write(s_val1, &s_val0, 1);
      _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 0x1c), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 0xc), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 0x10), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 0x14), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 0x18), 4);
      s_val0 = *(char *)(*(int64_t *)(app + 1000) + 0x21) != '\0';
      _write(s_val1, &s_val0, 1);
      ptr = *(int **)(app + 1000);
      s_val5 = 0;
      i = 9999;
      idx = v;
      do {
        ptr += 9;
        if (*ptr != 0) {
          s_val5 = (int)idx + 1;
          idx = (uint64_t)s_val5;
        }
        i--;
      } while (i != 0);
      _write(s_val1, &s_val5, 4);
      s_val3 = 1;
      do {
        if (*(int *)(*(int64_t *)(app + 1000) + (int64_t)s_val3 * 0x24) != 0) {
          _write(s_val1, &s_val3, 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 1000) + (int64_t)s_val3 * 0x24), 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 4 + (int64_t)s_val3 * 0x24),
                 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 1000) + 8 + (int64_t)s_val3 * 0x24),
                 4);
          s_val0 = *(char *)(*(int64_t *)(app + 1000) + 0x20 + (int64_t)s_val3 * 0x24)
                      != '\0';
          _write(s_val1, &s_val0, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 1000) + 0x1c + (int64_t)s_val3 * 0x24), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 1000) + 0xc + (int64_t)s_val3 * 0x24), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 1000) + 0x10 + (int64_t)s_val3 * 0x24), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 1000) + 0x14 + (int64_t)s_val3 * 0x24), 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 1000) + 0x18 + (int64_t)s_val3 * 0x24), 4);
          s_val0 = *(char *)(*(int64_t *)(app + 1000) + 0x21 + (int64_t)s_val3 * 0x24)
                      != '\0';
          _write(s_val1, &s_val0, 1);
        }
        s_val3++;
      } while (s_val3 < 10000);
      s_buf2[0] = *(char *)(app + 0xa10f8) != '\0';
      _write(s_val1, s_buf2, 1);
      _write(s_val1, (void *)(app + 0xa1dcc), 4);
      _write(s_val1, *(void **)(app + 0x3e0), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3e0) + 4), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3e0) + 8), 4);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3e0) + 0xc), 1);
      _write(s_val1, (void *)(*(int64_t *)(app + 0x3e0) + 0x10), 4);
      s_val0 = *(char *)(*(int64_t *)(app + 0x3e0) + 0x14) != '\0';
      _write(s_val1, &s_val0, 1);
      ptr = *(int **)(app + 0x3e0);
      s_val5 = 0;
      do {
        ptr += 6;
        if (*ptr != 0) {
          s_val5 = (int)v + 1;
          v = (uint64_t)s_val5;
        }
        j--;
      } while (j != 0);
      _write(s_val1, &s_val5, 4);
      s_val6 = 1;
      do {
        if (*(int *)(*(int64_t *)(app + 0x3e0) + (int64_t)s_val6 * 0x18) != 0) {
          _write(s_val1, &s_val6, 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 0x3e0) + (int64_t)s_val6 * 0x18), 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 0x3e0) + 4 + (int64_t)s_val6 * 0x18)
                 , 4);
          _write(s_val1, (void *)(*(int64_t *)(app + 0x3e0) + 8 + (int64_t)s_val6 * 0x18)
                 , 4);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3e0) + 0xc + (int64_t)s_val6 * 0x18), 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0x3e0) + 0x10 + (int64_t)s_val6 * 0x18), 4);
          s_val0 = *(char *)(*(int64_t *)(app + 0x3e0) + 0x14 + (int64_t)s_val6 * 0x18)
                      != '\0';
          _write(s_val1, &s_val0, 1);
        }
        s_val6++;
      } while (s_val6 < 10000);
      _write(s_val1, (void *)(app + 0xa1108), 4);
      _write(s_val1, (void *)(app + 0xa110c), 4);
      _write(s_val1, (void *)(app + 0xa1110), 4);
      s_val0 = *(char *)(app + 0xa1104) != '\0';
      _write(s_val1, &s_val0, 1);
      _write(s_val1, (void *)(app + 0xa1404), 4);
      _write(s_val1, (void *)(app + 0xa1408), 4);
      _write(s_val1, (void *)(app + 0xa140c), 4);
      _write(s_val1, (void *)(app + 0xa1410), 4);
      _write(s_val1, (void *)(app + 0xa1414), 4);
      _write(s_val1, (void *)(app + 0xa1418), 4);
      _write(s_val1, (void *)(app + 0xa141c), 4);
      _write(s_val1, (void *)(app + 0xa1420), 4);
      _write(s_val1, (void *)(app + 0xa1424), 4);
      _write(s_val1, (void *)(app + 0xa1428), 4);
      _write(s_val1, (void *)(app + 0xa142c), 4);
      _write(s_val1, (void *)(app + 0xa1430), 4);
      _write(s_val1, (void *)(app + 0xa1434), 4);
      _write(s_val1, (void *)(app + 0xa1438), 4);
      _write(s_val1, (void *)(app + 0xa143c), 4);
      _write(s_val1, (void *)(app + 0xa1440), 4);
      _write(s_val1, (void *)(app + 0xa1444), 4);
      _write(s_val1, (void *)(app + 0xa1448), 4);
      s_val0 = *(char *)(app + 0x9fca0) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0xa144c) != '\0';
      _write(s_val1, &s_val0, 1);
      s_val0 = *(char *)(app + 0xa1107) != '\0';
      _write(s_val1, &s_val0, 1);
      pHVar4 = *(HWND *)(app + 0xa1de0);
      if (pHVar4 == NULL) {
        pHVar4 = *(HWND *)(app + 0xa16c8);
      }
      pHVar4 = GetDlgItem(pHVar4, 0x22a);
      GetWindowTextA(pHVar4, s_buf4, 10);
      s_val8 = atoi(s_buf4);
      if (s_val8 < 0) {
        s_val8 = 0;
      }
      _write(s_val1, &s_val8, 4);
      s_val0 = 1;
      _write(s_val1, &s_val0, 1);
      v = 0;
      s_buf1[0] = 0;
      do {
        step = (byte)v;
        if (*(int64_t *)(app + 0xbe8 + v * 8) != 0) {
          _write(s_val1, s_buf1, 1);
          _write(s_val1,
                 (void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)s_buf1[0] * 8) + 0x96480), 4)
          ;
          step = s_buf1[0];
        }
        s_buf1[0] = step + 1;
        v = (uint64_t)s_buf1[0];
      } while (s_buf1[0] != 0xff);
      _close(s_val1);
      mmd_swprintf_utf16_strings(s_wbuf, 0x100, L"MikuMikuDance [%s]", (void *)(app + 0xa1924));
      SetWindowTextW(*(HWND *)(app + 0xa16c8), s_wbuf);
      MessageBeep(0x40);
      *(uint8_t *)(app + 0xa54d8) = 1;
    } else {
      if (*(char *)(app + 0xa1b90) == '\0') {
        sprintf_s(s_buf4, 0x100, &DAT_14012fed0);
        str = &DAT_1401307b0;
      } else {
        sprintf_s(s_buf4, 0x100, "Cannot save file:%d");
        str = "save file";
      }
      MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf4, str, 0);
    }
  }
  return;
}
