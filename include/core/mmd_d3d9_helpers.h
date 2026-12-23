#ifndef MMD_D3D9_HELPERS_H
#define MMD_D3D9_HELPERS_H

#include <stdint.h>
#include "mmd_render.h"

#define MMD_D3D_SDK_VERSION 32u
#define MMD_D3DADAPTER_DEFAULT 0u
#define MMD_D3DDEVTYPE_HAL 1u
#define MMD_D3DDEVTYPE_REF 2u
#define MMD_D3DFMT_A8R8G8B8 21u
#define MMD_D3DFMT_X8R8G8B8 22u
#define MMD_D3DFMT_D24S8 75u
#define MMD_D3DFMT_D24X8 77u
#define MMD_D3DFMT_D16 80u
#define MMD_D3DFMT_R32F 114u
#define MMD_D3DPOOL_DEFAULT 0u
#define MMD_D3DCREATE_HARDWARE_VERTEXPROCESSING 0x40u
#define MMD_D3DCREATE_SOFTWARE_VERTEXPROCESSING 0x20u
#define MMD_D3DSWAPEFFECT_DISCARD 1u
#define MMD_D3DSWAPEFFECT_COPY 3u
#define MMD_D3DPRESENT_INTERVAL_IMMEDIATE 0x80000000u
#define MMD_D3DPRESENTFLAG_LOCKABLE_BACKBUFFER 1u

typedef struct MmdDeviceCaps9 {
    uint8_t reserved0[0x58];
    uint32_t max_texture_width;
    uint32_t max_texture_height;
    uint8_t reserved1[0x6c - 0x60];
    uint32_t max_anisotropy;
    uint8_t reserved2[0xc4 - 0x70];
    uint32_t vertex_shader_version;
    uint32_t reserved3;
    uint32_t pixel_shader_version;
    uint8_t reserved4[0x130 - 0xd0];
} MmdDeviceCaps9;

typedef struct MmdEffectVtable {
    void *slots[0x1a];
    void *set_parameter;
} MmdEffectVtable;

typedef struct MmdEffect {
    const MmdEffectVtable *lpVtbl;
} MmdEffect;

static inline int32_t mmd_d3d9_check_device_type(MMD_FACTORY *factory, uint32_t adapter, uint32_t device_type, uint32_t display_format, uint32_t backbuffer_format, int windowed)
{
    return ((int32_t (*)(MMD_FACTORY *, uint32_t, uint32_t, uint32_t, uint32_t, int))factory->lpVtbl->slot_48_CheckDeviceType)(factory, adapter, device_type, display_format, backbuffer_format, windowed);
}

static inline int32_t mmd_d3d9_check_depth_stencil_match(MMD_FACTORY *factory, uint32_t adapter, uint32_t device_type, uint32_t adapter_format, uint32_t render_target_format, uint32_t depth_stencil_format)
{
    return ((int32_t (*)(MMD_FACTORY *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))factory->lpVtbl->slot_60_CheckDepthStencilMatch)(factory, adapter, device_type, adapter_format, render_target_format, depth_stencil_format);
}

static inline int32_t mmd_d3d9_check_multisample_type(MMD_FACTORY *factory, uint32_t adapter, uint32_t device_type, uint32_t surface_format, int windowed, uint32_t multisample_type, uint32_t *quality_levels)
{
    return ((int32_t (*)(MMD_FACTORY *, uint32_t, uint32_t, uint32_t, int, uint32_t, uint32_t *))factory->lpVtbl->slot_58_CheckDeviceMultiSampleType)(factory, adapter, device_type, surface_format, windowed, multisample_type, quality_levels);
}

static inline int32_t mmd_d3d9_get_device_caps(MMD_DEVICE *device, MmdDeviceCaps9 *caps)
{
    return ((int32_t (*)(MMD_DEVICE *, MmdDeviceCaps9 *))device->lpVtbl->slot_38_GetDeviceCaps)(device, caps);
}

static inline int32_t mmd_d3d9_get_back_buffer(MMD_DEVICE *device, uint32_t index, uint32_t type, uint32_t flags, void **surface)
{
    return ((int32_t (*)(MMD_DEVICE *, uint32_t, uint32_t, uint32_t, void **))device->lpVtbl->slot_90_GetBackBuffer)(device, index, type, flags, surface);
}

static inline int32_t mmd_d3d9_get_depth_stencil_surface(MMD_DEVICE *device, void **surface)
{
    return ((int32_t (*)(MMD_DEVICE *, void **))device->lpVtbl->slot_140_GetDepthStencilSurface)(device, surface);
}

static inline int32_t mmd_d3d9_create_render_target(MMD_DEVICE *device, uint32_t width, uint32_t height, uint32_t format, uint32_t multisample_type, uint32_t multisample_quality, int lockable, void **surface)
{
    return ((int32_t (*)(MMD_DEVICE *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int, void **, void *))device->lpVtbl->slot_e0_CreateRenderTarget)(device, width, height, format, multisample_type, multisample_quality, lockable, surface, NULL);
}

static inline int32_t mmd_d3d9_create_depth_stencil_surface(MMD_DEVICE *device, uint32_t width, uint32_t height, uint32_t format, uint32_t multisample_type, uint32_t multisample_quality, int discard, void **surface)
{
    return ((int32_t (*)(MMD_DEVICE *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int, void **, void *))device->lpVtbl->slot_e8_CreateDepthStencilSurface)(device, width, height, format, multisample_type, multisample_quality, discard, surface, NULL);
}

static inline int32_t mmd_d3d9_set_transform(MMD_DEVICE *device, uint32_t state, const void *matrix)
{
    return ((int32_t (*)(MMD_DEVICE *, uint32_t, const void *))device->lpVtbl->slot_160_SetTransform)(device, state, matrix);
}

static inline int32_t mmd_texture_get_surface_level(MMD_TEXTURE *texture, uint32_t level, void **surface)
{
    return ((int32_t (*)(MMD_TEXTURE *, uint32_t, void **))texture->lpVtbl->slot_90_GetSurfaceLevel)(texture, level, surface);
}

static inline int32_t mmd_texture_get_level_desc(MMD_TEXTURE *texture, uint32_t level, void *desc)
{
    return ((int32_t (*)(MMD_TEXTURE *, uint32_t, void *))texture->lpVtbl->slot_88_GetLevelDesc)(texture, level, desc);
}

static inline int32_t mmd_effect_set_parameter(void *effect_ptr, const void *name, uint32_t value)
{
    MmdEffect *effect = (MmdEffect *)effect_ptr;
    return ((int32_t (*)(MmdEffect *, const void *, uint32_t))effect->lpVtbl->set_parameter)(effect, name, value);
}

#endif
