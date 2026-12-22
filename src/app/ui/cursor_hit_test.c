#include "mmd_unit.h"

uint64_t mmd_cursor_hit_test(uint16_t arg, uint16_t n)
{
  unsigned char mmd_stack_frame[0x88] __attribute__((aligned(16)));
  int64_t app;
  uint32_t u;
  uint32_t flags;
  int i;
  int j;
  int k;
  HCURSOR pHVar7;
  int64_t idx;
  int64_t off;
  uint32_t len;
  uint32_t cnt;
  int64_t step;
  int *ptr;
  int *node;
  uint64_t addr;
  uint64_t v;
  int64_t i0;
  int64_t v0;
  int64_t *item;
  int64_t i1;
  uint64_t v1;
  uint64_t v2;
  int val;
  int i2;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((tagRECT *)(mmd_stack_frame + 0x40)))

  app = g_mmd_app_ctx;
  if (*(char *)(g_mmd_app_ctx + 0xa16c1) != '\0') {
    if (*(int *)(g_mmd_app_ctx + 0xa1df4) -
        (int)(*(float *)(*(int64_t *)(g_mmd_app_ctx + 0xa16e0) + 0x3a9d4) * 200.0f) <
        (int)(uint32_t)arg) {
      return;
    }
    *(uint8_t *)(g_mmd_app_ctx + 0xa16c1) = 0;
  }
  if (*(char *)(app + 0xa16c0) != '\0') {
    if (*(int *)(app + 0xa1df8) < (int)(uint32_t)n) {
      return;
    }
    *(uint8_t *)(app + 0xa16c0) = 0;
  }
  v2 = 0;
  if (*(char *)(app + 0xa16c2) != '\0') {
    if (*(int *)(app + 0xa1df4) < (int)(uint32_t)arg ||
        (int)(uint32_t)arg < *(int *)(app + 0xa1dec)) {
      return;
    }
    *(uint8_t *)(app + 0xa16c2) = 0;
  }
  u = (uint32_t)arg;
  if (*(uint32_t *)(app + 8) != u || *(uint32_t *)(app + 0xc) != (uint32_t)n) {
    *(uint32_t *)(app + 8) = u;
    *(uint32_t *)(app + 0xc) = (uint32_t)n;
    if (60000 < u) {
      *(uint32_t *)(app + 8) = arg - 0x10000;
    }
    if (60000 < n) {
      *(uint32_t *)(app + 0xc) = n - 0x10000;
    }
    if (*(char *)(app + 0xa0088) != '\0') {
      u = *(int *)(app + 0x14) - *(int *)(app + 0xc);
      len = (int)u >> 0x1f;
      flags = *(int *)(app + 0x10) - *(int *)(app + 8);
      cnt = (int)flags >> 0x1f;
      if (0x32 < (int)((u ^ len) - len) || 0x32 < (int)((flags ^ cnt) - cnt)) {
        *(uint8_t *)(app + 0xa15db) = 1;
      }
      *(int *)(app + 0x10) = *(int *)(app + 8);
      *(int *)(app + 0x14) = *(int *)(app + 0xc);
      *(uint8_t *)(app + 0xa0088) = 0;
    }
    GetClientRect(*(HWND *)(app + 0xa16c8), &s_val1);
    if (*(int64_t *)(app + 0xa1de0) == 0 &&
        ((*(int *)(app + 8) <= *(int *)(app + 0xa16e8) + 6 &&
         *(int *)(app + 0xc) <= s_val1.bottom + -0x9e) &&
        *(int *)(app + 0xa16e8) <= *(int *)(app + 8))) {
      pHVar7 = LoadCursorA(NULL, (LPCSTR)0x7f84);
      SetCursor(pHVar7);
    }
    if (*(char *)(app + 0xcc) != '\0') {
      i2 = *(int *)(app + 8);
      if (*(int *)(app + 8) < 0xfa) {
        i2 = 0xfa;
      }
      *(int *)(app + 0xa16e8) = i2;
      if (s_val1.right - 5 < *(int *)(app + 0xa16e8)) {
        *(LONG *)(app + 0xa16e8) = s_val1.right - 5;
      }
      *(float *)(app + 0xa54d4) = (float)*(int *)(app + 0xa16e8) / (float)s_val1.right;
      mmd_ui_002(app);
      mmd_motion_017(app);
      s_val1.bottom = s_val1.bottom + -0x9e;
      s_val1.left = *(int *)(app + 0xa16e8) + -0x13;
      InvalidateRect(*(HWND *)(app + 0xa16c8), &s_val1, 0);
      s_val1.right = *(LONG *)(app + 0xa16e8);
      (*(uint64_t*)((char*)&s_val1 + 0)) = (uint64_t)(s_val1.bottom - 0x5a) << 0x20;
      InvalidateRect(*(HWND *)(app + 0xa16c8), &s_val1, 0);
      s_val1.right = *(int *)(app + 0xa16e8);
      s_val1.left = 0;
      s_val1.top = 0;
      s_val1.bottom = 0x91;
      InvalidateRect(*(HWND *)(app + 0xa16c8), &s_val1, 0);
    }
    if (*(int *)(app + 0x37c) == 1) {
      pHVar7 = LoadCursorA(NULL, (LPCSTR)0x7f89);
      SetCursor(pHVar7);
    }
    if (*(char *)(app + 0xa137f) == '\0') {
      if (*(char *)(app + 0xa10f9) != '\0') {
        i2 = *(int *)(app + 8);
        j = *(int *)(app + 0xa10fc) + 6;
        i = j;
        if (j < i2) {
          i = i2;
          i2 = j;
        }
        j = *(int *)(app + 0xc);
        k = *(int *)(app + 0xa1100) + 0x91;
        val = k;
        if (k < j) {
          val = j;
          j = k;
        }
        s_val0 = (i2 + -0x5e) / 0xd;
        if (i2 + s_val0 * -0xd + -0x5e < 7) {
          s_val0--;
        }
        if (s_val0 < 0) {
          s_val0 = 0;
        }
        i2 = (i + -0x5e) / 0xd;
        if (6 < i + i2 * -0xd + -0x5e) {
          i2++;
        }
        i = *(int *)(app + 0xa16e8) + -0x16;
        if (i < i2) {
          i2 = i;
        }
        i = (j + -0xd1) / 0xe;
        if (j + i * -0xe + -0xd1 < 8) {
          i--;
        }
        if (i < 0) {
          i = 0;
        }
        k = (val + -0xd1) / 0xe;
        if (7 < val + k * -0xe + -0xd1) {
          k++;
        }
        i0 = (int64_t)i2;
        if (*(char *)(app + 0x328) == '\0') {
          if (*(int *)(app + 0x28) != 3) {
            node = (int *)(app + 0x28554);
            i0 = 200;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0) +
             0x18) = 0;
            *(uint8_t *)
             (*(int64_t *)
               (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790) +
             0x38) = 0;
            do {
              i1 = 200;
              do {
                if (node[40000] > 0) {
                  *(uint8_t *)
                   (*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x27a0) + 0x18 + (int64_t)node[40000] * 0x28) = 0;
                }
                if (0 < *node) {
                  *(uint8_t *)
                   (*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2798) + 0x10 + (int64_t)*node * 0x14) = 0;
                }
                if (0 < node[-40000]) {
                  *(uint8_t *)
                   (*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2790) + 0x38 + (int64_t)node[-40000] * 0x3c) = 0;
                }
                node++;
                i1--;
              } while (i1 != 0);
              i0--;
            } while (i0 != 0);
          }
          i = (j + -0x99) / 0xe;
          if (j + i * -0xe + -0x99 < 8) {
            i--;
          }
          if (i < 0) {
            i = 0;
          }
          j = (val + -0x99) / 0xe;
          if (7 < val + j * -0xe + -0x99) {
            j++;
          }
          i0 = (int64_t)s_val0;
          i1 = (int64_t)i;
          if (i0 < i2) {
            step = i2 - i0;
            node = (int *)(app + 0x28554 + (i0 * 200 + i1) * 4);
            do {
              if (i1 < j) {
                i0 = j - i1;
                ptr = node;
                do {
                  val = ptr[40000];
                  if (val < 1) {
                    if (val == -10) {
                      idx = *(int64_t *)
                               (*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0
                               );
                      if (*(int *)(app + 0xc4) == 3) {
                        *(uint8_t *)(idx + 0x18) = 0;
                      } else {
                        *(uint8_t *)(idx + 0x18) = 1;
                      }
                    }
                  } else {
                    idx = *(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x27a0);
                    if (*(int *)(app + 0xc4) == 3) {
                      *(uint8_t *)(idx + 0x18 + (int64_t)val * 0x28) = 0;
                    } else {
                      *(uint8_t *)(idx + 0x18 + (int64_t)val * 0x28) = 1;
                    }
                  }
                  val = *ptr;
                  if (val < 1) {
                    if (val == -10) {
                      idx = *(int64_t *)
                               (*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798
                               );
                      if (*(int *)(app + 0xc4) == 3) {
                        *(uint8_t *)(idx + 0x10) = 0;
                      } else {
                        *(uint8_t *)(idx + 0x10) = 1;
                      }
                    }
                  } else {
                    idx = *(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2798);
                    if (*(int *)(app + 0xc4) == 3) {
                      *(uint8_t *)(idx + 0x10 + (int64_t)val * 0x14) = 0;
                    } else {
                      *(uint8_t *)(idx + 0x10 + (int64_t)val * 0x14) = 1;
                    }
                  }
                  val = ptr[-40000];
                  if (val < 1) {
                    if (val == -10) {
                      idx = *(int64_t *)
                               (*(int64_t *)
                                 (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790
                               );
                      if (*(int *)(app + 0xc4) == 3) {
                        *(uint8_t *)(idx + 0x38) = 0;
                      } else {
                        *(uint8_t *)(idx + 0x38) = 1;
                      }
                    }
                  } else {
                    idx = *(int64_t *)
                             (*(int64_t *)
                               (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2790);
                    if (*(int *)(app + 0xc4) == 3) {
                      *(uint8_t *)(idx + 0x38 + (int64_t)val * 0x3c) = 0;
                    } else {
                      *(uint8_t *)(idx + 0x38 + (int64_t)val * 0x3c) = 1;
                    }
                  }
                  ptr++;
                  i0--;
                } while (i0 != 0);
              }
              node += 200;
              step--;
            } while (step != 0);
          }
          *(int *)(app + 0xa15c8) = s_val0;
          *(int *)(app + 0xa15d0) = i2;
          *(int *)(app + 0xa15cc) = i;
          *(int *)(app + 0xa15d4) = j;
        } else {
          if (*(int *)(app + 0x28) != 3) {
            i1 = -0x2714c;
            node = (int *)(app + 0x76a74);
            step = 200;
            do {
              if (-1 < node[-200]) {
                *(uint8_t *)
                 ((int64_t)node[-200] * 0x54 + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
              }
              if (-1 < *node) {
                *(uint8_t *)(*(int64_t *)(app + 0x3d8) + 0x24 + (int64_t)*node * 0x28) = 0
                ;
              }
              if (node[200] > -1) {
                *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + (int64_t)node[200] * 0x18)
                     = 0;
              }
              if (node[400] > -1) {
                *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21 + (int64_t)node[400] * 0x24)
                     = 0;
              }
              ptr = (int *)(app + 0x9e520);
              idx = 200;
              do {
                if ((-1 < *(int *)(i1 + (int64_t)ptr)) && (-1 < *ptr)) {
                  *(uint8_t *)
                   (*(int64_t *)(app + 0x3f0 + (int64_t)*ptr * 8) + 0x18 +
                   (int64_t)*(int *)(i1 + (int64_t)ptr) * 0x3c) = 0;
                }
                ptr++;
                idx--;
              } while (idx != 0);
              node++;
              i1 += 800;
              step--;
            } while (step != 0);
          }
          if ((j < 0xaf && 0x9f < val) && (i1 = (int64_t)s_val0, i1 < i0)) {
            node = (int *)(app + 0x76754 + i1 * 4);
            i1 = i0 - i1;
            do {
              if (-1 < *node) {
                step = (int64_t)*node * 0x54;
                if (*(int *)(app + 0xc4) == 3) {
                  *(uint8_t *)(step + 0x48 + *(int64_t *)(app + 0x3d0)) = 0;
                } else {
                  *(uint8_t *)(step + 0x48 + *(int64_t *)(app + 0x3d0)) = 1;
                }
              }
              node++;
              i1--;
            } while (i1 != 0);
          }
          if ((j < 0xbd && 0xad < val) && (i1 = (int64_t)s_val0, i1 < i0)) {
            node = (int *)(app + 0x76a74 + i1 * 4);
            i1 = i0 - i1;
            do {
              i2 = *node;
              if (i2 > -1) {
                if (*(int *)(app + 0xc4) == 3) {
                  *(uint8_t *)(*(int64_t *)(app + 0x3d8) + 0x24 + (int64_t)i2 * 0x28) = 0
                  ;
                } else {
                  *(uint8_t *)(*(int64_t *)(app + 0x3d8) + 0x24 + (int64_t)i2 * 0x28) = 1
                  ;
                }
              }
              node++;
              i1--;
            } while (i1 != 0);
          }
          if ((j < 0xcb && 0xbb < val) && (i1 = (int64_t)s_val0, i1 < i0)) {
            node = (int *)(app + 0x76d94 + i1 * 4);
            i1 = i0 - i1;
            do {
              i2 = *node;
              if (i2 > -1) {
                if (*(int *)(app + 0xc4) == 3) {
                  *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + (int64_t)i2 * 0x18) = 0
                  ;
                } else {
                  *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + (int64_t)i2 * 0x18) = 1
                  ;
                }
              }
              node++;
              i1--;
            } while (i1 != 0);
          }
          if ((j < 0xd9 && 0xc9 < val) && (i1 = (int64_t)s_val0, i1 < i0)) {
            node = (int *)(app + 0x770b4 + i1 * 4);
            i1 = i0 - i1;
            do {
              i2 = *node;
              if (i2 > -1) {
                if (*(int *)(app + 0xc4) == 3) {
                  *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21 + (int64_t)i2 * 0x24) = 0;
                } else {
                  *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21 + (int64_t)i2 * 0x24) = 1;
                }
              }
              node++;
              i1--;
            } while (i1 != 0);
          }
          i1 = (int64_t)s_val0;
          step = (int64_t)i;
          if (i1 < i0) {
            idx = i1 * 800 + -0x2714c;
            i0 = i0 - i1;
            do {
              if (step < k) {
                node = (int *)(app + 0x9e520 + step * 4);
                i1 = k - step;
                do {
                  if ((-1 < *(int *)(idx + (int64_t)node)) && (-1 < *node)) {
                    v0 = *(int64_t *)(app + 0x3f0 + (int64_t)*node * 8);
                    off = (int64_t)*(int *)(idx + (int64_t)node) * 0x3c;
                    if (*(int *)(app + 0xc4) == 3) {
                      *(uint8_t *)(v0 + 0x18 + off) = 0;
                    } else {
                      *(uint8_t *)(v0 + 0x18 + off) = 1;
                    }
                  }
                  node++;
                  i1--;
                } while (i1 != 0);
              }
              idx += 800;
              i0--;
            } while (i0 != 0);
          }
        }
        mmd_motion_017(app);
        *(uint32_t *)(app + 0xa15c8) = 0;
        *(uint64_t *)(app + 0xa15cc) = 0;
        *(uint32_t *)(app + 0xa15d4) = 0;
      }
    } else {
      *(uint8_t *)(app + 0xa1b31) = 1;
      i2 = ((*(int *)(app + 8) - *(int *)(app + 0xa10fc)) - 6) / 0xd;
      if (*(char *)(app + 0x328) == '\0') {
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13f0)) {
              do {
                i0 = *(int64_t *)(app + 0xa13f8);
                if (0 < *(int *)(v1 + i0)) {
                  addr = (uint64_t)*(byte *)(app + 0x13e0);
                  i1 = *(int64_t *)(*(int64_t *)(app + 0xbe8 + addr * 8) + 0x27a0);
                  i = *(int *)(v1 + 0xc + i0);
                  if (*(int *)(i1 + (int64_t)
                                        *(int *)(i1 + 4 +
                                                (int64_t)*(int *)(v1 + i0) * 0x28) * 0x28)
                      + 1 < i2 + i) {
                    i = i2 + i;
                    if (i > 0) {
                      *(int *)(*(int64_t *)(*(int64_t *)(app + 0xbe8 + addr * 8) + 0x27a0) +
                              (int64_t)*(int *)(v1 + i0) * 0x28) = i;
                    }
                  } else {
                    i1 = *(int64_t *)(*(int64_t *)(app + 0xbe8 + addr * 8) + 0x27a0);
                    *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x28) =
                         *(int *)(i1 + (int64_t)
                                           *(int *)(i1 + 4 +
                                                   (int64_t)*(int *)(v1 + i0) * 0x28) *
                                           0x28) + 1;
                  }
                }
                u = (int)v + 1;
                v = (uint64_t)u;
                v1 += 0x10;
              } while ((int)u < *(int *)(app + 0xa13f0));
            }
          } else {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13f0)) {
              do {
                i = *(int *)(v + *(int64_t *)(app + 0xa13f8));
                if (i > 0) {
                  *(uint32_t *)
                   (*(int64_t *)
                     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x27a0) + (int64_t)i * 0x28) =
                       *(uint32_t *)(v + 0xc + *(int64_t *)(app + 0xa13f8));
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13f0));
            }
          }
        } else {
          i = *(int *)(app + 0xa13f0) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              step = *(int64_t *)(app + 0xa13f8);
              i = *(int *)(i1 + step);
              if (i > 0) {
                idx = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                v0 = *(int64_t *)(idx + 0x27a0);
                if (*(int *)(v0 + 8 + (int64_t)i * 0x28) == 0) {
                  j = *(int *)(i1 + 0xc + step);
L1:
                  *(int *)(v0 + (int64_t)i * 0x28) = i2 + j;
                } else {
                  idx = *(int64_t *)(idx + 0x27a0);
                  j = *(int *)(i1 + 0xc + step);
                  if (i2 + j <
                      *(int *)(idx + (int64_t)
                                       *(int *)(idx + 8 +
                                               (int64_t)*(int *)(i1 + step) * 0x28) * 0x28) +
                      -1) goto L1;
                  idx = *(int64_t *)
                           (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                           + 0x27a0);
                  *(int *)(idx + (int64_t)*(int *)(i1 + step) * 0x28) =
                       *(int *)(idx + (int64_t)
                                        *(int *)(idx + 8 +
                                                (int64_t)*(int *)(i1 + step) * 0x28) * 0x28)
                       + -1;
                }
                idx = (int64_t)*(int *)(i1 + *(int64_t *)(app + 0xa13f8));
                step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                if (*(uint32_t *)(step + 0x354c) <
                    *(uint32_t *)(*(int64_t *)(step + 0x27a0) + idx * 0x28)) {
                  step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  *(uint32_t *)(step + 0x354c) =
                       *(uint32_t *)(*(int64_t *)(step + 0x27a0) + idx * 0x28);
                }
                u = *(uint32_t *)(*(int64_t *)
                                   (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                 0x354c);
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13e0)) {
              do {
                i0 = *(int64_t *)(app + 0xa13e8);
                i1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                if (*(int *)(i1 + 0x310c) <= *(int *)(v1 + i0)) {
                  i = *(int *)(v1 + 0xc + i0);
                  if (*(int *)(*(int64_t *)(i1 + 0x2798) +
                              (int64_t)
                              *(int *)(*(int64_t *)(i1 + 0x2798) + 4 +
                                      (int64_t)*(int *)(v1 + i0) * 0x14) * 0x14) + 1 <
                      i2 + i) {
                    i = i2 + i;
                    if (i > 0) {
                      *(int *)(*(int64_t *)(i1 + 0x2798) +
                              (int64_t)*(int *)(v1 + i0) * 0x14) = i;
                    }
                  } else {
                    i1 = *(int64_t *)(i1 + 0x2798);
                    *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x14) =
                         *(int *)(i1 + (int64_t)
                                           *(int *)(i1 + 4 +
                                                   (int64_t)*(int *)(v1 + i0) * 0x14) *
                                           0x14) + 1;
                  }
                }
                u = (int)v + 1;
                v = (uint64_t)u;
                v1 += 0x10;
              } while ((int)u < *(int *)(app + 0xa13e0));
            }
          } else {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13e0)) {
              do {
                i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                i = *(int *)(v + *(int64_t *)(app + 0xa13e8));
                if (*(int *)(i0 + 0x310c) <= i) {
                  *(uint32_t *)(*(int64_t *)(i0 + 0x2798) + (int64_t)i * 0x14) =
                       *(uint32_t *)(v + 0xc + *(int64_t *)(app + 0xa13e8));
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13e0));
            }
          }
        } else {
          i = *(int *)(app + 0xa13e0) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              v = (uint64_t)*(byte *)(app + 0x13e0);
              step = *(int64_t *)(app + 0xa13e8);
              idx = *(int64_t *)(app + 0xbe8 + v * 8);
              i = *(int *)(i1 + step);
              if (*(int *)(idx + 0x310c) <= i) {
                idx = *(int64_t *)(idx + 0x2798);
                if (*(int *)(idx + 8 + (int64_t)i * 0x14) == 0) {
                  j = *(int *)(i1 + 0xc + step);
L2:
                  *(int *)(idx + (int64_t)i * 0x14) = i2 + j;
                } else {
                  v0 = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2798);
                  j = *(int *)(i1 + 0xc + step);
                  if (i2 + j <
                      *(int *)(v0 + (int64_t)
                                        *(int *)(v0 + 8 +
                                                (int64_t)*(int *)(i1 + step) * 0x14) * 0x14)
                      + -1) goto L2;
                  idx = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v * 8) + 0x2798);
                  *(int *)(idx + (int64_t)*(int *)(i1 + step) * 0x14) =
                       *(int *)(idx + (int64_t)
                                        *(int *)(idx + 8 +
                                                (int64_t)*(int *)(i1 + step) * 0x14) * 0x14)
                       + -1;
                }
                idx = (int64_t)*(int *)(i1 + *(int64_t *)(app + 0xa13e8));
                step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                if (*(uint32_t *)(step + 0x354c) <
                    *(uint32_t *)(*(int64_t *)(step + 0x2798) + idx * 0x14)) {
                  step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  *(uint32_t *)(step + 0x354c) =
                       *(uint32_t *)(*(int64_t *)(step + 0x2798) + idx * 0x14);
                }
                u = *(uint32_t *)(*(int64_t *)
                                   (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                 0x354c);
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            if (0 < *(int *)(app + 0xa13d0)) {
              do {
                i0 = *(int64_t *)(app + 0xa13d8);
                i1 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                if (*(int *)(i1 + 0x3110) <= *(int *)(i0 + v2)) {
                  i = *(int *)(i0 + 0xc + v2);
                  if (*(int *)((int64_t)
                               *(int *)((int64_t)*(int *)(i0 + v2) * 0x3c + 4 +
                                       *(int64_t *)(i1 + 0x2790)) * 0x3c +
                              *(int64_t *)(i1 + 0x2790)) + 1 < i2 + i) {
                    i = i2 + i;
                    if (i > 0) {
                      *(int *)((int64_t)*(int *)(i0 + v2) * 0x3c +
                              *(int64_t *)(i1 + 0x2790)) = i;
                    }
                  } else {
                    i1 = *(int64_t *)(i1 + 0x2790);
                    i0 = (int64_t)*(int *)(i0 + v2) * 0x3c;
                    *(int *)(i0 + i1) =
                         *(int *)((int64_t)*(int *)(i0 + 4 + i1) * 0x3c + i1) + 1;
                  }
                }
                u = (int)v + 1;
                v2 += 0x10;
                v = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13d0));
            }
          } else {
            v = v2;
            if (0 < *(int *)(app + 0xa13d0)) {
              do {
                i0 = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                i2 = *(int *)(*(int64_t *)(app + 0xa13d8) + v2);
                if (*(int *)(i0 + 0x3110) <= i2) {
                  *(uint32_t *)((int64_t)i2 * 0x3c + *(int64_t *)(i0 + 0x2790)) =
                       *(uint32_t *)(*(int64_t *)(app + 0xa13d8) + 0xc + v2);
                }
                u = (int)v + 1;
                v2 += 0x10;
                v = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13d0));
            }
          }
        } else {
          i = *(int *)(app + 0xa13d0) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              v2 = (uint64_t)*(byte *)(app + 0x13e0);
              step = *(int64_t *)(app + 0xa13d8);
              idx = *(int64_t *)(app + 0xbe8 + v2 * 8);
              if (*(int *)(idx + 0x3110) <= *(int *)(i1 + step)) {
                idx = *(int64_t *)(idx + 0x2790);
                v0 = (int64_t)*(int *)(i1 + step) * 0x3c;
                if (*(int *)(v0 + 8 + idx) == 0) {
                  i = *(int *)(i1 + 0xc + step);
L3:
                  *(int *)(v0 + idx) = i2 + i;
                } else {
                  off = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v2 * 8) + 0x2790);
                  i = *(int *)(i1 + 0xc + step);
                  if (i2 + i <
                      *(int *)((int64_t)
                               *(int *)((int64_t)*(int *)(i1 + step) * 0x3c + 8 + off) *
                               0x3c + off) - 1) goto L3;
                  idx = *(int64_t *)(*(int64_t *)(app + 0xbe8 + v2 * 8) + 0x2790);
                  step = (int64_t)*(int *)(i1 + step) * 0x3c;
                  *(int *)(step + idx) =
                       *(int *)((int64_t)*(int *)(step + 8 + idx) * 0x3c + idx) - 1;
                }
                step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                idx = (int64_t)*(int *)(i1 + *(int64_t *)(app + 0xa13d8)) * 0x3c;
                if (*(uint32_t *)(step + 0x354c) < *(uint32_t *)(idx + *(int64_t *)(step + 0x2790)))
                {
                  step = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  *(uint32_t *)(step + 0x354c) =
                       *(uint32_t *)(idx + *(int64_t *)(step + 0x2790));
                }
                u = *(uint32_t *)(*(int64_t *)
                                   (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                 0x354c);
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        mmd_motion_017(app);
        mmd_keyframe_eval_int(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                      *(uint32_t *)(app + 0x1450),*(int *)(app + 0xa1d4c));
      } else {
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa1380)) {
              do {
                i0 = *(int64_t *)(app + 0xa1388);
                if (0 < *(int *)(v1 + i0)) {
                  i1 = *(int64_t *)(app + 0x3d0);
                  i = *(int *)(v1 + 0xc + i0);
                  if (*(int *)((int64_t)
                               *(int *)((int64_t)*(int *)(v1 + i0) * 0x54 + 4 + i1) *
                               0x54 + i1) + 1 < i2 + i) {
                    i = i2 + i;
                    if (i > 0) {
                      *(int *)((int64_t)*(int *)(v1 + i0) * 0x54 + i1) = i;
                    }
                  } else {
                    i0 = (int64_t)*(int *)(v1 + i0) * 0x54;
                    *(int *)(i0 + i1) =
                         *(int *)((int64_t)*(int *)(i0 + 4 + i1) * 0x54 + i1) + 1;
                  }
                }
                u = (int)v + 1;
                v = (uint64_t)u;
                v1 += 0x10;
              } while ((int)u < *(int *)(app + 0xa1380));
            }
          } else {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa1380)) {
              do {
                i = *(int *)(v + *(int64_t *)(app + 0xa1388));
                if (i > 0) {
                  *(uint32_t *)((int64_t)i * 0x54 + *(int64_t *)(app + 0x3d0)) =
                       *(uint32_t *)(v + 0xc + *(int64_t *)(app + 0xa1388));
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa1380));
            }
          }
        } else {
          i = *(int *)(app + 0xa1380) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              step = *(int64_t *)(app + 0xa1388);
              if (0 < *(int *)(i1 + step)) {
                idx = *(int64_t *)(app + 0x3d0);
                v0 = (int64_t)*(int *)(i1 + step) * 0x54;
                if (*(int *)(v0 + 8 + idx) == 0) {
                  i = *(int *)(i1 + 0xc + step);
L4:
                  *(int *)(v0 + idx) = i2 + i;
                } else {
                  i = *(int *)(i1 + 0xc + step);
                  if (i2 + i <
                      *(int *)((int64_t)
                               *(int *)((int64_t)*(int *)(i1 + step) * 0x54 + 8 + idx) *
                               0x54 + idx) - 1) goto L4;
                  step = (int64_t)*(int *)(i1 + step) * 0x54;
                  *(int *)(step + idx) =
                       *(int *)((int64_t)*(int *)(step + 8 + idx) * 0x54 + idx) - 1;
                }
                u = *(uint32_t *)((int64_t)*(int *)(i1 + *(int64_t *)(app + 0xa1388)) * 0x54
                                 + *(int64_t *)(app + 0x3d0));
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa1390)) {
              do {
                i0 = *(int64_t *)(app + 0xa1398);
                if (0 < *(int *)(v1 + i0)) {
                  i1 = *(int64_t *)(app + 0x3d8);
                  i = *(int *)(v1 + 0xc + i0);
                  if (*(int *)(i1 + (int64_t)
                                        *(int *)(i1 + 4 +
                                                (int64_t)*(int *)(v1 + i0) * 0x28) * 0x28)
                      + 1 < i2 + i) {
                    i = i2 + i;
                    if (i > 0) {
                      *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x28) = i;
                    }
                  } else {
                    *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x28) =
                         *(int *)(i1 + (int64_t)
                                           *(int *)(i1 + 4 +
                                                   (int64_t)*(int *)(v1 + i0) * 0x28) *
                                           0x28) + 1;
                  }
                }
                u = (int)v + 1;
                v = (uint64_t)u;
                v1 += 0x10;
              } while ((int)u < *(int *)(app + 0xa1390));
            }
          } else {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa1390)) {
              do {
                i = *(int *)(v + *(int64_t *)(app + 0xa1398));
                if (i > 0) {
                  *(uint32_t *)(*(int64_t *)(app + 0x3d8) + (int64_t)i * 0x28) =
                       *(uint32_t *)(v + 0xc + *(int64_t *)(app + 0xa1398));
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa1390));
            }
          }
        } else {
          i = *(int *)(app + 0xa1390) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              step = *(int64_t *)(app + 0xa1398);
              i = *(int *)(i1 + step);
              if (i > 0) {
                idx = *(int64_t *)(app + 0x3d8);
                if (*(int *)(idx + 8 + (int64_t)i * 0x28) == 0) {
                  j = *(int *)(i1 + 0xc + step);
L5:
                  *(int *)(idx + (int64_t)i * 0x28) = i2 + j;
                } else {
                  j = *(int *)(i1 + 0xc + step);
                  if (i2 + j <
                      *(int *)(idx + (int64_t)
                                       *(int *)(idx + 8 +
                                               (int64_t)*(int *)(i1 + step) * 0x28) * 0x28) +
                      -1) goto L5;
                  *(int *)(idx + (int64_t)*(int *)(i1 + step) * 0x28) =
                       *(int *)(idx + (int64_t)
                                        *(int *)(idx + 8 +
                                                (int64_t)*(int *)(i1 + step) * 0x28) * 0x28)
                       + -1;
                }
                u = *(uint32_t *)(*(int64_t *)(app + 0x3d8) +
                                 (int64_t)*(int *)(i1 + *(int64_t *)(app + 0xa1398)) * 0x28)
                ;
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13a0)) {
              do {
                i0 = *(int64_t *)(app + 0xa13a8);
                if (0 < *(int *)(v1 + i0)) {
                  i1 = *(int64_t *)(app + 0x3e0);
                  i = *(int *)(v1 + 0xc + i0);
                  if (*(int *)(i1 + (int64_t)
                                        *(int *)(i1 + 4 +
                                                (int64_t)*(int *)(v1 + i0) * 0x18) * 0x18)
                      + 1 < i2 + i) {
                    i = i2 + i;
                    if (i > 0) {
                      *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x18) = i;
                    }
                  } else {
                    *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x18) =
                         *(int *)(i1 + (int64_t)
                                           *(int *)(i1 + 4 +
                                                   (int64_t)*(int *)(v1 + i0) * 0x18) *
                                           0x18) + 1;
                  }
                }
                u = (int)v + 1;
                v = (uint64_t)u;
                v1 += 0x10;
              } while ((int)u < *(int *)(app + 0xa13a0));
            }
          } else {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13a0)) {
              do {
                i = *(int *)(v + *(int64_t *)(app + 0xa13a8));
                if (i > 0) {
                  *(uint32_t *)(*(int64_t *)(app + 0x3e0) + (int64_t)i * 0x18) =
                       *(uint32_t *)(v + 0xc + *(int64_t *)(app + 0xa13a8));
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13a0));
            }
          }
        } else {
          i = *(int *)(app + 0xa13a0) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              step = *(int64_t *)(app + 0xa13a8);
              i = *(int *)(i1 + step);
              if (i > 0) {
                idx = *(int64_t *)(app + 0x3e0);
                if (*(int *)(idx + 8 + (int64_t)i * 0x18) == 0) {
                  j = *(int *)(i1 + 0xc + step);
L6:
                  *(int *)(idx + (int64_t)i * 0x18) = i2 + j;
                } else {
                  j = *(int *)(i1 + 0xc + step);
                  if (i2 + j <
                      *(int *)(idx + (int64_t)
                                       *(int *)(idx + 8 +
                                               (int64_t)*(int *)(i1 + step) * 0x18) * 0x18) +
                      -1) goto L6;
                  *(int *)(idx + (int64_t)*(int *)(i1 + step) * 0x18) =
                       *(int *)(idx + (int64_t)
                                        *(int *)(idx + 8 +
                                                (int64_t)*(int *)(i1 + step) * 0x18) * 0x18)
                       + -1;
                }
                u = *(uint32_t *)(*(int64_t *)(app + 0x3e0) +
                                 (int64_t)*(int *)(i1 + *(int64_t *)(app + 0xa13a8)) * 0x18)
                ;
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13b0)) {
              do {
                i0 = *(int64_t *)(app + 0xa13b8);
                if (0 < *(int *)(v1 + i0)) {
                  i1 = *(int64_t *)(app + 1000);
                  i = *(int *)(v1 + 0xc + i0);
                  if (*(int *)(i1 + (int64_t)
                                        *(int *)(i1 + 4 +
                                                (int64_t)*(int *)(v1 + i0) * 0x24) * 0x24)
                      + 1 < i2 + i) {
                    i = i2 + i;
                    if (i > 0) {
                      *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x24) = i;
                    }
                  } else {
                    *(int *)(i1 + (int64_t)*(int *)(v1 + i0) * 0x24) =
                         *(int *)(i1 + (int64_t)
                                           *(int *)(i1 + 4 +
                                                   (int64_t)*(int *)(v1 + i0) * 0x24) *
                                           0x24) + 1;
                  }
                }
                u = (int)v + 1;
                v = (uint64_t)u;
                v1 += 0x10;
              } while ((int)u < *(int *)(app + 0xa13b0));
            }
          } else {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13b0)) {
              do {
                i = *(int *)(*(int64_t *)(app + 0xa13b8) + v);
                if (i > 0) {
                  *(uint32_t *)(*(int64_t *)(app + 1000) + (int64_t)i * 0x24) =
                       *(uint32_t *)(*(int64_t *)(app + 0xa13b8) + 0xc + v);
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13b0));
            }
          }
        } else {
          i = *(int *)(app + 0xa13b0) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              step = *(int64_t *)(app + 0xa13b8);
              i = *(int *)(i1 + step);
              if (i > 0) {
                idx = *(int64_t *)(app + 1000);
                if (*(int *)(idx + 8 + (int64_t)i * 0x24) == 0) {
                  j = *(int *)(i1 + 0xc + step);
L7:
                  *(int *)(idx + (int64_t)i * 0x24) = i2 + j;
                } else {
                  j = *(int *)(i1 + 0xc + step);
                  if (i2 + j <
                      *(int *)(idx + (int64_t)
                                       *(int *)(idx + 8 +
                                               (int64_t)*(int *)(i1 + step) * 0x24) * 0x24) +
                      -1) goto L7;
                  *(int *)(idx + (int64_t)*(int *)(i1 + step) * 0x24) =
                       *(int *)(idx + (int64_t)
                                        *(int *)(idx + 8 +
                                                (int64_t)*(int *)(i1 + step) * 0x24) * 0x24)
                       + -1;
                }
                u = *(uint32_t *)(*(int64_t *)(app + 1000) +
                                 (int64_t)*(int *)(i1 + *(int64_t *)(app + 0xa13b8)) * 0x24)
                ;
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        if (i2 < 1) {
          if (i2 < 0) {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13c0)) {
              do {
                i0 = *(int64_t *)(app + 0xa13c8);
                i = *(int *)(v + 4 + i0);
                if (i > 0) {
                  step = (int64_t)i * 0x3c;
                  i1 = *(int64_t *)
                            (app + 0x3f0 + (int64_t)*(int *)(v + 8 + i0) * 8);
                  i = *(int *)(v + 0xc + i0) + i2;
                  if (*(int *)((int64_t)*(int *)(step + 4 + i1) * 0x3c + i1) + 1 < i)
                  {
                    if (i > 0) {
                      *(int *)(step + *(int64_t *)
                                         (app + 0x3f0 +
                                         (int64_t)*(int *)(v + 8 + i0) * 8)) = i;
                    }
                  } else {
                    i1 = *(int64_t *)
                              (app + 0x3f0 + (int64_t)*(int *)(v + 8 + i0) * 8);
                    i0 = (int64_t)*(int *)(v + 4 + i0) * 0x3c;
                    *(int *)(i0 + i1) =
                         *(int *)((int64_t)*(int *)(i0 + 4 + i1) * 0x3c + i1) + 1;
                  }
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13c0));
            }
          } else {
            v = v2;
            v1 = v2;
            if (0 < *(int *)(app + 0xa13c0)) {
              do {
                i0 = *(int64_t *)(app + 0xa13c8);
                i2 = *(int *)(v + 4 + i0);
                if (i2 > 0) {
                  *(uint32_t *)
                   ((int64_t)i2 * 0x3c +
                   *(int64_t *)(app + 0x3f0 + (int64_t)*(int *)(v + 8 + i0) * 8)) =
                       *(uint32_t *)(v + 0xc + i0);
                }
                u = (int)v1 + 1;
                v += 0x10;
                v1 = (uint64_t)u;
              } while ((int)u < *(int *)(app + 0xa13c0));
            }
          }
        } else {
          i = *(int *)(app + 0xa13c0) - 1;
          i0 = (int64_t)i;
          if (i > -1) {
            i1 = i0 << 4;
            do {
              step = *(int64_t *)(app + 0xa13c8);
              i = *(int *)(i1 + 4 + step);
              if (i > 0) {
                idx = *(int64_t *)(app + 0x3f0 + (int64_t)*(int *)(i1 + 8 + step) * 8);
                v0 = (int64_t)i * 0x3c;
                if (*(int *)(idx + 8 + v0) == 0) {
                  *(int *)(idx + v0) = i2 + *(int *)(i1 + 0xc + step);
                } else {
                  off = *(int64_t *)(app + 0x3f0 + (int64_t)*(int *)(i1 + 8 + step) * 8)
                  ;
                  i = *(int *)(i1 + 0xc + step) + i2;
                  if (i < *(int *)((int64_t)*(int *)(off + 8 + v0) * 0x3c + off) - 1)
                  {
                    *(int *)(idx + v0) = i;
                  } else {
                    idx = *(int64_t *)
                             (app + 0x3f0 + (int64_t)*(int *)(i1 + 8 + step) * 8);
                    step = (int64_t)*(int *)(i1 + 4 + step) * 0x3c;
                    *(int *)(step + idx) =
                         *(int *)((int64_t)*(int *)(step + 8 + idx) * 0x3c + idx) - 1;
                  }
                }
                u = *(uint32_t *)((int64_t)*(int *)(i1 + 4 + *(int64_t *)(app + 0xa13c8)) *
                                  0x3c + *(int64_t *)
                                          (app + 0x3f0 +
                                          (int64_t)
                                          *(int *)(i1 + 8 + *(int64_t *)(app + 0xa13c8)) * 8)
                                 );
                if (*(uint32_t *)(app + 0x9f038) < u) {
                  *(uint32_t *)(app + 0x9f038) = u;
                }
              }
              i1 = i1 + -0x10;
              i0--;
            } while (i0 > -1);
          }
        }
        mmd_motion_017(app);
        mmd_camera_bezier_helper(app);
        mmd_light_keyframe_eval(app);
        mmd_shadow_keyframe_eval(app);
        mmd_gravity_keyframe_eval(app);
        item = (int64_t *)(app + 0x9e840);
        do {
          if (*item != 0) {
            mmd_accessory_keyframe_eval(app, (int)v2);
          }
          u = (int)v2 + 1;
          v2 = (uint64_t)u;
          item++;
        } while ((int)u < 0xff);
        mmd_motion_013(app);
      }
    }
    if (*(char *)(app + 0x9e4d9) != '\0') {
      mmd_motion_021(app);
    }
  }
  return;
}
