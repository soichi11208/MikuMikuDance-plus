#include "mmd_unit.h"

uint64_t mmd_vmd_load(int64_t app, wchar_t *wpath)
{
  unsigned char mmd_stack_frame[0x358] __attribute__((aligned(16)));
  int *ptr;
  char flag;
  char ok;
  int64_t off;
  mm8 xmm0;
  mm8 xmm1;
  errno_t addr;
  int val;
  int count;
  uint64_t v;
  uint64_t v0;
  HWND pHVar12;
  __uint64 _Var13;
  void *mem;
  uint64_t v1;
  int64_t i;
  uint64_t v2;
  uint32_t j;
  uint64_t v3;
  uint8_t *_DstBuf;
  uint64_t k;
  uint64_t v4;
  uint32_t idx;
  char *str;
  char *cur;
  uint32_t u;
  uint8_t ch;
  bool b0;
#define s_val0 (*((int *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_wbuf (*((short (*)[2])(mmd_stack_frame + 0x18)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x1c)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x20)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val5 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val7 (*((uint64_t *)(mmd_stack_frame + 0x40)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val10 (*((uint8_t *)(mmd_stack_frame + 0x50)))
#define s_val11 (*((uint8_t *)(mmd_stack_frame + 0x51)))
#define s_val12 (*((uint8_t *)(mmd_stack_frame + 0x52)))
#define s_val13 (*((uint8_t *)(mmd_stack_frame + 0x53)))
#define s_val14 (*((uint8_t *)(mmd_stack_frame + 0x54)))
#define s_val15 (*((uint8_t *)(mmd_stack_frame + 0x55)))
#define s_val16 (*((uint8_t *)(mmd_stack_frame + 0x56)))
#define s_val17 (*((uint8_t *)(mmd_stack_frame + 0x57)))
#define s_val18 (*((uint8_t *)(mmd_stack_frame + 0x58)))
#define s_val19 (*((uint8_t *)(mmd_stack_frame + 0x59)))
#define s_val20 (*((uint8_t *)(mmd_stack_frame + 0x5a)))
#define s_val21 (*((uint8_t *)(mmd_stack_frame + 0x5b)))
#define s_val22 (*((uint8_t *)(mmd_stack_frame + 0x5c)))
#define s_val23 (*((uint8_t *)(mmd_stack_frame + 0x5d)))
#define s_val24 (*((uint8_t *)(mmd_stack_frame + 0x5e)))
#define s_val25 (*((uint8_t *)(mmd_stack_frame + 0x5f)))
#define s_val26 (*((uint8_t *)(mmd_stack_frame + 0x60)))
#define s_val27 (*((uint8_t *)(mmd_stack_frame + 0x61)))
#define s_val28 (*((uint8_t *)(mmd_stack_frame + 0x62)))
#define s_val29 (*((uint8_t *)(mmd_stack_frame + 0x63)))
#define s_val30 (*((uint8_t *)(mmd_stack_frame + 0x64)))
#define s_val31 (*((uint8_t *)(mmd_stack_frame + 0x65)))
#define s_val32 (*((uint8_t *)(mmd_stack_frame + 0x66)))
#define s_val33 (*((uint8_t *)(mmd_stack_frame + 0x67)))
#define s_buf (*((uint8_t (*)[4])(mmd_stack_frame + 0x68)))
#define s_buf0 (*((uint8_t (*)[4])(mmd_stack_frame + 0x6c)))
#define s_val34 (*((uint8_t *)(mmd_stack_frame + 0x70)))
#define s_val35 (*((uint8_t *)(mmd_stack_frame + 0x71)))
#define s_val36 (*((uint16_t *)(mmd_stack_frame + 0x72)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x78)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x90)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x98)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0xa0)))
#define s_val43 (*((int64_t *)(mmd_stack_frame + 0xa8)))
#define s_val44 (*((int64_t *)(mmd_stack_frame + 0xb0)))
#define s_val45 (*((mm8 *)(mmd_stack_frame + 0xc0)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val47 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val48 (*((uint32_t *)(mmd_stack_frame + 0xe0)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_buf1 (*((uint32_t (*)[2])(mmd_stack_frame + 0xf8)))
#define s_buf2 (*((char (*)[15])(mmd_stack_frame + 0x100)))
#define s_val50 (*((uint8_t *)(mmd_stack_frame + 0x10f)))
#define s_buf3 (*((char (*)[256])(mmd_stack_frame + 0x200)))

  v0 = 0;
  s_val1 = 0;
  addr = _wsopen_s(&s_val0, wpath, 0x8000, 0x40, 0x80);
  ch = addr == 0;
  if (!(bool)ch) {
    str = "Cannot open file:%d";
    if (*(char *)(app + 0xa1b90) == '\0') {
      str = &DAT_14012ff38;
    }
    sprintf_s(s_buf2, 0x100, str);
    MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf2, "", 0);
    return;
  }
  _read(s_val0, s_buf2, 0x1e);
  i = 0x1a;
  str = s_buf2;
  cur = "Vocaloid Motion Data file";
  do {
    if (i == 0) break;
    i--;
    ch = *str == *cur;
    str++;
    cur++;
  } while ((bool)ch);
  if ((bool)ch) {
    count = 1;
    idx = 10;
  } else {
    i = 0x1a;
    str = s_buf2;
    cur = "Vocaloid Motion Data 0002";
    do {
      if (i == 0) break;
      i--;
      ch = *str == *cur;
      str++;
      cur++;
    } while ((bool)ch);
    if (!(bool)ch) {
      if (*(char *)(app + 0xa1b90) != '\0') {
        MessageBoxA(*(HWND *)(app + 0xa16c8), "This is not Vocaloid Motion Data file !!",
                    "load motion file", 0);
        _close(s_val0);
        return;
      }
      MessageBoxA(*(HWND *)(app + 0xa16c8), &DAT_14012ffd8, &DAT_14012ffc0, 0);
      _close(s_val0);
      return;
    }
    count = 2;
    idx = 0x14;
  }
  s_val2 = count;
  _read(s_val0, s_buf2, idx);
  if (*(char *)(app + 0x328) == '\0') {
    str = s_buf2;
    i = (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x22c0)
             - (int64_t)str;
    do {
      flag = *str;
      ok = str[i];
      if (flag != ok) break;
      str++;
    } while (ok != '\0');
    if (flag != ok) {
      i = 0xd;
      b0 = false;
      str = s_buf2;
      cur = &DAT_14012ff10;
      do {
        if (i == 0) break;
        i--;
        b0 = *str == *cur;
        str++;
        cur++;
      } while (b0);
      if (b0) {
        pHVar12 = *(HWND *)(app + 0xa16c8);
        if (*(char *)(app + 0xa1b90) == '\0') {
          cur = &DAT_14012ffc0;
          str = &DAT_140130150;
        } else {
          cur = "load motion data";
          str = "This motion data if camera/light data !!";
        }
        goto L3;
      }
      if (*(char *)(app + 0xa1b90) == '\0') {

        sprintf_s(s_buf3, 0x100, &DAT_140130220, s_buf2);
        str = &DAT_14012ffc0;
      } else {
        sprintf_s(s_buf3, 0x100,
                  "This motion file is the data for \'%s\'.\nYou can regist the motion only same bone name.\nAre you OK?",
                  s_buf2
                 );
        str = "load motion data";
      }
      count = MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf3, str, 1);
      if (count != 1) goto L4;
    }
    _read(s_val0, &s_val1, 4);
    v = v0;
    do {
      v += 0x168;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
        -0x130 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
        -0xf4 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
        -0xb8 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
        -0x7c + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
        -0x40 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) - 4
       + v) = 0;
      v2 = v0;
    } while ((int64_t)v < 36000000);
    do {
      v2 += 100;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
        -0x54 + v2) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
        -0x40 + v2) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
        -0x2c + v2) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) +
        -0x18 + v2) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798) - 4
       + v2) = 0;
      v = v0;
    } while ((int64_t)v2 < 400000);
    do {
      v += 200;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
        -0xb0 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
        -0x88 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
        -0x60 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
        -0x38 + v) = 0;
      *(uint8_t *)
       (*(int64_t *)
         (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
        -0x10 + v) = 0;
    } while ((int64_t)v < 40000);
    pHVar12 = GetDlgItem(*(HWND *)(app + 0xa16c8), 400);
    EnableWindow(pHVar12, 1);
    pHVar12 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x191);
    EnableWindow(pHVar12, 0);
    *(uint8_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3558) = 1;
    *(uint8_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3559) = 0;
    ptr = (int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x3550);
    *ptr = *ptr + 1;
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (0x1d < *(int *)(i + 0x3550)) {
      *(uint32_t *)(i + 0x3550) = 0;
    }
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(i + 0x3554) = *(uint32_t *)(i + 0x3550);
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(i + 0x27a8 + (int64_t)*(int *)(i + 0x3550) * 0x28) = 2;
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(i + 0x27b4 + (int64_t)*(int *)(i + 0x3550) * 0x28) =
         *(uint32_t *)(app + 0x1450);
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (*(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) != 0) {
      operator_delete(*(void **)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28));
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) = 0;
    }
    (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
    (*(uint64_t*)((char*)&xmm0 + 0)) = (int64_t)
                   *(int *)(*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3110
                           );
    _Var13 = SUB168(ZEXT816(0x24) * xmm0, 0);
    if (SUB168(ZEXT816(0x24) * xmm0, 8) != 0) {
      _Var13 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var13);
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(void **)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) = mem;
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    memset(*(void **)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28), 0,
           (int64_t)*(int *)(i + 0x3110) * 0x24);
    v = v0;
    v2 = v0;
    k = v0;
    v4 = v0;
    if (0 < *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x3110)) {
      do {
        v2 += 0x270;
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        v3 = v + 0x24;
        *(int *)(v + *(int64_t *)
                           (i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28)) =
             (int)v4;
        idx = (int)v4 + 1;
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(i + 0x2748);
        i = *(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28);
        *(uint32_t *)(i + -0x20 + v3) = *(uint32_t *)(off + -0x128 + v2);
        *(uint32_t *)(i + -0x1c + v3) = *(uint32_t *)(off + -0x124 + v2);
        *(uint32_t *)(i + -0x18 + v3) = *(uint32_t *)(off + -0x120 + v2);
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = *(int64_t *)(i + 0x2748);
        i = *(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28);
        *(uint32_t *)(i + -0x14 + v3) = *(uint32_t *)(off + -0x11c + v2);
        *(uint32_t *)(i + -0x10 + v3) = *(uint32_t *)(off + -0x118 + v2);
        *(uint32_t *)(i + -0xc + v3) = *(uint32_t *)(off + -0x114 + v2);
        *(uint32_t *)(i - 8 + v3) = *(uint32_t *)(off + -0x110 + v2);
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        *(uint8_t *)
         (*(int64_t *)(i + 0x27b8 + (int64_t)*(int *)(i + 0x3550) * 0x28) - 4 + v3)
             = *(uint8_t *)(k + *(int64_t *)(i + 0x3128));
        v = v3;
        k++;
        v4 = (uint64_t)idx;
      } while ((int)idx <
               *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x3110));
    }
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(i + 0x27ac + (int64_t)*(int *)(i + 0x3550) * 0x28) = 0;
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    if (*(int64_t *)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28) != 0) {
      operator_delete(*(void **)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28));
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint64_t *)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28) = 0;
    }
    xmm0 = ZEXT816(0x40) * ZEXT416(s_val1 * 3);
    _Var13 = (*(uint64_t*)((char*)&xmm0 + 0));
    if ((*(uint64_t*)((char*)&xmm0 + 8)) != 0) {
      _Var13 = 0xffffffffffffffff;
    }
    mem = operator_new(_Var13);
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(void **)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28) = mem;
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    memset(*(void **)(i + 0x27c0 + (int64_t)*(int *)(i + 0x3550) * 0x28), 0,
           (uint64_t)s_val1 * 0xc0);
    memset((void *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3cac), 0, 600000);
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(i + 0x22b8) = *(uint32_t *)(i + 0x3110);
    count = *(int *)((uint64_t)*(uint32_t *)(i + 0x3110) * 0x3c + *(int64_t *)(i + 0x2790));
    while ((count != 0 &&
           (*(int *)(i + 0x22b8) = *(int *)(i + 0x22b8) + 1,
           *(uint32_t *)(i + 0x22b8) < 600000))) {
      count = *(int *)((uint64_t)*(uint32_t *)(i + 0x22b8) * 0x3c + *(int64_t *)(i + 0x2790)
                      );
    }
    v = 1;
    v2 = v0;
    if (s_val1 != 0) {
      do {
        _read(s_val0, s_buf2, 0xf);
        str = strchr(s_buf2, 10);
        if (str != NULL) {
          *str = '\0';
        }
        strcpy_s((char *)&s_val5, 0x1e, s_buf2);
        _read(s_val0, &s_val10, 4);
        _read(s_val0, &s_val30, 4);
        _read(s_val0, s_buf, 4);
        _read(s_val0, s_buf0, 4);
        _read(s_val0, &s_val14, 4);
        _read(s_val0, &s_val18, 4);
        _read(s_val0, &s_val22, 4);
        _read(s_val0, &s_val26, 4);
        k = v0;
        do {
          if (k == 0) {
            _read(s_val0, s_wbuf, 2);
            s_val35 = (char)s_wbuf[0];
            _read(s_val0, s_wbuf, 2);
            s_val34 = s_wbuf[0] == 0xf63;
          } else {
            _read(s_val0, &s_val2, 4);
            (&s_val35)[k] = (uint8_t)s_val2;
          }
          _read(s_val0, &s_val2, 4);
          *(uint8_t *)((int64_t)&s_val37 + k + 1) = (uint8_t)s_val2;
          _read(s_val0, &s_val2, 4);
          *(uint8_t *)((int64_t)&s_val38 + k + 1) = (uint8_t)s_val2;
          _read(s_val0, &s_val2, 4);
          v4 = k + 1;
          *(uint8_t *)((int64_t)&s_val38 + k + 5) = (uint8_t)s_val2;
          k = v4;
        } while ((int64_t)v4 < 4);
        if ((char)v != '\0') {

          memcpy(&s_val40, &s_val5, 0x30);
          memcpy(&s_val45, &s_val26, 0x10);
          memcpy(&s_val46, &s_val34, 0x10);
          s_val48 = s_val39;
          v1 = mmd_model_029(*(uint64_t **)
                                  (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                                 (char *)&s_val40, *(uint32_t *)(app + 0x1450), '\0');
          if ((char)v1 == '\0') {
            v = v0;
          }
        }
        idx = (int)v2 + 1;
        v2 = (uint64_t)idx;
      } while (idx < s_val1);
    }
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    *(uint32_t *)(i + 0x22b8) = *(uint32_t *)(i + 0x310c);
    count = *(int *)(*(int64_t *)(i + 0x2798) + (uint64_t)*(uint32_t *)(i + 0x310c) * 0x14);
    while ((count != 0 &&
           (*(int *)(i + 0x22b8) = *(int *)(i + 0x22b8) + 1,
           *(uint32_t *)(i + 0x22b8) < 20000))) {
      count = *(int *)(*(int64_t *)(i + 0x2798) + (uint64_t)*(uint32_t *)(i + 0x22b8) * 0x14
                      );
    }
    _read(s_val0, &s_val1, 4);
    v2 = 1;
    v = v0;
    if (s_val1 != 0) {
      do {
        _read(s_val0, s_buf2, 0xf);
        s_val50 = 0;
        str = strchr(s_buf2, 10);
        if (str != NULL) {
          *str = '\0';
        }
        strcpy_s((char *)&s_val5, 0x1e, s_buf2);
        _read(s_val0, &s_val10, 4);
        _read(s_val0, &s_val14, 4);
        count = _finite((double)(float)CONCAT13(s_val17,
                                                CONCAT12(s_val16, CONCAT11(s_val15, s_val14))
                                               ));
        if (count == 0) {
          s_val14 = 0;
          s_val15 = 0;
          s_val16 = 0;
          s_val17 = 0;
        }
        if ((char)v2 != '\0') {
          s_val43 = CONCAT44(s_val9, s_val8);
          s_val40 = s_val5;
          s_val41 = s_val6;
          s_val42 = s_val7;
          s_val44 = CONCAT17(s_val17,
                               CONCAT16(s_val16,
                                        CONCAT15(s_val15,
                                                 CONCAT14(s_val14,
                                                          CONCAT13(s_val13,
                                                                   CONCAT12(s_val12,
                                                                            CONCAT11(s_val11,
                                                                                     s_val10))))))
                              );
          v1 = mmd_model_032(*(uint64_t **)
                                  (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                                 (char *)&s_val40, *(int *)(app + 0x1450));
          if ((char)v1 == '\0') {
            v2 = v0;
          }
        }
        idx = (int)v + 1;
        v = (uint64_t)idx;
      } while (idx < s_val1);
    }
    idx = *(uint32_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x354c);
    if (*(uint32_t *)(app + 0x9f038) < idx) {
      *(uint32_t *)(app + 0x9f038) = idx;
    }
    _read(s_val0, &s_val1, 4);
    _read(s_val0, &s_val1, 4);
    _read(s_val0, &s_val1, 4);
    count = _read(s_val0, &s_val1, 4);
    if (count > 0) {
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      *(uint32_t *)(i + 0x22b8) = 1;
      count = *(int *)(*(int64_t *)(i + 0x27a0) + 0x28);
      while ((count != 0 &&
             (*(int *)(i + 0x22b8) = *(int *)(i + 0x22b8) + 1,
             *(uint32_t *)(i + 0x22b8) < 1000))) {
        count = *(int *)(*(int64_t *)(i + 0x27a0) +
                        (uint64_t)*(uint32_t *)(i + 0x22b8) * 0x28);
      }
      b0 = true;
      if (s_val1 != 0) {
        do {
          _read(s_val0, &s_val5, 4);
          _read(s_val0, s_wbuf, 1);
          (*(mmd_u40*)((char*)&s_val5 + 0)) = CONCAT14((char)s_wbuf[0] != '\0', (int)s_val5);
          _read(s_val0, &s_val6, 4);
          if (10000 < (uint32_t)s_val6) break;
          if (0 < (int)(uint32_t)s_val6) {
            (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
            (*(uint64_t*)((char*)&xmm1 + 0)) = (int64_t)(int)(uint32_t)s_val6;
            _Var13 = SUB168(ZEXT816(0x15) * xmm1, 0);
            if (SUB168(ZEXT816(0x15) * xmm1, 8) != 0) {
              _Var13 = 0xffffffffffffffff;
            }
            s_val7 = operator_new(_Var13);
          }
          v = 0;
          v2 = 0;
          if (0 < (int)(uint32_t)s_val6) {
            do {
              _read(s_val0, (void *)((int64_t)(int)v2 * 0x15 + (int64_t)s_val7), 0x14);
              _read(s_val0, s_wbuf, 1);
              idx = (int)v2 + 1;
              *(bool *)((int64_t)s_val7 + v + 0x14) = (char)s_wbuf[0] != '\0';
              v += 0x15;
              v2 = (uint64_t)idx;
            } while ((int)idx < (int)(uint32_t)s_val6);
          }
          s_val8 = 0;
          if (b0) {
            s_val43 = (uint64_t)s_val9 << 0x20;
            s_val40 = s_val5;
            s_val41 = s_val6;
            s_val42 = s_val7;
            s_val44 = CONCAT17(s_val17,
                                 CONCAT16(s_val16,
                                          CONCAT15(s_val15,
                                                   CONCAT14(s_val14,
                                                            CONCAT13(s_val13,
                                                                     CONCAT12(s_val12,
                                                                              CONCAT11(s_val11,
                                                                                       s_val10))))
                                                  )));
            v = mmd_motion_042(*(uint64_t **)
                                    (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                                   (int *)&s_val40, *(int *)(app + 0x1450));
            b0 = true;
            if ((char)v == '\0') {
              b0 = false;
            }
          }
          if (s_val7 != NULL) {
            operator_delete__(s_val7);
          }
          idx = (int)v0 + 1;
          v0 = (uint64_t)idx;
        } while (idx < s_val1);
      }
      idx = *(uint32_t *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x354c);
      if (*(uint32_t *)(app + 0x9f038) < idx) {
        *(uint32_t *)(app + 0x9f038) = idx;
      }
    }
    goto L2;
  }
  if (count == 2) {
    i = 0xd;
    b0 = true;
    str = s_buf2;
    cur = &DAT_14012ff10;
    do {
      if (i == 0) break;
      i--;
      b0 = *str == *cur;
      str++;
      cur++;
    } while (b0);
    if (b0) goto L1;
    pHVar12 = *(HWND *)(app + 0xa16c8);
    if (*(char *)(app + 0xa1b90) == '\0') {
      cur = &DAT_14012ffc0;
      str = &DAT_140130060;
    } else {
      cur = "load motion data";
      str = "This motion file has not cammera,light,shadow data.";
    }
  } else {
L1:
    _read(s_val0, &s_val1, 4);
    v = v0;
    if (s_val1 != 0) {
      do {
        _read(s_val0, s_buf2, 0xf);
        i = 0x18;
        do {
          _read(s_val0, s_wbuf, 4);
          i--;
        } while (i != 0);
        idx = (int)v + 1;
        v = (uint64_t)idx;
      } while (idx < s_val1);
    }
    _read(s_val0, &s_val1, 4);
    v = v0;
    if (s_val1 != 0) {
      do {
        _read(s_val0, s_buf2, 0xf);
        _read(s_val0, s_wbuf, 4);
        _read(s_val0, s_wbuf, 4);
        idx = (int)v + 1;
        v = (uint64_t)idx;
      } while (idx < s_val1);
    }
    val = _read(s_val0, &s_val1, 4);
    if (val != 0) {
      if (count == 1) {
        b0 = true;
        if (s_val1 != 0) {
          do {
            s_val34 = 0xff;
            s_val35 = 0xff;
            s_val36 = 0xffff;
            s_val37 = 0;
            _read(s_val0, &s_val5, 4);
            _read(s_val0, s_buf0, 4);
            _read(s_val0, (void *)((int64_t)&s_val5 + 4), 4);
            _read(s_val0, &s_val6, 4);
            _read(s_val0, (void *)((int64_t)&s_val6 + 4), 4);
            _read(s_val0, &s_val7, 4);
            _read(s_val0, (void *)((int64_t)&s_val7 + 4), 4);
            _read(s_val0, &s_val8, 4);
            _read(s_val0, &s_val11, 1);
            _read(s_val0, &s_val23, 1);
            _read(s_val0, &s_val17, 1);
            _read(s_val0, &s_val29, 1);
            s_val12 = s_val11;
            s_val24 = s_val23;
            s_val18 = s_val17;
            s_val30 = s_val29;
            s_val13 = s_val11;
            s_val25 = s_val23;
            s_val19 = s_val17;
            s_val31 = s_val29;
            s_val14 = s_val11;
            s_val26 = s_val23;
            s_val20 = s_val17;
            s_val32 = s_val29;
            s_val15 = s_val11;
            s_val27 = s_val23;
            s_val21 = s_val17;
            s_val33 = s_val29;
            s_val16 = s_val11;
            s_val28 = s_val23;
            s_val22 = s_val17;
            s_buf[0] = s_val29;
            s_val9 = 0x2d;
            s_val10 = 0;
            if (b0) {
              s_val43 = CONCAT44(0x2d, s_val8);
              s_val40 = s_val5;
              s_val41 = s_val6;
              s_val44 = (uint64_t)
                          CONCAT16(s_val17,
                                   CONCAT15(s_val11,
                                            CONCAT14(s_val11,
                                                     CONCAT13(s_val11,
                                                              CONCAT12(s_val11,
                                                                       CONCAT11(s_val11,
                                                                                s_val11)))))) <<
                          8;
              s_val42 = s_val7;
              s_val46 = CONCAT44(s_val37, CONCAT22(s_val36, CONCAT11(s_val35, s_val34)));
              v = mmd_motion_006(app, (int *)&s_val40);
              b0 = true;
              if ((char)v == '\0') {
                b0 = false;
              }
            }
            idx = (int)v0 + 1;
            v0 = (uint64_t)idx;
          } while (idx < s_val1);
        }
      } else if ((count == 2) && (b0 = true, s_val1 != 0)) {
        do {
          s_val34 = 0xff;
          s_val35 = 0xff;
          s_val36 = 0xffff;
          s_val37 = 0;
          _read(s_val0, &s_val5, 4);
          _read(s_val0, s_buf0, 4);
          _read(s_val0, (void *)((int64_t)&s_val5 + 4), 4);
          _read(s_val0, &s_val6, 4);
          _read(s_val0, (void *)((int64_t)&s_val6 + 4), 4);
          _read(s_val0, &s_val7, 4);
          _read(s_val0, (void *)((int64_t)&s_val7 + 4), 4);
          _read(s_val0, &s_val8, 4);
          _DstBuf = &s_val23;
          i = 6;
          do {
            _read(s_val0, _DstBuf + -0xc, 1);
            _read(s_val0, _DstBuf, 1);
            _read(s_val0, _DstBuf - 6, 1);
            _read(s_val0, _DstBuf + 6, 1);
            _DstBuf++;
            i--;
          } while (i != 0);
          _read(s_val0, &s_val9, 4);
          _read(s_val0, s_wbuf, 1);
          s_val10 = (char)s_wbuf[0] != '\0';
          if (b0) {
            s_val43 = CONCAT44(s_val9, s_val8);
            s_val40 = s_val5;
            s_val41 = s_val6;
            s_val44 = CONCAT17(s_val17,
                                 CONCAT16(s_val16,
                                          CONCAT15(s_val15,
                                                   CONCAT14(s_val14,
                                                            CONCAT13(s_val13,
                                                                     CONCAT12(s_val12,
                                                                              CONCAT11(s_val11,
                                                                                       s_val10))))
                                                  )));
            s_val42 = s_val7;
            s_val46 = CONCAT44(s_val37, CONCAT22(s_val36, CONCAT11(s_val35, s_val34)));
            v = mmd_motion_006(app, (int *)&s_val40);
            if ((char)v == '\0') {
              b0 = false;
            }
          }
          idx = (int)v0 + 1;
          v0 = (uint64_t)idx;
          count = s_val2;
        } while (idx < s_val1);
      }
      u = 0;
      _read(s_val0, &s_val1, 4);
      j = 1;
      idx = u;
      if (s_val1 != 0) {
        do {
          _read(s_val0, &s_val40, 4);
          _read(s_val0, &s_val42, 4);
          _read(s_val0, (void *)((int64_t)&s_val42 + 4), 4);
          _read(s_val0, &s_val43, 4);
          _read(s_val0, (void *)((int64_t)&s_val40 + 4), 4);
          _read(s_val0, &s_val41, 4);
          _read(s_val0, (void *)((int64_t)&s_val41 + 4), 4);
          if ((char)j != '\0') {
            s_val8 = (uint32_t)s_val43;
            s_val5 = s_val40;
            s_val6 = s_val41;
            s_val7 = s_val42;
            v0 = mmd_motion_008(app, (int *)&s_val5);
            if ((char)v0 == '\0') {
              j = u;
            }
          }
          idx++;
        } while (idx < s_val1);
      }
      idx = 1;
      if (((count == 2) && (count = _read(s_val0, &s_val1, 4), count > 0)) &&
         (j = u, s_val1 != 0)) {
        do {
          _read(s_val0, &s_val49, 4);
          _read(s_val0, (void *)((int64_t)&s_val49 + 4), 1);
          _read(s_val0, s_buf1, 4);
          if ((char)idx != '\0') {
            s_val3 = s_val49;
            s_val4 = s_buf1[0];
            v0 = mmd_motion_010(app, (int *)&s_val3);
            if ((char)v0 == '\0') {
              idx = u;
            }
          }
          j++;
        } while (j < s_val1);
      }
L2:
      _close(s_val0);
      mmd_motion_017(app);
      mmd_motion_018(app);
      if (*(char *)(app + 0x328) != '\0') {
        mmd_camera_bezier_helper(app);
        mmd_light_keyframe_eval(app);
        mmd_shadow_keyframe_eval(app);
        mmd_gravity_keyframe_eval(app);
        return;
      }
      mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                    *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
      return;
    }
    pHVar12 = *(HWND *)(app + 0xa16c8);
    if (*(char *)(app + 0xa1b90) == '\0') {
      cur = &DAT_14012ffc0;
      str = &DAT_1401300d8;
    } else {
      cur = "load motion data";
      str = "This motion data has not camera/light data !!";
    }
  }
L3:
  MessageBoxA(pHVar12, str, cur, 0);
L4:
  _close(s_val0);
  return;
}
