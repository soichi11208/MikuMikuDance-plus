#include "mmd_unit.h"
#include "mmd_engine_context.h"

uint64_t mmd_engine_context_init(int64_t self_addr)
{
    MmdEngineContext *ctx = (MmdEngineContext *)(uintptr_t)self_addr;
    ctx->direct3d = NULL;
    ctx->device = NULL;
    ctx->dynamic_vertex_buffer = NULL;
    ctx->multisample_enabled = 0;
    ctx->effect_texture_ready = 0;
    ctx->render_target_surface = NULL;
    ctx->back_buffer = NULL;
    ctx->original_depth_stencil = NULL;
    ctx->texture = NULL;
    ctx->fallback_texture = NULL;
    ctx->texture_surface = NULL;
    ctx->depth_stencil_surface = NULL;
    ctx->effect = NULL;
    for (int i = 0; i < MMD_ENGINE_RESOURCE_COUNT; ++i) {
        ctx->resources[i].owned = NULL;
        ctx->resources[i].com = NULL;
    }
    ctx->width = 0;
    ctx->height = 0;
    ctx->depth24_stencil_supported = 1;
    ctx->max_anisotropy = 1;
    ctx->render_option_enabled = 1;
    ctx->locale0 = _create_locale(0, "");
    ctx->locale1 = _create_locale(0, ".OCP");
    ctx->locale2 = _create_locale(0, ".ACP");
    ctx->locale3 = _create_locale(0, "JPN");
    if (mmd_nvapi_init() == 0 && mmd_nvapi_initialize_mode(1) == 0) {
        ctx->nvapi_available = mmd_nvapi_initialize_fallback() == 0;
    } else {
        ctx->nvapi_available = 0;
    }
    return 0;
}
