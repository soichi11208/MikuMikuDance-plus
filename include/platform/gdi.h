#ifndef MMD_NATIVE_GDI_H
#define MMD_NATIVE_GDI_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
void *mmd_gdi_from_pixels(unsigned char *pixels, int width, int height, int pitch);
void mmd_gdi_flush(void *dc);
int mmd_gdi_present_pixels(void *native_window, const unsigned char *pixels,
    int width, int height, int pitch, const int32_t *src, const int32_t *dst);
#ifdef __cplusplus
}
#endif
#endif
