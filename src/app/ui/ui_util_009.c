#include "mmd_unit.h"

void mmd_ui_009(int64_t a0, HDC a1)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  uint32_t u;
  uint32_t flags;
  byte flag;
  byte ok;
  int val;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;
  float fx;
  float fy;
#define s_val0 (*((mm12 *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x1c)))

  GetClientRect(*(void **)(a0 + 0xa16c8), &s_val0);
  u = *(uint32_t *)(a0 + 0xa15e8);
  flags = *(uint32_t *)(a0 + 0xa15ec);
  len = u >> 0x10 & 0xff;
  u0 = u >> 8 & 0xff;
  fx = -45.0 / ((50.0 - (float)s_val1) - 161.0);
  len = ((uint32_t)(int64_t)((float)u0 - (float)(int)(u0 - (flags >> 8 & 0xff)) * fx) & 0xff
          ) << 8 | ((uint32_t)(int64_t)
                          ((float)len - (float)(int)(len - (flags >> 0x10 & 0xff)) * fx) &
                   0xff) << 0x10 |
          (uint32_t)(int64_t)
                ((float)(u & 0xff) - (float)(int)((u & 0xff) - (flags & 0xff)) * fx) &
          0xff;
  mmd_ui_010(a1, 3, 0x32, *(int *)(a0 + 0xa16e8) - 3, 0x5f, u, len);
  u = *(uint32_t *)(a0 + 0xa15ec);
  flags = *(uint32_t *)(a0 + 0xa15e8);
  fx = ((50.0 - (float)s_val1) - 228.0) / ((50.0 - (float)s_val1) - 161.0);
  cnt = flags >> 0x10 & 0xff;
  u0 = flags >> 8 & 0xff;
  mmd_ui_010(a1, 3, 0x5f, 6, s_val1 - 0xe4, len,
                ((uint32_t)(int64_t)((float)u0 - (float)(int)(u0 - (u >> 8 & 0xff)) * fx)
                & 0xff) << 8 |
                ((uint32_t)(int64_t)
                       ((float)cnt - (float)(int)(cnt - (u >> 0x10 & 0xff)) * fx) & 0xff)
                << 0x10 | (uint32_t)(int64_t)
                                ((float)(flags & 0xff) -
                                (float)(int)((flags & 0xff) - (u & 0xff)) * fx) & 0xff);
  u = *(uint32_t *)(a0 + 0xa15e8);
  flags = *(uint32_t *)(a0 + 0xa15ec);
  fx = (50.0 - (float)s_val1) - 161.0;
  flag = (byte)(u >> 8);
  fy = -94.0 / fx;
  fx = -111.0 / fx;
  u0 = u >> 0x10 & 0xff;
  len = u >> 0x10 & 0xff;
  ok = (byte)(flags >> 8);
  mmd_ui_010(a1, *(int *)(a0 + 0xa16e8) - 0x13, 0x90, *(int *)(a0 + 0xa16e8) - 3, 0xa1,
                ((uint32_t)(int64_t)((float)flag - (float)(int)((uint32_t)flag - (uint32_t)ok) * fy) &
                0xff) << 8 |
                ((uint32_t)(int64_t)
                       ((float)len - (float)(int)(len - (flags >> 0x10 & 0xff)) * fy) & 0xff
                ) << 0x10 |
                (uint32_t)(int64_t)
                      ((float)(u & 0xff) -
                      (float)(int)((u & 0xff) - (flags & 0xff)) * fy) & 0xff,
                ((uint32_t)(int64_t)((float)flag - (float)(int)((uint32_t)flag - (uint32_t)ok) * fx) &
                0xff) << 8 |
                ((uint32_t)(int64_t)
                       ((float)u0 - (float)(int)(u0 - (flags >> 0x10 & 0xff)) * fx) & 0xff)
                << 0x10 | (uint32_t)(int64_t)
                                ((float)(u & 0xff) -
                                (float)(int)((u & 0xff) - (flags & 0xff)) * fx) & 0xff);
  u = *(uint32_t *)(a0 + 0xa15e8);
  flags = *(uint32_t *)(a0 + 0xa15ec);
  len = u >> 0x10 & 0xff;
  u0 = u >> 8 & 0xff;
  fx = ((50.0 - (float)s_val1) - 248.0) / ((50.0 - (float)s_val1) - 161.0);
  mmd_ui_010(a1, 3, s_val1 - 0xf8, *(int *)(a0 + 0xa16e8) - 3, s_val1 - 0xa1,
                ((uint32_t)(int64_t)((float)u0 - (float)(int)(u0 - (flags >> 8 & 0xff)) * fx)
                & 0xff) << 8 |
                ((uint32_t)(int64_t)
                       ((float)len - (float)(int)(len - (flags >> 0x10 & 0xff)) * fx) & 0xff)
                << 0x10 | (uint32_t)(int64_t)
                                ((float)(u & 0xff) -
                                (float)(int)((u & 0xff) - (flags & 0xff)) * fx) & 0xff, flags)
  ;
  mmd_ui_010(a1, 3, s_val1 - 0x9d, 0xd7, s_val1 - 3, *(uint32_t *)(a0 + 0xa15f8),
                *(uint32_t *)(a0 + 0xa15fc));
  mmd_ui_010(a1, 3, 3, *(int *)(a0 + 0xa16e8) - 3, 0x2f, *(uint32_t *)(a0 + 0xa15f0),
                *(uint32_t *)(a0 + 0xa15f4));
  mmd_ui_010(a1, 0xda, s_val1 - 0x9d, 0x166, s_val1 - 3, *(uint32_t *)(a0 + 0xa1600),
                *(uint32_t *)(a0 + 0xa1604));
  flags = *(uint32_t *)(a0 + 0xa160c);
  u0 = *(uint32_t *)(a0 + 0xa1608);
  u = s_val1 - 3;
  len = s_val1 - 0x9d;
  if (*(char *)(a0 + 0x328) == '\0') {
    if (*(char *)(a0 + 0x32c) == '\0') {
      mmd_ui_010(a1, 0x169, len, 0x17b, u, u0, flags);
      val = 0xd6;
    } else {
      mmd_ui_010(a1, 0x169, len, 0x22e, u, u0, flags);
      val = 0x23;
    }
  } else if (*(char *)(a0 + 0x329) == '\0') {
    mmd_ui_010(a1, 0x169, len, 0x17b, u, u0, flags);
    val = 0x75;
  } else {
    mmd_ui_010(a1, 0x169, len, 0x202, u, u0, flags);
    val = -0x12;
  }
  flags = *(uint32_t *)(a0 + 0xa1614);
  u0 = *(uint32_t *)(a0 + 0xa1610);
  u = s_val1 - 3;
  len = s_val1 - 0x9d;
  if (*(char *)(a0 + 0x328) == '\0') {
    if (*(char *)(a0 + 0x32d) == '\0') {
      mmd_ui_010(a1, 0x254U - val, len, 0x266 - val, u, u0, flags);
      val += 0xfb;
    } else {
      mmd_ui_010(a1, 0x254U - val, len, 0x361 - val, u, u0, flags);
    }
  } else if (*(char *)(a0 + 0x32a) == '\0') {
    mmd_ui_010(a1, 499U - val, len, 0x205 - val, u, u0, flags);
    val += 0xa2;
  } else {
    mmd_ui_010(a1, 499U - val, len, 0x2a7 - val, u, u0, flags);
  }
  if (*(char *)(a0 + 0x328) != '\0') {
    if (*(char *)(a0 + 0x32e) == '\0') {
      mmd_ui_010(a1, 0x2aaU - val, s_val1 - 0x9dU, 700 - val, s_val1 - 3U,
                    *(uint32_t *)(a0 + 0xa1630),*(uint32_t *)(a0 + 0xa160c));
      val += 0x9f;
    } else {
      mmd_ui_010(a1, 0x2aaU - val, s_val1 - 0x9dU, 0x35b - val, s_val1 - 3U,
                    *(uint32_t *)(a0 + 0xa1630),*(uint32_t *)(a0 + 0xa160c));
    }
    if (*(char *)(a0 + 0x328) != '\0') {
      if (*(char *)(a0 + 0x32b) == '\0') {
        mmd_ui_010(a1, 0x35eU - val, s_val1 - 0x9dU, 0x370 - val, s_val1 - 3U,
                      *(uint32_t *)(a0 + 0xa1618),*(uint32_t *)(a0 + 0xa161c));
        val += 0xb2;
      } else {
        mmd_ui_010(a1, 0x35eU - val, s_val1 - 0x9dU, 0x422 - val, s_val1 - 3U,
                      *(uint32_t *)(a0 + 0xa1618),*(uint32_t *)(a0 + 0xa161c));
      }
      if (*(char *)(a0 + 0x328) != '\0') {
        val = val + -0xb4;
        goto L1;
      }
    }
  }
  val += 0xd;
L1:
  mmd_ui_010(a1, 0x371U - val, s_val1 - 0x9d, 0x412U - val, s_val1 - 0x52,
                *(uint32_t *)(a0 + 0xa1620),*(uint32_t *)(a0 + 0xa1624));
  mmd_ui_010(a1, 0x371U - val, s_val1 - 0x4f, 0x3f3 - val, s_val1 - 3,
                *(uint32_t *)(a0 + 0xa1628),*(uint32_t *)(a0 + 0xa162c));
  mmd_ui_010(a1, 0x3f6 - val, s_val1 - 0x4f, 0x412U - val, s_val1 - 3,
                *(uint32_t *)(a0 + 0xa1628),*(uint32_t *)(a0 + 0xa162c));
}
