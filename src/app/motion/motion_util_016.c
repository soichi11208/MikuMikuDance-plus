#include "mmd_unit.h"

uint64_t mmd_motion_016(int64_t app)
{
  byte flag;
  byte ok;
  char ch;
  uint64_t *ptr;
  HDC pHVar5;
  uint64_t *node;
  int64_t *item;
  int64_t i;
  int64_t off;
  int64_t addr;
  char *str;
  uint64_t v;
  int64_t v0;
  int val;
  int j;
  uint64_t v1;
  uint32_t k;
  LPCSTR pCVar18;
  int *cur;
  int idx;
  uint8_t *p;
  byte step;
  byte i0;

  pHVar5 = CreateCompatibleDC(NULL);
  SelectObject(pHVar5, *(HGDIOBJ *)(app + 0x2f0));
  BitBlt(*(HDC *)(app + 0x2e0), 0, 0, 0x5b, *(int *)(*(int64_t *)(app + 0xa16e0) + 0x3a9cc),
         pHVar5, 0, 0, 0xcc0020);
  DeleteDC(pHVar5);
  memset((void *)(app + 0xa1500), 0, 200);
  if (*(char *)(app + 0x328) == '\0') {
    v = (uint64_t)*(byte *)(app + 0x13e0);
    i = *(int64_t *)(app + 0xbe8 + v * 8);
    off = (int64_t)*(int *)(i + 0x3ca8);
    i = *(int64_t *)(i + 0x3120);
    if (*(char *)(app + 0xa1b90) == '\0') {
      v0 = *(int64_t *)(app + 0xbe8 + v * 8);
      if (*(char *)(off + i) != '\0') {
        step = *(byte *)(app + 0xa166a);
        ok = *(byte *)(app + 0xa1669);
        flag = *(byte *)(app + 0xa1668);
        pCVar18 = (LPCSTR)((int64_t)*(int *)(v0 + 0x3ca8) * 0x270 +
                          *(int64_t *)(v0 + 0x2748));
        goto L2;
      }
      step = *(byte *)(app + 0xa1666);
      ok = *(byte *)(app + 0xa1665);
      flag = *(byte *)(app + 0xa1664);
      pCVar18 = (LPCSTR)((int64_t)*(int *)(v0 + 0x3ca8) * 0x270 +
                        *(int64_t *)(v0 + 0x2748));
L1:
      mmd_ui_012(app, pCVar18, *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x11, flag, ok, step, '\x01'
                   );
    } else {
      v0 = *(int64_t *)(app + 0xbe8 + v * 8);
      addr = (int64_t)*(int *)(v0 + 0x3ca8);
      v0 = *(int64_t *)(v0 + 0x2748);
      if (*(char *)(off + i) == '\0') {
        step = *(byte *)(app + 0xa1666);
        ok = *(byte *)(app + 0xa1665);
        flag = *(byte *)(app + 0xa1664);
        pCVar18 = (LPCSTR)(addr * 0x270 + 0x14 + v0);
        goto L1;
      }
      step = *(byte *)(app + 0xa166a);
      ok = *(byte *)(app + 0xa1669);
      flag = *(byte *)(app + 0xa1668);
      pCVar18 = (LPCSTR)(addr * 0x270 + 0x14 + v0);
L2:
      mmd_ui_012(app, pCVar18, *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x11, flag, ok, step, '\x01'
                   );
      *(uint8_t *)(app + 0xa1500) = 1;
    }
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    memset(*(void **)(i + 0x3148), 0, (int64_t)*(int *)(i + 0x3110) << 2);
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    memset(*(void **)(i + 0x3150), 0, (int64_t)*(int *)(i + 0x310c) << 2);
    off = 0;
    *(uint32_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3158) = 0;
    i = 0x3228;
    do {
      v0 = i + 0x14;
      off += 5;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3157 + off
       ) = 0;
      *(uint32_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + -0x18 + v0
       ) = 0xfffffc19;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3158 + off
       ) = 0;
      *(uint32_t *)
       (i + *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)) =
           0xfffffc19;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3159 + off
       ) = 0;
      *(uint32_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + -0x10 + v0
       ) = 0xfffffc19;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x315a + off
       ) = 0;
      *(uint32_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + -0xc + v0)
           = 0xfffffc19;
      *(uint8_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x315b + off
       ) = 0;
      *(uint32_t *)
       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) - 8 + v0) =
           0xfffffc19;
      i = v0;
    } while (v0 < 0x3548);
    idx = 1;
    i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
    i0 = 1;
    *(uint32_t *)(i + 0x3224) = *(uint32_t *)(i + 0x3ca8);
    *(uint32_t *)
     (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3544) = 1;
    if (1 < *(byte *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                     0x2778)) {
      do {
        i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
        off = (uint64_t)i0 * 0x65;
        if (*(char *)(*(int64_t *)(i + 0x2770) + 100 + off) == '\0') {
          if (idx < 200 && *(int *)(i + 0x3548) < *(int *)(i + 0x3544)) {
            if (*(char *)(app + 0xa1b90) == '\0') {
              if (1 < i0) {
                mmd_ui_012(app, &DAT_14012fb94, *(HDC *)(app + 0x2e0), 0xc, 1,
                              idx * 0xe + 0x11, 0, 0, 0, '\x01');
              }
              i = *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2770);
            } else {
              if (1 < i0) {
                mmd_ui_012(app, "+", *(HDC *)(app + 0x2e0), 0xc, 1, idx * 0xe + 0x11, 0, 0, 0,
                              '\x01');
              }
              i = *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2770) + 0x32;
            }
            val = idx * 0xe + 0x11;
            mmd_ui_012(app, (LPCSTR)(i + off), *(HDC *)(app + 0x2e0), 0xc, 0xc, val,
                          *(byte *)(app + 0xa1664),*(byte *)(app + 0xa1665),
                          *(byte *)(app + 0xa1666),'\x01');
            i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            if ((*(byte *)(i + 0x3ca4) & i0 == 1) != 0) {
              if (*(char *)(app + 0xa1b90) == '\0') {
                i = *(int64_t *)(i + 0x2770);
              } else {
                i = *(int64_t *)(i + 0x2770) + 0x32;
              }
              mmd_ui_012(app, (LPCSTR)(i + off), *(HDC *)(app + 0x2e0), 0xc, 0xc, val
                            , *(byte *)(app + 0xa1668), *(byte *)(app + 0xa1669),
                            *(byte *)(app + 0xa166a),'\x01');
              *(uint8_t *)((int64_t)idx + 0xa1500 + app) = 1;
            }
            i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            if ((i0 == 2 && *(char *)(i + 0x3140) != '\0') &&
               (k = 0, *(char *)(i + 0x3140) != '\0')) {
              str = (char *)(*(int64_t *)(i + 0x2788) + 0x2c);
              do {
                if (*str != '\0') {
                  if (*(char *)(app + 0xa1b90) == '\0') {
                    i = *(int64_t *)(i + 0x2770);
                  } else {
                    i = *(int64_t *)(i + 0x2770) + 0x32;
                  }
                  mmd_ui_012(app, (LPCSTR)(i + off), *(HDC *)(app + 0x2e0), 0xc, 0xc,
                                val, *(byte *)(app + 0xa1668), *(byte *)(app + 0xa1669),
                                *(byte *)(app + 0xa166a),'\x01');
                  *(uint8_t *)((int64_t)idx + 0xa1500 + app) = 1;
                  break;
                }
                k++;
                str += 0x2e;
              } while (k < *(byte *)(*(int64_t *)
                                           (app + 0xbe8 +
                                           (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3140));
            }
            k = 0;
            i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            if (*(int *)(i + 0x3144) != 0) {
              v0 = 0;
              str = (char *)(*(int64_t *)(i + 0x2780) + 0x28);
              do {
                if (((int)*str == (uint32_t)i0) &&
                   (addr = *(int64_t *)
                              (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8),
                   *(char *)((uint64_t)*(uint16_t *)(*(int64_t *)(addr + 0x2780) + 0x2a + v0)
                            + *(int64_t *)(addr + 0x3120)) != '\0')) {
                  if (*(char *)(app + 0xa1b90) == '\0') {
                    i = *(int64_t *)(i + 0x2770);
                  } else {
                    i = *(int64_t *)(i + 0x2770) + 0x32;
                  }
                  mmd_ui_012(app, (LPCSTR)(i + off), *(HDC *)(app + 0x2e0), 0xc, 0xc,
                                val, *(byte *)(app + 0xa1668), *(byte *)(app + 0xa1669),
                                *(byte *)(app + 0xa166a),'\x01');
                  *(uint8_t *)((int64_t)idx + 0xa1500 + app) = 1;
                  break;
                }
                k++;
                v0 += 0x2e;
                str += 0x2e;
              } while (k < *(uint32_t *)(*(int64_t *)
                                           (app + 0xbe8 +
                                           (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3144));
            }
            *(byte *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x315c + (int64_t)idx) = i0;
            if (i0 == 1) {
              *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x3158) = idx;
            }
            step = 0;
            if (*(char *)(*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3140)
                != '\0') {
              do {
                if ((int)*(char *)(*(int64_t *)
                                    (*(int64_t *)
                                      (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                    + 0x2788) + 0x28 + (uint64_t)step * 0x2e) + 1U ==
                    (uint32_t)i0) {
                  i = *(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  *(int *)(*(int64_t *)(i + 0x3150) +
                          (uint64_t)
                          *(uint16_t *)
                           (*(int64_t *)(i + 0x2788) + 0x2a + (uint64_t)step * 0x2e) * 4) =
                       -idx;
                }
                step++;
              } while (step < *(byte *)(*(int64_t *)
                                           (app + 0xbe8 +
                                           (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3140));
            }
            k = 0;
            if (*(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x3144) != 0) {
              i = 0;
              do {
                if ((int)*(char *)(*(int64_t *)
                                    (*(int64_t *)
                                      (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                    + 0x2780) + 0x28 + i) == (uint32_t)i0) {
                  off = *(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  *(int *)(*(int64_t *)(off + 0x3148) +
                          (uint64_t)*(uint16_t *)(*(int64_t *)(off + 0x2780) + 0x2a + i) * 4)
                       = -idx;
                }
                k++;
                i += 0x2e;
              } while (k < *(uint32_t *)(*(int64_t *)
                                           (app + 0xbe8 +
                                           (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3144));
            }
            idx++;
          }
          cur = (int *)(*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3544
                           );
          *cur = *cur + 1;
        } else {
          if (idx < 200 && *(int *)(i + 0x3548) < *(int *)(i + 0x3544)) {
            if (*(char *)(app + 0xa1b90) == '\0') {
              if (1 < i0) {
                mmd_ui_012(app, &DAT_14012fb98, *(HDC *)(app + 0x2e0), 0xc, 1,
                              idx * 0xe + 0x11, 0, 0, 0, '\x01');
              }
              i = *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2770);
            } else {
              if (1 < i0) {
                mmd_ui_012(app, "-", *(HDC *)(app + 0x2e0), 0xc, 1, idx * 0xe + 0x11, 0, 0, 0,
                              '\x01');
              }
              i = *(int64_t *)
                       (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                       + 0x2770) + 0x32;
            }
            mmd_ui_012(app, (LPCSTR)(i + off), *(HDC *)(app + 0x2e0), 0xc, 0xc,
                          idx * 0xe + 0x11, *(byte *)(app + 0xa1664),
                          *(byte *)(app + 0xa1665),*(byte *)(app + 0xa1666),'\x01');
            i = (int64_t)idx;
            idx++;
            *(byte *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                      0x315c + i) = i0;
          }
          v = 0;
          cur = (int *)(*(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3544
                           );
          *cur = *cur + 1;
          if (i0 == 1) {
            *(int *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                    0x3158) = idx - 1;
          } else {
            i = *(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
            ch = *(char *)(i + 0x3140);
            off = (int64_t)idx;
            if (i0 == 2 && ch != '\0') {
              v = 0;
              if (ch != '\0') {
                p = (uint8_t *)(off + 0xa1500 + app);
                i = off * 4 + 0x3224;
                val = idx * 0xe + 0x11;
                do {
                  off = *(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  if (idx < 200 && *(int *)(off + 0x3548) < *(int *)(off + 0x3544)) {
                    v0 = v * 0x2e;
                    if (*(char *)(app + 0xa1b90) == '\0') {
                      pCVar18 = (LPCSTR)(*(int64_t *)(off + 0x2788) + v0);
                      if (pCVar18[0x2c] == '\0') {
                        ok = *(byte *)(app + 0xa1664);
                        step = *(byte *)(app + 0xa1666);
                        flag = *(byte *)(app + 0xa1665);
                        goto L3;
                      }
                      mmd_ui_012(app, pCVar18, *(HDC *)(app + 0x2e0), 0xc, 0xf, val,
                                    *(byte *)(app + 0xa1668),*(byte *)(app + 0xa1669),
                                    *(byte *)(app + 0xa166a),'\x01');
                      *p = 1;
                    } else {
                      pCVar18 = (LPCSTR)(*(int64_t *)(off + 0x2788) + 0x14 + v0);
                      if (*(char *)(*(int64_t *)(off + 0x2788) + 0x2c + v0) == '\0') {
                        step = *(byte *)(app + 0xa1666);
                        flag = *(byte *)(app + 0xa1665);
                        ok = *(byte *)(app + 0xa1664);
L3:
                        mmd_ui_012(app, pCVar18, *(HDC *)(app + 0x2e0), 0xc, 0xf, val, ok
                                      , flag, step, '\x01');
                      } else {
                        mmd_ui_012(app, pCVar18, *(HDC *)(app + 0x2e0), 0xc, 0xf, val,
                                      *(byte *)(app + 0xa1668),*(byte *)(app + 0xa1669),
                                      *(byte *)(app + 0xa166a),'\x01');
                        *p = 1;
                      }
                    }
                    val += 0xe;
                    i += 4;
                    off = *(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                    p++;
                    *(uint32_t *)(off - 4 + i) =
                         -1 - (uint32_t)*(uint16_t *)(*(int64_t *)(off + 0x2788) + 0x2a + v0);
                    off = *(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                    *(int *)(*(int64_t *)(off + 0x3150) +
                            (uint64_t)*(uint16_t *)(*(int64_t *)(off + 0x2788) + 0x2a + v0) *
                            4) = idx;
                    idx++;
                  }
                  step = (char)v + 1;
                  v = (uint64_t)step;
                  cur = (int *)(*(int64_t *)
                                     (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                   + 0x3544);
                  *cur = *cur + 1;
                } while (step < *(byte *)(*(int64_t *)
                                             (app + 0xbe8 +
                                             (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3140));
              }
            } else if (*(int *)(i + 0x3144) != 0) {
              p = (uint8_t *)(off + 0xa1500 + app);
              i = off * 4 + 0x3224;
              val = idx * 0xe + 0x11;
              v1 = v;
              do {
                off = *(int64_t *)
                         (*(int64_t *)
                           (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x2780);
                if ((int)*(char *)(off + 0x28 + v1) == (uint32_t)i0) {
                  v0 = *(int64_t *)
                            (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                  if (idx < 200 && *(int *)(v0 + 0x3548) < *(int *)(v0 + 0x3544)) {
                    if (*(char *)((uint64_t)
                                  *(uint16_t *)(*(int64_t *)(v0 + 0x2780) + 0x2a + v1) +
                                 *(int64_t *)(v0 + 0x3120)) == '\0') {
                      if (*(char *)(app + 0xa1b90) == '\0') {
                        flag = *(byte *)(app + 0xa1666);
                        ok = *(byte *)(app + 0xa1665);
                        step = *(byte *)(app + 0xa1664);
                        v0 = v * 0x2e;
                      } else {
                        flag = *(byte *)(app + 0xa1666);
                        ok = *(byte *)(app + 0xa1665);
                        step = *(byte *)(app + 0xa1664);
                        v0 = v * 0x2e + 0x14;
                      }
                      mmd_ui_012(app, (LPCSTR)(v0 + off), *(HDC *)(app + 0x2e0), 0xc,
                                    0xf, val, step, ok, flag, '\x01');
                    } else {
                      if (*(char *)(app + 0xa1b90) == '\0') {
                        flag = *(byte *)(app + 0xa166a);
                        ok = *(byte *)(app + 0xa1669);
                        step = *(byte *)(app + 0xa1668);
                        v0 = v * 0x2e;
                      } else {
                        flag = *(byte *)(app + 0xa166a);
                        ok = *(byte *)(app + 0xa1669);
                        step = *(byte *)(app + 0xa1668);
                        v0 = v * 0x2e + 0x14;
                      }
                      mmd_ui_012(app, (LPCSTR)(v0 + off), *(HDC *)(app + 0x2e0), 0xc,
                                    0xf, val, step, ok, flag, '\x01');
                      *p = 1;
                    }
                    val += 0xe;
                    i += 4;
                    off = *(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                    p++;
                    *(uint32_t *)(off - 4 + i) =
                         (uint32_t)*(uint16_t *)(*(int64_t *)(off + 0x2780) + 0x2a + v1);
                    off = *(int64_t *)
                             (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8);
                    *(int *)(*(int64_t *)(off + 0x3148) +
                            (uint64_t)*(uint16_t *)(*(int64_t *)(off + 0x2780) + 0x2a + v1) *
                            4) = idx;
                    idx++;
                  }
                  cur = (int *)(*(int64_t *)
                                     (app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                                   + 0x3544);
                  *cur = *cur + 1;
                }
                k = (int)v + 1;
                v = (uint64_t)k;
                v1 += 0x2e;
              } while (k < *(uint32_t *)(*(int64_t *)
                                           (app + 0xbe8 +
                                           (uint64_t)*(byte *)(app + 0x13e0) * 8) + 0x3144));
            }
          }
        }
        i0++;
      } while (i0 <
               *(byte *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                        + 0x2778));
    }
    goto L5;
  }
  pHVar5 = *(HDC *)(app + 0x2e0);
  if (*(char *)(app + 0xa1b90) == '\0') {
    if (*(char *)(app + 0xa1378) == '\0') {
      mmd_ui_012(app, &DAT_14012fb6c, pHVar5, 0xc, 0xc, 0x11, *(byte *)(app + 0xa1664),
                    *(byte *)(app + 0xa1665),*(byte *)(app + 0xa1666),'\x01');
    } else {
      mmd_ui_012(app, &DAT_14012fb6c, pHVar5, 0xc, 0xc, 0x11, *(byte *)(app + 0xa1668),
                    *(byte *)(app + 0xa1669),*(byte *)(app + 0xa166a),'\x01');
      *(uint8_t *)(app + 0xa1500) = 1;
    }
    if (*(char *)(app + 0xa1379) == '\0') {
      mmd_ui_012(app, &DAT_14012fb74, *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x1f,
                    *(byte *)(app + 0xa1664),*(byte *)(app + 0xa1665),
                    *(byte *)(app + 0xa1666),'\x01');
    } else {
      mmd_ui_012(app, &DAT_14012fb74, *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x1f,
                    *(byte *)(app + 0xa1668),*(byte *)(app + 0xa1669),
                    *(byte *)(app + 0xa166a),'\x01');
      *(uint8_t *)(app + 0xa1501) = 1;
    }
    if (*(char *)(app + 0xa137a) == '\0') {
      mmd_ui_012(app, &DAT_14012fb80, *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x2d,
                    *(byte *)(app + 0xa1664),*(byte *)(app + 0xa1665),
                    *(byte *)(app + 0xa1666),'\x01');
    } else {
      mmd_ui_012(app, &DAT_14012fb80, *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x2d,
                    *(byte *)(app + 0xa1668),*(byte *)(app + 0xa1669),
                    *(byte *)(app + 0xa166a),'\x01');
      *(uint8_t *)(app + 0xa1502) = 1;
    }
    pHVar5 = *(HDC *)(app + 0x2e0);
    if (*(char *)(app + 0xa137b) == '\0') {
      step = *(byte *)(app + 0xa1664);
      flag = *(byte *)(app + 0xa1666);
      ok = *(byte *)(app + 0xa1665);
      str = &DAT_14012fb8c;
      goto L4;
    }
    mmd_ui_012(app, &DAT_14012fb8c, pHVar5, 0xc, 0xc, 0x3b, *(byte *)(app + 0xa1668),
                  *(byte *)(app + 0xa1669),*(byte *)(app + 0xa166a),'\x01');
    *(uint8_t *)(app + 0xa1503) = 1;
  } else {
    if (*(char *)(app + 0xa1378) == '\0') {
      mmd_ui_012(app, "camera", pHVar5, 0xc, 0xc, 0x11, *(byte *)(app + 0xa1664),
                    *(byte *)(app + 0xa1665),*(byte *)(app + 0xa1666),'\x01');
    } else {
      mmd_ui_012(app, "camera", pHVar5, 0xc, 0xc, 0x11, *(byte *)(app + 0xa1668),
                    *(byte *)(app + 0xa1669),*(byte *)(app + 0xa166a),'\x01');
      *(uint8_t *)(app + 0xa1500) = 1;
    }
    if (*(char *)(app + 0xa1379) == '\0') {
      mmd_ui_012(app, "light", *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x1f,
                    *(byte *)(app + 0xa1664),*(byte *)(app + 0xa1665),
                    *(byte *)(app + 0xa1666),'\x01');
    } else {
      mmd_ui_012(app, "light", *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x1f,
                    *(byte *)(app + 0xa1668),*(byte *)(app + 0xa1669),
                    *(byte *)(app + 0xa166a),'\x01');
      *(uint8_t *)(app + 0xa1501) = 1;
    }
    if (*(char *)(app + 0xa137a) == '\0') {
      step = *(byte *)(app + 0xa1666);
      flag = *(byte *)(app + 0xa1665);
      ok = *(byte *)(app + 0xa1664);
    } else {
      step = *(byte *)(app + 0xa166a);
      flag = *(byte *)(app + 0xa1669);
      ok = *(byte *)(app + 0xa1668);
      *(uint8_t *)(app + 0xa1502) = 1;
    }
    mmd_ui_012(app, "s shadow", *(HDC *)(app + 0x2e0), 0xc, 0xc, 0x2d, ok, flag, step,
                  '\x01');
    pHVar5 = *(HDC *)(app + 0x2e0);
    if (*(char *)(app + 0xa137b) == '\0') {
      flag = *(byte *)(app + 0xa1666);
      ok = *(byte *)(app + 0xa1665);
      step = *(byte *)(app + 0xa1664);
    } else {
      flag = *(byte *)(app + 0xa166a);
      ok = *(byte *)(app + 0xa1669);
      step = *(byte *)(app + 0xa1668);
      *(uint8_t *)(app + 0xa1503) = 1;
    }
    str = "gravity";
L4:
    mmd_ui_012(app, str, pHVar5, 0xc, 0xc, 0x3b, step, ok, flag, '\x01');
  }
  i = 0xc;
  ptr = (uint64_t *)(app + 0x9e520);
  do {
    node = ptr;
    *node = 0xffffffffffffffff;
    node[1] = 0xffffffffffffffff;
    node[2] = 0xffffffffffffffff;
    i--;
    node[3] = 0xffffffffffffffff;
    node[4] = 0xffffffffffffffff;
    node[5] = 0xffffffffffffffff;
    node[6] = 0xffffffffffffffff;
    node[7] = 0xffffffffffffffff;
    ptr = node + 8;
  } while (i != 0);
  node[8] = 0xffffffffffffffff;
  node[9] = 0xffffffffffffffff;
  node[10] = 0xffffffffffffffff;
  node[0xb] = 0xffffffffffffffff;
  idx = 0;
  step = 0;
  *(uint32_t *)(app + 0x9e51c) = 1;
  i = 0;
  do {
    item = (int64_t *)(app + 0x9e840);
    j = 0;
    cur = (int *)(app + 0x9e520 + i * 4);
    val = idx * 0xe + 0x49;
    do {
      off = *item;
      if ((off != 0) && (*(byte *)(off + 0x4ad) == step)) {
        if (idx < 200 && *(int *)(app + 0x9e518) <= (int)(uint32_t)step) {
          if (*(char *)(off + 0x4bc) == '\0') {
            mmd_ui_012(app, (LPCSTR)(off + 0x248), *(HDC *)(app + 0x2e0), 0xc, 0xc, val,
                          *(byte *)(app + 0xa1664),*(byte *)(app + 0xa1665),
                          *(byte *)(app + 0xa1666),'\x01');
          } else {
            mmd_ui_012(app, (LPCSTR)(off + 0x248), *(HDC *)(app + 0x2e0), 0xc, 0xc, val,
                          *(byte *)(app + 0xa1668),*(byte *)(app + 0xa1669),
                          *(byte *)(app + 0xa166a),'\x01');
            *(uint8_t *)(i + 0xa1504 + app) = 1;
          }
          *cur = j;
          idx++;
          val += 0xe;
          i++;
          cur++;
        }
        *(int *)(app + 0x9e51c) = *(int *)(app + 0x9e51c) + 1;
      }
      j++;
      item++;
    } while (j < 0xff);
    step++;
  } while (step != 0xff);
L5:
  mmd_motion_017(app);
  return;
}
