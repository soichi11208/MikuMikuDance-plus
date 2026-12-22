#include "mmd_unit.h"

uint64_t mmd_vmd_load_dialog(int64_t app, wchar_t *wpath)
{
  unsigned char mmd_stack_frame[0x9f8] __attribute__((aligned(16)));
  uint32_t flags;
  mm8 xmm0;
  mm8 xmm1;
  int *ptr;
  float fx;
  char flag;
  errno_t off;
  int idx;
  wchar_t *wptr;
  __uint64 _Var10;
  int *node;
  char *str;
  void *_Dst;
  char *cur;
  uint64_t addr;
  HWND pHVar15;
  int *item;
  int64_t step;
  int64_t i0;
  uint64_t i1;
  uint32_t i2;
  uint32_t len;
  float *fv;
  uint8_t *cp0;
  uint64_t i3;
  int64_t i4;
  char *cp1;
  uint32_t cnt;
  int val;
  uint64_t i5;
  int i6;
  bool ok;
  byte ch;
  uint8_t b0;
  float fy;
  float fz;
#define s_buf (*((byte (*)[4])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int *)(mmd_stack_frame + 0x14)))
#define s_buf0 (*((uint32_t (*)[2])(mmd_stack_frame + 0x18)))
#define s_fp (*((FILE * *)(mmd_stack_frame + 0x20)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val3 (*((byte *)(mmd_stack_frame + 0x30)))
#define s_val4 (*((byte *)(mmd_stack_frame + 0x31)))
#define s_val5 (*((byte *)(mmd_stack_frame + 0x32)))
#define s_val6 (*((byte *)(mmd_stack_frame + 0x33)))
#define s_val7 (*((byte *)(mmd_stack_frame + 0x34)))
#define s_val8 (*((byte *)(mmd_stack_frame + 0x35)))
#define s_val9 (*((byte *)(mmd_stack_frame + 0x36)))
#define s_val10 (*((byte *)(mmd_stack_frame + 0x37)))
#define s_val11 (*((byte *)(mmd_stack_frame + 0x38)))
#define s_val12 (*((char *)(mmd_stack_frame + 0x39)))
#define s_val13 (*((byte *)(mmd_stack_frame + 0x3a)))
#define s_val14 (*((uint8_t *)(mmd_stack_frame + 0x3b)))
#define s_val15 (*((byte *)(mmd_stack_frame + 0x3c)))
#define s_val16 (*((byte *)(mmd_stack_frame + 0x3d)))
#define s_val17 (*((byte *)(mmd_stack_frame + 0x3e)))
#define s_val18 (*((uint8_t *)(mmd_stack_frame + 0x3f)))
#define s_val19 (*((byte *)(mmd_stack_frame + 0x40)))
#define s_val20 (*((uint8_t *)(mmd_stack_frame + 0x41)))
#define s_val21 (*((uint8_t *)(mmd_stack_frame + 0x42)))
#define s_buf1 (*((byte (*)[5])(mmd_stack_frame + 0x43)))
#define s_ptr0 (*((wchar_t * *)(mmd_stack_frame + 0x48)))
#define s_val22 (*((int64_t *)(mmd_stack_frame + 0x50)))
#define s_buf2 (*((uint8_t (*)[8])(mmd_stack_frame + 0x58)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val24 (*((int64_t *)(mmd_stack_frame + 0x68)))
#define s_val25 (*((int64_t *)(mmd_stack_frame + 0x70)))
#define s_ptr1 (*((int * *)(mmd_stack_frame + 0x78)))
#define s_ptr2 (*((void * *)(mmd_stack_frame + 0x80)))
#define s_val26 (*((RECT *)(mmd_stack_frame + 0x88)))
#define s_buf3 (*((char (*)[1008])(mmd_stack_frame + 0xa0)))
#define s_buf4 (*((char (*)[256])(mmd_stack_frame + 0x490)))
#define s_buf5 (*((byte (*)[1008])(mmd_stack_frame + 0x590)))

  s_ptr0 = wpath;
  s_val25 = app;
  off = _wsopen_s(&s_val0, wpath, 0x8000, 0x40, 0x80);
  if (off != 0) {
    cp1 = "Cannot open file:%d";
    if (*(char *)(app + 0xa1b90) == '\0') {
      cp1 = &DAT_14012ff38;
    }
    sprintf_s(s_buf3, 1000, cp1);
    MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf3, "", 0);
    return;
  }
  wptr = wcsstr(wpath, L".vsq");
  wptr[1] = L't';
  wptr[2] = L'x';
  wptr[3] = L't';
  _wfopen_s(&s_fp, wpath, L"wt");
  mmd_motion_033(s_val0, s_buf3, 4);
  idx = s_val0;
  s_buf0[0] = 0;
  i0 = 4;
  do {
    _read(idx, s_buf, 1);
    i6 = s_val0;
    s_buf0[0] = s_buf0[0] * 0x100 + (uint32_t)s_buf[0];
    i0--;
  } while (i0 != 0);
  i2 = 0;
  i0 = 2;
  do {
    _read(i6, s_buf, 1);
    idx = s_val0;
    i2 = i2 * 0x100 + (uint32_t)s_buf[0];
    i0--;
  } while (i0 != 0);
  i6 = 0;
  i0 = 2;
  s_buf0[0] = i2;
  do {
    _read(idx, s_buf, 1);
    i6 = i6 * 0x100 + (uint32_t)s_buf[0];
    i0--;
  } while (i0 != 0);
  sprintf_s(s_buf3, 1000, "[number of Track:%d]");
  fprintf(s_fp, "%s\n");
  idx = s_val0;
  val = 0;
  i0 = 2;
  do {
    _read(idx, s_buf, 1);
    val = val * 0x100 + (uint32_t)s_buf[0];
    i0--;
  } while (i0 != 0);
  s_val22 = CONCAT44((*(uint32_t*)((char*)&s_val22 + 4)), val);
  sprintf_s(s_buf3, 1000, "[UnitTime:%d]");
  fprintf(s_fp, "%s\n\n");
  i2 = 0;
  s_val2 = 0;
  s_val1 = 0;
  if (i6 > 0) {
    do {
      sprintf_s(s_buf3, 1000, "[Track%d]");
      fprintf(s_fp, "%s\n");
      idx = s_val0;
      i0 = 0;
      do {
        step = i0;
        _read(idx, s_buf, 1);
        s_buf5[step] = s_buf[0];
        i0 = step + 1;
      } while (step + 1 < 4);
      s_buf5[step + 1] = 0;
      sprintf_s(s_buf3, 1000, "%s");
      idx = s_val0;
      i0 = 4;
      do {
        _read(idx, s_buf2, 1);
        i0--;
        len = s_buf0[0];
      } while (i0 != 0);
L1:
      while( true ) {
        while( true ) {
          while( true ) {
            s_buf0[0] = len;
            _read(s_val0, &s_val16, 1);
            s_buf0[0] = (uint32_t)s_val16;
            if (0x7f < s_buf0[0]) {
              do {
                _read(s_val0, &s_val4, 1);
                s_buf0[0] = (uint32_t)s_val4;
              } while (0x7f < s_val4);
            }
            _read(s_val0, &s_val6, 1);
            idx = s_val0;
            s_buf0[0] = (uint32_t)s_val6;
            if (-0x71 < (char)s_val6) break;
            len = 0;
            i0 = 2;
            do {
              _read(idx, &s_val8, 1);
              len = len * 0x100 + (uint32_t)s_val8;
              i0--;
            } while (i0 != 0);
          }
          if (s_val6 < 0x90 || 0x9f < s_val6) break;
          len = 0;
          i0 = 2;
          do {
            _read(idx, &s_val10, 1);
            len = len * 0x100 + (uint32_t)s_val10;
            i0--;
          } while (i0 != 0);
        }
        if (s_val6 < 0xb0 || 0xbf < s_val6) break;
        len = 0;
        i0 = 2;
        do {
          _read(idx, &s_val19, 1);
          len = len * 0x100 + (uint32_t)s_val19;
          i0--;
        } while (i0 != 0);
      }
      if (s_val6 == 0xf7 || s_val6 == 0xf0) {
        pHVar15 = *(HWND *)(app + 0xa16c8);
        cp1 = &DAT_1401302f0;
L2:
        str = &DAT_1401302e8;
L3:
        MessageBoxA(pHVar15, cp1, str, 0);
        fclose(s_fp);
        _close(s_val0);
        return;
      }
      if (s_val6 != 0xff) {
L4:
        pHVar15 = *(HWND *)(app + 0xa16c8);
        if (*(char *)(app + 0xa1b90) != '\0') {
          str = "vsq analysis";
          cp1 = "vsq analysis error!!";
          goto L3;
        }
        cp1 = &DAT_140130410;
        goto L2;
      }
      _read(s_val0, &s_val5, 1);
      s_buf0[0] = (uint32_t)s_val5;
      if (s_buf0[0] == 0) {
        _read(s_val0, &s_val13, s_val5 + 1);
        len = (uint32_t)s_val13;
        goto L1;
      }
      if (s_val5 == 1) {
        _read(s_val0, &s_val7, 1);
        s_buf0[0] = (uint32_t)s_val7;
        mmd_motion_033(s_val0, s_buf3, 8);
        mmd_motion_033(s_val0, s_buf3, s_buf0[0] - 8);
        fprintf(s_fp, "%s");
        len = s_buf0[0];
        goto L1;
      }
      if (1 < s_val5 && s_val5 < 6) {
        _read(s_val0, &s_val15, 1);
        s_buf0[0] = (uint32_t)s_val15;
        mmd_motion_033(s_val0, s_buf3, s_buf0[0]);
        len = s_buf0[0];
        goto L1;
      }
      if (s_val5 != 0x2f) {
        if (s_val5 == 0x51) {
          _read(s_val0, &s_val17, 1);
          idx = s_val0;
          len = 0;
          s_buf0[0] = (uint32_t)s_val17;
          i0 = 3;
          do {
            _read(idx, &s_val11, 1);
            len = len * 0x100 + (uint32_t)s_val11;
            i0--;
          } while (i0 != 0);
          s_buf0[0] = len;
          sprintf_s(s_buf3, 1000, "[ChangeTempo time=%d,tempo=%d]");
          fprintf(s_fp, "%s\n");
          s_val2 = i2 + 1;
          i2 = s_val2;
          len = s_buf0[0];
        } else if (s_val5 == 0x58) {
          _read(s_val0, s_buf0, 1);
          _read(s_val0, &s_val20, 1);
          _read(s_val0, s_buf1, 1);
          ch = s_buf1[0];
          i5 = (uint64_t)s_buf1[0];
          _read(s_val0, &s_val14, 1);
          _read(s_val0, &s_val18, 1);
          if (ch != 0) {
            do {
              i5--;
            } while (i5 != 0);
          }
          sprintf_s(s_buf3, 1000, &DAT_140130360);
          i2 = s_val2;
          len = s_buf0[0];
        } else {
          if (s_val5 != 0x59) goto L4;
          _read(s_val0, &s_val3, 1);
          s_buf0[0] = (uint32_t)s_val3;
          _read(s_val0, &s_val21, 1);
          _read(s_val0, &s_val12, 1);
          cp1 = &DAT_1401303a8;
          if (s_val12 != '\0') {
            cp1 = &DAT_1401303c8;
          }
          sprintf_s(s_buf3, 1000, cp1);
          fprintf(s_fp, "%s\n");
          len = s_buf0[0];
        }
        goto L1;
      }
      _read(s_val0, &s_val9, 1);
      cnt = s_val1;
      s_buf0[0] = (uint32_t)s_val9;
      len = s_buf0[0];
      if (s_buf0[0] != 0) goto L1;
      sprintf_s(s_buf3, 1000, "[End of Track%d]");
      fprintf(s_fp, "%s\n\n");
      s_val1 = cnt + 1;
    } while ((int)s_val1 < i6);
  }
  fclose(s_fp);
  _close(s_val0);
  i5 = (uint64_t)(int)i2;
  (*(uint64_t*)((char*)&xmm0 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm0 + 0)) = i5;
  _Var10 = SUB168(ZEXT816(8) * xmm0, 0);
  if (SUB168(ZEXT816(8) * xmm0, 8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  node = operator_new(_Var10);
  wptr = s_ptr0;
  s_ptr1 = node;
  _wfopen_s(&s_fp, s_ptr0, L"r");
  i0 = 0;
  if ((int64_t)i5 > 0) {
    do {
      fgets(s_buf3, 0x100, s_fp);
      cp1 = strstr(s_buf3, "[ChangeTempo time=");
      while (cp1 == NULL) {
        fgets(s_buf3, 0x100, s_fp);
        cp1 = strstr(s_buf3, "[ChangeTempo time=");
      }
      cp1 = strstr(s_buf3, "=");
      str = strstr(cp1 + 1, ",");
      *str = '\0';
      idx = atoi(cp1 + 1);
      node[i0 * 2] = idx;
      cp1 = strstr(str + 1, "=");
      str = strstr(cp1 + 1, "]");
      *str = '\0';
      idx = atoi(cp1 + 1);
      i0++;
      node[i0 * 2 - 1] = idx;
      wptr = s_ptr0;
    } while (i0 < (int64_t)i5);
  }
  cp1 = strstr(s_buf3, "[EventList]");
  while (cp1 == NULL) {
    fgets(s_buf3, 0x100, s_fp);
    cp1 = strstr(s_buf3, "[EventList]");
  }
  idx = 0;
  fgets(s_buf3, 0x100, s_fp);
  fgets(s_buf3, 0x100, s_fp);
  cp1 = strstr(s_buf3, "=ID#");
  while (cp1 != NULL) {
    idx++;
    fgets(s_buf3, 0x100, s_fp);
    cp1 = strstr(s_buf3, "=ID#");
  }
  fclose(s_fp);
  i5 = (uint64_t)idx;
  (*(uint64_t*)((char*)&xmm1 + 8)) = 0;
  (*(uint64_t*)((char*)&xmm1 + 0)) = i5;
  _Var10 = SUB168(ZEXT816(0x24) * xmm1, 0);
  if (SUB168(ZEXT816(0x24) * xmm1, 8) != 0) {
    _Var10 = 0xffffffffffffffff;
  }
  s_val23 = i5;
  _Dst = operator_new(_Var10);
  (*(uint64_t*)((char*)&s_val26 + 0)) = i5 * 0x24;
  s_ptr2 = _Dst;
  memset(_Dst, 0, (*(uint64_t*)((char*)&s_val26 + 0)));
  _wfopen_s(&s_fp, wptr, L"r");
  cp1 = strstr(s_buf3, "[EventList]");
  while (cp1 == NULL) {
    fgets(s_buf3, 0x100, s_fp);
    cp1 = strstr(s_buf3, "[EventList]");
  }
  fgets(s_buf3, 0x100, s_fp);
  if (idx > 0) {
    i1 = i5;
    fv = (float *)((int64_t)_Dst + 0x10);
    do {
      fgets(s_buf3, 0x100, s_fp);
      cp1 = strstr(s_buf3, "=");
      *cp1 = '\0';
      idx = atoi(s_buf3);
      i1--;
      *fv = (float)idx;
      fv += 9;
    } while (i1 != 0);
  }
  idx = 0;
  if ((int64_t)i5 > 0) {
    cp0 = (uint8_t *)((int64_t)_Dst + 0x1e);
    i1 = i5;
    do {
      sprintf_s(s_buf4, 0x100, "[ID#%04d]");
      cp1 = strstr(s_buf3, s_buf4);
      while (cp1 == NULL) {
        fgets(s_buf3, 0x100, s_fp);
        cp1 = strstr(s_buf3, s_buf4);
      }
      cp1 = strstr(s_buf3, "Length=");
      while (cp1 == NULL) {
        fgets(s_buf3, 0x100, s_fp);
        cp1 = strstr(s_buf3, "Length=");
      }
      cp1 = strstr(s_buf3, "=");
      i6 = atoi(cp1 + 1);
      *(float *)(cp0 - 10) = (float)i6;
      cp1 = strstr(s_buf3, "LyricHandle=");
      while (cp1 == NULL) {
        fgets(s_buf3, 0x100, s_fp);
        cp1 = strstr(s_buf3, "LyricHandle=");
      }
      cp1 = strstr(s_buf3, "=");
      sprintf_s((char *)((int64_t)_Dst + (int64_t)idx * 0x24 + 0x18), 10, cp1 + 1);
      *cp0 = 0;
      cp0 += 0x24;
      idx++;
      i1--;
    } while (i1 != 0);
  }
  idx = 0;
  i0 = 0;
  if ((int64_t)i5 > 0) {
    do {
      cp1 = (char *)((int64_t)_Dst + (int64_t)idx * 0x24 + 0x18);
      str = strstr(s_buf3, cp1);
      while (str == NULL) {
        fgets(s_buf3, 0x100, s_fp);
        str = strstr(s_buf3, cp1);
      }
      if (idx == 0xae) {
        i0 = 0xae;
        idx = 0xae;
      }
      fgets(s_buf3, 0x100, s_fp);
      str = strstr(s_buf3, "\",\"");
      *str = '\0';
      cur = strstr(s_buf3, "\"");
      cp1 = (char *)((int64_t)_Dst + (int64_t)idx * 0x24);
      sprintf_s(cp1 + 7, 8, cur + 1);
      if (str[4] == '\"') {
        *(uint8_t *)((int64_t)_Dst + i0 * 0x24) = 0;
        cp1 = (char *)((int64_t)_Dst + i0 * 0x24 + 6);
        flag = str[3];
L5:
        *cp1 = flag;
      } else {
        if (str[4] != '\\') {
          cur = strstr(str + 1, " ");
          if (cur == NULL) goto L6;
          *cur = '\0';
          sprintf_s(cp1, 6, str + 3);
          cp1 = (char *)((int64_t)_Dst + i0 * 0x24 + 6);
          flag = cur[1];
          goto L5;
        }
        if (str[5] == ' ') {
          str[5] = '\0';
          sprintf_s(cp1, 6, str + 3);
          cp1 = (char *)((int64_t)_Dst + i0 * 0x24 + 6);
          flag = str[6];
          goto L5;
        }
L6:
        cp1 = (char *)((int64_t)_Dst + i0 * 0x24 + 6);
        *(uint8_t *)((int64_t)_Dst + i0 * 0x24) = 0;
        *cp1 = 'N';
      }
      flag = *cp1;
      if (*cp1 == 'M') {
        flag = 'u';
      }
      i0++;
      idx++;
      *cp1 = flag;
      app = s_val25;
      i5 = s_val23;
    } while (i0 < (int64_t)s_val23);
  }
  fclose(s_fp);
  node = s_ptr1;
  fx = 1e-06f;
  s_val1 = 0;
  s_val24 = 0;
  if ((int64_t)i5 > 0) {
    fz = (float)(int)s_val22;
    do {
      i0 = s_val24;
      i1 = (uint64_t)(int)s_val2;
      i3 = 0;
      fy = 0.0;
      idx = (int)*(float *)((int64_t)_Dst + s_val24 * 0x24 + 0x10);
      ok = s_val2 == 0;
      if ((int)s_val2 > 0) {
        i6 = 1;
        addr = i1;
        ptr = node;
        do {
          item = ptr + 2;
          ok = true;
          if ((i6 == (int)addr) || (ok = idx == *item, idx <= *item)) {
            fy = fy + (float)node[i3 * 2 + 1] * ((float)idx / fz) * fx;
            break;
          }
          i3++;
          idx = idx - *item;
          addr = (uint64_t)s_val2;
          i6++;
          fy = fy + ((float)*item / fz) * (float)ptr[1] * fx;
          ok = i3 == i1;
          ptr = item;
        } while ((int64_t)i3 < (int64_t)i1);
      }
      *(float *)((int64_t)_Dst + s_val24 * 0x24 + 0x10) = fy;
      cp1 = (char *)((int64_t)_Dst + (int64_t)(int)s_val1 * 0x24);
      step = 3;
      *(float *)((int64_t)_Dst + s_val24 * 0x24 + 0x14) =
           (float)node[i3 * 2 + 1] *
           (*(float *)((int64_t)_Dst + s_val24 * 0x24 + 0x14) / fz) * fx + fy;
      str = cp1;
      cur = "k\'";
      do {
        if (step == 0) break;
        step--;
        ok = *str == *cur;
        str++;
        cur++;
      } while (ok);
      ch = !(bool)(*(char *)((int64_t)_Dst + s_val24 * 0x24 + 6) == 'a' & ok);
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "K");
      }
      step = 3;
      str = cp1;
      cur = "k\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "k");
      }
      step = 3;
      str = cp1;
      cur = "k\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "K");
      }
      step = 3;
      str = cp1;
      cur = "k\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "K");
      }
      step = 2;
      str = cp1;
      cur = "S";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "S");
      }
      step = 2;
      str = cp1;
      cur = "S";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "s");
      }
      step = 2;
      str = cp1;
      cur = "S";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "S");
      }
      step = 2;
      str = cp1;
      cur = "S";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "S");
      }
      step = 3;
      str = cp1;
      cur = "tS";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "T");
      }
      step = 3;
      str = cp1;
      cur = "tS";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "t");
      }
      step = 3;
      str = cp1;
      cur = "tS";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "T");
      }
      step = 3;
      str = cp1;
      cur = "tS";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "T");
      }
      step = 2;
      str = cp1;
      cur = "J";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "N");
      }
      step = 2;
      str = cp1;
      cur = "J";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "n");
      }
      step = 2;
      str = cp1;
      cur = "J";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "N");
      }
      step = 2;
      str = cp1;
      cur = "J";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "N");
      }
      step = 2;
      str = cp1;
      cur = "C";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "H");
      }
      step = 2;
      str = cp1;
      cur = "C";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "h");
      }
      step = 2;
      str = cp1;
      cur = "C";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "H");
      }
      step = 2;
      str = cp1;
      cur = "C";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "H");
      }
      step = 3;
      str = cp1;
      cur = "m\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "M");
      }
      step = 3;
      str = cp1;
      cur = "m\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "m");
      }
      step = 3;
      str = cp1;
      cur = "m\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "M");
      }
      step = 3;
      str = cp1;
      cur = "m\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "M");
      }
      step = 3;
      str = cp1;
      cur = "4\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "R");
      }
      step = 3;
      str = cp1;
      cur = "4\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "r");
      }
      step = 3;
      str = cp1;
      cur = "4\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "R");
      }
      step = 3;
      str = cp1;
      cur = "4\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "R");
      }
      step = 3;
      str = cp1;
      cur = "g\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "G");
      }
      step = 3;
      str = cp1;
      cur = "g\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "g");
      }
      step = 3;
      str = cp1;
      cur = "g\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "G");
      }
      step = 3;
      str = cp1;
      cur = "g\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "G");
      }
      step = 3;
      str = cp1;
      cur = "dZ";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "Z");
      }
      step = 3;
      str = cp1;
      cur = "dZ";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "z");
      }
      step = 3;
      str = cp1;
      cur = "dZ";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "Z");
      }
      step = 3;
      str = cp1;
      cur = "dZ";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "Z");
      }
      step = 3;
      str = cp1;
      cur = "b\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "B");
      }
      step = 3;
      str = cp1;
      cur = "b\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "b");
      }
      step = 3;
      str = cp1;
      cur = "b\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "B");
      }
      step = 3;
      str = cp1;
      cur = "b\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "B");
      }
      step = 3;
      str = cp1;
      cur = "p\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'a' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "P");
      }
      step = 3;
      str = cp1;
      cur = "p\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'i' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "p");
      }
      step = 3;
      str = cp1;
      cur = "p\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      ch = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'u' & ch) == 0;
      if (!(bool)ch) {
        sprintf_s(cp1, 6, "P");
      }
      step = 3;
      str = cp1;
      cur = "p\'";
      do {
        if (step == 0) break;
        step--;
        ch = *str == *cur;
        str++;
        cur++;
      } while ((bool)ch);
      b0 = (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'o' & ch) == 0;
      if (!(bool)b0) {
        sprintf_s(cp1, 6, "P");
      }
      step = 2;
      str = cp1;
      cur = "4";
      do {
        if (step == 0) break;
        step--;
        b0 = *str == *cur;
        str++;
        cur++;
      } while ((bool)b0);
      if ((bool)b0) {
        sprintf_s(cp1, 6, "r");
      }
      step = 2;
      str = cp1;
      cur = "j";
      do {
        if (step == 0) break;
        step--;
        b0 = *str == *cur;
        str++;
        cur++;
      } while ((bool)b0);
      if ((bool)b0) {
        sprintf_s(cp1, 6, "y");
      }
      step = 3;
      str = cp1;
      cur = "p\\";
      do {
        if (step == 0) break;
        step--;
        b0 = *str == *cur;
        str++;
        cur++;
      } while ((bool)b0);
      if ((bool)b0) {
        sprintf_s(cp1, 6, "h");
      }
      step = 3;
      str = cp1;
      cur = "dz";
      do {
        if (step == 0) break;
        step--;
        b0 = *str == *cur;
        str++;
        cur++;
      } while ((bool)b0);
      if ((bool)b0) {
        sprintf_s(cp1, 6, "z");
      }
      step = 3;
      str = cp1;
      cur = "ts";
      do {
        if (step == 0) break;
        step--;
        b0 = *str == *cur;
        str++;
        cur++;
      } while ((bool)b0);
      if ((bool)b0) {
        sprintf_s(cp1, 6, "t");
      }
      b0 = *(uint8_t *)((int64_t)_Dst + i0 * 0x24 + 6);
      if (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'm') {
        b0 = 0x6e;
      }
      *(uint8_t *)((int64_t)_Dst + i0 * 0x24 + 6) = b0;
      if (*(char *)((int64_t)_Dst + i0 * 0x24 + 6) == 'N') {
        b0 = 0x6e;
      }
      s_val1++;
      *(uint8_t *)((int64_t)_Dst + i0 * 0x24 + 6) = b0;
      s_val24++;
      app = s_val25;
    } while (s_val24 < (int64_t)i5);
  }
  _wfopen_s(&s_fp, s_ptr0, L"wt");
  if ((int64_t)i5 > 0) {
    do {
      sprintf_s(s_buf3, 1000, "%7.3f -%7.3f   %-4s %1s %c");
      fprintf(s_fp, "%s\n");
      i5--;
    } while (i5 != 0);
  }
  fclose(s_fp);
  i2 = 0;
  i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
  if (0 < *(int *)(i0 + 0x310c)) {
    i0 = *(int64_t *)(i0 + 0x2758);
    do {
      step = 3;
      cp1 = (char *)((int64_t)(int)i2 * 0xc0 + i0);
      ok = cp1 == NULL;
      str = &DAT_14013050c;
      do {
        if (step == 0) break;
        step--;
        ok = *cp1 == *str;
        cp1++;
        str++;
      } while (ok);
      if (ok) {
        if (i2 != 0xffffffff) {
          len = 0;
          goto L7;
        }
        break;
      }
      i2++;
    } while ((int)i2 <
             *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x310c));
  }
  pHVar15 = *(HWND *)(app + 0xa16c8);
  if (*(char *)(app + 0xa1b90) != '\0') {
    str = "lipsync";
    cp1 = "Cannot Lipsync because this model has not facial data of \'a\'!!";
    goto L14;
  }
  cp1 = &DAT_140130560;
  goto L13;
  while (len = len + 1,
        (int)len <
        *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                0x310c)) {
L7:
    step = 3;
    cp1 = (char *)((int64_t)(int)len * 0xc0 + i0);
    ok = cp1 == NULL;
    str = &DAT_1401305a4;
    do {
      if (step == 0) break;
      step--;
      ok = *cp1 == *str;
      cp1++;
      str++;
    } while (ok);
    if (ok) {
      if (len != 0xffffffff) {
        s_val2 = 0;
        goto L8;
      }
      break;
    }
  }
  pHVar15 = *(HWND *)(app + 0xa16c8);
  if (*(char *)(app + 0xa1b90) != '\0') {
    str = "lipsync";
    cp1 = "Cannot Lipsync because this model has not facial data of \'i\'!!";
    goto L14;
  }
  cp1 = &DAT_1401305f0;
  goto L13;
  while (s_val2 = s_val2 + 1,
        (int)s_val2 <
        *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                0x310c)) {
L8:
    step = 3;
    cp1 = (char *)((int64_t)(int)s_val2 * 0xc0 + i0);
    ok = cp1 == NULL;
    str = &DAT_140130634;
    do {
      if (step == 0) break;
      step--;
      ok = *cp1 == *str;
      cp1++;
      str++;
    } while (ok);
    if (ok) {
      if (s_val2 != 0xffffffff) {
        i5 = 0;
        s_val1 = 0;
        goto L9;
      }
      break;
    }
  }
  pHVar15 = *(HWND *)(app + 0xa16c8);
  if (*(char *)(app + 0xa1b90) != '\0') {
    str = "lipsync";
    cp1 = "Cannot Lipsync because this model has not facial data of \'u\'!!";
    goto L14;
  }
  cp1 = &DAT_140130680;
  goto L13;
  while( true ) {
    s_val1 = idx + 1;
    i5 = (uint64_t)s_val1;
    if (*(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                0x310c) <= (int)s_val1) break;
L9:
    idx = (int)i5;
    step = 3;
    cp1 = (char *)((int64_t)idx * 0xc0 + i0);
    ok = cp1 == NULL;
    str = &DAT_1401306c4;
    do {
      if (step == 0) break;
      step--;
      ok = *cp1 == *str;
      cp1++;
      str++;
    } while (ok);
    if (ok) {
      if (idx != -1) {
        step = 0;
        i4 = 100000;
        i0 = step;
        do {
          i0 += 0x168;
          i4--;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + -0x130 + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + -0xf4 + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + -0xb8 + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + -0x7c + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + -0x40 + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790)
            + -4 + i0) = 0;
        } while (i4 != 0);
        i4 = 4000;
        i0 = step;
        do {
          i0 += 100;
          i4--;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
            + -0x54 + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
            + -0x40 + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
            + -0x2c + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
            + -0x18 + i0) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798)
            + -4 + i0) = 0;
        } while (i4 != 0);
        i0 = 200;
        do {
          step += 200;
          i0--;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
            + -0xb0 + step) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
            + -0x88 + step) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
            + -0x60 + step) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
            + -0x38 + step) = 0;
          *(uint8_t *)
           (*(int64_t *)
             (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0)
            + -0x10 + step) = 0;
          fx = 30.0f;
        } while (i0 != 0);
        i0 = (int64_t)(int)s_val2;
        wptr = (wchar_t *)(int64_t)idx;
        s_ptr0 = wptr;
        s_val22 = i0;
        if ((int64_t)s_val23 < 1) goto L12;
        fv = (float *)((int64_t)_Dst + 0x10);
        cnt = s_val2;
        do {
          if (*(char *)((int64_t)fv - 10) == 'h') {
            *(uint8_t *)((int64_t)fv - 10) = *(uint8_t *)(fv - 4);
          }
          flag = *(char *)((int64_t)fv - 10);
          if (flag == 'a') {
            step = (int64_t)(int)i2 * 0xc0;
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2758
               ) + 0x38 + step) = 0;
            mmd_model_031(*(uint64_t **)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                          (uint64_t)i2, (int)(int64_t)(*fv * fx) - 2);
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2758
               ) + 0x38 + step) = 0x3f333333;
            mmd_model_031(*(uint64_t **)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                          (uint64_t)i2, (uint32_t)(int64_t)(*fv * fx));
            *(uint32_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2758
               ) + 0x38 + step) = 0x3f333333;
            mmd_model_031(*(uint64_t **)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                          (uint64_t)i2, (int)(int64_t)(fv[1] * fx) - 2);
            i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            i5 = (uint64_t)i2;
L10:
            *(uint32_t *)(*(int64_t *)(i0 + 0x2758) + 0x38 + step) = 0;
            mmd_model_031(*(uint64_t **)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8), i5,
                          (uint32_t)(int64_t)(fv[1] * fx));
            cnt = s_val2;
            flags = s_val1;
L11:
            i5 = (uint64_t)flags;
            i0 = s_val22;
            wptr = s_ptr0;
          } else {
            if (flag == 'i') {
              step = (int64_t)(int)len * 0xc0;
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + step) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)len, (int)(int64_t)(*fv * fx) - 2);
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + step) = 0x3f19999a;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)len, (uint32_t)(int64_t)(*fv * fx));
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + step) = 0x3f19999a;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)len, (int)(int64_t)(fv[1] * fx) - 2);
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              i5 = (uint64_t)len;
              goto L10;
            }
            if (flag == 'u') {
              i0 = i0 * 0xc0;
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)cnt, (int)(int64_t)(*fv * fx) - 2);
              cnt = s_val2;
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0x3f800000;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)s_val2, (uint32_t)(int64_t)(*fv * fx));
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0x3f800000;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)cnt, (int)(int64_t)(fv[1] * fx) - 2);
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)cnt, (uint32_t)(int64_t)(fv[1] * fx));
              flags = s_val1;
              goto L11;
            }
            if (flag == 'e') {
              i0 = (int64_t)(int)i2 * 0xc0;
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)i2, (int)(int64_t)(*fv * fx) - 2);
              step = (int64_t)(int)len * 0xc0;
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + step) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)len, (int)(int64_t)(*fv * fx) - 2);
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0x3f000000;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)i2, (uint32_t)(int64_t)(*fv * fx));
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + step) = 0x3e99999a;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)len, (uint32_t)(int64_t)(*fv * fx));
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0x3f000000;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)i2, (int)(int64_t)(fv[1] * fx) - 2);
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + step) = 0x3e99999a;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)len, (int)(int64_t)(fv[1] * fx) - 2);
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)i2, (uint32_t)(int64_t)(fv[1] * fx));
              i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
              i5 = (uint64_t)len;
              goto L10;
            }
            if (flag == 'o') {
              i0 = (int64_t)wptr * 0xc0;
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8), i5,
                            (int)(int64_t)(*fv * fx) - 2);
              flags = s_val1;
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0x3f800000;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)s_val1, (uint32_t)(int64_t)(*fv * fx));
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0x3f800000;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)flags, (int)(int64_t)(fv[1] * fx) - 2);
              *(uint32_t *)
               (*(int64_t *)
                 (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                 0x2758) + 0x38 + i0) = 0;
              mmd_model_031(*(uint64_t **)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                            (uint64_t)flags, (uint32_t)(int64_t)(fv[1] * fx));
              cnt = s_val2;
              goto L11;
            }
          }
          fv += 9;
          s_val23--;
          if (s_val23 == 0) {
            s_val23 = 0;
            _Dst = s_ptr2;
L12:
            *(int *)(app + 0x1450) =
                 (int)(int64_t)(*(float *)(((*(uint64_t*)((char*)&s_val26 + 0)) - 0x10) + (int64_t)_Dst) * fx);
            i2 = *(uint32_t *)(*(int64_t *)
                                (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                              0x354c);
            if (*(uint32_t *)(app + 0x9f038) < i2) {
              *(uint32_t *)(app + 0x9f038) = i2;
            }
            pHVar15 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
            idx = GetWindowTextLengthA(pHVar15);
            pHVar15 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
            SendMessageA(pHVar15, 0xb1, 0, (int64_t)idx);
            sprintf_s(s_buf3, 1000, "%d");
            pHVar15 = GetDlgItem(*(HWND *)(app + 0xa16c8), 0x1a1);
            SendMessageA(pHVar15, 0xc2, 0, (LPARAM)s_buf3);
            mmd_keyframe_eval_int(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                          *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
            if (*(uint32_t *)(app + 0x1450) < 7) {
              *(uint32_t *)(app + 0x144c) = 0;
            } else {
              *(uint32_t *)(app + 0x144c) = *(uint32_t *)(app + 0x1450) - 6;
            }
            mmd_motion_017(app);
            if (*(char *)(app + 0xa16ec) != '\0') {
              mmd_wav_draw_waveform(*(int64_t **)(app + 0xd0), *(int *)(app + 0x144c),
                            *(int *)(app + 0xa16e8));
              s_val26.right = *(int *)(app + 0xa16e8) - 3;
              s_val26.left = 6;
              s_val26.top = 0x5f;
              s_val26.bottom = 0x92;
              InvalidateRect(*(HWND *)(app + 0xa16c8), &s_val26, 0);
            }
            if (*(int *)(app + 0x13ec) != 1) {
              return;
            }
            mmd_avi_draw_frame(app);
            return;
          }
        } while( true );
      }
      break;
    }
  }
  pHVar15 = *(HWND *)(app + 0xa16c8);
  if (*(char *)(app + 0xa1b90) != '\0') {
    str = "lipsync";
    cp1 = "Cannot Lipsync because this model has not facial data of \'o\'!!";
    goto L14;
  }
  cp1 = &DAT_140130710;
L13:
  str = &DAT_1401302e8;
L14:
  MessageBoxA(pHVar15, cp1, str, 0);
  return;
}
