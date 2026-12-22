#include "mmd_unit.h"

typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piipi(void *, uint32_t, uint32_t, void *, uint32_t);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef uint32_t mmd_call_i_pp(void *, void *);

void mmd_ui_007(int64_t a0)
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  int64_t off;
  int64_t *ptr;
  int val;
  int count;
  int ret;
  int n;
  float fx;
#define s_f0 (*((float * *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x24)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x30)))

  if (*(int64_t *)(a0 + 0xa1de0) == 0) {
    GetClientRect(*(void **)(a0 + 0xa16c8), (void *)(a0 + 0xa1dec));
    s_val1 = *(int *)(a0 + 0xa18f8);
    s_val2 = *(int *)(a0 + 0xa18fc);
    ret = *(int *)(a0 + 0xa16e8);
    count = *(int *)(a0 + 0xa1df8) + -0xd9;
    val = (s_val1 * count) / s_val2;
    n = (*(int *)(a0 + 0xa1df4) - ret) - 9;
    if (n < val) {
      *(int *)(a0 + 0xa1dec) = ret + 9;
      count = count / 2;
      ret = ((s_val2 * n) / s_val1) / 2;
      *(int *)(a0 + 0xa1df0) = (count - ret) + 0x19;
      *(int *)(a0 + 0xa1df8) = ret + 0x19 + count;
    } else {
      *(int *)(a0 + 0xa1df0) = *(int *)(a0 + 0xa1df0) + 0x19;
      *(int *)(a0 + 0xa1df8) = *(int *)(a0 + 0xa1df8) + -0xc0;
      ret = n / 2 + 9 + ret;
      val = val / 2;
      *(int *)(a0 + 0xa1df4) = val + ret;
      *(int *)(a0 + 0xa1dec) = ret - val;
    }
    count = *(int *)(a0 + 0xa1dec);
    if (*(int *)(a0 + 0xa1dec) < 0) {
      count = 0;
    }
    *(int *)(a0 + 0xa1dec) = count;
    if (*(int *)(a0 + 0xa1df4) < count) {
      *(int *)(a0 + 0xa1df4) = count + 1;
    }
    ret = *(int *)(a0 + 0xa1df0);
    if (*(int *)(a0 + 0xa1df0) < 0) {
      ret = 0;
    }
    *(int *)(a0 + 0xa1df0) = ret;
    if (*(int *)(a0 + 0xa1df8) < ret) {
      *(int *)(a0 + 0xa1df8) = ret + 1;
    }
    if (*(int64_t *)(a0 + 0xa1dc0) == 0) {
      s_val0 = CONCAT44(ret, count);
      s_val1 = *(int *)(a0 + 0xa1df4) - count;
      s_val2 = *(int *)(a0 + 0xa1df8) - ret;
    } else {
      off = *(int64_t *)(a0 + 0xa16e0);
      s_val0 = 0;
      if (*(char *)(off + 0x3a9e0) == '\0') {
        s_val1 = *(int *)(off + 0x3a9c8);
        s_val2 = *(int *)(off + 0x3a9cc);
      }
    }
    s_val3 = 0;
    s_val4 = 0x3f800000;
    ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pp **)(*ptr + 0x178))(ptr, &s_val0);
    *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0) =
         (float)*(int *)(a0 + 0xa18f8) / (float)*(int *)(a0 + 0xa18fc);
    mmd_D3DXMatrixPerspectiveFovLH
              (s_buf, *(float *)(a0 + 0x9f0b4) * 0.017453292,
               *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d0),1.0,100000.0);
    ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_pip **)(*ptr + 0x160))(ptr, 3, s_buf);
    *(float *)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9d4) =
         ((float)(*(int *)(a0 + 0xa1df4) - *(int *)(a0 + 0xa1dec)) * 1.2) / 1280.0;
    if (*(char *)(a0 + 0xa16ec) != '\0') {
      mmd_wav_draw_waveform(*(void **)(a0 + 0xd0), *(uint32_t *)(a0 + 0x144c), *(uint32_t *)(a0 + 0xa16e8));
    }
    if (*(char *)(a0 + 0x9f310) != '\0') {
      mmd_av_002(a0);
    }
    (**(mmd_call_i_piipi **)(**(int64_t **)(a0 + 0xa1070) + 0x58))
              (*(int64_t **)(a0 + 0xa1070), 0, 0xa8, &s_f0, 0);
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
    fx = (float)*(int *)(a0 + 0xa1df4) -
            (float)(*(int *)(a0 + 0xa1df4) - *(int *)(a0 + 0xa1dec)) / 3.0;
    s_f0[0x23] = fx;
    s_f0[0x15] = fx;
    s_f0[0xe] = fx;
    fx = (float)*(int *)(a0 + 0xa1df4);
    s_f0[0x1c] = fx;
    s_f0[7] = fx;
    *s_f0 = fx;
    fx = (float)*(int *)(a0 + 0xa1df0);
    s_f0[0x16] = fx;
    s_f0[0xf] = fx;
    s_f0[1] = fx;
    fx = (float)(*(int *)(a0 + 0xa1df4) - *(int *)(a0 + 0xa1dec)) / 3.0 +
            (float)*(int *)(a0 + 0xa1df0);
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
    (**(mmd_call_i_p **)(**(int64_t **)(a0 + 0xa1070) + 0x60))(*(int64_t **)(a0 + 0xa1070));
    (**(mmd_call_i_piipi **)(**(int64_t **)(a0 + 0xa1078) + 0x58))
              (*(int64_t **)(a0 + 0xa1078), 0, 0xa8, &s_f0, 0);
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
    fx = ((float)*(int *)(a0 + 0xa1df4) - 160.0) - 60.0;
    s_f0[0x23] = fx;
    s_f0[0x15] = fx;
    s_f0[0xe] = fx;
    fx = (float)*(int *)(a0 + 0xa1df4) - 60.0;
    s_f0[0x1c] = fx;
    s_f0[7] = fx;
    *s_f0 = fx;
    fx = (float)*(int *)(a0 + 0xa1df0);
    s_f0[0x16] = fx;
    s_f0[0xf] = fx;
    s_f0[1] = fx;
    fx = (float)*(int *)(a0 + 0xa1df0) + 120.0;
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
    (**(mmd_call_i_p **)(**(int64_t **)(a0 + 0xa1078) + 0x60))(*(int64_t **)(a0 + 0xa1078));
  } else {
    GetClientRect(*(void **)(a0 + 0xa16c8), (void *)(a0 + 0xa1dec));
    *(int *)(a0 + 0xa16e8) = *(int *)(a0 + 0xa1df4) - 3;
    mmd_render_020(a0);
  }
}
