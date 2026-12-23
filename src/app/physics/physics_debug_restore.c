#include "mmd_unit.h"
#include "mmd_physics_debug.h"

void mmd_physics_debug_restore(int64_t *engine_ptr)
{
    MmdPhysicsEngine *engine = (MmdPhysicsEngine *)engine_ptr;
    MMD_DEVICE *device = mmd_physics_debug_device(engine);
    mmd_physics_debug_set_fvf(device, 0x42);
    mmd_physics_debug_set_stream(device, 0, engine->debug_resources[8], 0, 0x10);
    mmd_physics_debug_set_indices(device, engine->debug_resources[9]);
    mmd_physics_debug_draw_indexed(device, 4, 0, 0, 0x48, 0, 0x18);
}
