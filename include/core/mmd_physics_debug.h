#ifndef MMD_PHYSICS_DEBUG_H
#define MMD_PHYSICS_DEBUG_H

#include "mmd_physics_engine.h"
#include "mmd_engine_context.h"
#include "mmd_render.h"

static inline MMD_DEVICE *mmd_physics_debug_device(MmdPhysicsEngine *engine)
{
    MmdEngineContext *context = (MmdEngineContext *)engine->engine_ctx;
    return (MMD_DEVICE *)context->device;
}

static inline void mmd_physics_debug_get_transform(MMD_DEVICE *device, uint32_t state, void *matrix)
{
    ((void (*)(MMD_DEVICE *, uint32_t, void *))device->lpVtbl->slot_168_GetTransform)(device, state, matrix);
}

static inline void mmd_physics_debug_set_transform(MMD_DEVICE *device, uint32_t state, const void *matrix)
{
    ((void (*)(MMD_DEVICE *, uint32_t, const void *))device->lpVtbl->slot_160_SetTransform)(device, state, matrix);
}

static inline void mmd_physics_debug_set_texture(MMD_DEVICE *device, uint32_t stage, void *texture)
{
    ((void (*)(MMD_DEVICE *, uint32_t, void *))device->lpVtbl->slot_208_SetTexture)(device, stage, texture);
}

static inline void mmd_physics_debug_set_fvf(MMD_DEVICE *device, uint32_t fvf)
{
    ((void (*)(MMD_DEVICE *, uint32_t))device->lpVtbl->slot_2c8_SetFVF)(device, fvf);
}

static inline void mmd_physics_debug_set_stream(MMD_DEVICE *device, uint32_t stream, void *buffer, uint32_t offset, uint32_t stride)
{
    ((void (*)(MMD_DEVICE *, uint32_t, void *, uint32_t, uint32_t))device->lpVtbl->slot_320_SetStreamSource)(device, stream, buffer, offset, stride);
}

static inline void mmd_physics_debug_set_indices(MMD_DEVICE *device, void *buffer)
{
    ((void (*)(MMD_DEVICE *, void *))device->lpVtbl->slot_340_SetIndices)(device, buffer);
}

static inline void mmd_physics_debug_draw_indexed(MMD_DEVICE *device, uint32_t type, int base_vertex, uint32_t min_index, uint32_t num_vertices, uint32_t start_index, uint32_t primitive_count)
{
    ((void (*)(MMD_DEVICE *, uint32_t, int, uint32_t, uint32_t, uint32_t, uint32_t))device->lpVtbl->slot_290_DrawIndexedPrimitive)(device, type, base_vertex, min_index, num_vertices, start_index, primitive_count);
}

static inline int mmd_physics_debug_lock_vertices(MMD_VBUF *buffer, uint32_t size, void **data)
{
    return ((int32_t (*)(MMD_VBUF *, uint32_t, uint32_t, void **, uint32_t))buffer->lpVtbl->slot_58_Lock)(buffer, 0, size, data, 0);
}

static inline void mmd_physics_debug_unlock_vertices(MMD_VBUF *buffer)
{
    ((void (*)(MMD_VBUF *))buffer->lpVtbl->slot_60_Unlock)(buffer);
}

static inline int mmd_physics_debug_lock_indices(MMD_IBUF *buffer, uint32_t size, void **data)
{
    return ((int32_t (*)(MMD_IBUF *, uint32_t, uint32_t, void **, uint32_t))buffer->lpVtbl->slot_58_Lock)(buffer, 0, size, data, 0);
}

static inline void mmd_physics_debug_unlock_indices(MMD_IBUF *buffer)
{
    ((void (*)(MMD_IBUF *))buffer->lpVtbl->slot_60_Unlock)(buffer);
}

static inline int mmd_physics_debug_create_vertex_buffer(MMD_DEVICE *device, uint32_t length, uint32_t fvf, MMD_VBUF **buffer)
{
    return ((int32_t (*)(MMD_DEVICE *, uint32_t, uint32_t, uint32_t, uint32_t, MMD_VBUF **, void *))device->lpVtbl->slot_d0_CreateVertexBuffer)(device, length, 8, fvf, 1, buffer, NULL);
}

static inline int mmd_physics_debug_create_index_buffer(MMD_DEVICE *device, uint32_t length, MMD_IBUF **buffer)
{
    return ((int32_t (*)(MMD_DEVICE *, uint32_t, uint32_t, uint32_t, uint32_t, MMD_IBUF **, void *))device->lpVtbl->slot_d8_CreateIndexBuffer)(device, length, 0, 0x65, 1, buffer, NULL);
}

#endif
