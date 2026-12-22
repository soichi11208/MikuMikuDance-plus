#include "mmd_unit.h"

#define UNK_14012d1ec (*(char *)0x1012d1ecULL)
#define UNK_14012d1f4 (*(char *)0x1012d1f4ULL)
#define UNK_14012d1fc (*(char *)0x1012d1fcULL)

void mmd_ui_006(int64_t a0)
{
  unsigned char mmd_stack_frame[0x208] __attribute__((aligned(16)));
  int val;
  int64_t off;
  void *mem;
  void *obj;
  uint32_t i;
  int64_t addr;
  float fx;
  float fy;
  float fz;
  float fw;
  double a3;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[4])(mmd_stack_frame + 0x30)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x50)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x54)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x58)))
#define s_buf1 (*((uint8_t (*)[256])(mmd_stack_frame + 0x70)))

  obj = *(void **)(a0 + 0xa1de0);
  if (obj == NULL) {
    obj = *(void **)(a0 + 0xa16c8);
  }
  if (*(char *)(a0 + 0x328) == '\0') {
    off = *(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8);
    val = *(int *)(off + 0x311c);
    if (val < 0) {
      i = 0x220;
      do {
        mem = GetDlgItem(obj, i);
        SetWindowTextA(mem, &UNK_14012d1fc);
        i++;
      } while ((int)i < 0x227);
      return;
    }
    off = *(int64_t *)(off + 0x2748);
    addr = (int64_t)val * 0x270;
    if ((*(byte *)(off + 500 + addr) & *(int *)(a0 + 0xa1d4c) == 3) == 0) {
      sprintf_s(s_buf1, 0x100, &UNK_14012d1ec, (double)*(float *)(off + 0x148 + addr));
      mem = GetDlgItem(obj, 0x220);
      SetWindowTextA(mem, s_buf1);
      sprintf_s(s_buf1, 0x100, &UNK_14012d1ec,
                (double)*(float *)(*(int64_t *)
                                    (*(int64_t *)
                                      (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x2748)
                                   + 0x14c + addr));
      mem = GetDlgItem(obj, 0x221);
      SetWindowTextA(mem, s_buf1);
      sprintf_s(s_buf1, 0x100, &UNK_14012d1ec,
                (double)*(float *)(*(int64_t *)
                                    (*(int64_t *)
                                      (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x2748)
                                   + 0x150 + addr));
      mem = GetDlgItem(obj, 0x222);
      SetWindowTextA(mem, s_buf1);
      off = *(int64_t *)
               (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x2748) + 0x154;
    } else {
      sprintf_s(s_buf1, 0x100, &UNK_14012d1ec, (double)*(float *)(off + 400 + addr));
      mem = GetDlgItem(obj, 0x220);
      SetWindowTextA(mem, s_buf1);
      sprintf_s(s_buf1, 0x100, &UNK_14012d1ec,
                (double)*(float *)(*(int64_t *)
                                    (*(int64_t *)
                                      (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x2748)
                                   + 0x194 + addr));
      mem = GetDlgItem(obj, 0x221);
      SetWindowTextA(mem, s_buf1);
      sprintf_s(s_buf1, 0x100, &UNK_14012d1ec,
                (double)*(float *)(*(int64_t *)
                                    (*(int64_t *)
                                      (a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x2748)
                                   + 0x198 + addr));
      mem = GetDlgItem(obj, 0x222);
      SetWindowTextA(mem, s_buf1);
      off = *(int64_t *)
               (*(int64_t *)(a0 + 0xbe8 + (uint64_t)*(byte *)(a0 + 0x13e0) * 8) + 0x2748) + 0x19c;
    }
    mmd_D3DXMatrixRotationQuaternion(s_buf0, (void *)(off + addr));
    fx = atan2f(s_f0, s_f1);
    *(float *)(a0 + 0xa14a0) = fx;
    fy = asinf(-s_f3);
    *(float *)(a0 + 0xa1498) = fy;
    fz = atan2f(s_f2, s_f4);
    *(float *)(a0 + 0xa149c) = fz;
    fw = cosf(fy);
    if (ABS(fw) < 1e-06) {
      if (s_f0 <= 0.0) {
        fw = -3.141592;
      } else {
        fw = 3.141592;
      }
      *(float *)(a0 + 0xa14a0) = fx + fw;
      if (s_f2 <= 0.0) {
        fx = -3.141592;
      } else {
        fx = 3.141592;
      }
      *(float *)(a0 + 0xa149c) = fz + fx;
    }
    if (ABS(fy) < 1e-06) {
      *(uint32_t *)(a0 + 0xa1498) = 0;
    }
    if (ABS(*(float *)(a0 + 0xa149c)) < 1e-06) {
      *(uint32_t *)(a0 + 0xa149c) = 0;
    }
    if (ABS(*(float *)(a0 + 0xa14a0)) < 1e-06) {
      *(uint32_t *)(a0 + 0xa14a0) = 0;
    }
    fx = (*(float *)(a0 + 0xa1498) / 3.141592) * 180.0;
    *(float *)(a0 + 0xa149c) = (*(float *)(a0 + 0xa149c) / -3.141592) * 180.0;
    *(float *)(a0 + 0xa1498) = fx;
    *(float *)(a0 + 0xa14a0) = (*(float *)(a0 + 0xa14a0) / -3.141592) * 180.0;
    if (ABS(fx) < 1e-07) {
      fx = 0.0;
    }
    sprintf_s(s_buf1, 0x100, &UNK_14012d1f4, (double)fx);
    mem = GetDlgItem(obj, 0x223);
    SetWindowTextA(mem, s_buf1);
    fx = *(float *)(a0 + 0xa149c);
    if (ABS(fx) < 1e-07) {
      fx = 0.0;
    }
    sprintf_s(s_buf1, 0x100, &UNK_14012d1f4, (double)fx);
    mem = GetDlgItem(obj, 0x224);
    SetWindowTextA(mem, s_buf1);
    fx = *(float *)(a0 + 0xa14a0);
    if (ABS(fx) < 1e-07) {
      fx = 0.0;
    }
    sprintf_s(s_buf1, 0x100, &UNK_14012d1f4, (double)fx);
    i = 0x225;
  } else {
    sprintf_s(s_buf1, 0x100, &UNK_14012d1ec, (double)*(float *)(a0 + 0x36c));
    mem = GetDlgItem(obj, 0x220);
    SetWindowTextA(mem, s_buf1);
    sprintf_s(s_buf1, 0x100, &UNK_14012d1ec, (double)*(float *)(a0 + 0x370));
    mem = GetDlgItem(obj, 0x221);
    SetWindowTextA(mem, s_buf1);
    if (*(int *)(a0 + 0xa1404) < 0) {
      fx = *(float *)(a0 + 0x374);
    } else {
      fx = -*(float *)(a0 + 0x374);
    }
    sprintf_s(s_buf1, 0x100, &UNK_14012d1ec, (double)fx);
    mem = GetDlgItem(obj, 0x222);
    SetWindowTextA(mem, s_buf1);
    fx = (*(float *)(a0 + 0x348) / -3.141592) * 180.0;
    if (ABS(fx) < 1e-07) {
      fx = 0.0;
    }
    sprintf_s(s_buf1, 0x100, &UNK_14012d1f4, (double)fx);
    mem = GetDlgItem(obj, 0x223);
    SetWindowTextA(mem, s_buf1);
    sprintf_s(s_buf1, 0x100, &UNK_14012d1f4, (double)((*(float *)(a0 + 0x34c) / 3.141592) * 180.0)
             );
    mem = GetDlgItem(obj, 0x224);
    SetWindowTextA(mem, s_buf1);
    sprintf_s(s_buf1, 0x100, &UNK_14012d1f4, (double)((*(float *)(a0 + 0x350) / 3.141592) * 180.0)
             );
    mem = GetDlgItem(obj, 0x225);
    SetWindowTextA(mem, s_buf1);
    if (*(int *)(a0 + 0xa1404) < 0) {
      fx = -*(float *)(a0 + 0xa1900);
      if (ABS(fx) < 1e-07) {
        fx = 0.0;
      }
      a3 = (double)fx;
    } else {
      a3 = 0.0;
    }
    sprintf_s(s_buf1, 0x100, &UNK_14012d1ec, a3);
    i = 0x226;
  }
  obj = GetDlgItem(obj, i);
  SetWindowTextA(obj, s_buf1);
}
