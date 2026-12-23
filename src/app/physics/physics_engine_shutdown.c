#include "mmd_unit.h"
#include "mmd_physics_engine.h"

uint64_t mmd_physics_engine_shutdown(int64_t self_addr)
{
    MmdPhysicsEngine *engine = (MmdPhysicsEngine *)(uintptr_t)self_addr;
    mmd_physics_shutdown(engine);
    for (int i = 0; i < 10; ++i) {
        mmd_com_safe_release(&engine->debug_resources[i]);
    }
    return 0;
}
