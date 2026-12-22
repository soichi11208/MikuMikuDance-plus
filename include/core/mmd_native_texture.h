#ifndef MMD_NATIVE_TEXTURE_H
#define MMD_NATIVE_TEXTURE_H
#include <stdint.h>
uint32_t mmd_D3DXCreateTextureFromFileExW(void *device,const uint16_t *path,
    uint32_t width,uint32_t height,uint32_t levels,uint32_t usage,uint32_t format,uint32_t pool,
    uint32_t filter,uint32_t mip_filter,uint32_t color_key,void *image_info,void *palette,void **out);
#endif
