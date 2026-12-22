#include "mmd_unit.h"

uint64_t mmd_model_material_draw(int64_t ctx, int64_t arg, int64_t n, float *vec)
{
  unsigned char mmd_stack_frame[0x538] __attribute__((aligned(16)));
  LPCSTR pCVar1;
  char flag;
  short val;
  short count;
  float fx;
  float fy;
  float fz;
  int ret;
  int64_t i;
  short *wptr;
  wchar_t *wcur;
  wchar_t *wp;
  short *wp0;
  int64_t *ptr;
  int64_t off;
  char *str;
  uint64_t *node;
  char *cur;
  int64_t j;
  char *p;
  int64_t k;
  uint32_t u;
  uint64_t addr;
  uint64_t *item;
  uint64_t v;
  int64_t v0;
  bool ok;
  float fw;
  float fs;
  float ft;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((wchar_t * *)(mmd_stack_frame + 0x30)))
#define s_val0 (*((int *)(mmd_stack_frame + 0x38)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_buf0 (*((uint8_t (*)[8])(mmd_stack_frame + 0x50)))
#define s_val2 (*((int64_t *)(mmd_stack_frame + 0x58)))
#define s_val3 (*((int64_t *)(mmd_stack_frame + 0x60)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val5 (*((int *)(mmd_stack_frame + 0x6c)))
#define s_f0 (*((float * *)(mmd_stack_frame + 0x70)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x78)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x7c)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x80)))
#define s_fbuf (*((float (*)[6])(mmd_stack_frame + 0x88)))
#define s_wbuf (*((wchar_t (*)[256])(mmd_stack_frame + 0xa0)))
#define s_wbuf0 (*((wchar_t (*)[256])(mmd_stack_frame + 0x2a0)))

  fz = 0.1f;
  fy = 0.00390625f;
  fx = 1.0f;
  v = 0;
  s_val5 = 0;
  s_val4 = 0;
  s_val2 = 0;
  s_val3 = n;
  s_f0 = vec;
  if (*(int *)(ctx + 0x38) == 0) {
    *(uint32_t *)(ctx + 0x3b6c) = 0xffffffff;
    return;
  }
L1:
  k = s_val2;
  j = *(int64_t *)(ctx + 0x40);
  *(int *)(ctx + 0x3b6c) = *(int *)(ctx + 0x3b6c) + 1;
  v0 = s_val2 * 0x8f4;
  if (*(int *)(j + 0x4a4 + v0) != 0) {
    s_fbuf[0] = *(float *)(n + 0x24) * *(float *)(j + 0x10 + v0) +
                   *(float *)(j + 0x30 + v0);
    s_fbuf[1] = *(float *)(n + 0x28) * *(float *)(j + 0x14 + v0) +
                   *(float *)(j + 0x34 + v0);
    s_fbuf[2] = *(float *)(n + 0x2c) * *(float *)(j + 0x18 + v0) +
                   *(float *)(j + 0x38 + v0);
    i = 0;
    s_fbuf[3] = *(float *)(j + 0xc + v0);
    do {
      if (fx < s_fbuf[i]) {
        s_fbuf[i] = 1.0;
      }
      i++;
    } while (i < 4);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "EgColor", s_fbuf, 4);
    if ((fx <= s_fbuf[3]) || (addr = 1, *(char *)(ctx + 0x3ca6) == '\x02')) {
      addr = 3;
    }
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
              (*(int64_t **)(arg + 0x3a9c0), 0x16, addr);
    j = *(int64_t *)(ctx + 0x40);
    s_fbuf[0] = *(float *)(j + v0);
    s_fbuf[1] = *(float *)(j + 4 + v0);
    s_fbuf[2] = *(float *)(j + 8 + v0);
    i = 0;
    s_fbuf[3] = *(float *)(j + 0xc + v0);
    do {
      if (fx < s_fbuf[i]) {
        s_fbuf[i] = 1.0;
      }
      i++;
    } while (i < 4);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "MatDifColor", s_fbuf, 4);
    j = *(int64_t *)(ctx + 0x40);
    i = 0;
    s_fbuf[0] = *(float *)(j + 0x10 + v0);
    s_fbuf[1] = *(float *)(j + 0x14 + v0);
    s_fbuf[2] = *(float *)(j + 0x18 + v0);
    s_fbuf[3] = *(float *)(j + 0xc + v0);
    do {
      if (fx < s_fbuf[i]) {
        s_fbuf[i] = 1.0;
      }
      i++;
    } while (i < 4);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "MatAmbColor", s_fbuf, 4);
    j = *(int64_t *)(ctx + 0x40);
    i = 0;
    s_fbuf[0] = *(float *)(j + 0x30 + v0);
    s_fbuf[1] = *(float *)(j + 0x34 + v0);
    s_fbuf[2] = *(float *)(j + 0x38 + v0);
    s_fbuf[3] = *(float *)(j + 0xc + v0);
    do {
      if (fx < s_fbuf[i]) {
        s_fbuf[i] = 1.0;
      }
      i++;
    } while (i < 4);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "MatEmsColor", s_fbuf, 4);
    j = *(int64_t *)(ctx + 0x40);
    i = 0;
    s_fbuf[0] = *(float *)(j + 0x20 + v0);
    s_fbuf[1] = *(float *)(j + 0x24 + v0);
    s_fbuf[2] = *(float *)(j + 0x28 + v0);
    s_fbuf[3] = *(float *)(j + 0xc + v0);
    do {
      if (fx < s_fbuf[i]) {
        s_fbuf[i] = 1.0;
      }
      i++;
    } while (i < 4);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "MatSpcColor", s_fbuf, 4);
    j = *(int64_t *)(ctx + 0x40);
    flag = *(char *)(v0 + 0x4a8 + j);
    ok = flag == -1;
    fs = fx;
    fw = fx;
    ft = fx;
    if (!ok) {
      k = 0xb;
      str = (char *)((int64_t)flag * 100 + 0x3780 + ctx);
      cur = str;
      p = "toon01.bmp";
      do {
        if (k == 0) break;
        k--;
        ok = *cur == *p;
        cur++;
        p++;
      } while (ok);
      k = s_val2;
      n = s_val3;
      if (ok) {
        fs = vec[1];
        fw = *vec;
        ft = vec[2];
      } else {
        i = 0xb;
        cur = str;
        p = "toon02.bmp";
        do {
          if (i == 0) break;
          i--;
          ok = *cur == *p;
          cur++;
          p++;
        } while (ok);
        if (ok) {
          fs = vec[4];
          fw = vec[3];
          ft = vec[5];
        } else {
          i = 0xb;
          cur = str;
          p = "toon03.bmp";
          do {
            if (i == 0) break;
            i--;
            ok = *cur == *p;
            cur++;
            p++;
          } while (ok);
          if (ok) {
            fs = vec[7];
            fw = vec[6];
            ft = vec[8];
          } else {
            i = 0xb;
            cur = str;
            p = "toon04.bmp";
            do {
              if (i == 0) break;
              i--;
              ok = *cur == *p;
              cur++;
              p++;
            } while (ok);
            if (ok) {
              fs = vec[10];
              fw = vec[9];
              ft = vec[0xb];
            } else {
              i = 0xb;
              cur = str;
              p = "toon05.bmp";
              do {
                if (i == 0) break;
                i--;
                ok = *cur == *p;
                cur++;
                p++;
              } while (ok);
              if (ok) {
                fs = vec[0xd];
                fw = vec[0xc];
                ft = vec[0xe];
              } else {
                i = 0xb;
                cur = str;
                p = "toon06.bmp";
                do {
                  if (i == 0) break;
                  i--;
                  ok = *cur == *p;
                  cur++;
                  p++;
                } while (ok);
                if (ok) {
                  fs = vec[0x10];
                  fw = vec[0xf];
                  ft = vec[0x11];
                } else {
                  i = 0xb;
                  cur = str;
                  p = "toon07.bmp";
                  do {
                    if (i == 0) break;
                    i--;
                    ok = *cur == *p;
                    cur++;
                    p++;
                  } while (ok);
                  if (ok) {
                    fs = vec[0x13];
                    fw = vec[0x12];
                    ft = vec[0x14];
                  } else {
                    i = 0xb;
                    cur = str;
                    p = "toon08.bmp";
                    do {
                      if (i == 0) break;
                      i--;
                      ok = *cur == *p;
                      cur++;
                      p++;
                    } while (ok);
                    if (ok) {
                      fs = vec[0x16];
                      fw = vec[0x15];
                      ft = vec[0x17];
                    } else {
                      i = 0xb;
                      cur = str;
                      p = "toon09.bmp";
                      do {
                        if (i == 0) break;
                        i--;
                        ok = *cur == *p;
                        cur++;
                        p++;
                      } while (ok);
                      if (ok) {
                        fs = vec[0x19];
                        fw = vec[0x18];
                        ft = vec[0x1a];
                      } else {
                        i = 0xb;
                        cur = "toon10.bmp";
                        do {
                          if (i == 0) break;
                          i--;
                          ok = *str == *cur;
                          str++;
                          cur++;
                        } while (ok);
                        if (ok) {
                          fs = vec[0x1c];
                          fw = vec[0x1b];
                          ft = vec[0x1d];
                        } else if (*(char *)(ctx + 0x3ca6) == '\x02') {
                          mmd_model_004(arg, &s_f1,
                                        (short *)(v * 0x8f4 + 0x4c0 + j));
                          k = s_val2;
                          n = s_val3;
                          fs = s_f2;
                          fw = s_f1;
                          ft = s_f3;
                        } else {
                          pCVar1 = (LPCSTR)((int64_t)*(char *)(v0 + 0x4a8 + j) * 100 +
                                            0x3780 + ctx);
                          wcscpy_s(s_wbuf, 0x100, L"");
                          if (*pCVar1 != '\0') {
                            mmd_model_006(arg, pCVar1, s_wbuf);
                          }
                          s_ptr0 = s_wbuf;
                          mmd_swprintf_utf16_strings(s_wbuf0, 0x100, L"%s%s", (wchar_t *)(ctx + 0x3580), s_wbuf);
                          k = s_val2;
                          n = s_val3;
                          if (s_wbuf0[0] != L'\0') {
                            j = 0;
                            node = (uint64_t *)(arg + 8);
                            do {
                              wptr = (short *)*node;
                              if (wptr == NULL) break;
                              i = (int64_t)s_wbuf0 - (int64_t)wptr;
                              do {
                                val = *wptr;
                                count = *(short *)((int64_t)wptr + i);
                                if (val != count) break;
                                wptr++;
                              } while (count != 0);
                              if (val == count) {
                                fs = (float)*(byte *)(arg + 0x19 + j * 0x18) * fy;
                                fw = (float)*(byte *)(arg + 0x18 + j * 0x18) * fy;
                                ft = (float)*(byte *)(arg + 0x1a + j * 0x18) * fy;
                                break;
                              }
                              j++;
                              node += 3;
                            } while (j < 10000);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    s_fbuf[3] = fx;
    s_fbuf[0] = fw;
    s_fbuf[1] = fs;
    s_fbuf[2] = ft;
    if (*(char *)(ctx + 0x3ca6) == '\x02') {
      j = *(int64_t *)(ctx + 0x22b0);
      i = *(int64_t *)(ctx + 0x22a8);
      off = k * 0x80;
      s_fbuf[0] = fw * *(float *)(j + 0x70 + off) + *(float *)(i + 0x70 + off)
      ;
      s_fbuf[1] = fs * *(float *)(j + 0x74 + off) + *(float *)(i + 0x74 + off)
      ;
      s_fbuf[2] = ft * *(float *)(j + 0x78 + off) + *(float *)(i + 0x78 + off)
      ;
      s_fbuf[3] = *(float *)(i + 0x7c + off) + *(float *)(j + 0x7c + off);
    }
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "ToonColor", s_fbuf, 4);
    j = *(int64_t *)(ctx + 0x40);
    s_fbuf[0] = *(float *)(n + 0x14) * *(float *)(j + 0x20 + v0);
    s_fbuf[1] = *(float *)(n + 0x18) * *(float *)(j + 0x24 + v0);
    s_fbuf[2] = *(float *)(n + 0x1c) * *(float *)(j + 0x28 + v0);
    s_fbuf[3] = *(float *)(j + 0x40 + v0);
    if (s_fbuf[3] == 0.0) {
      s_fbuf[3] = fz;
    }
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "SpcColor", s_fbuf, 4);
    u = 2;
    if (*(char *)(ctx + 0x355a) == '\0') {
      u = 6;
    }
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
              (*(int64_t **)(arg + 0x3a9c0), 0x14, u);
    if (*(char *)(ctx + 0x3ca6) == '\x02') {
      if ((*(byte *)(*(int64_t *)(ctx + 0x40) + 0x8c0 + v0) & 1) != 0) {
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
                  (*(int64_t **)(arg + 0x3a9c0), 0x16, 1);
      }
      j = *(int64_t *)(ctx + 0x22a8);
      k = k * 0x80;
      s_fbuf[0] = *(float *)(k + 0x50 + j);
      s_fbuf[1] = *(float *)(k + 0x54 + j);
      s_fbuf[2] = *(float *)(k + 0x58 + j);
      s_fbuf[3] = *(float *)(k + 0x5c + j);
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "TexCAdd", s_fbuf, 4);
      j = *(int64_t *)(ctx + 0x22b0);
      s_fbuf[0] = *(float *)(k + 0x50 + j);
      s_fbuf[1] = *(float *)(k + 0x54 + j);
      s_fbuf[2] = *(float *)(k + 0x58 + j);
      s_fbuf[3] = *(float *)(k + 0x5c + j);
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "TexCMul", s_fbuf, 4);
      j = *(int64_t *)(ctx + 0x22a8);
      s_fbuf[0] = *(float *)(k + 0x60 + j);
      s_fbuf[1] = *(float *)(k + 100 + j);
      s_fbuf[2] = *(float *)(k + 0x68 + j);
      s_fbuf[3] = *(float *)(k + 0x6c + j);
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "SphCAdd", s_fbuf, 4);
      j = *(int64_t *)(ctx + 0x22b0);
      s_fbuf[0] = *(float *)(k + 0x60 + j);
      s_fbuf[1] = *(float *)(k + 100 + j);
      s_fbuf[2] = *(float *)(k + 0x68 + j);
      s_fbuf[3] = *(float *)(k + 0x6c + j);
    } else {
      s_fbuf[0] = 0.0;
      s_fbuf[1] = 0.0;
      s_fbuf[2] = 0.0;
      s_fbuf[3] = 0.0;
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "TexCAdd", s_fbuf, 4);
      s_fbuf[0] = fx;
      s_fbuf[1] = fx;
      s_fbuf[2] = fx;
      s_fbuf[3] = fx;
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "TexCMul", s_fbuf, 4);
      s_fbuf[0] = 0.0;
      s_fbuf[1] = 0.0;
      s_fbuf[2] = 0.0;
      s_fbuf[3] = 0.0;
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "SphCAdd", s_fbuf, 4);
      s_fbuf[0] = fx;
      s_fbuf[1] = fx;
      s_fbuf[2] = fx;
      s_fbuf[3] = fx;
    }
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
              (*(int64_t **)(arg + 0x3aa70), "SphCMul", s_fbuf, 4);
    if (*(char *)(ctx + 0x3ca6) != '\x02') {
      if (*(short *)(v0 + 0x44 + *(int64_t *)(ctx + 0x40)) == 0) {
        (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                  (*(int64_t **)(arg + 0x3aa70), "BufferShadowTec");
        (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1f8))
                  (*(int64_t **)(arg + 0x3aa70), s_buf0, 0);
        ptr = *(int64_t **)(arg + 0x3a9c0);
        j = *ptr;
L2:
        addr = *(uint64_t *)(arg + 0x3aa48);
        goto L12;
      }
      k = v * 0x8f4;
      wcur = wcsstr((wchar_t *)(k + 0x44 + *(int64_t *)(ctx + 0x40)), L".sph");
      wp = wcsstr((wchar_t *)(k + 0x44 + *(int64_t *)(ctx + 0x40)), L".SPH");
      j = *(int64_t *)(ctx + 0x40);
      if (wp == NULL && wcur == NULL) {
        wcur = wcsstr((wchar_t *)(k + 0x44 + j), L".spa");
        wp = wcsstr((wchar_t *)(k + 0x44 + *(int64_t *)(ctx + 0x40)), L".SPA");
        wptr = (short *)(*(int64_t *)(ctx + 0x40) + 0x44 + v0);
        if (wp != NULL || wcur != NULL) {
          if (*wptr != 0) {
            j = 0;
            node = (uint64_t *)(arg + 8);
            do {
              wp0 = (short *)*node;
              if (wp0 == NULL) break;
              k = (int64_t)wptr - (int64_t)wp0;
              do {
                val = *wp0;
                count = *(short *)((int64_t)wp0 + k);
                if (val != count) break;
                wp0++;
              } while (count != 0);
              if (val == count) {
                if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
                  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                            (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + j * 0x18));
                  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                            (*(int64_t **)(arg + 0x3aa70), "BShadowSphiaTec");
                  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0xb0))
                            (*(int64_t **)(arg + 0x3aa70), "spadd", 1);
                  goto L6;
                }
                break;
              }
              j++;
              node += 3;
            } while (j < 10000);
          }
          goto L4;
        }
        if (*(short *)(*(int64_t *)(ctx + 0x40) + 0x274 + v0) == 0) {
          if (*wptr != 0) {
            j = 0;
            node = (uint64_t *)(arg + 8);
            do {
              wp0 = (short *)*node;
              if (wp0 == NULL) break;
              k = (int64_t)wptr - (int64_t)wp0;
              do {
                val = *wp0;
                count = *(short *)((int64_t)wp0 + k);
                if (val != count) break;
                wp0++;
              } while (count != 0);
              if (val == count) {
                if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
                  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                            (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + j * 0x18));
                  str = "BShadowTextureTec";
                  goto L5;
                }
                break;
              }
              j++;
              node += 3;
            } while (j < 10000);
          }
          goto L4;
        }
        if (*wptr != 0) {
          j = 0;
          node = (uint64_t *)(arg + 8);
          do {
            wp0 = (short *)*node;
            if (wp0 == NULL) break;
            i = (int64_t)wptr - (int64_t)wp0;
            do {
              val = *wp0;
              count = *(short *)((int64_t)wp0 + i);
              if (val != count) break;
              wp0++;
            } while (count != 0);
            if (val == count) {
              addr = *(uint64_t *)(arg + 0x10 + j * 0x18);
              goto L3;
            }
            j++;
            node += 3;
          } while (j < 10000);
        }
        addr = 0;
L3:
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                  (*(int64_t **)(arg + 0x3a9c0), 1, addr);
        if (*(short *)(*(int64_t *)(ctx + 0x40) + 0x44 + v0) != 0) {
          node = (uint64_t *)(arg + 8);
          j = 0;
          item = node;
          do {
            wptr = (short *)*item;
            if (wptr == NULL) break;
            i = (*(int64_t *)(ctx + 0x40) + 0x44 + v0) - (int64_t)wptr;
            do {
              val = *wptr;
              count = *(short *)((int64_t)wptr + i);
              if (val != count) break;
              wptr++;
            } while (count != 0);
            if (val == count) {
              if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                          (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + j * 0x18));
                wptr = (short *)(*(int64_t *)(ctx + 0x40) + 0x274 + v0);
                if (*wptr == 0) goto L14;
                j = 0;
                goto L13;
              }
              break;
            }
            j++;
            item += 3;
          } while (j < 10000);
        }
        str = "BufferShadowTec";
        goto L15;
      }
      if (*(short *)(j + 0x44 + v0) != 0) {
        k = 0;
        node = (uint64_t *)(arg + 8);
        do {
          wptr = (short *)*node;
          if (wptr == NULL) break;
          i = (j + 0x44 + v0) - (int64_t)wptr;
          do {
            val = *wptr;
            count = *(short *)((int64_t)wptr + i);
            if (val != count) break;
            wptr++;
          } while (count != 0);
          if (val == count) {
            if (*(int64_t *)(arg + 0x10 + k * 0x18) != 0) {
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                        (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + k * 0x18));
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                        (*(int64_t **)(arg + 0x3aa70), "BShadowSphiaTec");
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0xb0))
                        (*(int64_t **)(arg + 0x3aa70), "spadd", 0);
              goto L6;
            }
            break;
          }
          k++;
          node += 3;
        } while (k < 10000);
      }
L4:
      str = "BufferShadowTec";
L5:
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                (*(int64_t **)(arg + 0x3aa70), str);
L6:
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1f8))
                (*(int64_t **)(arg + 0x3aa70), s_buf0, 0);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                (*(int64_t **)(arg + 0x3a9c0), 0, *(uint64_t *)(arg + 0x3aa48));
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))(*(int64_t **)(arg + 0x3aa70), 0)
      ;
      goto L17;
    }
    j = *(int64_t *)(ctx + 0x40);
    wptr = (short *)(j + 0x44 + v0);
    if (*(short *)(j + 0x44 + v0) != 0) {
      if (*(short *)(j + 0x274 + v0) == 0 || *(char *)(j + 0x8c1 + v0) == '\0') {
        if (*wptr != 0) {
          j = 0;
          node = (uint64_t *)(arg + 8);
          do {
            wp0 = (short *)*node;
            if (wp0 == NULL) break;
            k = (int64_t)wptr - (int64_t)wp0;
            do {
              val = *wp0;
              count = *(short *)((int64_t)wp0 + k);
              if (val != count) break;
              wp0++;
            } while (count != 0);
            if (val == count) {
              addr = *(uint64_t *)(arg + 0x10 + j * 0x18);
              goto L7;
            }
            j++;
            node += 3;
          } while (j < 10000);
        }
        addr = 0;
L7:
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                  (*(int64_t **)(arg + 0x3a9c0), 1, addr);
        if (*(short *)(*(int64_t *)(ctx + 0x40) + 0x44 + v0) != 0) {
          j = 0;
          node = (uint64_t *)(arg + 8);
          do {
            wptr = (short *)*node;
            if (wptr == NULL) break;
            k = (*(int64_t *)(ctx + 0x40) + 0x44 + v0) - (int64_t)wptr;
            do {
              val = *wptr;
              count = *(short *)((int64_t)wptr + k);
              if (val != count) break;
              wptr++;
            } while (count != 0);
            if (val == count) {
              if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
                (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                          (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + j * 0x18));
                str = "BShadowTextureTec";
                goto L8;
              }
              break;
            }
            j++;
            node += 3;
          } while (j < 10000);
        }
        str = "BufferShadowTec";
L8:
        (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                  (*(int64_t **)(arg + 0x3aa70), str);
        (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1f8))
                  (*(int64_t **)(arg + 0x3aa70), s_buf0, 0);
        ptr = *(int64_t **)(arg + 0x3a9c0);
        j = *ptr;
        if ((*(byte *)(*(int64_t *)(ctx + 0x40) + 0x8c0 + v0) & 8) != 0)
        goto L2;
        addr = *(uint64_t *)(arg + 0x3aa50);
        goto L12;
      }
      if (*wptr != 0) {
        j = 0;
        node = (uint64_t *)(arg + 8);
        do {
          wp0 = (short *)*node;
          if (wp0 == NULL) break;
          k = (int64_t)wptr - (int64_t)wp0;
          do {
            val = *wp0;
            count = *(short *)((int64_t)wp0 + k);
            if (val != count) break;
            wp0++;
          } while (count != 0);
          if (val == count) {
            addr = *(uint64_t *)(arg + 0x10 + j * 0x18);
            goto L9;
          }
          j++;
          node += 3;
        } while (j < 10000);
      }
      addr = 0;
L9:
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                (*(int64_t **)(arg + 0x3a9c0), 1, addr);
      if (*(short *)(*(int64_t *)(ctx + 0x40) + 0x44 + v0) != 0) {
        node = (uint64_t *)(arg + 8);
        j = 0;
        item = node;
        do {
          wptr = (short *)*item;
          if (wptr == NULL) break;
          k = (*(int64_t *)(ctx + 0x40) + 0x44 + v0) - (int64_t)wptr;
          do {
            val = *wptr;
            count = *(short *)((int64_t)wptr + k);
            if (val != count) break;
            wptr++;
          } while (count != 0);
          if (val == count) {
            if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                        (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + j * 0x18));
              wptr = (short *)(*(int64_t *)(ctx + 0x40) + 0x274 + v0);
              if (*wptr == 0) goto L22;
              j = 0;
              goto L21;
            }
            break;
          }
          j++;
          item += 3;
        } while (j < 10000);
      }
      str = "BufferShadowTec";
      goto L23;
    }
    wptr = (short *)(j + 0x274 + v0);
    if ((*wptr != 0 && *(char *)(j + 0x8c1 + v0) != '\0') && (*wptr != 0)) {
      j = 0;
      node = (uint64_t *)(arg + 8);
      do {
        wp0 = (short *)*node;
        if (wp0 == NULL) break;
        k = (int64_t)wptr - (int64_t)wp0;
        do {
          val = *wp0;
          count = *(short *)((int64_t)wp0 + k);
          if (val != count) break;
          wp0++;
        } while (count != 0);
        if (val == count) {
          if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                      (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + j * 0x18));
            flag = *(char *)(*(int64_t *)(ctx + 0x40) + 0x8c1 + v0);
            if (flag == '\x01') {
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                        (*(int64_t **)(arg + 0x3aa70), "BShadowSphiaTec");
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0xb0))
                        (*(int64_t **)(arg + 0x3aa70), "spadd", 0);
              goto L11;
            }
            if (flag == '\x02') {
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                        (*(int64_t **)(arg + 0x3aa70), "BShadowSphiaTec");
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0xb0))
                        (*(int64_t **)(arg + 0x3aa70), "spadd", 1);
              goto L11;
            }
            if (flag != '\x03') goto L11;
            str = "BShadowTexCd2Tec";
            goto L10;
          }
          break;
        }
        j++;
        node += 3;
      } while (j < 10000);
    }
    str = "BufferShadowTec";
L10:
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
              (*(int64_t **)(arg + 0x3aa70), str);
L11:
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1f8))
              (*(int64_t **)(arg + 0x3aa70), s_buf0, 0);
    ptr = *(int64_t **)(arg + 0x3a9c0);
    j = *ptr;
    if ((~(byte)((uint32_t)(int)*(char *)(*(int64_t *)(ctx + 0x40) + 0x8c0 + v0) >> 3) &
        *(char *)(ctx + 0x3ca6) == '\x02') == 0) {
      addr = *(uint64_t *)(arg + 0x3aa48);
    } else {
      addr = *(uint64_t *)(arg + 0x3aa50);
    }
L12:
    (**(code **)(j + 0x208))(ptr, 0, addr);
    (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))(*(int64_t **)(arg + 0x3aa70), 0);
    goto L18;
  }
  goto L20;
L13:
  do {
    wp0 = (short *)*node;
    if (wp0 == NULL) break;
    i = (int64_t)wptr - (int64_t)wp0;
    do {
      val = *wp0;
      count = *(short *)((int64_t)wp0 + i);
      if (val != count) break;
      wp0++;
    } while (count != 0);
    if (val == count) {
      if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                  (*(int64_t **)(arg + 0x3a9c0), 2, *(uint64_t *)(arg + 0x10 + j * 0x18));
        (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                  (*(int64_t **)(arg + 0x3aa70), "BShadowSphiaTextureTec");
        wcur = wcsstr((wchar_t *)(k + 0x274 + *(int64_t *)(ctx + 0x40)), L".spa");
        wp = wcsstr((wchar_t *)(k + 0x274 + *(int64_t *)(ctx + 0x40)), L".SPA");
        ptr = *(int64_t **)(arg + 0x3aa70);
        if (wp == NULL && wcur == NULL) {
          (**(code **)(*ptr + 0xb0))(ptr, "spadd", 0);
        } else {
          (**(code **)(*ptr + 0xb0))(ptr, "spadd", 1);
        }
        goto L16;
      }
      break;
    }
    j++;
    node += 3;
  } while (j < 10000);
L14:
  str = "BShadowTextureTec";
L15:
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
            (*(int64_t **)(arg + 0x3aa70), str);
L16:
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1f8))
            (*(int64_t **)(arg + 0x3aa70), s_buf0, 0);
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
            (*(int64_t **)(arg + 0x3a9c0), 0, *(uint64_t *)(arg + 0x3aa48));
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))(*(int64_t **)(arg + 0x3aa70), 0);
  vec = s_f0;
L17:
  v = (uint64_t)s_val4;
L18:
  flag = *(char *)(ctx + 0x21f1);
  if (flag == '\0') {
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
              (*(int64_t **)(arg + 0x3a9c0), 0x112);
    s_ptr0 = (wchar_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), 0x20);
  } else if (flag == '\x01') {
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
              (*(int64_t **)(arg + 0x3a9c0), 0x80212);
    s_ptr0 = (wchar_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), 0x30);
  } else if (flag == '\x02') {
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
              (*(int64_t **)(arg + 0x3a9c0), 0x280312);
    s_ptr0 = (wchar_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), 0x40);
  } else if (flag == '\x03') {
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
              (*(int64_t **)(arg + 0x3a9c0), 0xa80412);
    s_ptr0 = (wchar_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), 0x50);
  } else {
    if (flag != '\x04') goto L19;
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x2c8))
              (*(int64_t **)(arg + 0x3a9c0), 0x2a80512);
    s_ptr0 = (wchar_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), 0x60);
  }
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 800))
            (*(int64_t **)(arg + 0x3a9c0), 0, *(uint64_t *)(ctx + 0x10), 0, (uint32_t)(uint64_t)s_ptr0);
L19:
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x340))
            (*(int64_t **)(arg + 0x3a9c0), *(uint64_t *)(ctx + 0x20));
  ret = s_val5;
  s_val1 = *(uint32_t *)(*(int64_t *)(ctx + 0x40) + 0x4a4 + v0) / 3;
  s_val0 = s_val5;
  s_ptr0 = (wchar_t *)CONCAT44((*(uint32_t*)((char*)&s_ptr0 + 4)), *(uint32_t *)(ctx + 8));
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x290))
            (*(int64_t **)(arg + 0x3a9c0), 4, 0, 0, *(uint32_t *)(ctx + 8), s_val5, s_val1);
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x210))(*(int64_t **)(arg + 0x3aa70));
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x218))(*(int64_t **)(arg + 0x3aa70));
  if ((*(byte *)(*(int64_t *)(ctx + 0x40) + 0x8c0 + v0) &
      *(char *)(ctx + 0x3ca6) == '\x02') != 0) {
    (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
              (*(int64_t **)(arg + 0x3a9c0), 0x16, 3);
  }
  s_val5 = ret + *(int *)(*(int64_t *)(ctx + 0x40) + 0x4a4 + v0);
  n = s_val3;
L20:
  s_val4 = (int)v + 1;
  v = (uint64_t)s_val4;
  s_val2++;
  if (*(uint32_t *)(ctx + 0x38) <= s_val4) {
    *(uint32_t *)(ctx + 0x3b6c) = 0xffffffff;
    return;
  }
  goto L1;
L21:
  do {
    wp0 = (short *)*node;
    if (wp0 == NULL) break;
    k = (int64_t)wptr - (int64_t)wp0;
    do {
      val = *wp0;
      count = *(short *)((int64_t)wp0 + k);
      if (val != count) break;
      wp0++;
    } while (count != 0);
    if (val == count) {
      if (*(int64_t *)(arg + 0x10 + j * 0x18) != 0) {
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                  (*(int64_t **)(arg + 0x3a9c0), 2, *(uint64_t *)(arg + 0x10 + j * 0x18));
        flag = *(char *)(*(int64_t *)(ctx + 0x40) + 0x8c1 + v0);
        if (flag == '\x01') {
          (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                    (*(int64_t **)(arg + 0x3aa70), "BShadowSphiaTextureTec");
          (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0xb0))
                    (*(int64_t **)(arg + 0x3aa70), "spadd", 0);
          goto L24;
        }
        if (flag == '\x02') {
          (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                    (*(int64_t **)(arg + 0x3aa70), "BShadowSphiaTextureTec");
          (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0xb0))
                    (*(int64_t **)(arg + 0x3aa70), "spadd", 1);
          goto L24;
        }
        if (flag != '\x03') goto L24;
        str = "BShadowTextureTexCd2Tec";
        goto L23;
      }
      break;
    }
    j++;
    node += 3;
  } while (j < 10000);
L22:
  str = "BShadowTextureTec";
L23:
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
            (*(int64_t **)(arg + 0x3aa70), str);
L24:
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1f8))
            (*(int64_t **)(arg + 0x3aa70), s_buf0, 0);
  if ((*(byte *)(*(int64_t *)(ctx + 0x40) + 0x8c0 + v0) & 8) == 0) {
    addr = *(uint64_t *)(arg + 0x3aa50);
  } else {
    addr = *(uint64_t *)(arg + 0x3aa48);
  }
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
            (*(int64_t **)(arg + 0x3a9c0), 0, addr);
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))(*(int64_t **)(arg + 0x3aa70), 0);
  vec = s_f0;
  goto L18;
}
