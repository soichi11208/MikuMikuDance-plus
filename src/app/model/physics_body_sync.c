#include "mmd_unit.h"
#include "mmd_model_physics.h"

uint64_t mmd_physics_body_sync(int64_t model_ptr)
{
    void *model = (void *)model_ptr;
    MmdRigidBodyDesc *bodies = mmd_model_rigid_bodies(model);
    MmdBonePhysics *bones = mmd_model_bones(model);
    int count = mmd_model_rigid_body_count(model);

    for (int i = 0; i < count; ++i) {
        MmdRigidBodyDesc *body = &bodies[i];
        if (body->mode != 0) continue;

        MMDMatrix matrix;
        MMDMatrix temp;
        mmd_D3DXMatrixRotationZ(&matrix, body->rotation[2]);
        mmd_D3DXMatrixRotationX(&temp, body->rotation[0]);
        mmd_D3DXMatrixMultiply(&matrix, &matrix, &temp);
        mmd_D3DXMatrixRotationY(&temp, body->rotation[1]);
        mmd_D3DXMatrixMultiply(&matrix, &matrix, &temp);
        mmd_D3DXMatrixTranslation(&temp, body->position[0], body->position[1], body->position[2]);
        mmd_D3DXMatrixMultiply(&matrix, &matrix, &temp);

        if (body->bone_index >= 0) {
            MmdBonePhysics *bone = &bones[body->bone_index];
            mmd_D3DXMatrixTranslation(&temp, bone->position[0], bone->position[1], bone->position[2]);
            mmd_D3DXMatrixMultiply(&matrix, &matrix, &temp);
            mmd_D3DXMatrixMultiply(&matrix, &matrix, bone->matrix);
        }
        mmd_physics_body_set_motion_transform(body->body, matrix.m);
    }
    return 0;
}
