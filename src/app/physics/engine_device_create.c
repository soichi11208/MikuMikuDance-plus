#include "mmd_unit.h"
#include "mmd_d3d_native_calls.h"
#include "mmd_d3d9_helpers.h"
#include "mmd_engine_context.h"

#define UNK_1400079f0 (*(char *)0x100079f0ULL)
#define UNK_14012a2c8 (*(char *)0x1012a2c8ULL)
#define UNK_14012a2e0 (*(char *)0x1012a2e0ULL)
#define UNK_14012a330 (*(char *)0x1012a330ULL)
#define UNK_14012a398 (*(char *)0x1012a398ULL)
#define UNK_14012a3b0 (*(char *)0x1012a3b0ULL)
#define UNK_14012a3b4 (*(char *)0x1012a3b4ULL)

extern int mmd_native_create_device(void *, unsigned, unsigned, void *, unsigned, void *, void **);

uint8_t mmd_engine_device_create(void *engine_addr, HWND window, uint8_t fallback_message, HMODULE module)
{
    MmdEngineContext *ctx = (MmdEngineContext *)engine_addr;
    MMD_FACTORY *factory = (MMD_FACTORY *)Direct3DCreate9(MMD_D3D_SDK_VERSION);
    ctx->direct3d = factory;
    if (factory == NULL) {
        const char *message = &UNK_14012a2e0;
        if (fallback_message == 0) message = &UNK_14012a330;
        MessageBoxA(window, message, &UNK_14012a2c8, 0);
        return 0;
    }
    EnumDisplayMonitors(NULL, NULL, (MONITORENUMPROC)&UNK_1400079f0, (LPARAM)ctx);

    ctx->backbuffer_format = MMD_D3DFMT_A8R8G8B8;
    if (mmd_d3d9_check_device_type(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, MMD_D3DFMT_X8R8G8B8, ctx->backbuffer_format, 1) != 0) {
        ctx->backbuffer_format = MMD_D3DFMT_X8R8G8B8;
    }

    ctx->present_depth_stencil_format = MMD_D3DFMT_D24S8;
    if (mmd_d3d9_check_depth_stencil_match(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, MMD_D3DFMT_X8R8G8B8, ctx->backbuffer_format, ctx->present_depth_stencil_format) != 0) {
        ctx->depth24_stencil_supported = 0;
        ctx->present_depth_stencil_format = MMD_D3DFMT_D24X8;
        if (mmd_d3d9_check_depth_stencil_match(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, MMD_D3DFMT_X8R8G8B8, ctx->backbuffer_format, ctx->present_depth_stencil_format) != 0) {
            ctx->present_depth_stencil_format = MMD_D3DFMT_D16;
        }
    }

    ctx->present_width = (uint32_t)ctx->width;
    ctx->present_height = (uint32_t)ctx->height;
    ctx->present_format = ctx->backbuffer_format;
    ctx->present_back_buffer_count = 1;
    ctx->present_swap_effect = MMD_D3DSWAPEFFECT_DISCARD;
    ctx->present_window = window;
    ctx->present_windowed = 1;
    ctx->present_enable_depth_stencil = 1;
    ctx->present_flags = 0;
    ctx->present_fullscreen_refresh_rate = 0;
    ctx->present_interval = MMD_D3DPRESENT_INTERVAL_IMMEDIATE;

    uint32_t quality_levels = 0;
    uint32_t selected_samples = 0;
    for (uint32_t samples = 8; samples >= 1; samples >>= 1) {
        int32_t back_hr = mmd_d3d9_check_multisample_type(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, ctx->backbuffer_format, 1, samples, &quality_levels);
        int32_t depth_hr = mmd_d3d9_check_multisample_type(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, ctx->present_depth_stencil_format, 1, samples, &quality_levels);
        if (back_hr >= 0 && depth_hr >= 0) {
            selected_samples = samples;
            break;
        }
    }
    if (selected_samples != 0) {
        ctx->present_multisample_type = selected_samples;
        ctx->present_multisample_quality = quality_levels - 1;
        ctx->multisample_enabled = 1;
    } else {
        ctx->present_swap_effect = MMD_D3DSWAPEFFECT_COPY;
        ctx->present_multisample_type = 0;
        ctx->present_multisample_quality = 0;
        ctx->multisample_enabled = 0;
    }

    int result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, window, MMD_D3DCREATE_HARDWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
    if (result < 0) {
        ctx->backbuffer_format = MMD_D3DFMT_X8R8G8B8;
        ctx->present_format = MMD_D3DFMT_X8R8G8B8;
        result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, window, MMD_D3DCREATE_HARDWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
        if (result < 0) {
            ctx->backbuffer_format = MMD_D3DFMT_A8R8G8B8;
            ctx->present_format = MMD_D3DFMT_A8R8G8B8;
            ctx->present_swap_effect = MMD_D3DSWAPEFFECT_COPY;
            ctx->present_multisample_type = 0;
            ctx->present_multisample_quality = 0;
            ctx->present_flags = MMD_D3DPRESENTFLAG_LOCKABLE_BACKBUFFER;
            ctx->multisample_enabled = 0;
            result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, window, MMD_D3DCREATE_HARDWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
            if (result < 0) {
                ctx->backbuffer_format = MMD_D3DFMT_X8R8G8B8;
                ctx->present_format = MMD_D3DFMT_X8R8G8B8;
                result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, window, MMD_D3DCREATE_HARDWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
                if (result < 0) result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, window, MMD_D3DCREATE_HARDWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
                if (result < 0) result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_HAL, window, MMD_D3DCREATE_SOFTWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
                if (result < 0) result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_REF, window, MMD_D3DCREATE_HARDWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
                if (result < 0) result = mmd_native_create_device(factory, MMD_D3DADAPTER_DEFAULT, MMD_D3DDEVTYPE_REF, window, MMD_D3DCREATE_SOFTWARE_VERTEXPROCESSING, &ctx->present_width, &ctx->device);
                if (result < 0) {
                    MessageBoxA(window, &UNK_14012a398, &UNK_14012a2c8, 0);
                    mmd_com_safe_release(&ctx->direct3d);
                    return 0;
                }
            }
        }
    }

    MMD_DEVICE *device = (MMD_DEVICE *)ctx->device;
    MmdDeviceCaps9 caps;
    mmd_d3d9_get_device_caps(device, &caps);
    uint32_t pixel_shader_major = (caps.pixel_shader_version >> 8) & 0xffu;
    uint32_t vertex_shader_major = (caps.vertex_shader_version >> 8) & 0xffu;
    ctx->max_anisotropy = caps.max_anisotropy;
    ctx->max_texture_width = caps.max_texture_width;
    ctx->max_texture_height = caps.max_texture_height;
    if (pixel_shader_major > 1 && vertex_shader_major > 1) {
        uint32_t texture_width = caps.max_texture_width;
        uint32_t texture_height = caps.max_texture_height;
        if (texture_width > 0x800u) texture_width = 0x800u;
        if (texture_height > 0x800u) texture_height = 0x800u;
        ctx->effect_texture_ready = 1;
        ctx->texture_width = texture_width;
        ctx->texture_height = texture_height;
        int texture_result = D3DXCreateTexture(device, texture_width, texture_height, 1, 1, MMD_D3DFMT_R32F, MMD_D3DPOOL_DEFAULT, &ctx->texture);
        if (texture_result == 0) {
            HRSRC resource = FindResourceA(module, (LPCSTR)(uintptr_t)0x67, &UNK_14012a3b0);
            uint32_t resource_size = SizeofResource(NULL, resource);
            HANDLE loaded = LoadResource(module, resource);
            void *resource_data = LockResource(loaded);
            D3DXCreateTextureFromFileInMemoryEx(device, resource_data, resource_size,
                    0xffffffffu, 0xffffffffu, 1, 0, 0, 1, 0xffffffffu, 0xffffffffu, 0,
                    NULL, NULL, &ctx->fallback_texture);
            mmd_texture_get_surface_level((MMD_TEXTURE *)ctx->texture, 0, &ctx->texture_surface);
            int depth_result = mmd_d3d9_create_depth_stencil_surface(device, ctx->texture_width, ctx->texture_height, MMD_D3DFMT_D24X8, 0, 0, 0, &ctx->depth_stencil_surface);
            if (depth_result == 0) {
                int effect_result;
                if (pixel_shader_major < 3 || vertex_shader_major < 3) {
                    effect_result = D3DXCreateEffectFromResourceA(device, NULL, (const char *)(uintptr_t)0x75, NULL, NULL, 0, NULL, &ctx->effect, NULL);
                    uint32_t surface_desc[8];
                    mmd_texture_get_level_desc((MMD_TEXTURE *)ctx->texture, 0, surface_desc);
                    if (ctx->effect != NULL) {
                        if (surface_desc[0] == MMD_D3DFMT_R32F) {
                            mmd_effect_set_parameter(ctx->effect, &UNK_14012a3b4, 600);
                            ctx->effect_variant = 1;
                        } else {
                            mmd_effect_set_parameter(ctx->effect, &UNK_14012a3b4, 500);
                            ctx->effect_variant = 0;
                        }
                    }
                } else {
                    effect_result = D3DXCreateEffectFromResourceA(device, NULL, (const char *)(uintptr_t)0x76, NULL, NULL, 0, NULL, &ctx->effect, NULL);
                    ctx->effect_variant = 1;
                }
                if (effect_result != 0) {
                    mmd_com_safe_release(&ctx->texture_surface);
                    mmd_com_safe_release(&ctx->texture);
                    mmd_com_safe_release(&ctx->depth_stencil_surface);
                    ctx->effect_texture_ready = 0;
                }
            } else {
                mmd_com_safe_release(&ctx->texture_surface);
                mmd_com_safe_release(&ctx->texture);
                ctx->effect_texture_ready = 0;
            }
        } else {
            ctx->effect_texture_ready = 0;
        }
    } else {
        ctx->effect_texture_ready = 0;
    }

    float aspect = (float)ctx->width / (float)ctx->height;
    ctx->aspect_ratio = aspect;
    float projection[16];
    mmd_D3DXMatrixPerspectiveFovLH(projection, 0.7853982f, aspect, 1.0f, 10000.0f);
    mmd_d3d9_set_transform(device, 3, projection);
    mmd_model_001((uint64_t)(uintptr_t)ctx);
    ctx->projection_scale = 1.0f;
    mmd_d3d9_get_back_buffer(device, 0, 0, 0, &ctx->back_buffer);
    mmd_d3d9_get_depth_stencil_surface(device, &ctx->original_depth_stencil);
    int render_target_result;
    if (ctx->multisample_enabled == 0 &&
        (render_target_result = mmd_d3d9_create_render_target(device, (uint32_t)ctx->width, (uint32_t)ctx->height, ctx->backbuffer_format, 0, 0, 1, &ctx->render_target_surface),
         render_target_result != 0)) {
        ctx->multisample_enabled = 1;
    }
    if (ctx->nvapi_available != 0 &&
        mmd_nvapi_create_context((uint64_t)(uintptr_t)device, (uint64_t)(uintptr_t)&ctx->nvapi_context) != 0) {
        ctx->nvapi_available = 0;
    }
    return 1;
}
