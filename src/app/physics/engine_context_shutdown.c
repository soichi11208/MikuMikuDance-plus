#include "mmd_unit.h"
#include "mmd_engine_context.h"

uint64_t mmd_engine_context_shutdown(int64_t self_addr)
{
    MmdEngineContext *ctx = (MmdEngineContext *)(uintptr_t)self_addr;
    mmd_com_safe_release(&ctx->effect);
    mmd_com_safe_release(&ctx->texture_surface);
    mmd_com_safe_release(&ctx->texture);
    mmd_com_safe_release(&ctx->fallback_texture);
    mmd_com_safe_release(&ctx->depth_stencil_surface);
    mmd_com_safe_release(&ctx->original_depth_stencil);
    mmd_com_safe_release(&ctx->back_buffer);
    mmd_com_safe_release(&ctx->render_target_surface);
    mmd_com_safe_release(&ctx->dynamic_vertex_buffer);
    mmd_com_safe_release(&ctx->device);
    mmd_com_safe_release(&ctx->direct3d);
    for (int i = 0; i < MMD_ENGINE_RESOURCE_COUNT; ++i) {
        MmdEngineResource *resource = &ctx->resources[i];
        if (resource->owned != NULL) {
            operator_delete(resource->owned);
            resource->owned = NULL;
        }
        mmd_com_safe_release(&resource->com);
    }
    if (ctx->nvapi_available != 0) {
        mmd_nvapi_destroy_context(ctx->nvapi_context);
    }
    return 0;
}
