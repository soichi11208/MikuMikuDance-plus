#include "mmd_unit.h"

uint64_t mmd_render_020(int64_t app)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  LPRECT lpRect;
  int64_t off;
  int64_t *ptr;
  uint32_t u;
  int val;
  int count;
  int ret;
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x30)))
#define s_f0 (*((float * *)(mmd_stack_frame + 0x40)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x48)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x50)))
#define s_val3 (*((int *)(mmd_stack_frame + 0x54)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x60)))

  lpRect = (LPRECT)(app + 0xa1dec);
  if (*(char *)(app + 0xa11e4) == '\0') {
    GetClientRect(*(HWND *)(app + 0xa1de0), lpRect);
    s_val2 = *(int *)(app + 0xa18f8);
    s_val3 = *(int *)(app + 0xa18fc);
    count = *(int *)(app + 0xa1df8) + -0x39;
    val = (s_val2 * count) / s_val3;
    ret = *(int *)(app + 0xa1df4);
    if (ret < val) {
      count = count / 2;
      ret = ((s_val3 * ret) / s_val2) / 2;
      *(int *)(app + 0xa1df0) = (count - ret) + 0x19;
      *(int *)(app + 0xa1df8) = ret + 0x19 + count;
      goto L1;
    }
    *(int *)(app + 0xa1df0) = *(int *)(app + 0xa1df0) + 0x19;
    *(int *)(app + 0xa1df8) = *(int *)(app + 0xa1df8) + -0x20;
  } else {
    GetClientRect(*(HWND *)(app + 0xa16c8), lpRect);
    s_val2 = *(int *)(app + 0xa18f8);
    s_val3 = *(int *)(app + 0xa18fc);
    ret = *(int *)(app + 0xa1df4);
    val = (s_val2 * *(int *)(app + 0xa1df8)) / s_val3;
    if (ret < val) {
      count = *(int *)(app + 0xa1df8) / 2;
      ret = ((s_val3 * ret) / s_val2) / 2;
      *(int *)(app + 0xa1df8) = ret + count;
      *(int *)(app + 0xa1df0) = count - ret;
      goto L1;
    }
  }
  *(int *)(app + 0xa1df4) = val / 2 + ret / 2;
  lpRect->left = ret / 2 - val / 2;
L1:
  u = (uint32_t)DAT_140132984;
  if (*(int64_t *)(app + 0xa1dc0) == 0) {
    (*(uint32_t*)((char*)&s_val1 + 0)) = lpRect->left;
    (*(uint32_t*)((char*)&s_val1 + 4)) = lpRect->top;
    s_val2 = *(int *)(app + 0xa1df4) - lpRect->left;
    s_val3 = *(int *)(app + 0xa1df8) - *(int *)(app + 0xa1df0);
  } else {
    off = *(int64_t *)(app + 0xa16e0);
    s_val1 = 0;
    if (*(char *)(off + 0x3a9e0) == '\0') {
      s_val2 = *(int *)(off + 0x3a9c8);
      s_val3 = *(int *)(off + 0x3a9cc);
    }
  }
  s_val4 = 0;
  s_val5 = (uint32_t)DAT_140132984;
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x178))(ptr, &s_val1);
  s_val0 = (uint32_t)DAT_140132b44;
  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d0) =
       (float)*(int *)(app + 0xa18f8) / (float)*(int *)(app + 0xa18fc);
  mmd_D3DXMatrixPerspectiveFovLH
            (s_buf0, *(float *)(app + 0x9f0b4) * 0.017453292f,
             *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d0),
             mmd_float_from_bits(u), mmd_float_from_bits(s_val0));
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x160))(ptr, 3, s_buf0);
  *(float *)(*(int64_t *)(app + 0xa16e0) + 0x3a9d4) =
       ((float)(*(int *)(app + 0xa1df4) - lpRect->left) * 1.2f) / 1280.0f;
  if (*(char *)(app + 0xa16ec) != '\0') {
    mmd_wav_draw_waveform(*(int64_t **)(app + 0xd0), *(int *)(app + 0x144c),
                  *(int *)(app + 0xa16e8));
  }
  if (*(char *)(app + 0x9f310) != '\0') {
    mmd_av_002(app);
  }
  s_val0 = 0;
  (**(code **)(**(int64_t **)(app + 0xa1070) + 0x58))
            (*(int64_t **)(app + 0xa1070), 0, 0xa8, &s_f0, 0);
  s_f0[2] = 0.0;
  s_f0[3] = 1.0;
  ((uint32_t *)s_f0)[4] = 0xffffffffu;
  s_f0[9] = 0.0;
  s_f0[10] = 1.0;
  ((uint32_t *)s_f0)[0xb] = 0xffffffffu;
  s_f0[0x10] = 0.0;
  s_f0[0x11] = 1.0;
  ((uint32_t *)s_f0)[0x12] = 0xffffffffu;
  s_f0[0x17] = 0.0;
  s_f0[0x18] = 1.0;
  ((uint32_t *)s_f0)[0x19] = 0xffffffffu;
  s_f0[0x1e] = 0.0;
  s_f0[0x1f] = 1.0;
  ((uint32_t *)s_f0)[0x20] = 0xffffffffu;
  s_f0[0x25] = 0.0;
  s_f0[0x26] = 1.0;
  ((uint32_t *)s_f0)[0x27] = 0xffffffffu;
  fx = (float)*(int *)(app + 0xa1df4) -
          (float)(*(int *)(app + 0xa1df4) - lpRect->left) / 3.0f;
  s_f0[0x23] = fx;
  s_f0[0x15] = fx;
  s_f0[0xe] = fx;
  fx = (float)*(int *)(app + 0xa1df4);
  s_f0[0x1c] = fx;
  s_f0[7] = fx;
  *s_f0 = fx;
  fx = (float)*(int *)(app + 0xa1df0);
  s_f0[0x16] = fx;
  s_f0[0xf] = fx;
  s_f0[1] = fx;
  fx = (float)(*(int *)(app + 0xa1df4) - lpRect->left) / 3.0f +
          (float)*(int *)(app + 0xa1df0);
  s_f0[0x24] = fx;
  s_f0[0x1d] = fx;
  s_f0[8] = fx;
  s_f0[0x28] = 0.0;
  s_f0[0x1a] = 0.0;
  s_f0[0x13] = 0.0;
  s_f0[0x21] = 1.0;
  s_f0[0xc] = 1.0;
  s_f0[5] = 1.0;
  s_f0[0x1b] = 0.0;
  s_f0[0x14] = 0.0;
  s_f0[6] = 0.0;
  s_f0[0x29] = 1.0;
  s_f0[0x22] = 1.0;
  s_f0[0xd] = 1.0;
  (**(code **)(**(int64_t **)(app + 0xa1070) + 0x60))(*(int64_t **)(app + 0xa1070));
  s_val0 = 0;
  (**(code **)(**(int64_t **)(app + 0xa1078) + 0x58))
            (*(int64_t **)(app + 0xa1078), 0, 0xa8, &s_f0, 0);
  s_f0[2] = 0.0;
  s_f0[3] = 1.0;
  ((uint32_t *)s_f0)[4] = 0xffffffffu;
  s_f0[9] = 0.0;
  s_f0[10] = 1.0;
  ((uint32_t *)s_f0)[0xb] = 0xffffffffu;
  s_f0[0x10] = 0.0;
  s_f0[0x11] = 1.0;
  ((uint32_t *)s_f0)[0x12] = 0xffffffffu;
  s_f0[0x17] = 0.0;
  s_f0[0x18] = 1.0;
  ((uint32_t *)s_f0)[0x19] = 0xffffffffu;
  s_f0[0x1e] = 0.0;
  s_f0[0x1f] = 1.0;
  ((uint32_t *)s_f0)[0x20] = 0xffffffffu;
  s_f0[0x25] = 0.0;
  s_f0[0x26] = 1.0;
  ((uint32_t *)s_f0)[0x27] = 0xffffffffu;
  fx = ((float)*(int *)(app + 0xa1df4) - 160.0f) - 60.0f;
  s_f0[0x23] = fx;
  s_f0[0x15] = fx;
  s_f0[0xe] = fx;
  fx = (float)*(int *)(app + 0xa1df4) - 60.0f;
  s_f0[0x1c] = fx;
  s_f0[7] = fx;
  *s_f0 = fx;
  fx = (float)*(int *)(app + 0xa1df0);
  s_f0[0x16] = fx;
  s_f0[0xf] = fx;
  s_f0[1] = fx;
  fx = (float)*(int *)(app + 0xa1df0) + 120.0f;
  s_f0[0x24] = fx;
  s_f0[0x1d] = fx;
  s_f0[8] = fx;
  s_f0[0x28] = 0.0;
  s_f0[0x1a] = 0.0;
  s_f0[0x13] = 0.0;
  s_f0[0x21] = 0.625;
  s_f0[0xc] = 0.625;
  s_f0[5] = 0.625;
  s_f0[0x1b] = 0.0;
  s_f0[0x14] = 0.0;
  s_f0[6] = 0.0;
  s_f0[0x29] = 0.9375;
  s_f0[0x22] = 0.9375;
  s_f0[0xd] = 0.9375;
  (**(code **)(**(int64_t **)(app + 0xa1078) + 0x60))(*(int64_t **)(app + 0xa1078));
  return;
}
