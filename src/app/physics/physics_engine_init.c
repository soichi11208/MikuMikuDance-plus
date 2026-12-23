#include "mmd_unit.h"
#include "mmd_physics_debug.h"
#include "mmd_physics_debug_meshes.h"

static int create_vertex_buffer(MMD_DEVICE *device, void **slot, uint32_t size, const void *vertices)
{
    MMD_VBUF *buffer = NULL;
    if (mmd_physics_debug_create_vertex_buffer(device, size, 0x42, &buffer) != 0) return 0;
    void *data = NULL;
    if (mmd_physics_debug_lock_vertices(buffer, size, &data) != 0 || data == NULL) return 0;
    memcpy(data, vertices, size);
    mmd_physics_debug_unlock_vertices(buffer);
    *slot = buffer;
    return 1;
}

static int create_index_buffer(MMD_DEVICE *device, void **slot, uint32_t size, const void *indices)
{
    MMD_IBUF *buffer = NULL;
    if (mmd_physics_debug_create_index_buffer(device, size, &buffer) != 0) return 0;
    void *data = NULL;
    if (mmd_physics_debug_lock_indices(buffer, size, &data) != 0 || data == NULL) return 0;
    memcpy(data, indices, size);
    mmd_physics_debug_unlock_indices(buffer);
    *slot = buffer;
    return 1;
}

uint8_t mmd_physics_engine_init(void *engine_ptr, int64_t engine_ctx)
{
    MmdPhysicsEngine *engine = (MmdPhysicsEngine *)engine_ptr;
    engine->engine_ctx = (void *)(uintptr_t)engine_ctx;
    MMD_DEVICE *device = mmd_physics_debug_device(engine);
    if (device == NULL) return 0;

    if (!create_vertex_buffer(device, &engine->debug_resources[0], sizeof(mmd_debug_sphere_vertices), mmd_debug_sphere_vertices)) return 0;
    if (!create_index_buffer(device, &engine->debug_resources[1], sizeof(mmd_debug_sphere_indices), mmd_debug_sphere_indices)) return 0;
    if (!create_vertex_buffer(device, &engine->debug_resources[2], sizeof(mmd_debug_box_vertices), mmd_debug_box_vertices)) return 0;
    if (!create_index_buffer(device, &engine->debug_resources[3], sizeof(mmd_debug_box_indices), mmd_debug_box_indices)) return 0;
    if (!create_vertex_buffer(device, &engine->debug_resources[4], sizeof(mmd_debug_capsule_vertices), mmd_debug_capsule_vertices)) return 0;
    if (!create_index_buffer(device, &engine->debug_resources[5], sizeof(mmd_debug_capsule_indices), mmd_debug_capsule_indices)) return 0;
    if (!create_vertex_buffer(device, &engine->debug_resources[6], sizeof(mmd_debug_capsule_cap_vertices), mmd_debug_capsule_cap_vertices)) return 0;
    if (!create_index_buffer(device, &engine->debug_resources[7], sizeof(mmd_debug_capsule_cap_indices), mmd_debug_capsule_cap_indices)) return 0;
    if (!create_vertex_buffer(device, &engine->debug_resources[8], sizeof(mmd_debug_restore_vertices), mmd_debug_restore_vertices)) return 0;
    if (!create_index_buffer(device, &engine->debug_resources[9], sizeof(mmd_debug_restore_indices), mmd_debug_restore_indices)) return 0;
    return mmd_physics_init(engine);
}
