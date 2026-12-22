#include "mmd_unit.h"

static const float kBezierCtrlScale = 0x1.8305dap-6f;

float mmd_bezier_eval(int64_t model_ctx, int channel, int keyframe_idx, float target_x)
{
    const char *keyframe_table = *(const char **)(model_ctx + 0x2790);
    const char *cp = keyframe_table + (int64_t)keyframe_idx * 0x3c + (int64_t)channel;

    int x1 = (int)cp[0x0c];
    int y1 = (int)cp[0x10];
    int x2 = (int)cp[0x14];
    int y2 = (int)cp[0x18];

    if (x1 == y1 && x2 == y2) {
        return target_x;
    }

    float t    = 0.5f;
    float step = 0.5f;
    float c1x  = (float)x1 * kBezierCtrlScale;
    float c2x  = (float)x2 * kBezierCtrlScale;

    for (int iter = 0; iter < 12; iter++) {
        step *= 0.5f;
        float inv = 1.0f - t;
        float bx  = inv * inv * t * c1x + inv * t * t * c2x + t * t * t;
        if (target_x == bx) {
            break;
        }
        if (target_x <= bx) {
            t -= step;
        } else {
            t += step;
        }
    }

    float inv = 1.0f - t;
    return inv * inv * t * (float)y1 * kBezierCtrlScale +
           inv * t * t * (float)y2 * kBezierCtrlScale +
           t * t * t;
}
