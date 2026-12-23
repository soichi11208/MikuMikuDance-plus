#include "mmd_unit.h"
#include "mmd_physics_debug.h"

void mmd_physics_debug_box(int64_t *engine_ptr, float x, float y, float z, uint64_t matrix_ptr)
{
    MmdPhysicsEngine *engine = (MmdPhysicsEngine *)engine_ptr;
    MMD_DEVICE *device = mmd_physics_debug_device(engine);
    const MMDMatrix *matrix = (const MMDMatrix *)(uintptr_t)matrix_ptr;
    MMDMatrix scale;
    MMDMatrix saved;
    mmd_D3DXMatrixScaling(&scale, x * 2.0f, y * 2.0f, z * 2.0f);
    mmd_D3DXMatrixMultiply(&scale, &scale, matrix);
    mmd_physics_debug_get_transform(device, 0x100, &saved);
    mmd_D3DXMatrixMultiply(&scale, &scale, &saved);
    mmd_physics_debug_set_transform(device, 0x100, &scale);
    mmd_physics_debug_set_fvf(device, 0x42);
    mmd_physics_debug_set_stream(device, 0, engine->debug_resources[2], 0, 0x10);
    mmd_physics_debug_set_indices(device, engine->debug_resources[3]);
    mmd_physics_debug_draw_indexed(device, 2, 0, 0, 8, 0, 0xc);
    mmd_physics_debug_set_transform(device, 0x100, &saved);
}
