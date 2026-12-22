#include "mmd_unit.h"

#define UNK_14012b384 (*(char *)0x1012b384ULL)
#define UNK_14012d6f4 (*(char *)0x1012d6f4ULL)
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);

void mmd_numeric_edit_commit(int64_t a0, HWND a1)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  uint32_t u;
  void *mem;
  int64_t i;
  int64_t *ptr;
  double dx;
  float fx;
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[256])(mmd_stack_frame + 0x50)))

  *(uint32_t *)(a0 + 0xc0) = 1;
  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1a1);
  if (a1 == mem) {
    GetWindowTextA(a1, s_buf0, 8);
    u = atoi(s_buf0);
    *(uint32_t *)(a0 + 0x1450) = u;
    if (0x80000000 < u) {
      *(uint32_t *)(a0 + 0x1450) = 0;
      SetWindowTextA(a1, &UNK_14012b384);
    }
    mmd_motion_025(a0);
    mmd_ui_006(a0);
  } else {
    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cd);
    if (a1 == mem) {
      GetWindowTextA(a1, s_buf0, 8);
      u = atoi(s_buf0);
      *(float *)(a0 + 0x9f070) = (float)(int)u * 0.00390625;
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c7);
      SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)((float)(int)u * 0.00390625 * 256.0));
      if (*(char *)(a0 + 0xa1379) == '\0') {
        *(uint32_t *)(a0 + 0xa1378) = 0x100;
        ptr = (int64_t *)(a0 + 0x9e840);
        i = 0xff;
        do {
          if (*ptr != 0) {
            *(uint8_t *)(*ptr + 0x4bc) = 0;
          }
          ptr++;
          i--;
        } while (i != 0);
        mmd_motion_016(a0);
      }
    } else {
      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ce);
      if (a1 == mem) {
        GetWindowTextA(a1, s_buf0, 8);
        u = atoi(s_buf0);
        *(float *)(a0 + 0x9f074) = (float)(int)u * 0.00390625;
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c8);
        SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)((float)(int)u * 0.00390625 * 256.0));
        if (*(char *)(a0 + 0xa1379) == '\0') {
          *(uint32_t *)(a0 + 0xa1378) = 0x100;
          ptr = (int64_t *)(a0 + 0x9e840);
          i = 0xff;
          do {
            if (*ptr != 0) {
              *(uint8_t *)(*ptr + 0x4bc) = 0;
            }
            ptr++;
            i--;
          } while (i != 0);
          mmd_motion_016(a0);
        }
      } else {
        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cf);
        if (a1 == mem) {
          GetWindowTextA(a1, s_buf0, 8);
          u = atoi(s_buf0);
          *(float *)(a0 + 0x9f078) = (float)(int)u * 0.00390625;
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c9);
          SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)((float)(int)u * 0.00390625 * 256.0));
          if (*(char *)(a0 + 0xa1379) == '\0') {
            *(uint32_t *)(a0 + 0xa1378) = 0x100;
            ptr = (int64_t *)(a0 + 0x9e840);
            i = 0xff;
            do {
              if (*ptr != 0) {
                *(uint8_t *)(*ptr + 0x4bc) = 0;
              }
              ptr++;
              i--;
            } while (i != 0);
            mmd_motion_016(a0);
          }
        } else {
          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d0);
          if (a1 == mem) {
            GetWindowTextA(a1, s_buf0, 8);
            dx = atof(s_buf0);
            *(float *)(a0 + 0x9f040) = (float)dx;
            mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ca);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)((float)dx * 100.0));
            if (*(char *)(a0 + 0xa1379) == '\0') {
              *(uint32_t *)(a0 + 0xa1378) = 0x100;
              ptr = (int64_t *)(a0 + 0x9e840);
              i = 0xff;
              do {
                if (*ptr != 0) {
                  *(uint8_t *)(*ptr + 0x4bc) = 0;
                }
                ptr++;
                i--;
              } while (i != 0);
              mmd_motion_016(a0);
            }
          } else {
            mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d1);
            if (a1 == mem) {
              GetWindowTextA(a1, s_buf0, 8);
              dx = atof(s_buf0);
              *(float *)(a0 + 0x9f044) = (float)dx;
              mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cb);
              SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)((float)dx * 100.0));
              if (*(char *)(a0 + 0xa1379) == '\0') {
                *(uint32_t *)(a0 + 0xa1378) = 0x100;
                ptr = (int64_t *)(a0 + 0x9e840);
                i = 0xff;
                do {
                  if (*ptr != 0) {
                    *(uint8_t *)(*ptr + 0x4bc) = 0;
                  }
                  ptr++;
                  i--;
                } while (i != 0);
                mmd_motion_016(a0);
              }
            } else {
              mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1d2);
              if (a1 == mem) {
                GetWindowTextA(a1, s_buf0, 8);
                dx = atof(s_buf0);
                *(float *)(a0 + 0x9f048) = (float)dx;
                mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1cc);
                SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)((float)dx * 100.0));
                if (*(char *)(a0 + 0xa1379) == '\0') {
                  *(uint32_t *)(a0 + 0xa1378) = 0x100;
                  ptr = (int64_t *)(a0 + 0x9e840);
                  i = 0xff;
                  do {
                    if (*ptr != 0) {
                      *(uint8_t *)(*ptr + 0x4bc) = 0;
                    }
                    ptr++;
                    i--;
                  } while (i != 0);
                  mmd_motion_016(a0);
                }
              } else {
                mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1c0);
                if (a1 == mem) {
                  GetWindowTextA(a1, s_buf0, 8);
                  u = atoi(s_buf0);
                  *(float *)(a0 + 0x9f0b4) = (float)(int)u;
                  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1bf);
                  SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(float)(int)u);
                  mmd_D3DXMatrixPerspectiveFovLH
                            (s_buf, *(float *)(a0 + 0x9f0b4) * 0.017453292,
                             *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0),1.0,100000.0);
                  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
                  (**(mmd_call_i_pip **)(*ptr + 0x160))(ptr, 3, s_buf);
                  if (*(char *)(a0 + 0xa1378) == '\0') {
                    *(uint32_t *)(a0 + 0xa1378) = 1;
                    ptr = (int64_t *)(a0 + 0x9e840);
                    i = 0xff;
                    do {
                      if (*ptr != 0) {
                        *(uint8_t *)(*ptr + 0x4bc) = 0;
                      }
                      ptr++;
                      i--;
                    } while (i != 0);
                    mmd_motion_016(a0);
                  }
                } else {
                  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1de);
                  if (a1 == mem) {
                    if (*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) != 0) {
                      GetWindowTextA(a1, s_buf0, 8);
                      dx = atof(s_buf0);
                      *(float *)(*(int64_t *)
                                  (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) + 0x224) =
                           (float)dx;
                    }
                    mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                  } else {
                    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1df);
                    if (a1 == mem) {
                      if (*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) != 0)
                      {
                        GetWindowTextA(a1, s_buf0, 8);
                        dx = atof(s_buf0);
                        *(float *)(*(int64_t *)
                                    (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) + 0x228)
                             = (float)dx;
                      }
                      mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                    } else {
                      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e0);
                      if (a1 == mem) {
                        if (*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) !=
                            0) {
                          GetWindowTextA(a1, s_buf0, 8);
                          dx = atof(s_buf0);
                          *(float *)(*(int64_t *)
                                      (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) +
                                    0x22c) = (float)dx;
                        }
                        mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                      } else {
                        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e1);
                        if (a1 == mem) {
                          if (*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8)
                              != 0) {
                            GetWindowTextA(a1, s_buf0, 8);
                            dx = atof(s_buf0);
                            *(float *)(*(int64_t *)
                                        (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) +
                                      0x230) = ((float)dx / 180.0) * 3.141592;
                          }
                          mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                        } else {
                          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e2);
                          if (a1 == mem) {
                            if (*(int64_t *)(a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8)
                                != 0) {
                              GetWindowTextA(a1, s_buf0, 8);
                              dx = atof(s_buf0);
                              *(float *)(*(int64_t *)
                                          (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) +
                                        0x234) = ((float)dx / 180.0) * 3.141592;
                            }
                            mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                          } else {
                            mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e3);
                            if (a1 == mem) {
                              if (*(int64_t *)
                                   (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) != 0) {
                                GetWindowTextA(a1, s_buf0, 8);
                                dx = atof(s_buf0);
                                *(float *)(*(int64_t *)
                                            (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8)
                                          + 0x238) = ((float)dx / 180.0) * 3.141592;
                              }
                              mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                            } else {
                              mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e4);
                              if (a1 == mem) {
                                if (*(int64_t *)
                                     (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) != 0) {
                                  GetWindowTextA(a1, s_buf0, 8);
                                  dx = atof(s_buf0);
                                  *(float *)(*(int64_t *)
                                              (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8
                                              ) + 0x23c) = (float)dx;
                                }
                                mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                              } else {
                                mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e5);
                                if (a1 == mem) {
                                  if (*(int64_t *)
                                       (a0 + 0x9e840 + (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) != 0)
                                  {
                                    GetWindowTextA(a1, s_buf0, 8);
                                    dx = atof(s_buf0);
                                    fx = (float)dx;
                                    if (0.0 <= fx) {
                                      if (1.0 < fx) {
                                        fx = 1.0;
                                      }
                                    } else {
                                      fx = 0.0;
                                    }
                                    *(float *)(*(int64_t *)
                                                (a0 + 0x9e840 +
                                                (uint64_t)*(byte *)(a0 + 0x9f03c) * 8) + 0x4b0) =
                                         fx;
                                    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e5);
                                    u = GetWindowTextLengthA(mem);
                                    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e5);
                                    SendMessageA(mem, EM_SETSEL, 0, (int64_t)(int)u);
                                    sprintf_s(s_buf0, 0x100, &UNK_14012d6f4, (double)fx);
                                    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1e5);
                                    SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf0);
                                  }
                                  mmd_render_014(a0, (uint32_t)*(byte *)(a0 + 0x9f03c));
                                } else {
                                  mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x231);
                                  if (a1 == mem) {
                                    GetWindowTextA(a1, s_buf0, 8);
                                    dx = atof(s_buf0);
                                    *(float *)(a0 + 0xa1dcc) = (10000.0 - (float)dx) / 100000.0;
                                    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x230);
                                    SendMessageA(mem, TBM_SETPOS, 1, (int64_t)dx);
                                    if (*(char *)(a0 + 0xa137a) == '\0') {
                                      *(uint32_t *)(a0 + 0xa1378) = 0x10000;
                                      ptr = (int64_t *)(a0 + 0x9e840);
                                      i = 0xff;
                                      do {
                                        if (*ptr != 0) {
                                          *(uint8_t *)(*ptr + 0x4bc) = 0;
                                        }
                                        ptr++;
                                        i--;
                                      } while (i != 0);
                                      mmd_motion_016(a0);
                                    }
                                  } else {
                                    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1fa);
                                    if (a1 == mem) {
                                      GetWindowTextA(a1, s_buf0, 8);
                                      dx = atof(s_buf0);
                                      i = *(int64_t *)
                                               (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
                                      fx = (float)dx;
                                      if ((*(int64_t *)(i + 0x2758) != 0) &&
                                         (-1 < *(int *)(i + 0x3130))) {
                                        *(float *)((int64_t)*(int *)(i + 0x3130) * 0xc0 + 0x38
                                                  + *(int64_t *)(i + 0x2758)) = fx;
                                      }
                                      u = 0x1f9;
                                    } else {
                                      mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x1ff);
                                      if (a1 == mem) {
                                        GetWindowTextA(a1, s_buf0, 8);
                                        dx = atof(s_buf0);
                                        i = *(int64_t *)
                                                 (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8
                                                 );
                                        fx = (float)dx;
                                        if ((*(int64_t *)(i + 0x2758) != 0) &&
                                           (-1 < *(int *)(i + 0x3134))) {
                                          *(float *)((int64_t)*(int *)(i + 0x3134) * 0xc0 +
                                                     0x38 + *(int64_t *)(i + 0x2758)) = fx;
                                        }
                                        u = 0x1fe;
                                      } else {
                                        mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x204);
                                        if (a1 == mem) {
                                          GetWindowTextA(a1, s_buf0, 8);
                                          dx = atof(s_buf0);
                                          i = *(int64_t *)
                                                   (a0 + 0xbe8 +
                                                   (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
                                          fx = (float)dx;
                                          if ((*(int64_t *)(i + 0x2758) != 0) &&
                                             (-1 < *(int *)(i + 0x3138))) {
                                            *(float *)((int64_t)*(int *)(i + 0x3138) * 0xc0 +
                                                       0x38 + *(int64_t *)(i + 0x2758)) = fx
                                            ;
                                          }
                                          u = 0x203;
                                        } else {
                                          mem = GetDlgItem(*(void **)(a0 + 0xa16c8), 0x209);
                                          if (a1 != mem) goto L1;
                                          GetWindowTextA(a1, s_buf0, 8);
                                          dx = atof(s_buf0);
                                          i = *(int64_t *)
                                                   (a0 + 0xbe8 +
                                                   (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
                                          fx = (float)dx;
                                          if ((*(int64_t *)(i + 0x2758) != 0) &&
                                             (-1 < *(int *)(i + 0x313c))) {
                                            *(float *)((int64_t)*(int *)(i + 0x313c) * 0xc0 +
                                                       0x38 + *(int64_t *)(i + 0x2758)) = fx
                                            ;
                                          }
                                          u = 0x208;
                                        }
                                      }
                                    }
                                    mem = GetDlgItem(*(void **)(a0 + 0xa16c8), u);
                                    SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(fx * 100.0));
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
    }
  }
L1:
  mmd_ui_027(a0, a1);
}
