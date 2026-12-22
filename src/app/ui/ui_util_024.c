#include "mmd_unit.h"

#define UNK_14012b890 (*(char *)0x1012b890ULL)
#define UNK_14012b894 (*(char *)0x1012b894ULL)
#define UNK_14012b918 (*(char *)0x1012b918ULL)
#define UNK_14012d6fc (*(char *)0x1012d6fcULL)
#undef _DAT_1401445f8
#define _DAT_1401445f8 (*(uint64_t *)0x101445f8ULL)
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);

void mmd_ui_024(HWND a0, uint64_t a1)
{
  unsigned char mmd_stack_frame[0x178] __attribute__((aligned(16)));
  int val;
  uint64_t app;
  uint32_t u;
  void *mem;
  uint64_t off;
  int64_t i;
  int64_t *ptr;
  float fx;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x20)))
#define s_buf0 (*((uint8_t (*)[256])(mmd_stack_frame + 0x60)))

  app = _DAT_1401445f8;
  mem = GetDlgItem(*(void **)(_DAT_1401445f8 + 0xa16c8), 0x1f9);
  if (a0 == mem) {
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    val = *(int *)(i + 0x3130);
    if ((*(char *)(i + 0x3ca6) == '\x02' || val > 0) && (val > -1)) {
      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1f9);
      off = SendMessageA(mem, TBM_GETPOS, 0, 0);
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      if (*(int64_t *)(i + 0x2758) != 0) {
        *(float *)((int64_t)*(int *)(i + 0x3130) * 0xc0 + 0x38 + *(int64_t *)(i + 0x2758))
             = (float)(int)off / 100.0;
      }
      sprintf_s(s_buf0, 0x100, &UNK_14012d6fc, (double)((float)(int)off / 100.0));
      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1fa);
      SetWindowTextA(mem, s_buf0);
    }
  } else {
    mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1fe);
    if (a0 == mem) {
      i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
      val = *(int *)(i + 0x3134);
      if ((*(char *)(i + 0x3ca6) == '\x02' || val > 0) && (val > -1)) {
        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1fe);
        off = SendMessageA(mem, TBM_GETPOS, 0, 0);
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        if (*(int64_t *)(i + 0x2758) != 0) {
          *(float *)((int64_t)*(int *)(i + 0x3134) * 0xc0 + 0x38 +
                    *(int64_t *)(i + 0x2758)) = (float)(int)off / 100.0;
        }
        sprintf_s(s_buf0, 0x100, &UNK_14012d6fc, (double)((float)(int)off / 100.0));
        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1ff);
        SetWindowTextA(mem, s_buf0);
      }
    } else {
      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x203);
      if (a0 == mem) {
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        val = *(int *)(i + 0x3138);
        if ((*(char *)(i + 0x3ca6) == '\x02' || val > 0) && (val > -1)) {
          mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x203);
          off = SendMessageA(mem, TBM_GETPOS, 0, 0);
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          if (*(int64_t *)(i + 0x2758) != 0) {
            *(float *)((int64_t)*(int *)(i + 0x3138) * 0xc0 + 0x38 +
                      *(int64_t *)(i + 0x2758)) = (float)(int)off / 100.0;
          }
          sprintf_s(s_buf0, 0x100, &UNK_14012d6fc, (double)((float)(int)off / 100.0));
          mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x204);
          SetWindowTextA(mem, s_buf0);
        }
      } else {
        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x208);
        if (a0 == mem) {
          i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
          val = *(int *)(i + 0x313c);
          if ((*(char *)(i + 0x3ca6) == '\x02' || val > 0) && (val > -1)) {
            mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x208);
            off = SendMessageA(mem, TBM_GETPOS, 0, 0);
            i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            if (*(int64_t *)(i + 0x2758) != 0) {
              *(float *)((int64_t)*(int *)(i + 0x313c) * 0xc0 + 0x38 +
                        *(int64_t *)(i + 0x2758)) = (float)(int)off / 100.0;
            }
            sprintf_s(s_buf0, 0x100, &UNK_14012d6fc, (double)((float)(int)off / 100.0));
            mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x209);
            SetWindowTextA(mem, s_buf0);
          }
        } else {
          mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c7);
          if (a0 == mem) {
            mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c7);
            off = SendMessageA(mem, TBM_GETPOS, 0, 0);
            fx = (float)(int)off * 0.00390625;
            *(float *)(app + 0x9f070) = fx;
            *(float *)(app + 0x9f060) = fx;
            mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cd);
            u = GetWindowTextLengthA(mem);
            mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cd);
            SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
            sprintf_s(s_buf0, 0x100, &UNK_14012b890,
                      (uint64_t)(uint32_t)(int)(*(float *)(app + 0x9f070) * 256.0));
            mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cd);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
            if (*(char *)(app + 0xa1379) == '\0') {
              *(uint32_t *)(app + 0xa1378) = 0x100;
              ptr = (int64_t *)(app + 0x9e840);
              i = 0xff;
              do {
                if (*ptr != 0) {
                  *(uint8_t *)(*ptr + 0x4bc) = 0;
                }
                ptr++;
                i--;
              } while (i != 0);
              mmd_motion_016(app);
            }
          } else {
            mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c8);
            if (a0 == mem) {
              mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c8);
              off = SendMessageA(mem, TBM_GETPOS, 0, 0);
              fx = (float)(int)off * 0.00390625;
              *(float *)(app + 0x9f074) = fx;
              *(float *)(app + 0x9f064) = fx;
              mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1ce);
              u = GetWindowTextLengthA(mem);
              mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1ce);
              SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
              sprintf_s(s_buf0, 0x100, &UNK_14012b890,
                        (uint64_t)(uint32_t)(int)(*(float *)(app + 0x9f074) * 256.0));
              mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1ce);
              SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
              if (*(char *)(app + 0xa1379) == '\0') {
                *(uint32_t *)(app + 0xa1378) = 0x100;
                ptr = (int64_t *)(app + 0x9e840);
                i = 0xff;
                do {
                  if (*ptr != 0) {
                    *(uint8_t *)(*ptr + 0x4bc) = 0;
                  }
                  ptr++;
                  i--;
                } while (i != 0);
                mmd_motion_016(app);
              }
            } else {
              mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c9);
              if (a0 == mem) {
                mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c9);
                off = SendMessageA(mem, TBM_GETPOS, 0, 0);
                fx = (float)(int)off * 0.00390625;
                *(float *)(app + 0x9f078) = fx;
                *(float *)(app + 0x9f068) = fx;
                mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cf);
                u = GetWindowTextLengthA(mem);
                mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cf);
                SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
                sprintf_s(s_buf0, 0x100, &UNK_14012b890,
                          (uint64_t)(uint32_t)(int)(*(float *)(app + 0x9f078) * 256.0));
                mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cf);
                SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
                if (*(char *)(app + 0xa1379) == '\0') {
                  *(uint32_t *)(app + 0xa1378) = 0x100;
                  ptr = (int64_t *)(app + 0x9e840);
                  i = 0xff;
                  do {
                    if (*ptr != 0) {
                      *(uint8_t *)(*ptr + 0x4bc) = 0;
                    }
                    ptr++;
                    i--;
                  } while (i != 0);
                  mmd_motion_016(app);
                }
              } else {
                mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1ca);
                if (a0 == mem) {
                  mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1ca);
                  off = SendMessageA(mem, TBM_GETPOS, 0, 0);
                  *(float *)(app + 0x9f040) = (float)(int)off / 100.0;
                  mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d0);
                  u = GetWindowTextLengthA(mem);
                  mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d0);
                  SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
                  sprintf_s(s_buf0, 0x100, &UNK_14012b894, (double)*(float *)(app + 0x9f040));
                  mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d0);
                  SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
                  *(uint32_t *)(app + 0x9f08c) = *(uint32_t *)(app + 0x9f040);
                  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
                  (**(mmd_call_i_pip **)(*ptr + 0x198))(ptr, 0, (void *)(app + 0x9f04c));
                  if (*(char *)(app + 0xa1379) == '\0') {
                    *(uint32_t *)(app + 0xa1378) = 0x100;
                    ptr = (int64_t *)(app + 0x9e840);
                    i = 0xff;
                    do {
                      if (*ptr != 0) {
                        *(uint8_t *)(*ptr + 0x4bc) = 0;
                      }
                      ptr++;
                      i--;
                    } while (i != 0);
                    mmd_motion_016(app);
                  }
                } else {
                  mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cb);
                  if (a0 == mem) {
                    mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cb);
                    off = SendMessageA(mem, TBM_GETPOS, 0, 0);
                    *(float *)(app + 0x9f044) = (float)(int)off / 100.0;
                    mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d1);
                    u = GetWindowTextLengthA(mem);
                    mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d1);
                    SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
                    sprintf_s(s_buf0, 0x100, &UNK_14012b894, (double)*(float *)(app + 0x9f044));
                    mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d1);
                    SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
                    *(uint32_t *)(app + 0x9f090) = *(uint32_t *)(app + 0x9f044);
                    ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
                    (**(mmd_call_i_pip **)(*ptr + 0x198))(ptr, 0, (void *)(app + 0x9f04c));
                    if (*(char *)(app + 0xa1379) == '\0') {
                      *(uint32_t *)(app + 0xa1378) = 0x100;
                      ptr = (int64_t *)(app + 0x9e840);
                      i = 0xff;
                      do {
                        if (*ptr != 0) {
                          *(uint8_t *)(*ptr + 0x4bc) = 0;
                        }
                        ptr++;
                        i--;
                      } while (i != 0);
                      mmd_motion_016(app);
                    }
                  } else {
                    mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cc);
                    if (a0 == mem) {
                      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1cc);
                      off = SendMessageA(mem, TBM_GETPOS, 0, 0);
                      *(float *)(app + 0x9f048) = (float)(int)off / 100.0;
                      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d2);
                      u = GetWindowTextLengthA(mem);
                      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d2);
                      SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
                      sprintf_s(s_buf0, 0x100, &UNK_14012b894, (double)*(float *)(app + 0x9f048)
                               );
                      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1d2);
                      SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
                      *(uint32_t *)(app + 0x9f094) = *(uint32_t *)(app + 0x9f048);
                      ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
                      (**(mmd_call_i_pip **)(*ptr + 0x198))(ptr, 0, (void *)(app + 0x9f04c));
                      if (*(char *)(app + 0xa1379) == '\0') {
                        *(uint32_t *)(app + 0xa1378) = 0x100;
                        ptr = (int64_t *)(app + 0x9e840);
                        i = 0xff;
                        do {
                          if (*ptr != 0) {
                            *(uint8_t *)(*ptr + 0x4bc) = 0;
                          }
                          ptr++;
                          i--;
                        } while (i != 0);
                        mmd_motion_016(app);
                      }
                    } else {
                      mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1bf);
                      if (a0 == mem) {
                        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1bf);
                        off = SendMessageA(mem, TBM_GETPOS, 0, 0);
                        *(float *)(app + 0x9f0b4) = (float)(int)off;
                        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c0);
                        u = GetWindowTextLengthA(mem);
                        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c0);
                        SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
                        sprintf_s(s_buf0, 0x100, &UNK_14012b890,
                                  (uint64_t)(uint32_t)(int)*(float *)(app + 0x9f0b4));
                        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1c0);
                        SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
                        mmd_D3DXMatrixPerspectiveFovLH
                                  (s_buf, *(float *)(app + 0x9f0b4) * 0.017453292,
                                   *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d0),1.0,100000.0
                                  );
                        ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
                        (**(mmd_call_i_pip **)(*ptr + 0x160))(ptr, 3, s_buf);
                        if (*(char *)(app + 0xa1378) == '\0') {
                          *(uint32_t *)(app + 0xa1378) = 1;
                          ptr = (int64_t *)(app + 0x9e840);
                          i = 0xff;
                          do {
                            if (*ptr != 0) {
                              *(uint8_t *)(*ptr + 0x4bc) = 0;
                            }
                            ptr++;
                            i--;
                          } while (i != 0);
                          mmd_motion_016(app);
                        }
                      } else {
                        mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x230);
                        if (a0 == mem) {
                          mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x230);
                          off = SendMessageA(mem, TBM_GETPOS, 0, 0);
                          *(float *)(app + 0xa1dcc) = (float)(10000 - (int)off) / 100000.0;
                          sprintf_s(s_buf0, 0x100, &UNK_14012b918, off & 0xffffffff);
                          mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x231);
                          SetWindowTextA(mem, s_buf0);
                          *(uint8_t *)(app + 0xa1b31) = 1;
                          if (*(char *)(app + 0xa137a) == '\0') {
                            *(uint32_t *)(app + 0xa1378) = 0x10000;
                            ptr = (int64_t *)(app + 0x9e840);
                            i = 0xff;
                            do {
                              if (*ptr != 0) {
                                *(uint8_t *)(*ptr + 0x4bc) = 0;
                              }
                              ptr++;
                              i--;
                            } while (i != 0);
                            mmd_motion_016(app);
                          }
                        } else {
                          mem = GetDlgItem(*(void **)(app + 0xa16c8), 0x1ac);
                          if (a0 == mem) {
                            u = (uint32_t)a1 & 0xffff;
                            if ((a1 & 0xffff) == 0) {
                              if ((*(int64_t *)(app + 0xa1de0) == 0) &&
                                 (*(int *)(app + 0xa1dec) < *(int *)(app + 8))) {
                                *(float *)(app + 0xa1900) = *(float *)(app + 0xa1900) + 1.0;
                              } else {
                                *(int *)(app + 0x144c) = *(int *)(app + 0x144c) - 1;
                              }
                            } else if (u == 1) {
                              if ((*(int64_t *)(app + 0xa1de0) == 0) &&
                                 (*(int *)(app + 0xa1dec) < *(int *)(app + 8))) {
                                *(float *)(app + 0xa1900) = *(float *)(app + 0xa1900) - 1.0;
                              } else {
                                *(int *)(app + 0x144c) = *(int *)(app + 0x144c) + 1;
                              }
                            } else if (u == 2) {
                              *(int *)(app + 0x144c) =
                                   *(int *)(app + 0x144c) - *(int *)(app + 0x1440);
                            } else if (u == 3) {
                              *(int *)(app + 0x144c) =
                                   *(int *)(app + 0x144c) + *(int *)(app + 0x1440);
                            } else if (u == 5) {
                              *(int *)(app + 0x144c) =
                                   *(int *)(app + 0x144c) +
                                   (((uint32_t)(a1 >> 0x10) & 0xffff) - *(int *)(app + 0x1444));
                            }
                            u = *(uint32_t *)(app + 0x144c);
                            if (0xfffef920 < u) {
                              u = 0;
                            }
                            *(uint32_t *)(app + 0x144c) = u;
                            mmd_motion_017(app);
                            if (*(char *)(app + 0xa16ec) != '\0') {
                              mmd_wav_draw_waveform(*(void **)(app + 0xd0), *(uint32_t *)(app + 0x144c),
                                            *(uint32_t *)(app + 0xa16e8));
                              s_val2 = *(int *)(app + 0xa16e8) - 3;
                              s_val0 = 6;
                              s_val1 = 0x5f;
                              s_val3 = 0x92;
                              InvalidateRect(*(void **)(app + 0xa16c8), &s_val0, 0);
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
    }
  }
}
