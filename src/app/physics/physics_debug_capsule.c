#include "mmd_unit.h"
#include "mmd_physics_debug.h"

void mmd_physics_debug_capsule(int64_t *engine_ptr, uint32_t radius_bits, float half_height, uint64_t matrix_ptr)
{
    MmdPhysicsEngine *engine = (MmdPhysicsEngine *)engine_ptr;
    MMD_DEVICE *device = mmd_physics_debug_device(engine);
    const MMDMatrix *matrix = (const MMDMatrix *)(uintptr_t)matrix_ptr;
    float radius = mmd_float_from_bits(radius_bits);
    MMDMatrix saved;
    MMDMatrix base;
    MMDMatrix scale;
    MMDMatrix translation;
    mmd_physics_debug_get_transform(device, 0x100, &saved);
    mmd_D3DXMatrixMultiply(&base, matrix, &saved);

    mmd_D3DXMatrixScaling(&scale, -radius, -radius, -radius);
    mmd_D3DXMatrixTranslation(&translation, 0.0f, -half_height, 0.0f);
    mmd_D3DXMatrixMultiply(&scale, &scale, &translation);
    mmd_D3DXMatrixMultiply(&scale, &scale, &base);
    mmd_physics_debug_set_transform(device, 0x100, &scale);
    mmd_physics_debug_set_fvf(device, 0x42);
    mmd_physics_debug_set_stream(device, 0, engine->debug_resources[4], 0, 0x10);
    mmd_physics_debug_set_indices(device, engine->debug_resources[5]);
    mmd_physics_debug_draw_indexed(device, 2, 0, 0, 0x21, 0, 0x40);

    mmd_D3DXMatrixScaling(&scale, radius, radius, radius);
    mmd_D3DXMatrixTranslation(&translation, 0.0f, half_height, 0.0f);
    mmd_D3DXMatrixMultiply(&scale, &scale, &translation);
    mmd_D3DXMatrixMultiply(&scale, &scale, &base);
    mmd_physics_debug_set_transform(device, 0x100, &scale);
    mmd_physics_debug_set_fvf(device, 0x42);
    mmd_physics_debug_set_stream(device, 0, engine->debug_resources[4], 0, 0x10);
    mmd_physics_debug_set_indices(device, engine->debug_resources[5]);
    mmd_physics_debug_draw_indexed(device, 2, 0, 0, 0x21, 0, 0x40);

    mmd_D3DXMatrixScaling(&scale, radius, half_height * 2.0f, radius);
    mmd_D3DXMatrixMultiply(&scale, &scale, &base);
    mmd_physics_debug_set_transform(device, 0x100, &scale);
    mmd_physics_debug_set_fvf(device, 0x42);
    mmd_physics_debug_set_stream(device, 0, engine->debug_resources[6], 0, 0x10);
    mmd_physics_debug_set_indices(device, engine->debug_resources[7]);
    mmd_physics_debug_draw_indexed(device, 2, 0, 0, 0x10, 0, 8);

    mmd_physics_debug_set_transform(device, 0x100, &saved);
}
