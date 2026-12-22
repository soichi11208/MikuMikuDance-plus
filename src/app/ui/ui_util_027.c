#include "mmd_unit.h"

uint64_t mmd_ui_027(int64_t app, HWND wnd)
{
  unsigned char mmd_stack_frame[0x1e8] __attribute__((aligned(16)));
  int val;
  HWND pHVar2;
  int64_t i;
  HWND pHVar4;
  int64_t *ptr;
  float fx;
  double dx;
  float fy;
  float fz;
  float fw;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x30)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x70)))
#define s_buf2 (*((CHAR (*)[256])(mmd_stack_frame + 0xb0)))

  pHVar4 = *(HWND *)(app + 0xa1de0);
  if (pHVar4 == NULL) {
    pHVar4 = *(HWND *)(app + 0xa16c8);
  }
  pHVar2 = GetDlgItem(pHVar4, 0x220);
  if (wnd == pHVar2) {
    GetWindowTextA(wnd, s_buf2, 100);
    dx = atof(s_buf2);
    if (*(char *)(app + 0x328) == '\0') {
      val = *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x311c);
      if (val > -1) {
        mmd_ui_015(app);
        *(float *)(*(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x2748) + 0x148 + (int64_t)val * 0x270) = (float)dx;
        *(uint8_t *)
         ((int64_t)val +
         *(int64_t *)
          (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3128)) =
             1;
      }
      goto L4;
    }
    *(float *)(app + 0x36c) = (float)dx;
    if (*(char *)(app + 0xa1378) != '\0') goto L4;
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
  } else {
    pHVar2 = GetDlgItem(pHVar4, 0x221);
    if (wnd == pHVar2) {
      GetWindowTextA(wnd, s_buf2, 100);
      dx = atof(s_buf2);
      if (*(char *)(app + 0x328) == '\0') {
        val = *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x311c);
        i = (int64_t)val;
        if (val < 0) goto L4;
        mmd_ui_015(app);
        *(float *)(*(int64_t *)
                    (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x2748) + 0x14c + i * 0x270) = (float)dx;
L1:
        *(uint8_t *)
         (i + *(int64_t *)
                   (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                   0x3128)) = 1;
        goto L4;
      }
      *(float *)(app + 0x370) = (float)dx;
      if (*(char *)(app + 0xa1378) != '\0') goto L4;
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
    } else {
      pHVar2 = GetDlgItem(pHVar4, 0x222);
      if (wnd == pHVar2) {
        GetWindowTextA(wnd, s_buf2, 100);
        dx = atof(s_buf2);
        fw = (float)dx;
        if (*(char *)(app + 0x328) == '\0') {
          val = *(int *)(*(int64_t *)
                            (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x311c)
          ;
          i = (int64_t)val;
          if (val < 0) goto L4;
          mmd_ui_015(app);
          *(float *)(*(int64_t *)
                      (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x2748) + 0x150 + i * 0x270) = fw;
          goto L1;
        }
        if (-1 < *(int *)(app + 0xa1404)) {
          fw = (-fw);
        }
        *(float *)(app + 0x374) = fw;
        if (*(char *)(app + 0xa1378) != '\0') goto L4;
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
      } else {
        pHVar2 = GetDlgItem(pHVar4, 0x223);
        if (wnd == pHVar2) {
          GetWindowTextA(wnd, s_buf2, 100);
          dx = atof(s_buf2);
          if (*(char *)(app + 0x328) == '\0') {
            val = *(int *)(*(int64_t *)
                              (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                            0x311c);
            if (val < 0) goto L4;
            mmd_ui_015(app);
            fw = 180.0f;
            fx = *(float *)(app + 0xa149c) * (-3.141592f);
            *(float *)(app + 0xa1498) = ((float)dx * 3.141592f) / 180.0f;
            fy = *(float *)(app + 0xa14a0) * (-3.141592f);
            *(float *)(app + 0xa149c) = fx / fw;
            fy = fy / fw;
L2:
            *(float *)(app + 0xa14a0) = fy;
L3:
            mmd_D3DXMatrixRotationZ(s_buf0, fy);
            mmd_D3DXMatrixRotationX(s_buf1, *(float *)(app + 0xa1498));
            mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
            mmd_D3DXMatrixRotationY(s_buf1, *(float *)(app + 0xa149c));
            mmd_D3DXMatrixMultiply(s_buf0, s_buf0, s_buf1);
            i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            mmd_D3DXQuaternionRotationMatrix
                      ((int64_t)*(int *)(i + 0x311c) * 0x270 + 0x154 +
                       *(int64_t *)(i + 0x2748),s_buf0);
            *(uint8_t *)
             ((int64_t)val +
             *(int64_t *)
              (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3128)
             ) = 1;
            goto L4;
          }
          *(float *)(app + 0x348) = ((float)dx * (-3.141592f)) / 180.0f;
          if (*(char *)(app + 0xa1378) != '\0') goto L4;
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
        } else {
          pHVar2 = GetDlgItem(pHVar4, 0x224);
          if (wnd == pHVar2) {
            GetWindowTextA(wnd, s_buf2, 100);
            dx = atof(s_buf2);
            if (*(char *)(app + 0x328) == '\0') {
              val = *(int *)(*(int64_t *)
                                (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                              0x311c);
              if (val < 0) goto L4;
              mmd_ui_015(app);
              fw = 180.0f;
              fx = *(float *)(app + 0xa1498) * 3.141592f;
              *(float *)(app + 0xa149c) = ((float)dx * (-3.141592f)) / 180.0f;
              fy = *(float *)(app + 0xa14a0) * (-3.141592f);
              *(float *)(app + 0xa1498) = fx / fw;
              fy = fy / fw;
              goto L2;
            }
            *(float *)(app + 0x34c) = ((float)dx * 3.141592f) / 180.0f;
            if (*(char *)(app + 0xa1378) != '\0') goto L4;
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
          } else {
            pHVar2 = GetDlgItem(pHVar4, 0x225);
            if (wnd == pHVar2) {
              GetWindowTextA(wnd, s_buf2, 100);
              dx = atof(s_buf2);
              if (*(char *)(app + 0x328) == '\0') {
                val = *(int *)(*(int64_t *)
                                  (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                                0x311c);
                if (val < 0) goto L4;
                mmd_ui_015(app);
                fw = 180.0f;
                fx = *(float *)(app + 0xa1498) * 3.141592f;
                fz = *(float *)(app + 0xa149c) * (-3.141592f);
                fy = ((float)dx * (-3.141592f)) / 180.0f;
                *(float *)(app + 0xa14a0) = fy;
                *(float *)(app + 0xa1498) = fx / fw;
                *(float *)(app + 0xa149c) = fz / fw;
                goto L3;
              }
              *(float *)(app + 0x350) = ((float)dx * 3.141592f) / 180.0f;
              if (*(char *)(app + 0xa1378) != '\0') goto L4;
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
            } else {
              pHVar4 = GetDlgItem(pHVar4, 0x226);
              if (wnd != pHVar4) {
                return;
              }
              if (*(char *)(app + 0x328) == '\0') goto L4;
              GetWindowTextA(wnd, s_buf2, 100);
              dx = atof(s_buf2);
              *(uint32_t *)(app + 0xa1900) = mmd_float_to_bits((float)dx) ^ 0x80000000u;
              if (*(char *)(app + 0xa1378) != '\0') goto L4;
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
            }
          }
        }
      }
    }
  }
  mmd_motion_016(app);
L4:
  mmd_ui_006(app);
  return;
}
