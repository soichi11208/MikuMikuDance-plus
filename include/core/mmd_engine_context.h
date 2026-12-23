#ifndef MMD_ENGINE_CONTEXT_H
#define MMD_ENGINE_CONTEXT_H

#include <stdint.h>

#define MMD_ENGINE_RESOURCE_COUNT 10000

typedef struct MmdEngineResource {
    void *owned;
    void *com;
    uint64_t reserved;
} MmdEngineResource;

typedef struct MmdEngineContext {
    uint64_t reserved0;
    MmdEngineResource resources[MMD_ENGINE_RESOURCE_COUNT];
    void *locale0;
    void *locale1;
    void *locale2;
    void *locale3;
    uint64_t nvapi_context;
    uint32_t max_anisotropy;
    uint32_t reserved1;
    void *direct3d;
    void *device;
    int32_t width;
    int32_t height;
    float aspect_ratio;
    float projection_scale;
    void *dynamic_vertex_buffer;
    uint8_t multisample_enabled;
    uint8_t reserved2[7];
    uint32_t present_width;
    uint32_t present_height;
    uint32_t present_format;
    uint32_t present_back_buffer_count;
    uint32_t present_multisample_type;
    uint32_t present_multisample_quality;
    uint32_t present_swap_effect;
    uint32_t reserved3;
    void *present_window;
    uint32_t present_windowed;
    uint32_t present_enable_depth_stencil;
    uint32_t present_depth_stencil_format;
    uint32_t present_flags;
    uint32_t present_fullscreen_refresh_rate;
    uint32_t present_interval;
    void *render_target_surface;
    void *back_buffer;
    void *original_depth_stencil;
    uint32_t backbuffer_format;
    uint8_t effect_texture_ready;
    uint8_t reserved4[3];
    void *texture;
    void *fallback_texture;
    void *texture_surface;
    void *depth_stencil_surface;
    uint32_t texture_width;
    uint32_t texture_height;
    void *effect;
    uint8_t depth24_stencil_supported;
    uint8_t effect_variant;
    uint8_t nvapi_available;
    uint8_t reserved5;
    uint32_t max_texture_width;
    uint32_t max_texture_height;
    uint8_t render_option_enabled;
    uint8_t reserved6[3];
} MmdEngineContext;

#endif
