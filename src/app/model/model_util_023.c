#include "mmd_unit.h"
#include "mmd_model_physics.h"

uint64_t mmd_model_023(int64_t ctx, int arg, char n)
{
    void *model = (void *)(uintptr_t)ctx;
    MmdRigidBodyDesc *bodies = mmd_model_rigid_bodies(model);
    int body_count = mmd_model_rigid_body_count(model);
    for (int i = 0; i < body_count; ++i) {
        MmdRigidBodyDesc *body = &bodies[i];
        if (body->mode_flag2 != 0 || body->bone_index != arg) continue;
        if (n == 0) {
            mmd_physics_body_set_kinematic(body->body, 0);
            body->mode = body->mode_flag1 == 0 ? 1 : 2;
        } else {
            mmd_physics_body_set_kinematic(body->body, 1);
            body->mode = 0;
        }
    }
    return 0;
}
