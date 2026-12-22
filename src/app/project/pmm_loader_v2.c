#include "mmd_unit.h"

uint64_t mmd_pmm_load_v2(uint64_t *ctx, int arg)
{
  unsigned char mmd_stack_frame[0x1928] __attribute__((aligned(16)));
  char flag;
  char ok;
  char ch;
  char b0;
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  mm8 xmm2;
  mm8 xmm3;
  float fx;
  int *ptr;
  uint8_t b1;
  int i;
  UINT UVar14;
  BOOL BVar15;
  HMENU pHVar16;
  HWND pHVar17;
  __uint64 _Var18;
  void *mem;
  void *obj;
  uint64_t addr;
  INT_PTR IVar22;
  wchar_t *wptr;
  int *node;
  LRESULT LVar25;
  int64_t *item;
  char *str;
  byte *cur;
  uint8_t *p;
  uint64_t j;
  uint64_t *p0;
  byte k;
  uint32_t idx;
  int64_t step;
  int64_t i0;
  uint64_t i1;
  uint64_t i2;
  int64_t *p1;
  int i3;
  int64_t i4;
  uint64_t *p2;
  short *wcur;
  char *cp0;
  WPARAM WVar44;
  uint64_t v;
  int *p3;
  uint64_t v0;
  int i5;
  int64_t i6;
  bool b2;
  float fy;
#define s_val0 (*((byte *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((byte *)(mmd_stack_frame + 0x11)))
#define s_val2 (*((byte *)(mmd_stack_frame + 0x12)))
#define s_val3 (*((byte *)(mmd_stack_frame + 0x13)))
#define s_buf (*((uint8_t (*)[4])(mmd_stack_frame + 0x14)))
#define s_buf0 (*((uint8_t (*)[4])(mmd_stack_frame + 0x18)))
#define s_val4 (*((int *)(mmd_stack_frame + 0x1c)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_buf1 (*((byte (*)[4])(mmd_stack_frame + 0x24)))
#define s_val6 (*((int *)(mmd_stack_frame + 0x28)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x34)))
#define s_val10 (*((char *)(mmd_stack_frame + 0x38)))
#define s_val11 (*((byte *)(mmd_stack_frame + 0x39)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x3c)))
#define s_ptr0 (*((uint64_t * *)(mmd_stack_frame + 0x40)))
#define s_val13 (*((int *)(mmd_stack_frame + 0x48)))
#define s_buf2 (*((uint8_t (*)[4])(mmd_stack_frame + 0x4c)))
#define s_val14 (*((int *)(mmd_stack_frame + 0x50)))
#define s_val15 (*((int *)(mmd_stack_frame + 0x54)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_buf3 (*((byte (*)[8])(mmd_stack_frame + 0x60)))
#define s_ptr1 (*((int * *)(mmd_stack_frame + 0x68)))
#define s_buf4 (*((uint8_t (*)[4])(mmd_stack_frame + 0x70)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val19 (*((int64_t *)(mmd_stack_frame + 0x78)))
#define s_buf5 (*((uint8_t (*)[8])(mmd_stack_frame + 0x80)))
#define s_ptr2 (*((void * *)(mmd_stack_frame + 0x88)))
#define s_buf6 (*((uint8_t (*)[8])(mmd_stack_frame + 0x90)))
#define s_ptr3 (*((int * *)(mmd_stack_frame + 0x98)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_buf7 (*((uint8_t (*)[4])(mmd_stack_frame + 0xbc)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_buf8 (*((uint8_t (*)[4])(mmd_stack_frame + 0xc4)))
#define s_val28 (*((uint32_t *)(mmd_stack_frame + 0xc8)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val30 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_val31 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_val32 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_val33 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0xe0)))
#define s_buf9 (*((uint32_t (*)[3])(mmd_stack_frame + 0xe4)))
#define s_f0 (*((float *)(mmd_stack_frame + 0xf0)))
#define s_f1 (*((float *)(mmd_stack_frame + 0xf4)))
#define s_f2 (*((float *)(mmd_stack_frame + 0xf8)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_val36 (*((mm8 *)(mmd_stack_frame + 0x100)))
#define s_val37 (*((tagOFNW *)(mmd_stack_frame + 0x110)))
#define s_val38 (*((tagOFNW *)(mmd_stack_frame + 0x1b0)))
#define s_val39 (*((tagOFNW *)(mmd_stack_frame + 0x250)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x2f0)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x2f4)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x2f8)))
#define s_buf10 (*((char (*)[256])(mmd_stack_frame + 0x300)))
#define s_buf11 (*((char (*)[112])(mmd_stack_frame + 0x400)))
#define s_buf12 (*((char (*)[256])(mmd_stack_frame + 0x470)))
#define s_buf13 (*((char (*)[112])(mmd_stack_frame + 0x570)))
#define s_buf14 (*((uint8_t (*)[112])(mmd_stack_frame + 0x5e0)))
#define s_buf15 (*((char (*)[112])(mmd_stack_frame + 0x650)))
#define s_wbuf (*((wchar_t (*)[256])(mmd_stack_frame + 0x6c0)))
#define s_wbuf0 (*((wchar_t (*)[256])(mmd_stack_frame + 0x8c0)))
#define s_wbuf1 (*((wchar_t (*)[256])(mmd_stack_frame + 0xac0)))
#define s_wbuf2 (*((wchar_t (*)[256])(mmd_stack_frame + 0xcc0)))
#define s_wbuf3 (*((wchar_t (*)[256])(mmd_stack_frame + 0xec0)))
#define s_wbuf4 (*((wchar_t (*)[256])(mmd_stack_frame + 0x10c0)))
#define s_buf16 (*((WCHAR (*)[256])(mmd_stack_frame + 0x12c0)))
#define s_buf17 (*((WCHAR (*)[256])(mmd_stack_frame + 0x14c0)))
#define s_buf18 (*((WCHAR (*)[256])(mmd_stack_frame + 0x16c0)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x18e8)))

  s_val40 = 0x10078e52;
  item = ctx + 0x17d;
  step = 0xff;
  s_ptr0 = ctx;
  s_val15 = arg;
  do {
    if (*item != 0) {
      mem = (void *)*item;
      if (mem != NULL) {
        mmd_model_018((int64_t)mem);
        operator_delete(mem);
      }
      *item = 0;
    }
    item++;
    step--;
  } while (step != 0);
  *(uint32_t *)(ctx + 0x1436a) = 0;
  *(uint16_t *)(ctx + 0x1426f) = 1;
  *(uint16_t *)((int64_t)ctx + 0xa137a) = 0;
  *(uint32_t *)(ctx + 0x14280) = 0;
  *(uint32_t *)((int64_t)ctx + 0xa1404) = 0xffffffff;
  *(uint32_t *)(ctx + 0x14281) = 0;
  ctx[0x14288] = 0;
  ctx[0x14287] = 0;
  *(uint64_t *)((int64_t)ctx + 0xa142c) = 0;
  *(uint64_t *)((int64_t)ctx + 0xa1424) = 0;
  ctx[0x14283] = 0;
  ctx[0x14282] = 0;
  *(uint32_t *)(ctx + 0x14289) = 0x3f800000;
  *(uint32_t *)((int64_t)ctx + 0xa1434) = 0x3f800000;
  *(uint32_t *)(ctx + 0x14284) = 0x3f800000;
  *(uint32_t *)((int64_t)ctx + 0xa140c) = 0x3f800000;
  *(uint8_t *)(ctx + 0x13f94) = 0;
  pHVar16 = GetMenu((HWND)ctx[0x142d9]);
  CheckMenuItem(pHVar16, 0xf7, 0);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x217);
  SendMessageA(pHVar17, 0xf1, 0, 0);
  *(uint64_t *)((int64_t)ctx + 0xa1dcc) = 0x3c3851ec;
  if (ctx[0x13e5d] != 0) {
    AVIStreamGetFrameClose(ctx[0x13e5d]);
    ctx[0x13e5d] = 0;
  }
  if (ctx[0x13e5c] != 0) {
    AVIStreamRelease(ctx[0x13e5c]);
    ctx[0x13e5c] = 0;
  }
  if (ctx[0x13e5b] != 0) {
    AVIFileRelease(ctx[0x13e5b]);
    ctx[0x13e5b] = 0;
  }
  *(uint32_t *)((int64_t)ctx + 0x13ec) = 0;
  mmd_swprintf_utf16_strings((wchar_t *)(ctx + 0x13e17), 0x100, L"");
  if (ctx[0x13e58] != 0) {
    (**(code **)(*(int64_t *)ctx[0x13e58] + 0x10))((int64_t *)ctx[0x13e58]);
    ctx[0x13e58] = 0;
  }
  _read(arg, ctx + 0x1431f, 4);
  _read(arg, (void *)((int64_t)ctx + 0xa18fc), 4);
  _read(arg, &s_val30, 4);
  if (ctx[0x143bc] == 0) {
    *(uint32_t *)(ctx + 0x142dd) = s_val30;
  }
  _read(arg, (void *)((int64_t)ctx + 0x9f0b4), 4);
  _read(arg, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)(ctx + 0x65) = 1;
  } else {
    *(uint8_t *)(ctx + 0x65) = 0;
  }
  _read(arg, &s_val0, 1);
  *(bool *)((int64_t)ctx + 0x329) = s_val0 == 1;
  _read(arg, &s_val0, 1);
  *(bool *)((int64_t)ctx + 0x32a) = s_val0 == 1;
  _read(arg, &s_val0, 1);
  *(bool *)((int64_t)ctx + 0x32b) = s_val0 == 1;
  _read(arg, &s_val0, 1);
  *(bool *)((int64_t)ctx + 0x32c) = s_val0 == 1;
  _read(arg, &s_val0, 1);
  *(bool *)((int64_t)ctx + 0x32d) = s_val0 == 1;
  _read(arg, &s_val0, 1);
  *(bool *)((int64_t)ctx + 0x32e) = s_val0 == 1;
  strcpy_s(s_buf10, 0x100, "");
  i3 = 0x1de;
  do {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], i3);
    i = GetWindowTextLengthA(pHVar17);
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], i3);
    SendMessageA(pHVar17, 0xb1, 0, (int64_t)i);
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], i3);
    SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
    i3++;
  } while (i3 < 0x1e5);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b8);
  SendMessageA(pHVar17, 0xf1, 0, 0);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b9);
  SendMessageA(pHVar17, 0xf1, 0, 0);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1dd);
  SendMessageA(pHVar17, 0xf1, 0, 0);
  pHVar16 = GetMenu((HWND)ctx[0x142d9]);
  CheckMenuItem(pHVar16, 0xfe, 0);
  pHVar16 = GetMenu((HWND)ctx[0x142d9]);
  EnableMenuItem(pHVar16, 0x120, 1);
  pHVar16 = GetMenu((HWND)ctx[0x142d9]);
  EnableMenuItem(pHVar16, 0x121, 1);
  *(uint8_t *)((int64_t)ctx + 0x9fca2) = 0;
  _read(arg, ctx + 0x27c, 1);
  _read(arg, &s_val3, 1);
  _Var18 = SUB168(ZEXT816(0x250) * ZEXT116(s_val3), 0);
  if (SUB168(ZEXT816(0x250) * ZEXT116(s_val3), 8) != 0) {
    _Var18 = 0xffffffffffffffff;
  }
  mem = operator_new(_Var18);
  s_ptr2 = mem;
  memset(mem, 0, (uint64_t)s_val3 * 0x250);
  s_val11 = 0;
  if (s_val3 != 0) {
    do {
      k = s_val11;
      _read(arg, &s_val1, 1);
      obj = operator_new(0x96488);
      ctx[(uint64_t)s_val1 + 0x17d] = obj;
      memset((void *)ctx[(uint64_t)s_val1 + 0x17d], 0, 0x96488);
      mmd_model_release(ctx[(uint64_t)s_val1 + 0x17d]);
      i4 = (uint64_t)k * 0x250;
      *(uint32_t *)(i4 + (int64_t)mem) = (uint32_t)s_val1;
      s_val19 = i4;
      _read(arg, &s_val0, 1);
      _read(arg, s_buf10, (uint32_t)s_val0);
      s_buf10[s_val0] = '\0';
      strcpy_s((char *)(i4 + 5 + (int64_t)mem), 0x100, s_buf10);
      _read(arg, &s_val0, 1);
      _read(arg, s_buf10, (uint32_t)s_val0);
      s_buf10[s_val0] = '\0';
      strcpy_s((char *)(i4 + 0x105 + (int64_t)mem), 0x100, s_buf10);
      _read(arg, s_buf10, 0x100);
      step = ctx[0x142dc];
      wcscpy_s(s_wbuf3, 0x100, L"");
      if (s_buf10[0] != '\0') {
        mmd_pmm_path_helper(step, s_buf10, s_wbuf3, (short *)(ctx + 0x14054));
      }
      addr = mmd_pmd_load((char *)ctx[(uint64_t)s_val1 + 0x17d], ctx[0x142d9],
                             s_wbuf3, ctx[0x142dc], 0, *(char *)(ctx + 0x14372),
                             ctx[0x13f97], (short *)(ctx + 0x14054));
      if ((char)addr == '\0') {
        if (*(char *)(ctx + 0x14372) == '\0') {
          sprintf_s((char *)((int64_t)ctx + 0xa54d9), 0x100, &DAT_140130828, s_buf10);
          IVar22 = DialogBoxParamA((HINSTANCE)*ctx, (LPCSTR)0x32e, (HWND)ctx[0x142d9],
                                   mmd_motion_001, 0);
          i3 = (int)IVar22;
        } else {
          sprintf_s((char *)((int64_t)ctx + 0xa54d9), 0x100, "Cannot open the model file:%s", s_buf10);
          IVar22 = DialogBoxParamA((HINSTANCE)*ctx, (LPCSTR)0x32f, (HWND)ctx[0x142d9],
                                   mmd_motion_001, 0);
          i3 = (int)IVar22;
        }
        i = 0;
        if (i3 == 4 || i3 == 2) {
          _close(arg);
          if (s_val3 != 0) {
            p2 = (uint64_t *)((int64_t)mem + 0x220);
            do {
              if ((void *)p2[-2] != NULL) {
                operator_delete__((void *)p2[-2]);
                p2[-2] = 0;
              }
              if ((void *)*p2 != NULL) {
                operator_delete__((void *)*p2);
                *p2 = 0;
              }
              if ((void *)p2[2] != NULL) {
                operator_delete__((void *)p2[2]);
                p2[2] = 0;
              }
              if ((void *)p2[4] != NULL) {
                operator_delete__((void *)p2[4]);
                p2[4] = 0;
              }
              i++;
              p2 += 0x4a;
            } while (i < (int)(uint32_t)s_val3);
          }
          if (mem != NULL) {
            operator_delete__(mem);
          }
          mmd_project_reset((int64_t)ctx);
          mmd_ui_mode_refresh((int64_t)ctx);
          return;
        }
        if (i3 == 1) {
          SetCurrentDirectoryW((LPCWSTR)((int64_t)ctx + 0xa16ee));
          mmd_swprintf_utf16_strings(s_wbuf0, 0x100, L"");
          memset(&s_val39, 0, 0x98);
          s_val39.lStructSize = 0x98;
          if (ctx[0x143bc] == 0) {
            s_val39.hwndOwner = (HWND)ctx[0x142d9];
          } else {
            s_val39.hwndOwner = (HWND)ctx[0x143bc];
          }
          s_val39.nMaxFile = 0x100;
          s_val39.lpstrFilter = L"All Model files(*.pmd,*.pmx)";
          s_val39.lpstrFile = s_wbuf0;
          s_val39.Flags = 0x1000;
          pHVar16 = GetMenu((HWND)ctx[0x142d9]);
          UVar14 = GetMenuState(pHVar16, 0x12d, 0);
          s_val39.lpstrInitialDir = (LPCWSTR)((int64_t)ctx + 0xa1e1c);
          if ((UVar14 & 8) == 0) {
            s_val39.lpstrInitialDir = L"UserFile\\Model";
          }
          s_val39.nMaxFileTitle = 0x100;
          s_val39.lpstrDefExt = L"pmd;pmx";
          s_val39.lpstrFileTitle = s_buf16;
          s_val39.lpstrTitle = L"load model";
          if (*(char *)(ctx + 0x14372) == '\0') {
            s_val39.lpstrTitle = L"ファイルを開く";
          }
          BVar15 = GetOpenFileNameW(&s_val39);
          if (BVar15 == 0) {
            _close(arg);
            if (s_val3 != 0) {
              p2 = (uint64_t *)((int64_t)mem + 0x220);
              do {
                if ((void *)p2[-2] != NULL) {
                  operator_delete__((void *)p2[-2]);
                  p2[-2] = 0;
                }
                if ((void *)*p2 != NULL) {
                  operator_delete__((void *)*p2);
                  *p2 = 0;
                }
                if ((void *)p2[2] != NULL) {
                  operator_delete__((void *)p2[2]);
                  p2[2] = 0;
                }
                if ((void *)p2[4] != NULL) {
                  operator_delete__((void *)p2[4]);
                  p2[4] = 0;
                }
                i++;
                p2 += 0x4a;
              } while (i < (int)(uint32_t)s_val3);
            }
            if (mem != NULL) {
              operator_delete__(mem);
            }
            mmd_project_reset((int64_t)ctx);
            mmd_ui_mode_refresh((int64_t)ctx);
            return;
          }
          pHVar16 = GetMenu((HWND)ctx[0x142d9]);
          UVar14 = GetMenuState(pHVar16, 0x12d, 0);
          if ((UVar14 & 8) != 0) {
            wptr = (wchar_t *)(ctx + 0x140d4);
            wcscpy_s(wptr, 1000, s_wbuf0);
            if (*wptr != L'\0') {
              wptr = (wchar_t *)mmd_model_008((int64_t)(ctx + 0x14054));
            }
            wcscpy_s((wchar_t *)((int64_t)ctx + 0xa1e1c), 1000, wptr);
          }
          addr = mmd_pmd_load((char *)ctx[(uint64_t)s_val1 + 0x17d], ctx[0x142d9],
                                 s_wbuf0, ctx[0x142dc], 0, *(char *)(ctx + 0x14372),
                                 ctx[0x13f97], (short *)(ctx + 0x14054));
          if ((char)addr == '\0') {
            if (*(char *)(ctx + 0x14372) == '\0') {
              cp0 = &DAT_140130880;
              str = &DAT_140130890;
            } else {
              cp0 = "open file";
              str = "Cannot open the model file";
            }
            MessageBoxA((HWND)ctx[0x142d9], str, cp0, 0);
            _close(arg);
            if (s_val3 != 0) {
              p2 = (uint64_t *)((int64_t)mem + 0x220);
              do {
                if ((void *)p2[-2] != NULL) {
                  operator_delete__((void *)p2[-2]);
                  p2[-2] = 0;
                }
                if ((void *)*p2 != NULL) {
                  operator_delete__((void *)*p2);
                  *p2 = 0;
                }
                if ((void *)p2[2] != NULL) {
                  operator_delete__((void *)p2[2]);
                  p2[2] = 0;
                }
                if ((void *)p2[4] != NULL) {
                  operator_delete__((void *)p2[4]);
                  p2[4] = 0;
                }
                i++;
                p2 += 0x4a;
              } while (i < (int)(uint32_t)s_val3);
            }
            if (mem != NULL) {
              operator_delete__(mem);
            }
            mmd_project_reset((int64_t)ctx);
            mmd_ui_mode_refresh((int64_t)ctx);
            return;
          }
          goto L2;
        }
        if (i3 != 3) goto L2;
        i2 = (uint64_t)s_val1;
        obj = (void *)ctx[i2 + 0x17d];
        if (obj != NULL) {
          mmd_model_018((int64_t)obj);
          operator_delete(obj);
          i2 = (uint64_t)s_val1;
        }
        ctx[i2 + 0x17d] = 0;
        *(uint8_t *)(i4 + 4 + (int64_t)mem) = 1;
        _read(arg, (void *)(i4 + 0x205 + (int64_t)mem), 1);
        p3 = (int *)(i4 + 0x208 + (int64_t)mem);
        s_ptr3 = p3;
        _read(arg, p3, 4);
        i3 = i;
        if (0 < *p3) {
          do {
            _read(arg, &s_val0, 1);
            _read(arg, s_buf10, (uint32_t)s_val0);
            i3++;
          } while (i3 < *p3);
        }
        p3 = (int *)(i4 + 0x21c + (int64_t)mem);
        _read(arg, p3, 4);
        i3 = i;
        if (0 < *p3) {
          do {
            _read(arg, &s_val0, 1);
            _read(arg, s_buf10, (uint32_t)s_val0);
            i3++;
          } while (i3 < *p3);
        }
        p3 = (int *)(i4 + 0x22c + (int64_t)mem);
        s_ptr1 = p3;
        _read(arg, p3, 4);
        if (0 < *p3) {
          do {
            _read(arg, s_buf, 4);
            i++;
          } while (i < *p3);
        }
        node = (int *)(i4 + 0x238 + (int64_t)mem);
        _read(arg, node, 4);
        i3 = 0;
        if (0 < *node) {
          do {
            _read(arg, s_buf, 4);
            i3++;
          } while (i3 < *node);
        }
        _read(arg, (void *)(i4 + 0x248 + (int64_t)mem), 1);
        _read(arg, &s_val0, 1);
        _read(arg, s_buf, 4);
        step = 4;
        do {
          _read(arg, s_buf, 4);
          step--;
        } while (step != 0);
        _read(arg, &s_val0, 1);
        if (*(char *)(i4 + 0x205 + (int64_t)mem) != '\0') {
          k = 0;
          do {
            _read(arg, &s_val0, 1);
            k++;
          } while (k < *(byte *)(i4 + 0x205 + (int64_t)mem));
        }
        _read(arg, s_buf, 4);
        _read(arg, s_buf, 4);
        ptr = s_ptr3;
        s_val6 = 0;
        if (0 < *(int *)(i4 + 0x208 + (int64_t)mem)) {
          i3 = 0;
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            step = 4;
            do {
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
              step--;
            } while (step != 0);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, &s_val0, 1);
            _read(arg, &s_val0, 1);
            i3++;
            mem = s_ptr2;
            p3 = s_ptr1;
            ctx = s_ptr0;
          } while (i3 < *ptr);
        }
        _read(arg, &s_val14, 4);
        s_val6 = 0;
        if (s_val14 > 0) {
          i3 = 0;
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            step = 4;
            do {
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
              step--;
            } while (step != 0);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, &s_val0, 1);
            _read(arg, &s_val0, 1);
            i3++;
          } while (i3 < s_val14);
          node = (int *)(i4 + 0x238 + (int64_t)mem);
          ctx = s_ptr0;
        }
        i3 = 0;
        if (0 < *(int *)(i4 + 0x21c + (int64_t)mem)) {
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, &s_val0, 1);
            i3++;
          } while (i3 < *(int *)(i4 + 0x21c + (int64_t)mem));
        }
        _read(arg, &s_val14, 4);
        i3 = 0;
        if (s_val14 > 0) {
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, &s_val0, 1);
            i3++;
          } while (i3 < s_val14);
        }
        _read(arg, s_buf, 4);
        _read(arg, s_buf, 4);
        _read(arg, s_buf, 4);
        _read(arg, &s_val0, 1);
        i3 = 0;
        if (0 < *p3) {
          do {
            _read(arg, &s_val0, 1);
            i3++;
          } while (i3 < *p3);
        }
        i3 = 0;
        if (0 < *node) {
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            i3++;
          } while (i3 < *node);
        }
        _read(arg, &s_val0, 1);
        _read(arg, &s_val14, 4);
        s_val6 = 0;
        if (s_val14 > 0) {
          i3 = 0;
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, &s_val0, 1);
            i = 0;
            if (0 < *p3) {
              do {
                _read(arg, &s_val0, 1);
                i++;
              } while (i < *p3);
            }
            i = 0;
            if (0 < *node) {
              do {
                _read(arg, s_buf, 4);
                _read(arg, s_buf, 4);
                i++;
              } while (i < *node);
            }
            _read(arg, &s_val0, 1);
            i3++;
            mem = s_ptr2;
            i4 = s_val19;
            ctx = s_ptr0;
          } while (i3 < s_val14);
        }
        i3 = 0;
        if (0 < *(int *)(i4 + 0x208 + (int64_t)mem)) {
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, &s_val0, 1);
            _read(arg, &s_val0, 1);
            _read(arg, &s_val0, 1);
            i3++;
            ctx = s_ptr0;
          } while (i3 < *(int *)(i4 + 0x208 + (int64_t)mem));
        }
        i3 = 0;
        if (0 < *(int *)(i4 + 0x21c + (int64_t)mem)) {
          do {
            _read(arg, s_buf, 4);
            i3++;
          } while (i3 < *(int *)(i4 + 0x21c + (int64_t)mem));
        }
        i3 = 0;
        if (0 < *p3) {
          do {
            _read(arg, &s_val0, 1);
            i3++;
          } while (i3 < *p3);
        }
        i3 = 0;
        if (0 < *node) {
          do {
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            _read(arg, s_buf, 4);
            i3++;
          } while (i3 < *node);
        }
        _read(arg, &s_val0, 1);
        p = s_buf;
L1:
        _read(arg, p, 4);
        _read(arg, &s_val0, 1);
        _read(arg, (void *)(i4 + 0x24c + (int64_t)mem), 1);
      } else {
L2:
        step = 0;
        str = (char *)(i4 + 0x205 + (int64_t)mem);
        _read(arg, str, 1);
        if (*str == *(char *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2778)) {
          *(uint8_t *)(i4 + 0x206 + (int64_t)mem) = 1;
        } else {
          *(uint8_t *)(i4 + 0x206 + (int64_t)mem) = 0;
        }
        p3 = (int *)(i4 + 0x208 + (int64_t)mem);
        _read(arg, p3, 4);
        if (*p3 == *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110)) {
          *(uint8_t *)(i4 + 0x218 + (int64_t)mem) = 1;
        } else {
          *(uint8_t *)(i4 + 0x218 + (int64_t)mem) = 0;
        }
        (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)*p3;
        _Var18 = SUB168(ZEXT816(0x108) * xmm0, 0);
        if (SUB168(ZEXT816(0x108) * xmm0, 8) != 0) {
          _Var18 = 0xffffffffffffffff;
        }
        obj = operator_new(_Var18);
        *(void **)(i4 + 0x210 + (int64_t)mem) = obj;
        memset(obj, 0, (int64_t)*p3 * 0x108);
        i3 = 0;
        s_ptr1 = (int *)((uint64_t)s_ptr1 & 0xffffffff00000000);
        if (0 < *p3) {
L3:
          _read(arg, &s_val0, 1);
          i6 = (int64_t)i3 * 0x108;
          _read(arg, (void *)(i6 + *(int64_t *)(i4 + 0x210 + (int64_t)mem)),
                (uint32_t)s_val0);
          *(uint8_t *)
           ((uint64_t)s_val0 + step + *(int64_t *)(i4 + 0x210 + (int64_t)mem)) = 0;
          *(int *)(step + 0x100 + *(int64_t *)(i4 + 0x210 + (int64_t)mem)) =
               (int)s_ptr1;
          i0 = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
          if (*(int *)(i4 + 0x208 + (int64_t)mem) ==
              *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110)) {
            str = (char *)(i6 + i0);
            i0 = ((int64_t)i3 * 0x270 +
                     *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)) -
                     (int64_t)str;
            do {
              flag = *str;
              ok = str[i0];
              if (flag != ok) break;
              str++;
            } while (ok != '\0');
            if (flag != ok) {
              *(uint8_t *)(i4 + 0x218 + (int64_t)mem) = 0;
              *(uint32_t *)(step + 0x100 + *(int64_t *)(i4 + 0x210 + (int64_t)mem)) =
                   0xffffffff;
              i = 0;
              i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110);
              if (i3 > 0) {
                s_val19 = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
                do {
                  str = (char *)(i6 + s_val19);
                  do {
                    flag = *str;
                    ok = str[((int64_t)i * 0x270 +
                                    *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748))
                                    - (i6 + s_val19)];
                    if (flag != ok) break;
                    str++;
                  } while (ok != '\0');
                  if (flag == ok) goto L15;
                  i++;
                } while (i < i3);
              }
            }
          } else {
            i = 0;
            *(uint32_t *)(step + 0x100 + i0) = 0xffffffff;
            i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110);
            if (i3 > 0) {
              s_val19 = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
              do {
                str = (char *)(i6 + s_val19);
                do {
                  flag = *str;
                  ok = str[((int64_t)i * 0x270 +
                                  *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)) -
                                  (i6 + s_val19)];
                  if (flag != ok) break;
                  str++;
                } while (ok != '\0');
                if (flag == ok) goto L15;
                i++;
              } while (i < i3);
            }
          }
          goto L16;
        }
L4:
        i2 = 0;
        p3 = (int *)(i4 + 0x21c + (int64_t)mem);
        _read(arg, p3, 4);
        if (*p3 == *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c)) {
          *(uint8_t *)(i4 + 0x228 + (int64_t)mem) = 1;
        } else {
          *(uint8_t *)(i4 + 0x228 + (int64_t)mem) = 0;
        }
        (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)*p3;
        _Var18 = SUB168(ZEXT816(0x108) * xmm1, 0);
        if (SUB168(ZEXT816(0x108) * xmm1, 8) != 0) {
          _Var18 = 0xffffffffffffffff;
        }
        obj = operator_new(_Var18);
        *(void **)(i4 + 0x220 + (int64_t)mem) = obj;
        memset(obj, 0, (int64_t)*p3 * 0x108);
        s_ptr1 = (int *)((uint64_t)s_ptr1 & 0xffffffff00000000);
        i1 = i2;
        if (0 < *p3) {
L5:
          _read(arg, &s_val0, 1);
          i0 = (int64_t)(int)i2 * 0x108;
          _read(arg, (void *)(i0 + *(int64_t *)(i4 + 0x220 + (int64_t)mem)),
                (uint32_t)s_val0);
          *(uint8_t *)(s_val0 + i1 + *(int64_t *)(i4 + 0x220 + (int64_t)mem)) =
               0;
          *(int *)(i1 + 0x100 + *(int64_t *)(i4 + 0x220 + (int64_t)mem)) =
               (int)s_ptr1;
          step = *(int64_t *)(i4 + 0x220 + (int64_t)mem);
          if (*(int *)(i4 + 0x21c + (int64_t)mem) ==
              *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c)) {
            str = (char *)(i0 + step);
            step = ((int64_t)(int)i2 * 0xc0 +
                     *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2758)) -
                     (int64_t)str;
            do {
              flag = *str;
              ok = str[step];
              if (flag != ok) break;
              str++;
            } while (ok != '\0');
            if (flag != ok) {
              *(uint8_t *)(i4 + 0x228 + (int64_t)mem) = 0;
              *(uint32_t *)(i1 + 0x100 + *(int64_t *)(i4 + 0x220 + (int64_t)mem)) =
                   0xffffffff;
              i = 0;
              i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c);
              if (i3 > 0) {
                step = *(int64_t *)(i4 + 0x220 + (int64_t)mem);
                do {
                  str = (char *)(i0 + step);
                  do {
                    flag = *str;
                    ok = str[((int64_t)i * 0xc0 +
                                    *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2758))
                                    - (i0 + step)];
                    if (flag != ok) break;
                    str++;
                  } while (ok != '\0');
                  if (flag == ok) goto L17;
                  i++;
                } while (i < i3);
              }
            }
          } else {
            i = 0;
            *(uint32_t *)(i1 + 0x100 + step) = 0xffffffff;
            i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c);
            if (i3 > 0) {
              step = *(int64_t *)(i4 + 0x220 + (int64_t)mem);
              do {
                str = (char *)(i0 + step);
                do {
                  flag = *str;
                  ok = str[((int64_t)i * 0xc0 +
                                  *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2758)) -
                                  (i0 + step)];
                  if (flag != ok) break;
                  str++;
                } while (ok != '\0');
                if (flag == ok) goto L17;
                i++;
              } while (i < i3);
            }
          }
          goto L18;
        }
L6:
        p3 = (int *)(i4 + 0x22c + (int64_t)mem);
        _read(arg, p3, 4);
        (*(uint64_t*)((char*)&xmm2 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm2 + 0)) = (int64_t)*p3;
        _Var18 = SUB168(ZEXT816(8) * xmm2, 0);
        if (SUB168(ZEXT816(8) * xmm2, 8) != 0) {
          _Var18 = 0xffffffffffffffff;
        }
        obj = operator_new(_Var18);
        i1 = 0;
        *(void **)(i4 + 0x230 + (int64_t)mem) = obj;
        i2 = i1;
        if (0 < *p3) {
          do {
            _read(arg, (void *)(*(int64_t *)(i4 + 0x230 + (int64_t)mem) + 4 +
                                  (int64_t)(int)i2 * 8), 4);
            *(uint32_t *)(i1 + *(int64_t *)(i4 + 0x230 + (int64_t)mem)) = 0xffffffff
            ;
            i = 0;
            i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3114);
            if (i3 > 0) {
              step = *(int64_t *)(i4 + 0x230 + (int64_t)mem);
              node = *(int **)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2750);
              do {
                if (*(int *)((int64_t)*(int *)(step + 4 + i1) * 0x108 + 0x100 +
                            *(int64_t *)(i4 + 0x210 + (int64_t)mem)) == *node) {
                  *(int *)(step + i1) = i;
                  break;
                }
                i++;
                node += 8;
              } while (i < i3);
            }
            idx = (int)i2 + 1;
            i2 = (uint64_t)idx;
            i1 += 8;
          } while ((int)idx < *p3);
        }
        i2 = 0;
        p3 = (int *)(i4 + 0x238 + (int64_t)mem);
        _read(arg, p3, 4);
        (*(uint64_t*)((char*)&xmm3 + 8)) = 0;
        (*(uint64_t*)((char*)&xmm3 + 0)) = (int64_t)*p3;
        _Var18 = SUB168(ZEXT816(8) * xmm3, 0);
        if (SUB168(ZEXT816(8) * xmm3, 8) != 0) {
          _Var18 = 0xffffffffffffffff;
        }
        obj = operator_new(_Var18);
        *(void **)(i4 + 0x240 + (int64_t)mem) = obj;
        i1 = i2;
        if (0 < *p3) {
          do {
            _read(arg, (void *)(*(int64_t *)(i4 + 0x240 + (int64_t)mem) + 4 +
                                  (int64_t)(int)i1 * 8), 4);
            step = *(int64_t *)(i4 + 0x240 + (int64_t)mem);
            if (*(int *)(i2 + 4 + step) == -1) {
              *(uint32_t *)(i2 + step) = 0;
            } else {
              i = 1;
              *(uint32_t *)(i2 + step) = 0xffffffff;
              i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96478);
              if (1 < i3) {
                step = *(int64_t *)(i4 + 0x240 + (int64_t)mem);
                node = *(int **)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96470);
                do {
                  node += 5;
                  if (*(int *)((int64_t)*(int *)(i2 + 4 + step) * 0x108 + 0x100 +
                              *(int64_t *)(i4 + 0x210 + (int64_t)mem)) == *node) {
                    *(int *)(i2 + step) = i;
                    break;
                  }
                  i++;
                } while (i < i3);
              }
            }
            idx = (int)i1 + 1;
            i1 = (uint64_t)idx;
            i2 += 8;
          } while ((int)idx < *p3);
        }
        if (*(char *)(ctx + 0x14372) == '\0') {
          str = &DAT_1401308e0;
        } else {
          str = "Model structure is different from pmm. file:%s";
        }
L7:
        sprintf_s((char *)((int64_t)ctx + 0xa54d9), 0x100, str);
        i3 = 0;
        if (*(char *)(i4 + 0x228 + (int64_t)mem) == '\0' ||
            *(char *)(i4 + 0x218 + (int64_t)mem) == '\0') {
          if (*(char *)(ctx + 0x14372) == '\0') {
            IVar22 = DialogBoxParamA((HINSTANCE)*ctx, (LPCSTR)0x330, (HWND)ctx[0x142d9],
                                     mmd_motion_001, 0);
            i = (int)IVar22;
          } else {
            IVar22 = DialogBoxParamA((HINSTANCE)*ctx, (LPCSTR)0x331, (HWND)ctx[0x142d9],
                                     mmd_motion_001, 0);
            i = (int)IVar22;
          }
          if (i == 5 || i == 2) {
            _close(arg);
            if (s_val3 != 0) {
              p2 = (uint64_t *)((int64_t)mem + 0x220);
              do {
                if ((void *)p2[-2] != NULL) {
                  operator_delete__((void *)p2[-2]);
                  p2[-2] = 0;
                }
                if ((void *)*p2 != NULL) {
                  operator_delete__((void *)*p2);
                  *p2 = 0;
                }
                if ((void *)p2[2] != NULL) {
                  operator_delete__((void *)p2[2]);
                  p2[2] = 0;
                }
                if ((void *)p2[4] != NULL) {
                  operator_delete__((void *)p2[4]);
                  p2[4] = 0;
                }
                i3++;
                p2 += 0x4a;
              } while (i3 < (int)(uint32_t)s_val3);
            }
            if (mem != NULL) {
              operator_delete__(mem);
            }
            mmd_project_reset((int64_t)ctx);
            mmd_ui_mode_refresh((int64_t)ctx);
            return;
          }
          if (i == 3) goto code_r0x00014007aa98;
          if (i == 4) {
            i2 = (uint64_t)s_val1;
            obj = (void *)ctx[i2 + 0x17d];
            if (obj != NULL) {
              mmd_model_018((int64_t)obj);
              operator_delete(obj);
              i2 = (uint64_t)s_val1;
            }
            ctx[i2 + 0x17d] = 0;
            *(uint8_t *)(i4 + 4 + (int64_t)mem) = 1;
            _read(arg, (void *)(i4 + 0x248 + (int64_t)mem), 1);
            _read(arg, &s_val0, 1);
            _read(arg, s_buf0, 4);
            step = 4;
            do {
              _read(arg, s_buf0, 4);
              step--;
            } while (step != 0);
            _read(arg, &s_val0, 1);
            cur = (byte *)(i4 + 0x205 + (int64_t)mem);
            if (*cur != 0) {
              k = 0;
              do {
                _read(arg, &s_val0, 1);
                k++;
              } while (k < *cur);
            }
            _read(arg, s_buf0, 4);
            _read(arg, s_buf0, 4);
            i3 = 0;
            if (0 < *(int *)(i4 + 0x208 + (int64_t)mem)) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                step = 4;
                do {
                  _read(arg, &s_val0, 1);
                  _read(arg, &s_val0, 1);
                  _read(arg, &s_val0, 1);
                  _read(arg, &s_val0, 1);
                  step--;
                } while (step != 0);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, &s_val0, 1);
                _read(arg, &s_val0, 1);
                i3++;
                ctx = s_ptr0;
              } while (i3 < *(int *)(i4 + 0x208 + (int64_t)mem));
            }
            _read(arg, &s_val13, 4);
            i3 = 0;
            if (s_val13 > 0) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                step = 4;
                do {
                  _read(arg, &s_val0, 1);
                  _read(arg, &s_val0, 1);
                  _read(arg, &s_val0, 1);
                  _read(arg, &s_val0, 1);
                  step--;
                } while (step != 0);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, &s_val0, 1);
                _read(arg, &s_val0, 1);
                i3++;
                ctx = s_ptr0;
              } while (i3 < s_val13);
            }
            i = 0;
            i3 = i;
            if (0 < *(int *)(i4 + 0x21c + (int64_t)mem)) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, &s_val0, 1);
                i3++;
              } while (i3 < *(int *)(i4 + 0x21c + (int64_t)mem));
            }
            _read(arg, &s_val13, 4);
            i3 = i;
            if (s_val13 > 0) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, &s_val0, 1);
                i3++;
              } while (i3 < s_val13);
            }
            _read(arg, s_buf0, 4);
            _read(arg, s_buf0, 4);
            _read(arg, s_buf0, 4);
            _read(arg, &s_val0, 1);
            i3 = i;
            if (0 < *(int *)(i4 + 0x22c + (int64_t)mem)) {
              do {
                _read(arg, &s_val0, 1);
                i3++;
              } while (i3 < *(int *)(i4 + 0x22c + (int64_t)mem));
            }
            i3 = i;
            if (0 < *p3) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                i3++;
              } while (i3 < *p3);
            }
            _read(arg, &s_val0, 1);
            _read(arg, &s_val13, 4);
            if (s_val13 > 0) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, &s_val0, 1);
                i3 = 0;
                if (0 < *(int *)(i4 + 0x22c + (int64_t)mem)) {
                  do {
                    _read(arg, &s_val0, 1);
                    i3++;
                  } while (i3 < *(int *)(i4 + 0x22c + (int64_t)mem));
                }
                i3 = 0;
                if (0 < *p3) {
                  do {
                    _read(arg, s_buf0, 4);
                    _read(arg, s_buf0, 4);
                    i3++;
                  } while (i3 < *p3);
                }
                _read(arg, &s_val0, 1);
                i++;
                ctx = s_ptr0;
              } while (i < s_val13);
            }
            i5 = 0;
            i = 0;
            i3 = i;
            if (0 < *(int *)(i4 + 0x208 + (int64_t)mem)) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, &s_val0, 1);
                _read(arg, &s_val0, 1);
                _read(arg, &s_val0, 1);
                i3++;
              } while (i3 < *(int *)(i4 + 0x208 + (int64_t)mem));
            }
            i3 = i5;
            if (0 < *(int *)(i4 + 0x21c + (int64_t)mem)) {
              do {
                _read(arg, s_buf0, 4);
                i3++;
              } while (i3 < *(int *)(i4 + 0x21c + (int64_t)mem));
            }
            if (0 < *(int *)(i4 + 0x22c + (int64_t)mem)) {
              do {
                _read(arg, &s_val0, 1);
                i++;
              } while (i < *(int *)(i4 + 0x22c + (int64_t)mem));
            }
            if (0 < *p3) {
              do {
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                _read(arg, s_buf0, 4);
                i5++;
              } while (i5 < *p3);
            }
            _read(arg, &s_val0, 1);
            p = s_buf0;
            goto L1;
          }
        }
        _read(arg, (void *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3108), 1);
        *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3109) =
             *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3108);
        *(uint32_t *)(ctx + 0x14280) =
             (uint32_t)*(byte *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3108);
        _read(arg, &s_val0, 1);
        if (s_val0 == 1) {
          *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3119) = 1;
        } else {
          *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3119) = 0;
        }
        _read(arg, (void *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x311c), 4);
        i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x311c);
        if (i3 > -1) {
          i3 = *(int *)((int64_t)i3 * 0x108 + 0x100 +
                           *(int64_t *)(i4 + 0x210 + (int64_t)mem));
          if (i3 < 0) {
            i3 = -1;
          }
          *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x311c) = i3;
        }
        step = 0x3130;
        do {
          _read(arg, &s_val29, 4);
          if (*(char *)(i4 + 0x228 + (int64_t)mem) != '\0') {
            *(uint32_t *)(step + ctx[(uint64_t)s_val1 + 0x17d]) = s_val29;
          }
          step += 4;
        } while (step < 0x3140);
        _read(arg, &s_val0, 1);
        k = 0;
        cur = (byte *)(i4 + 0x205 + (int64_t)mem);
        if (*(char *)(i4 + 0x206 + (int64_t)mem) == '\0') {
          if (*cur != 0) {
            do {
              _read(arg, &s_val0, 1);
              k++;
            } while (k < *cur);
          }
        } else if (*cur != 0) {
          do {
            _read(arg, &s_val0, 1);
            if (s_val0 == 1) {
              *(uint8_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2770) + 100 +
               (uint64_t)k * 0x65) = 1;
            } else {
              *(uint8_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2770) + 100 +
               (uint64_t)k * 0x65) = 0;
            }
            k++;
          } while (k < *cur);
        }
        _read(arg, (void *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3548), 4);
        _read(arg, (void *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x354c), 4);
        i3 = *(int *)(i4 + 0x208 + (int64_t)mem);
        i2 = (uint64_t)s_val1;
        i5 = 0;
        i = *(int *)(ctx[i2 + 0x17d] + 0x3110) - i3;
        s_ptr1 = (int *)((uint64_t)s_ptr1 & 0xffffffff00000000);
        s_val6 = i;
        if (i3 > 0) {
          s_ptr3 = NULL;
          do {
            p3 = s_ptr3;
            if (*(char *)(i4 + 0x218 + (int64_t)mem) == '\0') {
              i3 = *(int *)((int64_t)s_ptr3 +
                               *(int64_t *)(i4 + 0x210 + (int64_t)mem) + 0x100);
              if (i3 > -1) {
                step = (int64_t)i3 * 0x3c;
                _read(arg, (void *)(step + *(int64_t *)(ctx[i2 + 0x17d] + 0x2790)), 0xc
                     );
                i3 = *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 8
                                 + step);
                if (i3 != 0) {
                  *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 8 +
                          step) = i3 + i;
                }
                i0 = 0;
                i6 = 4;
                do {
                  _read(arg, (void *)(*(int64_t *)
                                          (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0
                                         + 0xc + step), 1);
                  _read(arg, (void *)(*(int64_t *)
                                          (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0
                                         + 0x10 + step), 1);
                  _read(arg, (void *)(*(int64_t *)
                                          (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0
                                         + 0x14 + step), 1);
                  _read(arg, (void *)(*(int64_t *)
                                          (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0
                                         + 0x18 + step), 1);
                  i0++;
                  i6--;
                } while (i6 != 0);
                goto L8;
              }
              _read(arg, s_buf2, 4);
              _read(arg, s_buf2, 4);
              _read(arg, (void *)((int64_t)(int)s_ptr1 * 0x108 + 0x104 +
                                    *(int64_t *)(i4 + 0x210 + (int64_t)mem)),4);
              step = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
              i3 = *(int *)((int64_t)p3 + step + 0x104);
              if (i3 != 0) {
                *(int *)((int64_t)p3 + step + 0x104) = i3 + i;
              }
              step = 4;
              do {
                _read(arg, &s_val0, 1);
                _read(arg, &s_val0, 1);
                _read(arg, &s_val0, 1);
                _read(arg, &s_val0, 1);
                step--;
              } while (step != 0);
              _read(arg, s_buf2, 4);
              _read(arg, s_buf2, 4);
              _read(arg, s_buf2, 4);
              _read(arg, s_buf2, 4);
              _read(arg, s_buf2, 4);
              _read(arg, s_buf2, 4);
              _read(arg, s_buf2, 4);
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
            } else {
              step = (int64_t)i5 * 0x3c;
              _read(arg, (void *)(step + *(int64_t *)(ctx[i2 + 0x17d] + 0x2790)), 0xc);
              i0 = 0;
              i6 = 4;
              do {
                _read(arg, (void *)(*(int64_t *)
                                        (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0 +
                                       0xc + step), 1);
                _read(arg, (void *)(*(int64_t *)
                                        (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0 +
                                       0x10 + step), 1);
                _read(arg, (void *)(*(int64_t *)
                                        (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0 +
                                       0x14 + step), 1);
                _read(arg, (void *)(*(int64_t *)
                                        (ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i0 +
                                       0x18 + step), 1);
                i0++;
                i6--;
              } while (i6 != 0);
L8:
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)
                                     + 0x1c + step), 0x1e);
              i = s_val6;
            }
            i5 = (int)s_ptr1 + 1;
            s_ptr3 += 0x42;
            s_ptr1 = (int *)CONCAT44((*(uint32_t*)((char*)&s_ptr1 + 4)), i5);
            if (*(int *)(i4 + 0x208 + (int64_t)mem) <= i5) break;
            i2 = (uint64_t)s_val1;
          } while( true );
        }
        _read(arg, &s_val4, 4);
        s_val6 = 0;
        if (s_val4 > 0) {
          do {
            step = 0;
            _read(arg, &s_val12, 4);
            s_val12 = s_val12 + i;
            _read(arg, (void *)((uint64_t)s_val12 * 0x3c +
                                  *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)),
                  0xc);
            i3 = *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 4 +
                             (uint64_t)s_val12 * 0x3c);
            if (*(int *)(i4 + 0x208 + (int64_t)mem) <= i3) {
              *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 4 +
                      (uint64_t)s_val12 * 0x3c) = i3 + i;
            }
            i3 = *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 8 +
                             (uint64_t)s_val12 * 0x3c);
            if (i3 != 0) {
              *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 8 +
                      (uint64_t)s_val12 * 0x3c) = i3 + i;
            }
            i0 = 4;
            do {
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)
                                     + (uint64_t)s_val12 * 0x3c + 0xc + step), 1);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)
                                     + (uint64_t)s_val12 * 0x3c + 0x10 + step), 1);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)
                                     + (uint64_t)s_val12 * 0x3c + 0x14 + step), 1);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)
                                     + (uint64_t)s_val12 * 0x3c + 0x18 + step), 1);
              step++;
              i0--;
            } while (i0 != 0);
            _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) +
                                   0x1c + (uint64_t)s_val12 * 0x3c), 0x1e);
            s_val6++;
          } while (s_val6 < s_val4);
        }
        step = 0;
        if ((*(char *)(i4 + 0x218 + (int64_t)mem) == '\0') &&
           (i3 = 0, i0 = step, 0 < *(int *)(i4 + 0x208 + (int64_t)mem))) {
          do {
            i6 = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
            i = *(int *)(i0 + 0x100 + i6);
            if (i < 0) {
              idx = *(uint32_t *)(i0 + 0x104 + i6);
              while (idx != 0) {
                i6 = (uint64_t)idx * 0x3c;
                idx = *(uint32_t *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) +
                                   8 + i6);
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + i6) = 0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 4 + i6) = 0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 8 + i6) = 0;
                *(uint8_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x38 + i6) =
                     0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x1c + i6) =
                     0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x20 + i6) =
                     0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x24 + i6) =
                     0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x34 + i6) =
                     0x3f800000;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x28 + i6) =
                     0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x2c + i6) =
                     0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790) + 0x30 + i6) =
                     0;
              }
            } else {
              *(int *)((int64_t)
                       *(int *)((int64_t)i * 0x3c + 8 +
                               *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)) *
                       0x3c + 4 + *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2790)) =
                   i;
            }
            i3++;
            i0 += 0x108;
          } while (i3 < *(int *)(i4 + 0x208 + (int64_t)mem));
        }
        i3 = *(int *)(i4 + 0x21c + (int64_t)mem);
        i5 = 0;
        i = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c) - i3;
        if (i3 > 0) {
          do {
            if (*(char *)(i4 + 0x228 + (int64_t)mem) == '\0') {
              i3 = *(int *)(step + 0x100 + *(int64_t *)(i4 + 0x220 + (int64_t)mem));
              if (i3 < 0) {
                _read(arg, s_buf5, 4);
                _read(arg, s_buf5, 4);
                _read(arg, (void *)((int64_t)i5 * 0x108 + 0x104 +
                                      *(int64_t *)(i4 + 0x220 + (int64_t)mem)),4);
                i0 = *(int64_t *)(i4 + 0x220 + (int64_t)mem);
                i3 = *(int *)(step + 0x104 + i0);
                if (i3 != 0) {
                  *(int *)(step + 0x104 + i0) = i3 + i;
                }
                _read(arg, s_buf5, 4);
                idx = 1;
                cur = &s_val0;
                goto L9;
              }
              s_val19 = (int64_t)i3 * 5;
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798)
                                    + (int64_t)i3 * 0x14), 0x11);
              i3 = *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 8 +
                               s_val19 * 4);
              if (i3 != 0) {
                *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 8 +
                        s_val19 * 4) = i3 + i;
              }
            } else {
              idx = 0x11;
              cur = (byte *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) +
                                (int64_t)i5 * 0x14);
L9:
              _read(arg, cur, idx);
            }
            i5++;
            step += 0x108;
          } while (i5 < *(int *)(i4 + 0x21c + (int64_t)mem));
        }
        i3 = 0;
        _read(arg, &s_val4, 4);
        if (s_val4 > 0) {
          do {
            _read(arg, &s_val18, 4);
            s_val18 = s_val18 + i;
            _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) +
                                  (uint64_t)s_val18 * 0x14), 0x11);
            i5 = *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 4 +
                             (uint64_t)s_val18 * 0x14);
            if (*(int *)(i4 + 0x21c + (int64_t)mem) <= i5) {
              *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 4 +
                      (uint64_t)s_val18 * 0x14) = i5 + i;
            }
            i5 = *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 8 +
                             (uint64_t)s_val18 * 0x14);
            if (i5 != 0) {
              *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 8 +
                      (uint64_t)s_val18 * 0x14) = i5 + i;
            }
            i3++;
          } while (i3 < s_val4);
        }
        i2 = 0;
        if ((*(char *)(i4 + 0x228 + (int64_t)mem) == '\0') &&
           (i3 = 0, 0 < *(int *)(i4 + 0x21c + (int64_t)mem))) {
          step = 0;
          do {
            i0 = *(int64_t *)(i4 + 0x220 + (int64_t)mem);
            i = *(int *)(step + 0x100 + i0);
            if (i < 0) {
              i = *(int *)(step + 0x104 + i0);
              while (i != 0) {
                i0 = (int64_t)i;
                i = *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 8
                                 + i0 * 0x14);
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + i0 * 0x14) =
                     0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 4 + i0 * 0x14
                 ) = 0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 8 + i0 * 0x14
                 ) = 0;
                *(uint8_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 0x10 +
                 i0 * 0x14) = 0;
                *(uint32_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 0xc +
                 i0 * 0x14) = 0;
              }
            } else {
              *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 4 +
                      (int64_t)
                      *(int *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2798) + 8 +
                              (int64_t)i * 0x14) * 0x14) = i;
            }
            i3++;
            step += 0x108;
          } while (i3 < *(int *)(i4 + 0x21c + (int64_t)mem));
        }
        _read(arg, *(void **)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0), 0xd);
        i1 = i2;
        if (0 < *(int *)(i4 + 0x22c + (int64_t)mem)) {
          do {
            _read(arg, &s_val0, 1);
            i3 = *(int *)(i2 + *(int64_t *)(i4 + 0x230 + (int64_t)mem));
            if (i3 > -1) {
              step = *(int64_t *)
                        (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x10);
              if (s_val0 == 1) {
                *(uint8_t *)(i3 + step) = 1;
              } else {
                *(uint8_t *)(i3 + step) = 0;
              }
            }
            idx = (int)i1 + 1;
            i1 = (uint64_t)idx;
            i2 += 8;
          } while ((int)idx < *(int *)(i4 + 0x22c + (int64_t)mem));
        }
        i1 = 0;
        i2 = i1;
        if (0 < *(int *)(i4 + 0x238 + (int64_t)mem)) {
          do {
            _read(arg, &s_val31, 4);
            _read(arg, &s_val33, 4);
            i3 = *(int *)(i1 + *(int64_t *)(i4 + 0x240 + (int64_t)mem));
            if (i3 > -1) {
              *(uint32_t *)
               (*(int64_t *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x20)
               + (int64_t)i3 * 8) = s_val31;
              *(uint32_t *)
               (*(int64_t *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x20)
                + 4 + (int64_t)i3 * 8) = s_val33;
            }
            idx = (int)i2 + 1;
            i2 = (uint64_t)idx;
            i1 += 8;
          } while ((int)idx < *(int *)(i4 + 0x238 + (int64_t)mem));
        }
        i3 = 0;
        _read(arg, &s_val0, 1);
        if (s_val0 == 1) {
          *(uint8_t *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x18) = 1
          ;
        } else {
          *(uint8_t *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x18) = 0
          ;
        }
        _read(arg, &s_val4, 4);
        if (s_val4 > 0) {
          do {
            i1 = 0;
            _read(arg, &s_val16, 4);
            _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) +
                                  (uint64_t)s_val16 * 0x28), 0xd);
            i2 = i1;
            if (0 < *(int *)(i4 + 0x22c + (int64_t)mem)) {
              do {
                _read(arg, &s_val0, 1);
                i = *(int *)(i1 + *(int64_t *)(i4 + 0x230 + (int64_t)mem));
                if (i > -1) {
                  step = *(int64_t *)
                            (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x10 +
                            (uint64_t)s_val16 * 0x28);
                  if (s_val0 == 1) {
                    *(uint8_t *)(i + step) = 1;
                  } else {
                    *(uint8_t *)(i + step) = 0;
                  }
                }
                idx = (int)i2 + 1;
                i2 = (uint64_t)idx;
                i1 += 8;
              } while ((int)idx < *(int *)(i4 + 0x22c + (int64_t)mem));
            }
            i1 = 0;
            i2 = i1;
            if (0 < *(int *)(i4 + 0x238 + (int64_t)mem)) {
              do {
                _read(arg, s_buf9, 4);
                _read(arg, &s_val27, 4);
                i = *(int *)(i1 + *(int64_t *)(i4 + 0x240 + (int64_t)mem));
                if (i > -1) {
                  *(uint32_t *)
                   (*(int64_t *)
                     (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x20 +
                     (uint64_t)s_val16 * 0x28) + (int64_t)i * 8) = s_buf9[0];
                  *(uint32_t *)
                   (*(int64_t *)
                     (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x20 +
                     (uint64_t)s_val16 * 0x28) + 4 + (int64_t)i * 8) = s_val27;
                }
                idx = (int)i2 + 1;
                i2 = (uint64_t)idx;
                i1 += 8;
              } while ((int)idx < *(int *)(i4 + 0x238 + (int64_t)mem));
            }
            _read(arg, &s_val0, 1);
            if (s_val0 == 1) {
              *(uint8_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x18 +
               (uint64_t)s_val16 * 0x28) = 1;
            } else {
              *(uint8_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x27a0) + 0x18 +
               (uint64_t)s_val16 * 0x28) = 0;
            }
            i3++;
          } while (i3 < s_val4);
        }
        step = 0;
        s_val6 = 0;
        if (0 < *(int *)(i4 + 0x208 + (int64_t)mem)) {
          do {
            i3 = *(int *)(step + 0x100 + *(int64_t *)(i4 + 0x210 + (int64_t)mem));
            i0 = (int64_t)i3;
            if (i3 < 0) {
              _read(arg, s_buf4, 4);
              _read(arg, s_buf4, 4);
              _read(arg, s_buf4, 4);
              _read(arg, s_buf4, 4);
              _read(arg, s_buf4, 4);
              _read(arg, s_buf4, 4);
              _read(arg, s_buf4, 4);
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
              _read(arg, &s_val0, 1);
            } else {
              i6 = i0 * 0x270;
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)
                                     + 0x148 + i6), 4);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)
                                     + 0x14c + i6), 4);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)
                                     + 0x150 + i6), 4);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)
                                     + 0x154 + i6), 4);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)
                                     + 0x158 + i6), 4);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)
                                     + 0x15c + i6), 4);
              _read(arg, (void *)(*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)
                                     + 0x160 + i6), 4);
              _read(arg, &s_val0, 1);
              if (s_val0 == 1) {
                *(uint8_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748) + 0x1f5 + i6) =
                     1;
              } else {
                *(uint8_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748) + 0x1f5 + i6) =
                     0;
              }
              _read(arg, &s_val0, 1);
              if (s_val0 == 1) {
                *(uint8_t *)
                 (i0 + *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3128)) = 1;
              } else {
                *(uint8_t *)
                 (i0 + *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3128)) = 0;
              }
              _read(arg, &s_val0, 1);
              if (s_val0 == 1) {
                *(uint8_t *)
                 (i0 + *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3120)) = 1;
              } else {
                *(uint8_t *)
                 (i0 + *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3120)) = 0;
              }
            }
            step += 0x108;
            s_val6++;
          } while (s_val6 < *(int *)(i4 + 0x208 + (int64_t)mem));
        }
        i1 = 0;
        i2 = i1;
        if (0 < *(int *)(i4 + 0x21c + (int64_t)mem)) {
          do {
            i3 = *(int *)(i1 + 0x100 + *(int64_t *)(i4 + 0x220 + (int64_t)mem));
            if (i3 < 0) {
              p = &s_val36;
            } else {
              p = (uint8_t *)
                        (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2758) + 0x38 +
                        (int64_t)i3 * 0xc0);
            }
            _read(arg, p, 4);
            idx = (int)i2 + 1;
            i1 += 0x108;
            i2 = (uint64_t)idx;
          } while ((int)idx < *(int *)(i4 + 0x21c + (int64_t)mem));
        }
        i1 = 0;
        i2 = i1;
        if (0 < *(int *)(i4 + 0x22c + (int64_t)mem)) {
          do {
            _read(arg, &s_val0, 1);
            i3 = *(int *)(i1 + *(int64_t *)(i4 + 0x230 + (int64_t)mem));
            if (i3 > -1) {
              step = (int64_t)i3 * 0x20;
              if (s_val0 == 1) {
                *(uint8_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2750) + 0x1a + step) =
                     1;
              } else {
                *(uint8_t *)
                 (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2750) + 0x1a + step) =
                     0;
              }
            }
            idx = (int)i2 + 1;
            i2 = (uint64_t)idx;
            i1 += 8;
          } while ((int)idx < *(int *)(i4 + 0x22c + (int64_t)mem));
        }
        i1 = 0;
        pHVar16 = GetMenu((HWND)ctx[0x142d9]);
        EnableMenuItem(pHVar16, 0x120, 0);
        pHVar16 = GetMenu((HWND)ctx[0x142d9]);
        EnableMenuItem(pHVar16, 0x121, 0);
        i2 = i1;
        if (0 < *(int *)(i4 + 0x238 + (int64_t)mem)) {
          do {
            _read(arg, &s_val23, 4);
            _read(arg, &s_val20, 4);
            _read(arg, &s_val25, 4);
            _read(arg, &s_val26, 4);
            i3 = *(int *)(i1 + *(int64_t *)(i4 + 0x240 + (int64_t)mem));
            step = (int64_t)i3;
            if (i3 > -1) {
              *(uint32_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96470) + 4 + step * 0x14)
                   = s_val23;
              *(uint32_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96470) + 8 + step * 0x14)
                   = s_val20;
              *(uint32_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96470) + 0xc +
               step * 0x14) = s_val25;
              *(uint32_t *)
               (*(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96470) + 0x10 +
               step * 0x14) = s_val26;
            }
            idx = (int)i2 + 1;
            i2 = (uint64_t)idx;
            i1 += 8;
          } while ((int)idx < *(int *)(i4 + 0x238 + (int64_t)mem));
        }
        _read(arg, &s_val0, 1);
        if (s_val0 == 1) {
          *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x355a) = 1;
        } else {
          *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x355a) = 0;
        }
        _read(arg, (void *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x355c), 4);
        _read(arg, &s_val0, 1);
        if (s_val0 == 1) {
          *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3b68) = 1;
        } else {
          *(uint8_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3b68) = 0;
        }
        _read(arg, (void *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3109), 1);
      }
      s_val11++;
    } while (s_val11 < s_val3);
  }
  b1 = *(uint8_t *)(ctx + 0x65);
  if (*(char *)(ctx + 0x65) == '\0' &&
      ctx[(uint64_t)*(byte *)(ctx + 0x27c) + 0x17d] == 0) {
    b1 = 1;
  }
  *(uint8_t *)(ctx + 0x65) = b1;
  if (ctx[0x7a] != 0) {
    operator_delete__((void *)ctx[0x7a]);
    ctx[0x7a] = 0;
  }
  if (ctx[0x7b] != 0) {
    operator_delete__((void *)ctx[0x7b]);
    ctx[0x7b] = 0;
  }
  if (ctx[0x7c] != 0) {
    operator_delete__((void *)ctx[0x7c]);
    ctx[0x7c] = 0;
  }
  if (ctx[0x7d] != 0) {
    operator_delete__((void *)ctx[0x7d]);
    ctx[0x7d] = 0;
  }
  step = 0xff;
  idx = 0;
  item = ctx + 0x7e;
  do {
    if (item[0x13c8a] != 0) {
      if ((int64_t *)item[0x13c8a] != NULL) {
        mmd_startup_004((int64_t *)item[0x13c8a]);
      }
      item[0x13c8a] = 0;
    }
    if (*item != 0) {
      operator_delete__((void *)*item);
      *item = 0;
    }
    item++;
    step--;
  } while (step != 0);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b4);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  if (*(char *)(ctx + 0x14372) == '\0') {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b4);
    SendMessageW(pHVar17, 0x143, 0, 0x1012b6d0);
  } else {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b4);
    SendMessageA(pHVar17, 0x143, 0, 0x1012b6b8);
  }
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1da);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  if (*(char *)(ctx + 0x14372) == '\0') {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1da);
    SendMessageW(pHVar17, 0x143, 0, 0x1012b770);
  } else {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1da);
    SendMessageA(pHVar17, 0x143, 0, 0x1012b768);
  }
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c1);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  if (*(char *)(ctx + 0x14372) == '\0') {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c1);
    SendMessageW(pHVar17, 0x143, 0, 0x1012b740);
  } else {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c1);
    SendMessageA(pHVar17, 0x143, 0, 0x1012b73c);
  }
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c2);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  do {
    step = 0;
    item = ctx + 0x17d;
    do {
      if ((*item != 0) && (i4 = *item, *(byte *)(i4 + 0x3108) == idx)) {
        if (*(char *)(ctx + 0x14372) == '\0') {
          pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b4);
          SendMessageA(pHVar17, 0x143, 0, i4 + 0x22c0);
          i4 = ctx[step + 0x17d];
          pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1da);
          SendMessageA(pHVar17, 0x143, 0, i4 + 0x22c0);
          step = ctx[step + 0x17d];
          pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c1);
          step += 0x22c0;
        } else {
          i4 = ctx[step + 0x17d];
          pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b4);
          SendMessageA(pHVar17, 0x143, 0, i4 + 0x22f2);
          i4 = ctx[step + 0x17d];
          pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1da);
          SendMessageA(pHVar17, 0x143, 0, i4 + 0x22f2);
          step = ctx[step + 0x17d];
          pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c1);
          step += 0x22f2;
        }
        SendMessageA(pHVar17, 0x143, 0, step);
        break;
      }
      step++;
      item++;
    } while (step < 0xff);
    idx++;
  } while ((int)idx < 0xff);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  pHVar17 = (HWND)ctx[0x142d9];
  if (*(char *)(ctx + 0x65) == '\0') {
    if (*(char *)(ctx + 0x14372) == '\0') {
      pHVar17 = GetDlgItem(pHVar17, 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b680);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b688);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b690);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b698);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b6b0);
    } else {
      pHVar17 = GetDlgItem(pHVar17, 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b620);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b630);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b640);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b650);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b67c);
    }
    k = *(byte *)(ctx[(uint64_t)*(byte *)(ctx + 0x27c) + 0x17d] + 0x3108);
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b4);
    SendMessageA(pHVar17, 0x14e, (uint64_t)k, 0);
    mmd_model_024((uint64_t *)ctx[(uint64_t)*(byte *)(ctx + 0x27c) + 0x17d]);
  } else {
    if (*(char *)(ctx + 0x14372) == '\0') {
      pHVar17 = GetDlgItem(pHVar17, 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b680);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b688);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b690);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b698);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b6a0);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b6a8);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b6b0);
    } else {
      pHVar17 = GetDlgItem(pHVar17, 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b620);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b630);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b640);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b650);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b660);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b670);
      pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b67c);
    }
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b4);
    SendMessageA(pHVar17, 0x14e, 0, 0);
  }
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1b1);
  SendMessageA(pHVar17, 0x14e, 3, 0);
  mem = operator_new(840000);
  ctx[0x7a] = mem;
  memset(mem, 0, 840000);
  mem = operator_new(400000);
  ctx[0x7b] = mem;
  memset(mem, 0, 400000);
  mem = operator_new(240000);
  ctx[0x7c] = mem;
  memset(mem, 0, 240000);
  mem = operator_new(360000);
  ctx[0x7d] = mem;
  memset(mem, 0, 360000);
  if (*(char *)(ctx[0x142dc] + 0x3aa44) == '\0') {
    *(uint8_t *)(ctx[0x7c] + 0xc) = 0;
  } else {
    *(uint8_t *)(ctx[0x7c] + 0xc) = 1;
  }
  i1 = 0;
  *(uint32_t *)(ctx[0x7c] + 0x10) = 0x3c3851ec;
  *(uint32_t *)(ctx + 0x143ba) = 1;
  *(uint8_t *)(ctx + 0x1421f) = 0;
  *(uint32_t *)(ctx[0x7d] + 0x1c) = 10;
  *(uint32_t *)(ctx[0x7d] + 0xc) = 0x411ccccd;
  *(uint32_t *)(ctx[0x7d] + 0x14) = 0xbf800000;
  i2 = i1;
  do {
    i2 += 0xa8;
    *(uint32_t *)(ctx[0x7a] + -0x5c + i2) = 0xffffffff;
    *(uint32_t *)(ctx[0x7a] + -8 + i2) = 0xffffffff;
  } while ((int64_t)i2 < 840000);
  step = 0xff;
  item = ctx + 0x7e;
  do {
    mem = operator_new(600000);
    *item = (int64_t)mem;
    memset(mem, 0, 600000);
    i3 = s_val15;
    *(uint8_t *)((int64_t)mem + 0xc) = 1;
    *(uint32_t *)(*item + 0x10) = 0xffffffff;
    step--;
    *(uint32_t *)(*item + 0x34) = 0x3f800000;
    *(uint32_t *)(*item + 0x38) = 0x3f800000;
    item[0x13c8a] = 0;
    item++;
  } while (step != 0);
  _read(s_val15, (void *)ctx[0x7a], 0x28);
  _read(i3, (void *)(ctx[0x7a] + 0x4c), 4);
  _read(i3, (void *)(ctx[0x7a] + 0x50), 4);
  step = 6;
  i2 = i1;
  do {
    _read(i3, (void *)(i2 + 0x28 + ctx[0x7a]), 1);
    _read(i3, (void *)(i2 + 0x2e + ctx[0x7a]), 1);
    _read(i3, (void *)(i2 + 0x34 + ctx[0x7a]), 1);
    _read(i3, (void *)(i2 + 0x3a + ctx[0x7a]), 1);
    i2++;
    step--;
  } while (step != 0);
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)(ctx[0x7a] + 0x40) = 1;
  } else {
    *(uint8_t *)(ctx[0x7a] + 0x40) = 0;
  }
  _read(i3, (void *)(ctx[0x7a] + 0x44), 4);
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)(ctx[0x7a] + 0x48) = 1;
  } else {
    *(uint8_t *)(ctx[0x7a] + 0x48) = 0;
  }
  _read(i3, &s_val4, 4);
  i2 = 0;
  if (s_val4 > 0) {
    do {
      _read(i3, &s_val7, 4);
      _read(i3, (void *)((uint64_t)s_val7 * 0x54 + ctx[0x7a]), 0x28);
      _read(i3, (void *)((uint64_t)s_val7 * 0x54 + 0x4c + ctx[0x7a]), 4);
      _read(i3, (void *)((uint64_t)s_val7 * 0x54 + 0x50 + ctx[0x7a]), 4);
      step = 6;
      j = i2;
      do {
        _read(i3, (void *)((uint64_t)s_val7 * 0x54 + j + 0x28 + ctx[0x7a]), 1);
        _read(i3, (void *)((uint64_t)s_val7 * 0x54 + j + 0x2e + ctx[0x7a]), 1);
        _read(i3, (void *)((uint64_t)s_val7 * 0x54 + j + 0x34 + ctx[0x7a]), 1);
        _read(i3, (void *)((uint64_t)s_val7 * 0x54 + j + 0x3a + ctx[0x7a]), 1);
        j++;
        step--;
      } while (step != 0);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)((uint64_t)s_val7 * 0x54 + 0x40 + ctx[0x7a]) = 1;
      } else {
        *(uint8_t *)((uint64_t)s_val7 * 0x54 + 0x40 + ctx[0x7a]) = 0;
      }
      _read(i3, (void *)((uint64_t)s_val7 * 0x54 + 0x44 + ctx[0x7a]), 4);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)((uint64_t)s_val7 * 0x54 + 0x48 + ctx[0x7a]) = 1;
      } else {
        *(uint8_t *)((uint64_t)s_val7 * 0x54 + 0x48 + ctx[0x7a]) = 0;
      }
      idx = (int)i1 + 1;
      i1 = (uint64_t)idx;
    } while ((int)idx < s_val4);
  }
  _read(i3, (void *)((int64_t)ctx + 0x36c), 4);
  _read(i3, ctx + 0x6e, 4);
  _read(i3, (void *)((int64_t)ctx + 0x374), 4);
  _read(i3, ctx + 0x68, 4);
  _read(i3, (void *)((int64_t)ctx + 0x344), 4);
  _read(i3, ctx + 0x14320, 4);
  _read(i3, ctx + 0x69, 4);
  _read(i3, (void *)((int64_t)ctx + 0x34c), 4);
  _read(i3, ctx + 0x6a, 4);
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)((int64_t)ctx + 0x354) = 1;
  } else {
    *(uint8_t *)((int64_t)ctx + 0x354) = 0;
  }
  fy = *(float *)((int64_t)ctx + 0x9f0b4);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1bf);
  SendMessageA(pHVar17, 0x405, 1, (int64_t)fy);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c0);
  i = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c0);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i);
  sprintf_s(s_buf10, 0x100, "%3d", (int)fy);
  pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1c0);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  b2 = *(char *)((int64_t)ctx + 0x354) == '\0';
  if (b2) {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1be);
  } else {
    pHVar17 = GetDlgItem((HWND)ctx[0x142d9], 0x1be);
  }
  SendMessageA(pHVar17, 0xf1, (uint64_t)b2, 0);
  _read(i3, (void *)ctx[0x7b], 4);
  _read(i3, (void *)(ctx[0x7b] + 4), 4);
  _read(i3, (void *)(ctx[0x7b] + 8), 4);
  _read(i3, (void *)(ctx[0x7b] + 0x18), 4);
  _read(i3, (void *)(ctx[0x7b] + 0x1c), 4);
  _read(i3, (void *)(ctx[0x7b] + 0x20), 4);
  _read(i3, (void *)(ctx[0x7b] + 0xc), 4);
  _read(i3, (void *)(ctx[0x7b] + 0x10), 4);
  _read(i3, (void *)(ctx[0x7b] + 0x14), 4);
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)(ctx[0x7b] + 0x24) = 1;
  } else {
    *(uint8_t *)(ctx[0x7b] + 0x24) = 0;
  }
  _read(i3, &s_val4, 4);
  if (s_val4 > 0) {
    do {
      _read(i3, &s_val9, 4);
      _read(i3, (void *)(ctx[0x7b] + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 4 + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 8 + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 0x18 + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 0x1c + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 0x20 + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 0xc + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 0x10 + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, (void *)(ctx[0x7b] + 0x14 + (uint64_t)s_val9 * 0x28), 4);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(ctx[0x7b] + 0x24 + (uint64_t)s_val9 * 0x28) = 1;
      } else {
        *(uint8_t *)(ctx[0x7b] + 0x24 + (uint64_t)s_val9 * 0x28) = 0;
      }
      idx = (int)i2 + 1;
      i2 = (uint64_t)idx;
    } while ((int)idx < s_val4);
  }
  _read(i3, ctx + 0x13e0e, 4);
  _read(i3, (void *)((int64_t)ctx + 0x9f074), 4);
  _read(i3, ctx + 0x13e0f, 4);
  _read(i3, ctx + 0x13e08, 4);
  _read(i3, (void *)((int64_t)ctx + 0x9f044), 4);
  p2 = s_ptr0;
  _read(s_val15, s_ptr0 + 0x13e09, 4);
  fx = 256.0f;
  fy = *(float *)(ctx + 0x13e0e) * fx;
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c7);
  SendMessageA(pHVar17, 0x405, 1, (int64_t)(int)fy);
  fy = *(float *)((int64_t)ctx + 0x9f074);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c8);
  SendMessageA(pHVar17, 0x405, 1, (int64_t)(int)(fy * fx));
  fy = *(float *)(ctx + 0x13e0f);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c9);
  SendMessageA(pHVar17, 0x405, 1, (int64_t)(int)(fy * fx));
  fx = 100.0f;
  fy = *(float *)(ctx + 0x13e08) * fx;
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ca);
  SendMessageA(pHVar17, 0x405, 1, (int64_t)(int)fy);
  fy = *(float *)((int64_t)ctx + 0x9f044);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cb);
  SendMessageA(pHVar17, 0x405, 1, (int64_t)(int)(fy * fx));
  fy = *(float *)(p2 + 0x13e09);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cc);
  SendMessageA(pHVar17, 0x405, 1, (int64_t)(int)(fy * fx));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cd);
  i3 = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cd);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i3);
  sprintf_s(s_buf10, 0x100, "%3d", (int)(*(float *)(ctx + 0x13e0e) * 256.0f));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cd);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ce);
  i3 = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ce);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i3);
  sprintf_s(s_buf10, 0x100, "%3d", (int)(*(float *)((int64_t)ctx + 0x9f074) * 256.0f));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ce);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cf);
  i3 = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cf);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i3);
  sprintf_s(s_buf10, 0x100, "%3d", (int)(*(float *)(ctx + 0x13e0f) * 256.0f));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1cf);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d0);
  i3 = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d0);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i3);
  sprintf_s(s_buf10, 0x100, "%+3.1f", (double)*(float *)(ctx + 0x13e08));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d0);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d1);
  i3 = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d1);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i3);
  sprintf_s(s_buf10, 0x100, "%+3.1f", (double)*(float *)((int64_t)ctx + 0x9f044));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d1);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d2);
  i3 = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d2);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i3);
  sprintf_s(s_buf10, 0x100, "%+3.1f", (double)*(float *)(p2 + 0x13e09));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d2);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  i3 = s_val15;
  _read(s_val15, (void *)((int64_t)p2 + 0x9f03c), 1);
  _read(i3, p2 + 0x13ca3, 4);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d7);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1db);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  _read(i3, s_buf1, 1);
  b2 = s_buf1[0] == 0;
  if (b2) {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
  } else {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
  }
  EnableMenuItem(pHVar16, 0xf9, (uint32_t)b2);
  k = 0;
  if (s_buf1[0] != 0) {
    do {
      _read(i3, s_buf10, 100);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d7);
      SendMessageA(pHVar17, 0x143, 0, (LPARAM)s_buf10);
      k++;
    } while (k < s_buf1[0]);
  }
  k = 0;
  i2 = 0;
  if (s_buf1[0] != 0) {
    do {
      wcur = (short *)(p2 + 0x14054);
      _read(i3, &s_val2, 1);
      mem = operator_new(0x4c0);
      p2[(uint64_t)s_val2 + 0x13d08] = mem;
      memset((void *)p2[(uint64_t)s_val2 + 0x13d08], 0, 0x4c0);
      p0 = (uint64_t *)p2[(uint64_t)s_val2 + 0x13d08];
      *p0 = 0;
      *(uint8_t *)(p0 + 0x44) = 1;
      *(uint8_t *)((int64_t)p0 + 0x4ac) = 0;
      *(uint32_t *)((int64_t)p0 + 0x23c) = 0x3f800000;
      *(uint64_t *)((int64_t)p0 + 0x224) = 0;
      *(uint64_t *)((int64_t)p0 + 0x22c) = 0;
      *(uint64_t *)((int64_t)p0 + 0x234) = 0;
      *(uint32_t *)(p0 + 0x48) = 0xffffffff;
      *(uint32_t *)((int64_t)p0 + 0x244) = 0;
      *(uint16_t *)((int64_t)p0 + 0x4ad) = 0;
      *(uint32_t *)((int64_t)p0 + 0x4b4) = 0;
      p0[2] = 0;
      p0[3] = 0;
      *(uint32_t *)(p0 + 0x96) = 0x3f800000;
      p0[1] = 0;
      *(uint32_t *)(p0 + 0x97) = 0xffffffff;
      *(uint8_t *)((int64_t)p0 + 0x4bc) = 0;
      _read(i3, s_buf11, 100);
      _read(i3, s_buf10, 0x100);
      step = p2[0x142dc];
      wcscpy_s(s_wbuf2, 0x100, L"");
      if (s_buf10[0] != '\0') {
        mmd_pmm_path_helper(step, s_buf10, s_wbuf2, wcur);
      }
      addr = mmd_x_accessory_load((int64_t *)p2[(uint64_t)s_val2 + 0x13d08],
                             (HWND)p2[0x142d9], p2[0x142dc], s_wbuf2,
                             *(char *)(p2 + 0x14372),wcur);
      if ((char)addr == '\0') {
        if (*(char *)(p2 + 0x14372) == '\0') {
          sprintf_s(s_buf10, 0x100, &DAT_1401309c0);
          str = &DAT_140130880;
        } else {
          sprintf_s(s_buf10, 0x100, "Cannot open file:%s.\n\nPlease select accessory of %s.");
          str = "open file";
        }
        MessageBoxA((HWND)p2[0x142d9], s_buf10, str, 0);
        SetCurrentDirectoryW((LPCWSTR)((int64_t)p2 + 0xa16ee));
        mmd_swprintf_utf16_strings(s_wbuf1, 0x100, L"");
        memset(&s_val37, 0, 0x98);
        s_val37.lStructSize = 0x98;
        if (p2[0x143bc] == 0) {
          s_val37.hwndOwner = (HWND)p2[0x142d9];
        } else {
          s_val37.hwndOwner = (HWND)p2[0x143bc];
        }
        if (*(char *)(p2 + 0x14372) == '\0') {
          s_val37.lpstrFilter = L"読込可能ファイル(*.x,*.vac)";
          s_val37.lpstrTitle = L"ファイルを開く";
        } else {
          s_val37.lpstrFilter = L"accessory file(*.x,*.vac)";
          s_val37.lpstrTitle = L"open file";
        }
        s_val37.lpstrFile = s_wbuf1;
        s_val37.nMaxFile = 0x100;
        s_val37.Flags = 0x1000;
        pHVar16 = GetMenu((HWND)p2[0x142d9]);
        UVar14 = GetMenuState(pHVar16, 0x12d, 0);
        s_val37.lpstrInitialDir = (LPCWSTR)((int64_t)p2 + 0xa2dbc);
        if ((UVar14 & 8) == 0) {
          s_val37.lpstrInitialDir = L"UserFile\\Accessory";
        }
        s_val37.lpstrDefExt = L"x";
        s_val37.lpstrFileTitle = s_buf18;
        s_val37.nMaxFileTitle = 0x100;
        BVar15 = GetOpenFileNameW(&s_val37);
        if (BVar15 == 0) {
          _close(i3);
          mmd_project_reset((int64_t)p2);
          mmd_ui_mode_refresh((int64_t)p2);
          return;
        }
        pHVar16 = GetMenu((HWND)p2[0x142d9]);
        UVar14 = GetMenuState(pHVar16, 0x12d, 0);
        if ((UVar14 & 8) != 0) {
          wptr = (wchar_t *)(p2 + 0x140d4);
          wcscpy_s(wptr, 1000, s_wbuf1);
          if (*wptr != L'\0') {
            wptr = (wchar_t *)mmd_model_008((int64_t)wcur);
          }
          wcscpy_s((wchar_t *)((int64_t)p2 + 0xa2dbc), 1000, wptr);
        }
        addr = mmd_x_accessory_load((int64_t *)p2[(uint64_t)s_val2 + 0x13d08],
                               (HWND)p2[0x142d9], p2[0x142dc], s_wbuf1,
                               *(char *)(p2 + 0x14372),wcur);
        if ((char)addr == '\0') {
          _close(i3);
          mmd_project_reset((int64_t)p2);
          return;
        }
      }
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x4ad), 1);
      strcpy_s((char *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x248), 100, s_buf11);
      _read(i3, (void *)p2[(uint64_t)s_val2 + 0x7e], 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 4), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 8), 4);
      _read(i3, &s_val0, 1);
      if ((s_val0 & 1) == 0) {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x7e] + 0xc) = 0;
      } else {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x7e] + 0xc) = 1;
      }
      s_val0 = s_val0 >> 1;
      *(float *)(p2[(uint64_t)s_val2 + 0x7e] + 0x38) =
           (float)(int)(100 - (uint32_t)s_val0) / fx;
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x10), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x14), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x1c), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x20), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x24), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x28), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x2c), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x30), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x34), 4);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x7e] + 0xd) = 1;
      } else {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x7e] + 0xd) = 0;
      }
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x7e] + 0x18) = 1;
      } else {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x7e] + 0x18) = 0;
      }
      _read(i3, &s_val4, 4);
      i1 = i2;
      if (s_val4 > 0) {
        do {
          _read(i3, &s_val5, 4);
          _read(i3, (void *)((uint64_t)s_val5 * 0x3c + p2[(uint64_t)s_val2 + 0x7e]
                               ), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 4 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 8 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, &s_val0, 1);
          if ((s_val0 & 1) == 0) {
            *(uint8_t *)
             (p2[(uint64_t)s_val2 + 0x7e] + 0xc + (uint64_t)s_val5 * 0x3c) = 0;
          } else {
            *(uint8_t *)
             (p2[(uint64_t)s_val2 + 0x7e] + 0xc + (uint64_t)s_val5 * 0x3c) = 1;
          }
          s_val0 = s_val0 >> 1;
          *(float *)(p2[(uint64_t)s_val2 + 0x7e] + 0x38 + (uint64_t)s_val5 * 0x3c) =
               (float)(int)(100 - (uint32_t)s_val0) / fx;
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x10 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x14 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x1c +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x20 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x24 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x28 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x2c +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x30 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x7e] + 0x34 +
                               (uint64_t)s_val5 * 0x3c), 4);
          _read(i3, &s_val0, 1);
          if (s_val0 == 1) {
            *(uint8_t *)
             (p2[(uint64_t)s_val2 + 0x7e] + 0xd + (uint64_t)s_val5 * 0x3c) = 1;
          } else {
            *(uint8_t *)
             (p2[(uint64_t)s_val2 + 0x7e] + 0xd + (uint64_t)s_val5 * 0x3c) = 0;
          }
          _read(i3, &s_val0, 1);
          if (s_val0 == 1) {
            *(uint8_t *)
             (p2[(uint64_t)s_val2 + 0x7e] + 0x18 + (uint64_t)s_val5 * 0x3c) = 1;
          } else {
            *(uint8_t *)
             (p2[(uint64_t)s_val2 + 0x7e] + 0x18 + (uint64_t)s_val5 * 0x3c) = 0;
          }
          idx = (int)i1 + 1;
          i1 = (uint64_t)idx;
        } while ((int)idx < s_val4);
      }
      _read(i3, &s_val0, 1);
      if ((s_val0 & 1) == 0) {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x220) = 0;
      } else {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x220) = 1;
      }
      s_val0 = s_val0 >> 1;
      *(float *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x4b0) =
           (float)(int)(100 - (uint32_t)s_val0) / fx;
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x240), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x244), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x230), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x234), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x238), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x23c), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x224), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x228), 4);
      _read(i3, (void *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x22c), 4);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x4ac) = 1;
      } else {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x4ac) = 0;
      }
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x4ae) = 1;
      } else {
        *(uint8_t *)(p2[(uint64_t)s_val2 + 0x13d08] + 0x4ae) = 0;
      }
      k++;
    } while (k < s_buf1[0]);
  }
  if (p2[(uint64_t)*(byte *)((int64_t)p2 + 0x9f03c) + 0x13d08] != 0) {
    k = *(byte *)(p2[(uint64_t)*(byte *)((int64_t)p2 + 0x9f03c) + 0x13d08] + 0x4ad)
    ;
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d7);
    SendMessageA(pHVar17, 0x14e, (uint64_t)k, 0);
    i1 = i2;
    if (0 < *(int *)(p2[(int64_t)
                             *(int *)(p2[(uint64_t)*(byte *)((int64_t)p2 + 0x9f03c) +
                                              0x13d08] + 0x240) + 0x17d] + 0x3110)) {
      do {
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1db);
        flag = *(char *)(*(int64_t *)
                           (p2[(int64_t)
                                    *(int *)(p2[(uint64_t)
                                                     *(byte *)((int64_t)p2 + 0x9f03c) +
                                                     0x13d08] + 0x240) + 0x17d] + 0x2748) + 0x1ec +
                         i1);
        if (flag == '\b' || flag < '\a') {
          SendMessageA(pHVar17, 0x143, 0,
                       (int64_t)(int)i2 * 0x270 +
                       *(int64_t *)
                        (p2[(int64_t)
                                 *(int *)(p2[(uint64_t)*(byte *)((int64_t)p2 + 0x9f03c)
                                                  + 0x13d08] + 0x240) + 0x17d] + 0x2748));
        }
        idx = (int)i2 + 1;
        i2 = (uint64_t)idx;
        i1 += 0x270;
      } while ((int)idx <
               *(int *)(p2[(int64_t)
                                *(int *)(p2[(uint64_t)*(byte *)((int64_t)p2 + 0x9f03c) +
                                                 0x13d08] + 0x240) + 0x17d] + 0x3110));
    }
    mmd_motion_013((int64_t)p2);
  }
  _read(i3, p2 + 0x28a, 4);
  _read(i3, (void *)((int64_t)p2 + 0x144c), 4);
  _read(i3, p2 + 0x13e07, 4);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1a1);
  i = GetWindowTextLengthA(pHVar17);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1a1);
  SendMessageA(pHVar17, 0xb1, 0, (int64_t)i);
  sprintf_s(s_buf10, 0x100, "%d", *(int *)(p2 + 0x13e07));
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1a1);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  mmd_ui_switch_edit_mode((int64_t)p2);
  mmd_motion_016((int64_t)p2);
  mmd_ui_mode_refresh((int64_t)p2);
  mmd_motion_026((int64_t)p2);
  _read(i3, (void *)((int64_t)p2 + 0x13e4), 4);
  i = *(int *)((int64_t)p2 + 0x13e4);
  if (i == 0) {
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ea);
    SendMessageA(pHVar17, 0xf1, 1, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1eb);
    WVar44 = 0;
L10:
    SendMessageA(pHVar17, 0xf1, WVar44, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ec);
    WVar44 = 0;
L11:
    SendMessageA(pHVar17, 0xf1, WVar44, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ed);
    SendMessageA(pHVar17, 0xf1, 0, 0);
  } else {
    if (i == 1) {
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ea);
      SendMessageA(pHVar17, 0xf1, 0, 0);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1eb);
      WVar44 = 1;
      goto L10;
    }
    if (i != 2) {
      if (i == 3) {
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ea);
        SendMessageA(pHVar17, 0xf1, 0, 0);
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1eb);
        SendMessageA(pHVar17, 0xf1, 0, 0);
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ec);
        SendMessageA(pHVar17, 0xf1, 0, 0);
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ed);
        SendMessageA(pHVar17, 0xf1, 1, 0);
        goto L12;
      }
      if (i != 4) goto L12;
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ea);
      SendMessageA(pHVar17, 0xf1, 0, 0);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1eb);
      SendMessageA(pHVar17, 0xf1, 0, 0);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ec);
      WVar44 = 1;
      goto L11;
    }
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ea);
    SendMessageA(pHVar17, 0xf1, 0, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1eb);
    SendMessageA(pHVar17, 0xf1, 0, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ec);
    SendMessageA(pHVar17, 0xf1, 0, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1ed);
    SendMessageA(pHVar17, 0xf1, 0, 0);
  }
L12:
  _read(i3, p2 + 0x6f, 1);
  pHVar17 = (HWND)p2[0x142d9];
  if (*(char *)(p2 + 0x6f) == '\x01') {
    pHVar17 = GetDlgItem(pHVar17, 0x19c);
    WVar44 = 1;
L13:
    SendMessageA(pHVar17, 0xf1, WVar44, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x213);
    WVar44 = 0;
  } else {
    if (*(char *)(p2 + 0x6f) != '\x02') {
      pHVar17 = GetDlgItem(pHVar17, 0x19c);
      WVar44 = 0;
      goto L13;
    }
    pHVar17 = GetDlgItem(pHVar17, 0x19c);
    SendMessageA(pHVar17, 0xf1, 0, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x213);
    WVar44 = 1;
  }
  SendMessageA(pHVar17, 0xf1, WVar44, 0);
  _read(i3, &s_val0, 1);
  b2 = s_val0 == 0;
  if (b2) {
    *(uint8_t *)((int64_t)p2 + 0x379) = 0;
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19b);
  } else {
    *(uint8_t *)((int64_t)p2 + 0x379) = 1;
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19b);
  }
  SendMessageA(pHVar17, 0xf1, (uint64_t)!b2, 0);
  _read(i3, &s_val0, 1);
  b2 = s_val0 == 0;
  if (b2) {
    *(uint8_t *)((int64_t)p2 + 0x37a) = 0;
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19d);
  } else {
    *(uint8_t *)((int64_t)p2 + 0x37a) = 1;
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19d);
  }
  SendMessageA(pHVar17, 0xf1, (uint64_t)!b2, 0);
  _read(i3, &s_val0, 1);
  b2 = s_val0 == 0;
  if (b2) {
    *(uint8_t *)((int64_t)p2 + 0x9fca1) = 0;
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19e);
  } else {
    *(uint8_t *)((int64_t)p2 + 0x9fca1) = 1;
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19e);
  }
  SendMessageA(pHVar17, 0xf1, (uint64_t)!b2, 0);
  _read(i3, s_buf8, 4);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x199);
  s_val4 = GetWindowTextLengthA(pHVar17);
  step = (int64_t)s_val4;
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x199);
  SendMessageA(pHVar17, 0xb1, 0, step);
  sprintf_s(s_buf10, 0x100, "%d", *(int *)s_buf8);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x199);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  _read(i3, s_buf7, 4);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19a);
  s_val4 = GetWindowTextLengthA(pHVar17);
  step = (int64_t)s_val4;
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19a);
  SendMessageA(pHVar17, 0xb1, 0, step);
  sprintf_s(s_buf10, 0x100, "%d", *(int *)s_buf7);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x19a);
  SendMessageA(pHVar17, 0xc2, 0, (LPARAM)s_buf10);
  mmd_startup_005((int64_t)p2);
  _read(i3, &s_val0, 1);
  if (s_val0 == 0) {
    *(uint8_t *)((int64_t)p2 + 0xa16ec) = 0;
  } else {
    *(uint8_t *)((int64_t)p2 + 0xa16ec) = 1;
  }
  _read(i3, s_buf12, 0x100);
  step = p2[0x142dc];
  wcscpy_s((wchar_t *)(p2 + 0x1b), 0x100, L"");
  if (s_buf12[0] != '\0') {
    mmd_pmm_path_helper(step, s_buf12, (wchar_t *)(p2 + 0x1b), (short *)(p2 + 0x14054));
  }
  if (*(char *)((int64_t)p2 + 0xa16ec) != '\0') {
    mmd_motion_028((int64_t)p2);
  }
  _read(i3, &s_val34, 4);
  _read(i3, &s_val28, 4);
  _read(i3, &s_val32, 4);
  _read(i3, s_buf12, 0x100);
  step = p2[0x142dc];
  wcscpy_s((wchar_t *)(p2 + 0x13e17), 0x100, L"");
  if ((s_buf12[0] != '\0') &&
     (mmd_pmm_path_helper(step, s_buf12, (wchar_t *)(p2 + 0x13e17), (short *)(p2 + 0x14054)),
     s_buf12[0] != '\0')) {
    mmd_avi_open((int64_t)p2);
  }
  if (*(int *)((int64_t)p2 + 0x13ec) == 1) {
    _read(i3, (void *)((int64_t)p2 + 0x13ec), 4);
    *(uint32_t *)((int64_t)p2 + 0x9f2fc) = s_val34;
    *(uint32_t *)(p2 + 0x13e60) = s_val28;
    *(uint32_t *)((int64_t)p2 + 0x9f304) = s_val32;
    if (*(int *)((int64_t)p2 + 0x13ec) == 1) {
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      CheckMenuItem(pHVar16, 0xd8, 8);
      mmd_avi_draw_frame((int64_t)p2);
    } else {
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      CheckMenuItem(pHVar16, 0xd8, 0);
    }
  } else {
    _read(i3, (void *)((int64_t)p2 + 0x13ec), 4);
    *(uint32_t *)((int64_t)p2 + 0x13ec) = 0;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xd8, 0);
    if (p2[0x13e5d] != 0) {
      AVIStreamGetFrameClose(p2[0x13e5d]);
      p2[0x13e5d] = 0;
    }
    if (p2[0x13e5c] != 0) {
      AVIStreamRelease(p2[0x13e5c]);
      p2[0x13e5c] = 0;
    }
    if (p2[0x13e5b] != 0) {
      AVIFileRelease(p2[0x13e5b]);
      p2[0x13e5b] = 0;
    }
  }
  _read(i3, &s_val21, 4);
  _read(i3, &s_val22, 4);
  _read(i3, &s_val24, 4);
  _read(i3, s_buf12, 0x100);
  step = p2[0x142dc];
  wcscpy_s((wchar_t *)((int64_t)p2 + 0x9f33c), 0x100, L"");
  if (s_buf12[0] != '\0') {
    mmd_pmm_path_helper(step, s_buf12, (wchar_t *)((int64_t)p2 + 0x9f33c),
                  (short *)(p2 + 0x14054));
  }
  *(uint8_t *)(p2 + 0x13e62) = 0;
  if (s_buf12[0] != '\0') {
    mmd_bg_image_load((int64_t)p2);
  }
  if (*(char *)(p2 + 0x13e62) == '\0') {
    _read(i3, &s_val0, 1);
    *(uint8_t *)(p2 + 0x13e62) = 0;
    pHVar17 = (HWND)p2[0x142d9];
  } else {
    _read(i3, &s_val0, 1);
    *(bool *)(p2 + 0x13e62) = s_val0 != 0;
    *(uint32_t *)(p2 + 0x13e65) = s_val21;
    *(uint32_t *)((int64_t)p2 + 0x9f32c) = s_val22;
    pHVar17 = (HWND)p2[0x142d9];
    *(uint32_t *)(p2 + 0x13e66) = s_val24;
    if (*(char *)(p2 + 0x13e62) != '\0') {
      pHVar16 = GetMenu(pHVar17);
      CheckMenuItem(pHVar16, 0xe9, 8);
      mmd_av_002((int64_t)p2);
      goto L14;
    }
  }
  pHVar16 = GetMenu(pHVar17);
  CheckMenuItem(pHVar16, 0xe9, 0);
L14:
  _read(i3, &s_val0, 1);
  if (s_val0 == 0) {
    *(uint8_t *)((int64_t)p2 + 0x356) = 0;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xd3, 0);
    if (p2[0x143bc] == 0) {
      pHVar17 = (HWND)p2[0x142d9];
    } else {
      pHVar17 = (HWND)p2[0x143bc];
    }
    pHVar17 = GetDlgItem(pHVar17, 0x227);
    WVar44 = 0;
  } else {
    *(uint8_t *)((int64_t)p2 + 0x356) = 1;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xd3, 8);
    if (p2[0x143bc] == 0) {
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x227);
      WVar44 = 1;
    } else {
      pHVar17 = GetDlgItem((HWND)p2[0x143bc], 0x227);
      WVar44 = 1;
    }
  }
  SendMessageA(pHVar17, 0xf1, WVar44, 0);
  _read(i3, &s_val0, 1);
  if (s_val0 == 0) {
    *(uint8_t *)((int64_t)p2 + 0x355) = 0;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xd7, 0);
    if (p2[0x143bc] == 0) {
      pHVar17 = (HWND)p2[0x142d9];
    } else {
      pHVar17 = (HWND)p2[0x143bc];
    }
    pHVar17 = GetDlgItem(pHVar17, 0x22d);
    WVar44 = 0;
  } else {
    *(uint8_t *)((int64_t)p2 + 0x355) = 1;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xd7, 8);
    if (p2[0x143bc] == 0) {
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x22d);
      WVar44 = 1;
    } else {
      pHVar17 = GetDlgItem((HWND)p2[0x143bc], 0x22d);
      WVar44 = 1;
    }
  }
  SendMessageA(pHVar17, 0xf1, WVar44, 0);
  _read(i3, &s_val0, 1);
  if (s_val0 == 0) {
    *(uint8_t *)(p2 + 0x27d) = 0;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0;
  } else {
    *(uint8_t *)(p2 + 0x27d) = 1;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 8;
  }
  CheckMenuItem(pHVar16, 0xdd, UVar14);
  _read(i3, (void *)((int64_t)p2 + 0xa1904), 4);
  if (*(float *)((int64_t)p2 + 0xa1904) == 1000.0f) {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xeb, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xec, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0xea;
  } else if (*(float *)((int64_t)p2 + 0xa1904) == 30.0f) {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xea, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xec, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0xeb;
  } else {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xeb, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xea, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0xec;
  }
  CheckMenuItem(pHVar16, UVar14, 8);
  _read(i3, p2 + 0x13f50, 4);
  i = *(int *)(p2 + 0x13f50);
  pHVar17 = (HWND)p2[0x142d9];
  if (i == 0) {
    pHVar16 = GetMenu(pHVar17);
    CheckMenuItem(pHVar16, 0xf3, 8);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf4, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf5, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0;
  } else if (i == 1) {
    pHVar16 = GetMenu(pHVar17);
    CheckMenuItem(pHVar16, 0xf3, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf4, 8);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf5, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0;
  } else if (i == 2) {
    pHVar16 = GetMenu(pHVar17);
    CheckMenuItem(pHVar16, 0xf3, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf4, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf5, 8);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0;
  } else {
    pHVar16 = GetMenu(pHVar17);
    CheckMenuItem(pHVar16, 0xf3, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf4, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf5, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 8;
  }
  CheckMenuItem(pHVar16, 0xf6, UVar14);
  *(uint8_t *)(p2 + 0x143ad) = 0;
  *(uint32_t *)((int64_t)p2 + 0x9fcd4) = 10;
  *(uint32_t *)(p2 + 0x13f9a) = 0x411ccccd;
  *(uint32_t *)(p2 + 0x13f9b) = 0;
  *(uint8_t *)(p2 + 0x143aa) = 0;
  *(uint32_t *)((int64_t)p2 + 0x9fcc4) = 0;
  *(uint32_t *)(p2 + 0x13f99) = 0xbf800000;
  *(uint32_t *)((int64_t)p2 + 0x9fccc) = 0;
  p2[0x14221] = 0;
  *(uint32_t *)(p2 + 0x14222) = 0;
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c1);
  SendMessageA(pHVar17, 0x14e, 0, 0);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
  SendMessageA(pHVar17, 0x14e, 0, 0);
  _read(i3, p2 + 0x1436a, 4);
  _read(i3, p2 + 0x143b1, 4);
  *(uint32_t *)((int64_t)p2 + 0xa1d8c) = *(uint32_t *)(p2 + 0x143b1);
  *(uint32_t *)(p2 + 0x143b2) = *(uint32_t *)(p2 + 0x143b1);
  *(uint32_t *)((int64_t)p2 + 0xa1d94) = *(uint32_t *)(p2 + 0x143b1);
  if ((p2[(uint64_t)*(byte *)(p2 + 0x27c) + 0x17d] != 0) &&
     ((*(char *)(p2 + 0x65) == '\0' &
      *(byte *)(p2[(uint64_t)*(byte *)(p2 + 0x27c) + 0x17d] + 0x355a)) != 0)) {
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b9);
    SendMessageA(pHVar17, 0xf1, 1, 0);
  }
  if ((p2[(uint64_t)*(byte *)((int64_t)p2 + 0x9f03c) + 0x13d08] != 0) &&
     (*(char *)(p2[(uint64_t)*(byte *)((int64_t)p2 + 0x9f03c) + 0x13d08] + 0x4ae) !=
      '\0')) {
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1dd);
    SendMessageA(pHVar17, 0xf1, 1, 0);
  }
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)((int64_t)p2 + 0x9fca2) = 1;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xfe, 8);
  } else {
    *(uint8_t *)((int64_t)p2 + 0x9fca2) = 0;
  }
  _read(i3, (void *)((int64_t)p2 + 0xa1d4c), 1);
  i = *(int *)((int64_t)p2 + 0xa1d4c);
  pHVar17 = (HWND)p2[0x142d9];
  if (i == 0) {
    pHVar16 = GetMenu(pHVar17);
    CheckMenuItem(pHVar16, 0x10d, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0x109, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0x10e, 0);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 8;
  } else {
    if (i == 1) {
      pHVar16 = GetMenu(pHVar17);
      CheckMenuItem(pHVar16, 0x10d, 0);
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      CheckMenuItem(pHVar16, 0x109, 8);
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      UVar14 = 0;
    } else if (i == 2) {
      pHVar16 = GetMenu(pHVar17);
      CheckMenuItem(pHVar16, 0x10d, 8);
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      CheckMenuItem(pHVar16, 0x109, 0);
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      UVar14 = 0;
    } else {
      pHVar16 = GetMenu(pHVar17);
      CheckMenuItem(pHVar16, 0x10d, 0);
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      CheckMenuItem(pHVar16, 0x109, 0);
      pHVar16 = GetMenu((HWND)p2[0x142d9]);
      UVar14 = 8;
    }
    CheckMenuItem(pHVar16, 0x10e, UVar14);
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0;
  }
  CheckMenuItem(pHVar16, 0x110, UVar14);
  item = p2 + 0x17d;
  step = 0xff;
  do {
    if (*item != 0) {
      mmd_model_022(*item, *(int *)((int64_t)p2 + 0xa1d4c));
    }
    item++;
    step--;
  } while (step != 0);
  _read(i3, p2 + 0x13f9a, 4);
  _read(i3, (void *)((int64_t)p2 + 0x9fcd4), 4);
  _read(i3, (void *)((int64_t)p2 + 0x9fcc4), 4);
  _read(i3, p2 + 0x13f99, 4);
  _read(i3, (void *)((int64_t)p2 + 0x9fccc), 4);
  _read(i3, &s_val0, 1);
  *(bool *)(p2 + 0x143ad) = s_val0 == 1;
  _read(i3, (void *)p2[0x7d], 4);
  _read(i3, (void *)(p2[0x7d] + 4), 4);
  _read(i3, (void *)(p2[0x7d] + 8), 4);
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)(p2[0x7d] + 0x20) = 1;
  } else {
    *(uint8_t *)(p2[0x7d] + 0x20) = 0;
  }
  _read(i3, (void *)(p2[0x7d] + 0x1c), 4);
  _read(i3, (void *)(p2[0x7d] + 0xc), 4);
  _read(i3, (void *)(p2[0x7d] + 0x10), 4);
  _read(i3, (void *)(p2[0x7d] + 0x14), 4);
  _read(i3, (void *)(p2[0x7d] + 0x18), 4);
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)(p2[0x7d] + 0x21) = 1;
  } else {
    *(uint8_t *)(p2[0x7d] + 0x21) = 0;
  }
  _read(i3, &s_val4, 4);
  i5 = 0;
  i = i5;
  if (s_val4 > 0) {
    do {
      _read(i3, &s_val8, 4);
      _read(i3, (void *)(p2[0x7d] + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, (void *)(p2[0x7d] + 4 + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, (void *)(p2[0x7d] + 8 + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(p2[0x7d] + 0x20 + (uint64_t)s_val8 * 0x24) = 1;
      } else {
        *(uint8_t *)(p2[0x7d] + 0x20 + (uint64_t)s_val8 * 0x24) = 0;
      }
      _read(i3, (void *)(p2[0x7d] + 0x1c + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, (void *)(p2[0x7d] + 0xc + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, (void *)(p2[0x7d] + 0x10 + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, (void *)(p2[0x7d] + 0x14 + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, (void *)(p2[0x7d] + 0x18 + (uint64_t)s_val8 * 0x24), 4);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(p2[0x7d] + 0x21 + (uint64_t)s_val8 * 0x24) = 1;
      } else {
        *(uint8_t *)(p2[0x7d] + 0x21 + (uint64_t)s_val8 * 0x24) = 0;
      }
      i++;
    } while (i < s_val4);
  }
  _read(i3, &s_val10, 1);
  *(int *)(p2 + 0x143ba) = (int)s_val10;
  *(bool *)(p2 + 0x1421f) = s_val10 != '\0';
  _read(i3, (void *)((int64_t)p2 + 0xa1dcc), 4);
  *(uint8_t *)(p2[0x7c] + 0xc) = *(uint8_t *)(p2 + 0x143ba);
  *(uint32_t *)(p2[0x7c] + 0x10) = *(uint32_t *)((int64_t)p2 + 0xa1dcc);
  _read(i3, (void *)p2[0x7c], 4);
  _read(i3, (void *)(p2[0x7c] + 4), 4);
  _read(i3, (void *)(p2[0x7c] + 8), 4);
  _read(i3, (void *)(p2[0x7c] + 0xc), 1);
  _read(i3, (void *)(p2[0x7c] + 0x10), 4);
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    *(uint8_t *)(p2[0x7c] + 0x14) = 1;
  } else {
    *(uint8_t *)(p2[0x7c] + 0x14) = 0;
  }
  _read(i3, &s_val4, 4);
  if (s_val4 > 0) {
    do {
      _read(i3, &s_val17, 4);
      _read(i3, (void *)(p2[0x7c] + (uint64_t)s_val17 * 0x18), 4);
      _read(i3, (void *)(p2[0x7c] + 4 + (uint64_t)s_val17 * 0x18), 4);
      _read(i3, (void *)(p2[0x7c] + 8 + (uint64_t)s_val17 * 0x18), 4);
      _read(i3, (void *)(p2[0x7c] + 0xc + (uint64_t)s_val17 * 0x18), 1);
      _read(i3, (void *)(p2[0x7c] + 0x10 + (uint64_t)s_val17 * 0x18), 4);
      _read(i3, &s_val0, 1);
      if (s_val0 == 1) {
        *(uint8_t *)(p2[0x7c] + 0x14 + (uint64_t)s_val17 * 0x18) = 1;
      } else {
        *(uint8_t *)(p2[0x7c] + 0x14 + (uint64_t)s_val17 * 0x18) = 0;
      }
      i5++;
    } while (i5 < s_val4);
  }
  _read(i3, p2 + 0x14221, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa110c), 4);
  _read(i3, p2 + 0x14222, 4);
  if (((*(int *)(p2 + 0x14221) != 0) || (*(int *)((int64_t)p2 + 0xa110c) != 0)) ||
     (*(int *)(p2 + 0x14222) != 0)) {
    item = p2 + 0x17d;
    step = 0xff;
    do {
      if (*item != 0) {
        mmd_motion_050(*item, *(int *)(p2 + 0x14221), *(uint32_t *)((int64_t)p2 + 0xa110c),
                      *(uint32_t *)(p2 + 0x14222));
      }
      item++;
      step--;
    } while (step != 0);
  }
  WVar44 = 0;
  _read(i3, &s_val0, 1);
  if (s_val0 == 0) {
    *(uint8_t *)((int64_t)p2 + 0xa1104) = 0;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0;
  } else {
    *(uint8_t *)((int64_t)p2 + 0xa1104) = 1;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 8;
  }
  CheckMenuItem(pHVar16, 0x11a, UVar14);
  p3 = (int *)((int64_t)p2 + 0xa1404);
  _read(i3, p3, 4);
  _read(i3, p2 + 0x14281, 4);
  if (-1 < *p3) {
    k = *(byte *)(p2[(int64_t)*p3 + 0x17d] + 0x3108);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c1);
    SendMessageA(pHVar17, 0x14e, (uint64_t)k, 0);
  }
  mmd_motion_004((int64_t)p2, *p3);
  if (-1 < *p3) {
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
    i2 = SendMessageA(pHVar17, 0x146, 0, 0);
    if ((int)i2 > 0) {
      i2 = i2 & 0xffffffff;
      do {
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
        SendMessageA(pHVar17, 0x148, WVar44, (LPARAM)s_buf15);
        str = s_buf15;
        step = ((int64_t)*(int *)(p2 + 0x14281) * 0x270 +
                 *(int64_t *)(p2[(int64_t)*p3 + 0x17d] + 0x2748)) - (int64_t)str;
        do {
          flag = *str;
          ok = str[step];
          if (flag != ok) break;
          str++;
        } while (ok != '\0');
        if (flag == ok) {
          pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
          SendMessageA(pHVar17, 0x14e, WVar44, 0);
        }
        WVar44++;
        i2--;
      } while (i2 != 0);
    }
  }
  _read(i3, (void *)((int64_t)p2 + 0xa140c), 4);
  _read(i3, p2 + 0x14282, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa1414), 4);
  _read(i3, p2 + 0x14283, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa141c), 4);
  _read(i3, p2 + 0x14284, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa1424), 4);
  _read(i3, p2 + 0x14285, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa142c), 4);
  _read(i3, p2 + 0x14286, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa1434), 4);
  _read(i3, p2 + 0x14287, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa143c), 4);
  _read(i3, p2 + 0x14288, 4);
  _read(i3, (void *)((int64_t)p2 + 0xa1444), 4);
  _read(i3, p2 + 0x14289, 4);
  _read(i3, &s_val0, 1);
  b2 = s_val0 != 1;
  if (b2) {
    *(uint8_t *)(p2 + 0x13f94) = 0;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf7, 0);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x217);
  } else {
    *(uint8_t *)(p2 + 0x13f94) = 1;
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0xf7, 8);
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x217);
  }
  SendMessageA(pHVar17, 0xf1, (uint64_t)!b2, 0);
  _read(i3, &s_val0, 1);
  *(bool *)((int64_t)p2 + 0xa144c) = s_val0 == 1;
  _read(i3, &s_val0, 1);
  if (s_val0 == 1) {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0x11d, 8);
    *(uint8_t *)((int64_t)p2 + 0xa1107) = 1;
    *(uint32_t *)(*(int64_t *)(p2[0x13f97] + 0x88) + 0xe0) = 1;
  } else {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    CheckMenuItem(pHVar16, 0x11d, 0);
    *(uint8_t *)((int64_t)p2 + 0xa1107) = 0;
    *(uint32_t *)(*(int64_t *)(p2[0x13f97] + 0x88) + 0xe0) = 0xffffffff;
  }
  _read(i3, s_buf6, 4);
  i = _read(i3, &s_val0, 1);
  if ((s_val0 == 1 && i > 0) && (k = 0, s_val3 != 0)) {
    do {
      _read(i3, s_buf3, 1);
      _read(i3, (void *)(p2[(uint64_t)s_buf3[0] + 0x17d] + 0x96480), 4);
      k++;
    } while (k < s_val3);
  }
  _close(i3);
  if (*(char *)(p2[0x142dc] + 0x3aa44) == '\0') {
    *(uint8_t *)(p2 + 0x1421f) = 0;
    *(uint32_t *)(p2 + 0x143ba) = 0;
  } else {
    mmd_shadow_keyframe_eval((int64_t)p2);
  }
  if (*(char *)(p2 + 0x1421f) == '\0') {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 0;
  } else {
    pHVar16 = GetMenu((HWND)p2[0x142d9]);
    UVar14 = 8;
  }
  CheckMenuItem(pHVar16, 0x117, UVar14);
  if ((p2[(uint64_t)*(byte *)(p2 + 0x27c) + 0x17d] != 0) &&
     ((*(char *)(p2 + 0x65) == '\0' &
      *(byte *)(p2[(uint64_t)*(byte *)(p2 + 0x27c) + 0x17d] + 0x3b68)) != 0)) {
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b8);
    SendMessageA(pHVar17, 0xf1, 1, 0);
  }
  s_f3 = *(float *)((int64_t)p2 + 0x9fcc4);
  s_f4 = *(float *)(p2 + 0x13f99);
  s_f5 = *(float *)((int64_t)p2 + 0x9fccc);
  mmd_D3DXVec3Normalize(&s_f3, &s_f3);
  fy = *(float *)(p2 + 0x13f9a);
  s_f2 = fy * s_f5 * 10.0f;
  s_f0 = fy * s_f3 * 10.0f;
  s_f1 = fy * s_f4 * 10.0f;
  s_val35 = 0;
  (**(code **)(**(int64_t **)(p2[0x13f97] + 0x80) + 0x68))
            (*(int64_t **)(p2[0x13f97] + 0x80), &s_f0);
  mmd_swprintf_utf16_strings(s_wbuf4, 0x100, L"MikuMikuDance [%s]", (void *)((char *)p2 + 0xa1924));
  SetWindowTextW((HWND)p2[0x142d9], s_wbuf4);
  i2 = 0;
  mem = s_ptr2;
  if (s_val3 != 0) {
    do {
      step = i2 * 0x250;
      if (*(char *)(step + 4 + (int64_t)mem) == '\0') {
        if (*(char *)(step + 0x218 + (int64_t)mem) == '\0') {
          item = p2 + 0x17d;
          i4 = 0xff;
          do {
            if (*item != 0) {
              i0 = *item;
              j = 0;
              i1 = j;
              if (0 < *(int *)(i0 + 0x96478)) {
                do {
                  i0 = *(int64_t *)(i0 + 0x96470);
                  if (*(int *)(i0 + 0xc + j) == *(int *)(step + (int64_t)mem)) {
                    i3 = *(int *)((int64_t)*(int *)(i0 + 0x10 + j) * 0x108 + 0x100 +
                                     *(int64_t *)(step + 0x210 + (int64_t)mem));
                    if (i3 < 0) {
                      *(uint32_t *)(*(int64_t *)(*item + 0x96470) + 0x10 + j) = 0;
                    } else {
                      *(int *)(i0 + 0x10 + j) = i3;
                    }
                  }
                  i0 = *item;
                  idx = (int)i1 + 1;
                  j += 0x14;
                  i1 = (uint64_t)idx;
                } while ((int)idx < *(int *)(i0 + 0x96478));
              }
              i6 = 0;
              do {
                j = 0;
                i1 = j;
                if (0 < *(int *)(i0 + 0x96478)) {
                  do {
                    i0 = *(int64_t *)(*(int64_t *)(i0 + 0x27a0) + 0x20 + i6);
                    if (*(int *)(i0 + j) == *(int *)(step + (int64_t)mem)) {
                      i3 = *(int *)((int64_t)*(int *)(i0 + 4 + j) * 0x108 + 0x100 +
                                       *(int64_t *)(step + 0x210 + (int64_t)mem));
                      if (i3 < 0) {
                        *(uint32_t *)
                         (*(int64_t *)(*(int64_t *)(*item + 0x27a0) + 0x20 + i6) + 4 +
                         j) = 0;
                      } else {
                        *(int *)(i0 + 4 + j) = i3;
                      }
                    }
                    i0 = *item;
                    idx = (int)i1 + 1;
                    j += 8;
                    i1 = (uint64_t)idx;
                  } while ((int)idx < *(int *)(i0 + 0x96478));
                }
                i6 += 0x28;
              } while (i6 < 40000);
            }
            item++;
            i4--;
          } while (i4 != 0);
          if (*p3 == *(int *)(step + (int64_t)mem)) {
            i3 = *(int *)((int64_t)*(int *)(p2 + 0x14281) * 0x108 + 0x100 +
                             *(int64_t *)(step + 0x210 + (int64_t)mem));
            if (i3 < 0) {
              i3 = 0;
            }
            *(int *)(p2 + 0x14281) = i3;
            pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
            i1 = SendMessageA(pHVar17, 0x146, 0, 0);
            if ((int)i1 > 0) {
              WVar44 = 0;
              i1 = i1 & 0xffffffff;
              do {
                pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
                SendMessageA(pHVar17, 0x148, WVar44, (LPARAM)s_buf13);
                str = s_buf13;
                i4 = *(int64_t *)(p2[(int64_t)*p3 + 0x17d] + 0x2748) +
                         (int64_t)*(int *)(p2 + 0x14281) * 0x270;
                i0 = (i4 + 0x14) - (int64_t)str;
                do {
                  flag = *str;
                  ok = str[i0];
                  if (flag != ok) break;
                  str++;
                } while (ok != '\0');
                str = s_buf13;
                i4 = i4 - (int64_t)str;
                do {
                  ch = *str;
                  b0 = str[i4];
                  if (ch != b0) break;
                  str++;
                } while (b0 != '\0');
                if (flag == ok || ch == b0) {
                  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
                  SendMessageA(pHVar17, 0x14e, WVar44, 0);
                }
                WVar44++;
                i1--;
                mem = s_ptr2;
              } while (i1 != 0);
            }
          }
          i0 = 10000;
          i4 = 0;
          do {
            i6 = p2[0x7a];
            if (*(int *)(i6 + 0x4c + i4) == *(int *)(step + (int64_t)mem)) {
              i3 = *(int *)((int64_t)*(int *)(i6 + 0x50 + i4) * 0x108 + 0x100 +
                               *(int64_t *)(step + 0x210 + (int64_t)mem));
              if (i3 < 0) {
                i3 = 0;
              }
              *(int *)(i6 + 0x50 + i4) = i3;
            }
            i4 += 0x54;
            i0--;
          } while (i0 != 0);
          item = p2 + 0x13d08;
          i4 = 0xff;
          do {
            if (*item != 0) {
              i0 = *item;
              if (*(int *)(i0 + 0x240) == *(int *)(step + (int64_t)mem)) {
                i3 = *(int *)((int64_t)*(int *)(i0 + 0x244) * 0x108 + 0x100 +
                                 *(int64_t *)(step + 0x210 + (int64_t)mem));
                if (i3 < 0) {
                  *(uint32_t *)(i0 + 0x244) = 0;
                } else {
                  *(int *)(i0 + 0x244) = i3;
                }
              }
              i6 = 10000;
              i0 = 0;
              do {
                off = item[-0x13c8a];
                if (*(int *)(i0 + 0x10 + off) == *(int *)(step + (int64_t)mem)) {
                  i3 = *(int *)((int64_t)*(int *)(i0 + 0x14 + off) * 0x108 + 0x100 +
                                   *(int64_t *)(step + 0x210 + (int64_t)mem));
                  if (i3 < 0) {
                    *(uint32_t *)(i0 + 0x14 + off) = 0;
                  } else {
                    *(int *)(i0 + 0x14 + off) = i3;
                  }
                }
                i0 += 0x3c;
                i6--;
              } while (i6 != 0);
            }
            item++;
            i4--;
          } while (i4 != 0);
        }
      } else {
        pHVar16 = GetMenu((HWND)p2[0x142d9]);
        EnableMenuItem(pHVar16, 0x120, 1);
        pHVar16 = GetMenu((HWND)p2[0x142d9]);
        EnableMenuItem(pHVar16, 0x121, 1);
        item = p2 + 0x17d;
        i4 = 0xff;
        do {
          if (*item != 0) {
            pHVar16 = GetMenu((HWND)p2[0x142d9]);
            EnableMenuItem(pHVar16, 0x120, 0);
            pHVar16 = GetMenu((HWND)p2[0x142d9]);
            EnableMenuItem(pHVar16, 0x121, 0);
            k = *(byte *)(*item + 0x3108);
            if (*(int *)(step + 0x248 + (int64_t)mem) < (int)(uint32_t)k) {
              *(byte *)(*item + 0x3108) = k - 1;
            }
            k = *(byte *)(*item + 0x3109);
            if (*(int *)(step + 0x24c + (int64_t)mem) < (int)(uint32_t)k) {
              *(byte *)(*item + 0x3109) = k - 1;
            }
            i0 = *item;
            v0 = 0;
            i1 = v0;
            j = v0;
            v = v0;
            if (0 < *(int *)(i0 + 0x96478)) {
              do {
                if (*(int *)(*(int64_t *)(i0 + 0x96470) + 0xc + i1) ==
                    *(int *)(step + (int64_t)mem)) {
                  *(uint32_t *)(*(int64_t *)(i0 + 0x96470) + 0xc + i1) = 0xffffffff;
                  *(uint32_t *)(*(int64_t *)(*item + 0x96470) + 0x10 + i1) = 0;
                }
                i0 = *item;
                idx = (int)j + 1;
                i1 += 0x14;
                j = (uint64_t)idx;
              } while ((int)idx < *(int *)(i0 + 0x96478));
            }
            do {
              i1 = v0;
              j = v0;
              if (0 < *(int *)(i0 + 0x96478)) {
                do {
                  i0 = *(int64_t *)(*(int64_t *)(i0 + 0x27a0) + 0x20 + v);
                  if (*(int *)(i0 + i1) == *(int *)(step + (int64_t)mem)) {
                    *(uint32_t *)(i0 + i1) = 0xffffffff;
                    *(uint32_t *)
                     (*(int64_t *)(*(int64_t *)(*item + 0x27a0) + 0x20 + v) + 4 + i1)
                         = 0;
                  }
                  i0 = *item;
                  idx = (int)j + 1;
                  i1 += 8;
                  j = (uint64_t)idx;
                } while ((int)idx < *(int *)(i0 + 0x96478));
              }
              v += 0x28;
              p2 = s_ptr0;
            } while ((int64_t)v < 40000);
          }
          item++;
          i4--;
        } while (i4 != 0);
        if (*p3 == *(int *)(step + (int64_t)mem)) {
          *p3 = -1;
          *(uint32_t *)(p2 + 0x14281) = 0;
          pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c1);
          SendMessageA(pHVar17, 0x14e, 0, 0);
          pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1c2);
          SendMessageA(pHVar17, 0x14b, 0, 0);
        }
        i0 = 10000;
        i4 = 0;
        do {
          if (*(int *)(p2[0x7a] + 0x4c + i4) == *(int *)(step + (int64_t)mem)) {
            *(uint32_t *)(p2[0x7a] + 0x4c + i4) = 0xffffffff;
            *(uint32_t *)(p2[0x7a] + 0x50 + i4) = 0;
          }
          i4 += 0x54;
          i0--;
        } while (i0 != 0);
        item = p2 + 0x13d08;
        i4 = 0xff;
        do {
          if (*item != 0) {
            if (*(int *)(*item + 0x240) == *(int *)(step + (int64_t)mem)) {
              *(uint32_t *)(*item + 0x240) = 0xffffffff;
              *(uint32_t *)(*item + 0x244) = 0;
            }
            i6 = 10000;
            i0 = 0;
            do {
              if (*(int *)(i0 + 0x10 + item[-0x13c8a]) ==
                  *(int *)(step + (int64_t)mem)) {
                *(uint32_t *)(i0 + 0x10 + item[-0x13c8a]) = 0xffffffff;
                *(uint8_t *)(item[-0x13c8a] + 0xc + i0) = 0;
              }
              i0 += 0x3c;
              i6--;
            } while (i6 != 0);
          }
          item++;
          i4--;
        } while (i4 != 0);
      }
      k = (char)i2 + 1;
      i2 = (uint64_t)k;
    } while (k < s_val3);
  }
  item = p2 + 0x17d;
  step = 0xff;
  p1 = item;
  do {
    i2 = 0;
    if (*p1 != 0) {
      *(uint32_t *)(*(int64_t *)(*p1 + 0x27a0) + 4) = 0;
      i4 = *(int64_t *)(*p1 + 0x27a0);
      idx = *(uint32_t *)(i4 + 8);
      while (idx != 0) {
        if (*(int *)(i4 + 4 + (int64_t)(int)idx * 0x28) != (int)i2) {
          sprintf_s(s_buf10, 0x100, &DAT_140130ae0);
          MessageBoxA((HWND)p2[0x142d9], s_buf10, &DAT_140130bb8, 0);
          *(uint32_t *)(*(int64_t *)(*p1 + 0x27a0) + 8 + i2 * 0x28) = 0;
          break;
        }
        i2 = (uint64_t)idx;
        idx = *(uint32_t *)(i4 + 8 + i2 * 0x28);
      }
    }
    p1++;
    step--;
  } while (step != 0);
  step = 0xff;
  do {
    i2 = 0;
    if ((*item != 0) && (i4 = *item, i1 = i2, 0 < *(int *)(i4 + 0x3110))) {
      do {
        i3 = (int)i2;
        *(uint32_t *)(*(int64_t *)(i4 + 0x2790) + 4 + i1) = 0;
        i4 = *(int64_t *)(*item + 0x2790);
        if (*(int *)(i1 + 8 + i4) != 0) {
          idx = *(uint32_t *)(i2 * 0x3c + 8 + i4);
          do {
            if (*(int *)((int64_t)(int)idx * 0x3c + 4 + i4) != (int)i2) {
              sprintf_s(s_buf10, 0x100, &DAT_140130bd0);
              MessageBoxA((HWND)p2[0x142d9], s_buf10, &DAT_140130c78, 0);
              *(uint32_t *)(*(int64_t *)(*item + 0x2790) + 8 + i2 * 0x3c) = 0;
              break;
            }
            i2 = (uint64_t)idx;
            idx = *(uint32_t *)((uint64_t)idx * 0x3c + 8 + i4);
          } while (idx != 0);
        }
        i4 = *item;
        idx = i3 + 1;
        i2 = (uint64_t)idx;
        i1 += 0x3c;
      } while ((int)idx < *(int *)(i4 + 0x3110));
    }
    item++;
    step--;
  } while (step != 0);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b4);
  LVar25 = SendMessageA(pHVar17, 0x147, 0, 0);
  pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
  SendMessageA(pHVar17, 0x14b, 0, 0);
  if ((uint32_t)LVar25 == 0) {
    if (*(char *)(p2 + 0x14372) == (char)LVar25) {
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b5f0);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageW(pHVar17, 0x143, 0, 0x1012b5f8);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageW(pHVar17, 0x143, 0, 0x1012bae8);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageW(pHVar17, 0x143, 0, 0x1012badc);
    } else {
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b5dc);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageA(pHVar17, 0x143, 0, 0x1012b5e4);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageA(pHVar17, 0x143, 0, 0x1012bad0);
      pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
      SendMessageA(pHVar17, 0x143, 0, 0x1012bac8);
    }
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d7);
    i2 = SendMessageA(pHVar17, 0x146, 0, 0);
    WVar44 = 0;
    if ((int)i2 > 0) {
      i2 = i2 & 0xffffffff;
      do {
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1d7);
        SendMessageA(pHVar17, 0x148, WVar44, (LPARAM)s_buf14);
        pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
        SendMessageA(pHVar17, 0x143, 0, (LPARAM)s_buf14);
        WVar44++;
        i2--;
      } while (i2 != 0);
    }
    pHVar17 = GetDlgItem((HWND)p2[0x142d9], 0x1b2);
    SendMessageA(pHVar17, 0x14e, 0, 0);
  } else {
    i2 = 0;
    do {
      i3 = (int)i2;
      if ((p2[(int64_t)i3 + 0x17d] != 0) &&
         ((uint32_t)LVar25 == (uint32_t)*(byte *)(p2[(int64_t)i3 + 0x17d] + 0x3108))) {
        *(char *)(p2 + 0x27c) = (char)i2;
        mmd_model_024((uint64_t *)p2[(i2 & 0xff) + 0x17d]);
        break;
      }
      i2 = (uint64_t)(i3 + 1U);
    } while ((int)(i3 + 1U) < 0xff);
  }
  i3 = 0;
  if (p2[0x143bc] == 0) {
    sprintf_s(s_buf10, 0x100, "%d", *(int *)s_buf6);
    pHVar17 = (HWND)p2[0x142d9];
  } else {
    mmd_render_020((int64_t)p2);
    InvalidateRect((HWND)p2[0x143bc], (RECT *)0x0, 0);
    sprintf_s(s_buf10, 0x100, "%d", *(int *)s_buf6);
    pHVar17 = (HWND)p2[0x143bc];
  }
  pHVar17 = GetDlgItem(pHVar17, 0x22a);
  SetWindowTextA(pHVar17, s_buf10);
  if (*(char *)(p2 + 0x65) != '\0') {
    mmd_light_keyframe_eval((int64_t)p2);
    mmd_motion_017((int64_t)p2);
  }
  if (s_val3 != 0) {
    p0 = (uint64_t *)((int64_t)mem + 0x220);
    do {
      if ((void *)p0[-2] != NULL) {
        operator_delete__((void *)p0[-2]);
        p0[-2] = 0;
      }
      if ((void *)*p0 != NULL) {
        operator_delete__((void *)*p0);
        *p0 = 0;
      }
      if ((void *)p0[2] != NULL) {
        operator_delete__((void *)p0[2]);
        p0[2] = 0;
      }
      if ((void *)p0[4] != NULL) {
        operator_delete__((void *)p0[4]);
        p0[4] = 0;
      }
      i3++;
      p0 += 0x4a;
    } while (i3 < (int)(uint32_t)s_val3);
  }
  if (mem != NULL) {
    operator_delete__(mem);
  }
  InvalidateRect((HWND)p2[0x142d9], (RECT *)0x0, 0);
  mmd_ui_002((int64_t)p2);
  *(uint8_t *)((int64_t)p2 + 0x9fcc1) = 1;
  *(uint8_t *)(p2 + 0x14a9b) = 1;
  mmd_ui_006((int64_t)p2);
  return;
L15:
  *(int *)(s_val19 + 0x100 + step) = i;
L16:
  step += 0x108;
  i3 = (int)s_ptr1 + 1;
  s_ptr1 = (int *)CONCAT44((*(uint32_t*)((char*)&s_ptr1 + 4)), i3);
  if (*(int *)(i4 + 0x208 + (int64_t)mem) <= i3) goto L4;
  goto L3;
L17:
  *(int *)(step + 0x100 + i1) = i;
L18:
  idx = (int)s_ptr1 + 1;
  i2 = (uint64_t)idx;
  s_ptr1 = (int *)CONCAT44((*(uint32_t*)((char*)&s_ptr1 + 4)), idx);
  i1 += 0x108;
  if (*(int *)(i4 + 0x21c + (int64_t)mem) <= (int)idx) goto L6;
  goto L5;
code_r0x00014007aa98:
  i2 = (uint64_t)s_val1;
  obj = (void *)ctx[i2 + 0x17d];
  if (obj != NULL) {
    mmd_model_018((int64_t)obj);
    operator_delete(obj);
    i2 = (uint64_t)s_val1;
  }
  ctx[i2 + 0x17d] = 0;
  obj = operator_new(0x96488);
  ctx[(uint64_t)s_val1 + 0x17d] = obj;
  memset((void *)ctx[(uint64_t)s_val1 + 0x17d], 0, 0x96488);
  mmd_model_release(ctx[(uint64_t)s_val1 + 0x17d]);
  SetCurrentDirectoryW((LPCWSTR)((int64_t)ctx + 0xa16ee));
  mmd_swprintf_utf16_strings(s_wbuf, 0x100, L"");
  memset(&s_val38, 0, 0x98);
  s_val38.lStructSize = 0x98;
  if (ctx[0x143bc] == 0) {
    s_val38.hwndOwner = (HWND)ctx[0x142d9];
  } else {
    s_val38.hwndOwner = (HWND)ctx[0x143bc];
  }
  s_val38.nMaxFile = 0x100;
  s_val38.lpstrFilter = L"All Model files(*.pmd,*.pmx)";
  s_val38.lpstrFile = s_wbuf;
  s_val38.Flags = 0x1000;
  pHVar16 = GetMenu((HWND)ctx[0x142d9]);
  UVar14 = GetMenuState(pHVar16, 0x12d, 0);
  s_val38.lpstrInitialDir = (LPCWSTR)((int64_t)ctx + 0xa1e1c);
  if ((UVar14 & 8) == 0) {
    s_val38.lpstrInitialDir = L"UserFile\\Model";
  }
  s_val38.nMaxFileTitle = 0x100;
  s_val38.lpstrDefExt = L"pmd;pmx";
  s_val38.lpstrFileTitle = s_buf17;
  s_val38.lpstrTitle = L"load model";
  if (*(char *)(ctx + 0x14372) == '\0') {
    s_val38.lpstrTitle = L"ファイルを開く";
  }
  BVar15 = GetOpenFileNameW(&s_val38);
  if (BVar15 == 0) {
    _close(arg);
    if (s_val3 != 0) {
      p2 = (uint64_t *)((int64_t)mem + 0x220);
      do {
        if ((void *)p2[-2] != NULL) {
          operator_delete__((void *)p2[-2]);
          p2[-2] = 0;
        }
        if ((void *)*p2 != NULL) {
          operator_delete__((void *)*p2);
          *p2 = 0;
        }
        if ((void *)p2[2] != NULL) {
          operator_delete__((void *)p2[2]);
          p2[2] = 0;
        }
        if ((void *)p2[4] != NULL) {
          operator_delete__((void *)p2[4]);
          p2[4] = 0;
        }
        i3++;
        p2 += 0x4a;
      } while (i3 < (int)(uint32_t)s_val3);
    }
    if (mem != NULL) {
      operator_delete__(mem);
    }
    mmd_project_reset((int64_t)ctx);
    mmd_ui_mode_refresh((int64_t)ctx);
    return;
  }
  pHVar16 = GetMenu((HWND)ctx[0x142d9]);
  UVar14 = GetMenuState(pHVar16, 0x12d, 0);
  if ((UVar14 & 8) != 0) {
    wptr = (wchar_t *)(ctx + 0x140d4);
    wcscpy_s(wptr, 1000, s_wbuf);
    if (*wptr != L'\0') {
      wptr = (wchar_t *)mmd_model_008((int64_t)(ctx + 0x14054));
    }
    wcscpy_s((wchar_t *)((int64_t)ctx + 0xa1e1c), 1000, wptr);
  }
  addr = mmd_pmd_load((char *)ctx[(uint64_t)s_val1 + 0x17d], ctx[0x142d9], s_wbuf,
                         ctx[0x142dc], 0, *(char *)(ctx + 0x14372), ctx[0x13f97],
                         (short *)(ctx + 0x14054));
  if ((char)addr == '\0') {
    if (*(char *)(ctx + 0x14372) == '\0') {
      cp0 = &DAT_140130880;
      str = &DAT_140130890;
    } else {
      cp0 = "open file";
      str = "Cannot open the model file";
    }
    MessageBoxA((HWND)ctx[0x142d9], str, cp0, 0);
    _close(arg);
    i3 = 0;
    if (s_val3 != 0) {
      p2 = (uint64_t *)((int64_t)mem + 0x220);
      do {
        if ((void *)p2[-2] != NULL) {
          operator_delete__((void *)p2[-2]);
          p2[-2] = 0;
        }
        if ((void *)*p2 != NULL) {
          operator_delete__((void *)*p2);
          *p2 = 0;
        }
        if ((void *)p2[2] != NULL) {
          operator_delete__((void *)p2[2]);
          p2[2] = 0;
        }
        if ((void *)p2[4] != NULL) {
          operator_delete__((void *)p2[4]);
          p2[4] = 0;
        }
        i3++;
        p2 += 0x4a;
      } while (i3 < (int)(uint32_t)s_val3);
    }
    if (mem != NULL) {
      operator_delete__(mem);
    }
    mmd_project_reset((int64_t)ctx);
    mmd_ui_mode_refresh((int64_t)ctx);
    return;
  }
  p3 = (int *)(i4 + 0x208 + (int64_t)mem);
  *(bool *)(i4 + 0x206 + (int64_t)mem) =
       *(char *)(i4 + 0x205 + (int64_t)mem) ==
       *(char *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2778);
  i1 = 0;
  *(bool *)(i4 + 0x218 + (int64_t)mem) =
       *p3 == *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110);
  i2 = i1;
  if (0 < *p3) {
L19:
    i3 = 0;
    i = (int)i2;
    *(int *)(i1 + 0x100 + *(int64_t *)(i4 + 0x210 + (int64_t)mem)) = i;
    step = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
    if (*p3 == *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110)) {
      i0 = (int64_t)i * 0x108;
      str = (char *)(i0 + step);
      step = ((int64_t)i * 0x270 +
               *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)) - (int64_t)str;
      do {
        flag = *str;
        ok = str[step];
        if (flag != ok) break;
        str++;
      } while (ok != '\0');
      if (flag != ok) {
        *(uint8_t *)(i4 + 0x218 + (int64_t)mem) = 0;
        *(uint32_t *)(i1 + 0x100 + *(int64_t *)(i4 + 0x210 + (int64_t)mem)) =
             0xffffffff;
        i5 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110);
        if (i5 > 0) {
          step = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
          str = (char *)(i0 + step);
          do {
            cp0 = str;
            do {
              flag = *cp0;
              ok = cp0[((int64_t)i3 * 0x270 +
                              *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)) -
                              (int64_t)str];
              if (flag != ok) break;
              cp0++;
            } while (ok != '\0');
            if (flag == ok) goto L23;
            i3++;
          } while (i3 < i5);
        }
      }
    } else {
      *(uint32_t *)(i1 + 0x100 + step) = 0xffffffff;
      i5 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3110);
      if (i5 > 0) {
        step = *(int64_t *)(i4 + 0x210 + (int64_t)mem);
        str = (char *)((int64_t)i * 0x108 + step);
        do {
          cp0 = str;
          do {
            flag = *cp0;
            ok = cp0[((int64_t)i3 * 0x270 +
                            *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2748)) -
                            (int64_t)str];
            if (flag != ok) break;
            cp0++;
          } while (ok != '\0');
          if (flag == ok) goto L23;
          i3++;
        } while (i3 < i5);
      }
    }
    goto L24;
  }
L20:
  i1 = 0;
  p3 = (int *)(i4 + 0x21c + (int64_t)mem);
  *(bool *)(i4 + 0x228 + (int64_t)mem) =
       *p3 == *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c);
  i2 = i1;
  if (0 < *p3) {
L21:
    i3 = 0;
    i = (int)i2;
    *(int *)(i1 + 0x100 + *(int64_t *)(i4 + 0x220 + (int64_t)mem)) = i;
    if (*p3 == *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c)) {
      i0 = (int64_t)i * 0x108;
      str = (char *)(i0 + *(int64_t *)(i4 + 0x220 + (int64_t)mem));
      step = ((int64_t)i * 0xc0 +
               *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2758)) - (int64_t)str;
      do {
        flag = *str;
        ok = str[step];
        if (flag != ok) break;
        str++;
      } while (ok != '\0');
      if (flag != ok) {
        *(uint8_t *)(i4 + 0x228 + (int64_t)mem) = 0;
        *(uint32_t *)(i1 + 0x100 + *(int64_t *)(i4 + 0x220 + (int64_t)mem)) =
             0xffffffff;
        i5 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c);
        if (i5 > 0) {
          step = *(int64_t *)(i4 + 0x220 + (int64_t)mem);
          str = (char *)(i0 + step);
          do {
            cp0 = str;
            do {
              flag = *cp0;
              ok = cp0[((int64_t)i3 * 0xc0 +
                              *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2758)) -
                              (int64_t)str];
              if (flag != ok) break;
              cp0++;
            } while (ok != '\0');
            if (flag == ok) goto L25;
            i3++;
          } while (i3 < i5);
        }
      }
    } else {
      *(uint32_t *)(i1 + 0x100 + *(int64_t *)(i4 + 0x220 + (int64_t)mem)) =
           0xffffffff;
      i5 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x310c);
      if (i5 > 0) {
        step = *(int64_t *)(i4 + 0x220 + (int64_t)mem);
        str = (char *)((int64_t)i * 0x108 + step);
        do {
          cp0 = str;
          do {
            flag = *cp0;
            ok = cp0[((int64_t)i3 * 0xc0 +
                            *(int64_t *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2758)) -
                            (int64_t)str];
            if (flag != ok) break;
            cp0++;
          } while (ok != '\0');
          if (flag == ok) goto L25;
          i3++;
        } while (i3 < i5);
      }
    }
    goto L26;
  }
L22:
  i1 = 0;
  p3 = (int *)(i4 + 0x22c + (int64_t)mem);
  i2 = i1;
  if (0 < *p3) {
    do {
      i = 0;
      *(uint32_t *)(i2 + *(int64_t *)(i4 + 0x230 + (int64_t)mem)) = 0xffffffff;
      i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x3114);
      if (i3 > 0) {
        step = *(int64_t *)(i4 + 0x230 + (int64_t)mem);
        node = *(int **)(ctx[(uint64_t)s_val1 + 0x17d] + 0x2750);
        do {
          if (*(int *)((int64_t)*(int *)(step + 4 + i2) * 0x108 + 0x100 +
                      *(int64_t *)(i4 + 0x210 + (int64_t)mem)) == *node) {
            *(int *)(step + i2) = i;
            break;
          }
          i++;
          node += 8;
        } while (i < i3);
      }
      idx = (int)i1 + 1;
      i1 = (uint64_t)idx;
      i2 += 8;
    } while ((int)idx < *p3);
  }
  i1 = 0;
  p3 = (int *)(i4 + 0x238 + (int64_t)mem);
  i2 = i1;
  if (0 < *p3) {
    do {
      step = *(int64_t *)(i4 + 0x240 + (int64_t)mem);
      if (*(int *)(i1 + 4 + step) == -1) {
        *(uint32_t *)(i1 + step) = 0;
      } else {
        *(uint32_t *)(i1 + step) = 0xffffffff;
        i = 1;
        i3 = *(int *)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96478);
        if (1 < i3) {
          step = *(int64_t *)(i4 + 0x240 + (int64_t)mem);
          node = *(int **)(ctx[(uint64_t)s_val1 + 0x17d] + 0x96470);
          do {
            node += 5;
            if (*(int *)((int64_t)*(int *)(i1 + 4 + step) * 0x108 + 0x100 +
                        *(int64_t *)(i4 + 0x210 + (int64_t)mem)) == *node) {
              *(int *)(i1 + step) = i;
              break;
            }
            i++;
          } while (i < i3);
        }
      }
      idx = (int)i2 + 1;
      i1 += 8;
      i2 = (uint64_t)idx;
      arg = s_val15;
    } while ((int)idx < *p3);
  }
  if (*(char *)(ctx + 0x14372) == '\0') {
    str = &DAT_140130948;
  } else {
    str = "This model structure is different from pmm too. file:%s";
  }
  goto L7;
L23:
  *(int *)(step + 0x100 + i1) = i3;
L24:
  p3 = (int *)(i4 + 0x208 + (int64_t)mem);
  i1 += 0x108;
  i2 = (uint64_t)(i + 1U);
  arg = s_val15;
  if (*p3 <= (int)(i + 1U)) goto L20;
  goto L19;
L25:
  *(int *)(step + 0x100 + i1) = i3;
L26:
  p3 = (int *)(i4 + 0x21c + (int64_t)mem);
  i1 += 0x108;
  i2 = (uint64_t)(i + 1U);
  arg = s_val15;
  if (*p3 <= (int)(i + 1U)) goto L22;
  goto L21;
}
