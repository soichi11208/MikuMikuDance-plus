#include "mmd_unit.h"

uint64_t mmd_avi_draw_frame(int64_t app)
{
  int64_t *ptr;
  int64_t *node;
  int64_t *item;
  float fx;
  int val;
  int count;
  int64_t off;
  char *str;
  char *cur;
  float fy;
  float fz;
  float fw;
  float fs;
  float *fv;
  int64_t *p0;
  HDC dc;
  uint64_t in_stack_ffffffffffffff88;
  uint32_t u;
  uint64_t addr;
  uint64_t in_stack_ffffffffffffff90;
  uint64_t v;
  int64_t *p1;
  uint32_t flags;
  uint64_t v0;
  uint64_t in_stack_ffffffffffffff98;
  uint64_t in_stack_ffffffffffffffa8;

  flags = (uint32_t)((uint64_t)in_stack_ffffffffffffff90 >> 0x20);
  ptr = (int64_t *)(app + 0x9f2c0);
  if (*ptr == 0) {
    in_stack_ffffffffffffffa8 = 0;
    node = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    v = CONCAT44(flags, 0x16);
    in_stack_ffffffffffffff88 = CONCAT44((int)(in_stack_ffffffffffffff88 >> 0x20), 1);
    val = (**(code **)(*node + 0xb8))
                      (node, 0x400, 0x400, 1, in_stack_ffffffffffffff88, v,
                       in_stack_ffffffffffffff98 & 0xffffffff00000000, ptr, 0);
    flags = (uint32_t)((uint64_t)v >> 0x20);
    if (val != 0) {
      if (*(int64_t *)(app + 0x9f2e8) != 0) {
        AVIStreamGetFrameClose();
        *(uint64_t *)(app + 0x9f2e8) = 0;
      }
      if (*(int64_t *)(app + 0x9f2e0) != 0) {
        AVIStreamRelease();
        *(uint64_t *)(app + 0x9f2e0) = 0;
      }
      if (*(int64_t *)(app + 0x9f2d8) != 0) {
        AVIFileRelease();
        *(uint64_t *)(app + 0x9f2d8) = 0;
      }
      str = "cannot make AVIdispTxtr";
      if (*(char *)(app + 0xa1b90) == '\0') {
        str = &DAT_14012fcf0;
      }
      MessageBoxA(*(HWND *)(app + 0xa16c8), str, "InitFont", 0);
      *(uint32_t *)(app + 0x13ec) = 0;
      mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f0b8), 0x100, L"");
      return;
    }
  }
  u = (uint32_t)(in_stack_ffffffffffffff88 >> 0x20);
  node = (int64_t *)(app + 0x9f2c8);
  if (*node == 0) {
    item = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    addr = in_stack_ffffffffffffff88 & 0xffffffff00000000;
    p1 = node;
    val = (**(code **)(*item + 0x120))
                      (item, *(uint32_t *)(app + 0x9f308), *(uint32_t *)(app + 0x9f30c),
                       0x16, addr, node, 0);
    u = (uint32_t)(addr >> 0x20);
    flags = (uint32_t)((uint64_t)p1 >> 0x20);
    if (val != 0) {
      if (*(int64_t *)(app + 0x9f2e8) != 0) {
        AVIStreamGetFrameClose();
        *(uint64_t *)(app + 0x9f2e8) = 0;
      }
      if (*(int64_t *)(app + 0x9f2e0) != 0) {
        AVIStreamRelease();
        *(uint64_t *)(app + 0x9f2e0) = 0;
      }
      if (*(int64_t *)(app + 0x9f2d8) != 0) {
        AVIFileRelease();
        *(uint64_t *)(app + 0x9f2d8) = 0;
      }
      if (*(char *)(app + 0xa1b90) == '\0') {
        cur = &DAT_14012fbd0;
        str = &DAT_14012fd40;
      } else {
        cur = "open AVI file";
        str = "Cannot make Surface for AVI file";
      }
      MessageBoxA(*(HWND *)(app + 0xa16c8), str, cur, 0);
      *(uint32_t *)(app + 0x13ec) = 0;
      mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f0b8), 0x100, L"");
      return;
    }
  }
  if (*(char *)(app + 0x368) == '\0') {
    if (*(char *)(app + 0x9f2f8) == '\0') {
      val = AVIStreamTimeToSample
                        (*(uint64_t *)(app + 0x9f2e0),
                         (uint64_t)(uint32_t)(*(int *)(app + 0x1450) * 1000) / 0x1e);
    } else {
      val = *(int *)(app + 0x1450);
    }
  } else if ((*(float *)(app + 0xa1b2c) == 30.0f &
           *(byte *)(app + 0x9fc98) & *(byte *)(app + 0x9f2f8)) == 0) {
    val = AVIStreamTimeToSample
                      (*(uint64_t *)(app + 0x9f2e0),
                       (int)(*(float *)(app + 0x9f540) * 1000.0f));
    val = val + *(int *)(app + 0xa1b34);
  } else {
    val = *(int *)(app + 0x9f53c);
    *(int *)(app + 0x9f53c) = val + 1;
  }
  if (val < *(int *)(app + 0x9f2f0)) {
    val = *(int *)(app + 0x9f2f0);
  }
  count = *(int *)(app + 0x9f2f4) - 1;
  if (count < val) {
    val = count;
  }
  off = AVIStreamGetFrame(*(uint64_t *)(app + 0x9f2e8), val);
  if (off == 0) {
    if (*(int64_t *)(app + 0x9f2e8) != 0) {
      AVIStreamGetFrameClose();
      *(uint64_t *)(app + 0x9f2e8) = 0;
    }
    if (*(int64_t *)(app + 0x9f2e0) != 0) {
      AVIStreamRelease();
      *(uint64_t *)(app + 0x9f2e0) = 0;
    }
    if (*(int64_t *)(app + 0x9f2d8) != 0) {
      AVIFileRelease();
      *(uint64_t *)(app + 0x9f2d8) = 0;
    }
    if (*(char *)(app + 0xa1b90) == '\0') {
      cur = &DAT_14012fbd0;
      str = &DAT_14012fcb8;
    } else {
      cur = "open AVI file";
      str = "Cannot open AVI file";
    }
    MessageBoxA(*(HWND *)(app + 0xa16c8), str, cur, 0);
    *(uint32_t *)(app + 0x13ec) = 0;
    mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f0b8), 0x100, L"");
  } else {
    (**(code **)(*(int64_t *)*node + 0x78))((int64_t *)*node, &dc);
    v = CONCAT44(flags, 0xffffffff);
    DrawDibDraw(*(uint64_t *)(app + 0x9f2b8), dc, 0, 0, CONCAT44(u, 0xffffffff),
                v, off, off + 0x28, in_stack_ffffffffffffffa8 & 0xffffffff00000000, 0,
                0xffffffff, 0xffffffff, 0);
    flags = (uint32_t)((uint64_t)v >> 0x20);
    (**(code **)(*(int64_t *)*node + 0x80))((int64_t *)*node, dc);
    DeleteDC(dc);
    (**(code **)(*(int64_t *)*ptr + 0x90))((int64_t *)*ptr, 0, &p0);
    ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
    v0 = CONCAT44(flags, 2);
    addr = 0;
    val = (**(code **)(*ptr + 0x110))(ptr, *node, 0, p0, 0, v0);
    if (val != 0) {
      ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      addr = 0;
      (**(code **)(*ptr + 0x110))(ptr, *node, 0, p0, 0, v0 & 0xffffffff00000000);
    }
    if (p0 != NULL) {
      (**(code **)(*p0 + 0x10))(p0);
      p0 = NULL;
    }
    (**(code **)(**(int64_t **)(app + 0x9f2d0) + 0x58))
              (*(int64_t **)(app + 0x9f2d0), 0, 0xa8, &fv, addr & 0xffffffff00000000);
    fx = 1.2f;
    fz = 1.0f;
    if (*(int64_t *)(app + 0xa1dc0) == 0) {
      fy = (((float)*(int *)(app + 0x9f2fc) *
                *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4)) / 1.2f +
               (float)*(int *)(app + 0xa1dec)) - 1.0f;
      fv[0x23] = fy;
      fv[0x15] = fy;
      fv[0xe] = fy;
      fy = ((float)*(int *)(app + 0x9f308) * *(float *)(app + 0x9f304) *
               *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4)) / fx + fy + fz;
      fv[0x1c] = fy;
      fv[7] = fy;
      *fv = fy;
      fy = (((float)*(int *)(app + 0x9f300) *
                *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4)) / fx +
               (float)*(int *)(app + 0xa1df0)) - fz;
      fv[0x16] = fy;
      fv[0xf] = fy;
      fv[1] = fy;
      fz = ((float)*(int *)(app + 0x9f30c) * *(float *)(app + 0x9f304) *
               *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4)) / fx + fy + fz;
    } else {
      off = *(int64_t *)(app + 0xa16e0);
      fw = (float)*(int *)(app + 0x9f2fc) * *(float *)(off + 0x3a9d4);
      fy = (float)(*(int *)(app + 0xa1df4) - *(int *)(app + 0xa1dec));
      if (*(char *)(off + 0x3a9e0) == '\0') {
        fy = (float)*(int *)(off + 0x3a9c8) / fy;
        fs = (float)*(int *)(off + 0x3a9cc) /
                 (float)(*(int *)(app + 0xa1df8) - *(int *)(app + 0xa1df0));
        fw = (fw * fy) / 1.2f - 1.0f;
        fv[0x23] = fw;
        fv[0x15] = fw;
        fv[0xe] = fw;
        fy = ((float)*(int *)(app + 0x9f308) * *(float *)(app + 0x9f304) *
                  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fy) / fx + fw
                 + fz;
        fv[0x1c] = fy;
        fv[7] = fy;
        *fv = fy;
        fy = ((float)*(int *)(app + 0x9f300) *
                  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fs) / fx - fz;
        fv[0x16] = fy;
        fv[0xf] = fy;
        fv[1] = fy;
        fz = ((float)*(int *)(app + 0x9f30c) * *(float *)(app + 0x9f304) *
                  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fs) / fx + fy
                 + fz;
      } else {
        fy = (float)*(int *)(app + 0xa18f8) / fy;
        fw = (fw * fy) / 1.2f - 1.0f;
        fv[0x23] = fw;
        fv[0x15] = fw;
        fv[0xe] = fw;
        fw = ((float)*(int *)(app + 0x9f308) * *(float *)(app + 0x9f304) *
                  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fy) / fx + fw
                 + fz;
        fv[0x1c] = fw;
        fv[7] = fw;
        *fv = fw;
        fw = ((float)*(int *)(app + 0x9f300) *
                  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fy) / fx - fz;
        fv[0x16] = fw;
        fv[0xf] = fw;
        fv[1] = fw;
        fz = ((float)*(int *)(app + 0x9f30c) * *(float *)(app + 0x9f304) *
                  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) * fy) / fx + fw
                 + fz;
      }
    }
    fv[0x24] = fz;
    fv[0x1d] = fz;
    fv[8] = fz;
    fv[0x28] = 0.0;
    fv[0x1a] = 0.0;
    fv[0x13] = 0.0;
    fv[0x21] = 1.0;
    fv[0xc] = 1.0;
    fv[5] = 1.0;
    fv[0x1b] = 0.0;
    fv[0x14] = 0.0;
    fv[6] = 0.0;
    fv[0x29] = 1.0;
    fv[0x22] = 1.0;
    fv[0xd] = 1.0;
    fv[3] = 1.0;
    fv[2] = 0.0;
    ((uint32_t *)fv)[4] = 0xffffffffu;
    fv[10] = 1.0;
    fv[9] = 0.0;
    ((uint32_t *)fv)[0xb] = 0xffffffffu;
    fv[0x11] = 1.0;
    fv[0x10] = 0.0;
    ((uint32_t *)fv)[0x12] = 0xffffffffu;
    fv[0x18] = 1.0;
    fv[0x17] = 0.0;
    ((uint32_t *)fv)[0x19] = 0xffffffffu;
    fv[0x1f] = 1.0;
    fv[0x1e] = 0.0;
    ((uint32_t *)fv)[0x20] = 0xffffffffu;
    fv[0x26] = 1.0;
    fv[0x25] = 0.0;
    ((uint32_t *)fv)[0x27] = 0xffffffffu;
    (**(code **)(**(int64_t **)(app + 0x9f2d0) + 0x60))(*(int64_t **)(app + 0x9f2d0));
  }
  return;
}
