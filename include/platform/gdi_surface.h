#ifndef MMD_GDI_SURFACE_H
#define MMD_GDI_SURFACE_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct MmdGdiSurface {
    int width;
    int height;
    int stride;
    uint32_t *pixels;
    int owns;
} MmdGdiSurface;

MmdGdiSurface *mmd_gdi_surface_create(int width, int height, uint32_t bg_pixel);
void mmd_gdi_surface_destroy(MmdGdiSurface *s);

#ifdef __cplusplus
}
#endif

#endif
