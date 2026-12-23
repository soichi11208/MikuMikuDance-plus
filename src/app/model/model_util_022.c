#include "mmd_unit.h"
#include "mmd_model_physics.h"

static void set_bone_bodies_kinematic(MmdRigidBodyDesc *bodies, int body_count, int bone_index, int kinematic)
{
    for (int i = 0; i < body_count; ++i) {
        MmdRigidBodyDesc *body = &bodies[i];
        if (body->mode_flag2 != 0 || body->bone_index != bone_index) continue;
        if (kinematic) {
            mmd_physics_body_set_kinematic(body->body, 1);
            body->mode = 0;
        } else {
            mmd_physics_body_set_kinematic(body->body, 0);
            body->mode = body->mode_flag1 == 0 ? 1 : 2;
        }
    }
}

uint64_t mmd_model_022(int64_t ctx, int arg)
{
    void *model = (void *)(uintptr_t)ctx;
    MmdBonePhysics *bones = mmd_model_bones(model);
    MmdRigidBodyDesc *bodies = mmd_model_rigid_bodies(model);
    int bone_count = *(int *)((uint8_t *)model + 0x3110);
    int body_count = mmd_model_rigid_body_count(model);

    for (int bone_index = 0; bone_index < bone_count; ++bone_index) {
        MmdBonePhysics *bone = &bones[bone_index];
        if (bone->physics_enabled == 0) continue;
        if (arg == 0) {
            set_bone_bodies_kinematic(bodies, body_count, bone_index, 1);
        } else if (arg == 1) {
            set_bone_bodies_kinematic(bodies, body_count, bone_index, 0);
        } else if (bone->physics_kinematic == 0) {
            set_bone_bodies_kinematic(bodies, body_count, bone_index, 0);
        } else {
            set_bone_bodies_kinematic(bodies, body_count, bone_index, 1);
        }
    }
    return 0;
}
