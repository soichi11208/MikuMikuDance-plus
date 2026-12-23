#include "mmd_unit.h"
#include "mmd_model_physics.h"

static void adjust_physics_bone(MmdBonePhysics *bone, MmdBonePhysics *bones, MmdRigidBodyDesc *body, float *local, bool root)
{
    if (bone->type == 5) {
        MmdBonePhysics *source = &bones[bone->append_parent];
        float parent_rotation[4] = {
            -source->rotation[0],
            -source->rotation[1],
            -source->rotation[2],
            source->rotation[3],
        };
        float rotation[4];
        mmd_D3DXQuaternionMultiply(rotation, parent_rotation, bone->physics_rotation);
        memcpy(bone->physics_rotation, rotation, sizeof(rotation));
    }

    if ((bone->flags & 0x100u) != 0) {
        MmdBonePhysics *parent = &bones[bone->append_parent];
        float parent_rotation[4];
        mmd_D3DXQuaternionRotationMatrix(parent_rotation, parent->local_matrix);
        float w = parent_rotation[3];
        if (w > 1.0f) {
            w = 1.0f;
        } else if (w < -1.0f) {
            w = -1.0f;
        }
        float angle = acosf(w);
        if (w < 0.0f) angle -= 3.14f;
        float length = sqrtf(parent_rotation[1] * parent_rotation[1] +
                             parent_rotation[0] * parent_rotation[0] +
                             parent_rotation[2] * parent_rotation[2]);
        if (angle != 0.0f && length >= 1.1920929e-07f) {
            angle *= bone->append_ratio;
            float scale = sinf(angle) / length;
            float delta[4] = {
                -(scale * parent_rotation[0]),
                -(scale * parent_rotation[1]),
                -(scale * parent_rotation[2]),
                cosf(angle),
            };
            float rotation[4];
            if (root) {
                mmd_D3DXQuaternionMultiply(rotation, bone->physics_rotation, delta);
            } else {
                mmd_D3DXQuaternionMultiply(rotation, delta, bone->physics_rotation);
            }
            memcpy(bone->physics_rotation, rotation, sizeof(rotation));
        }
    }

    if ((bone->flags & 0x200u) != 0) {
        MmdBonePhysics *parent = &bones[bone->append_parent];
        for (int i = 0; i < 3; ++i) {
            bone->translation[i] -= parent->translation[i] * bone->append_ratio;
        }
    }

    if (body->mode == 2) {
        bone->animation_translation[0] = 0.0f;
        bone->animation_translation[1] = 0.0f;
        bone->animation_translation[2] = 0.0f;
        local[12] = 0.0f;
        local[13] = 0.0f;
        local[14] = 0.0f;
        bone->physics_translation[0] = 0.0f;
        bone->physics_translation[1] = 0.0f;
        bone->physics_translation[2] = 0.0f;
        float translation[16];
        mmd_D3DXMatrixTranslation(translation, -bone->position[0], -bone->position[1], -bone->position[2]);
        mmd_D3DXMatrixMultiply(bone->local_matrix, translation, local);
        mmd_D3DXMatrixTranslation(translation, bone->position[0], bone->position[1], bone->position[2]);
        mmd_D3DXMatrixMultiply(bone->local_matrix, bone->local_matrix, translation);
        if (root) {
            memcpy(bone->matrix, bone->local_matrix, sizeof(bone->matrix));
        } else {
            mmd_D3DXMatrixMultiply(bone->matrix, bone->local_matrix, bones[bone->parent_index].matrix);
        }
    }
}

static void update_bone_from_body(MmdBonePhysics *bone, MmdBonePhysics *bones, MmdRigidBodyDesc *body)
{
    float local[16];
    if (bone->parent_index < 0) {
        memcpy(bone->local_matrix, bone->matrix, sizeof(bone->matrix));
        mmd_D3DXQuaternionRotationMatrix(bone->physics_rotation, bone->local_matrix);
        memcpy(local, bone->local_matrix, sizeof(local));
        float translation[16];
        float result[16];
        mmd_D3DXMatrixTranslation(translation, bone->position[0], bone->position[1], bone->position[2]);
        mmd_D3DXMatrixMultiply(local, translation, local);
        mmd_D3DXMatrixTranslation(translation, -bone->position[0], -bone->position[1], -bone->position[2]);
        mmd_D3DXMatrixMultiply(result, local, translation);
        bone->physics_translation[0] = result[12];
        bone->physics_translation[1] = result[13];
        bone->physics_translation[2] = result[14];
        adjust_physics_bone(bone, bones, body, local, true);
    } else {
        MmdBonePhysics *parent = &bones[bone->parent_index];
        float inverse[16];
        if (mmd_D3DXMatrixInverse(inverse, NULL, parent->matrix) == NULL) return;
        mmd_D3DXMatrixMultiply(bone->local_matrix, bone->matrix, inverse);
        mmd_D3DXQuaternionRotationMatrix(bone->physics_rotation, bone->local_matrix);
        memcpy(local, bone->local_matrix, sizeof(local));
        float translation[16];
        float result[16];
        mmd_D3DXMatrixTranslation(translation, bone->position[0], bone->position[1], bone->position[2]);
        mmd_D3DXMatrixMultiply(local, translation, local);
        mmd_D3DXMatrixTranslation(translation, -bone->position[0], -bone->position[1], -bone->position[2]);
        mmd_D3DXMatrixMultiply(result, local, translation);
        bone->physics_translation[0] = result[12];
        bone->physics_translation[1] = result[13];
        bone->physics_translation[2] = result[14];
        adjust_physics_bone(bone, bones, body, local, false);
    }
}

void mmd_physics_transform(int64_t model_addr)
{
    void *model = (void *)(uintptr_t)model_addr;
    MmdRigidBodyDesc *bodies = mmd_model_rigid_bodies(model);
    MmdJointDesc *joints = mmd_model_joints(model);
    MmdBonePhysics *bones = mmd_model_bones(model);
    int joint_count = mmd_model_joint_count(model);
    int body_count = mmd_model_rigid_body_count(model);

    for (int joint_index = 0; joint_index < joint_count; ++joint_index) {
        MmdJointDesc *joint = &joints[joint_index];
        void *body_a = bodies[joint->body_a].body;
        void *body_b = bodies[joint->body_b].body;
        float matrix_a[16];
        float matrix_b[16];
        mmd_physics_body_get_matrix(body_a, matrix_a);
        mmd_physics_body_get_matrix(body_b, matrix_b);

        float dx = matrix_b[12] - matrix_a[12];
        float dy = matrix_b[13] - matrix_a[13];
        float dz = matrix_b[14] - matrix_a[14];
        float distance = sqrtf(dx * dx + dy * dy + dz * dz);
        if (2.0f <= distance - joint->threshold) {
            float scale = joint->threshold / distance;
            matrix_b[12] = matrix_a[12] + dx * scale;
            matrix_b[13] = matrix_a[13] + dy * scale;
            matrix_b[14] = matrix_a[14] + dz * scale;
            mmd_physics_body_set_matrix(body_b, matrix_b);
            mmd_physics_body_zero_velocity(body_b);
        }
    }

    for (int body_index = 0; body_index < body_count; ++body_index) {
        MmdRigidBodyDesc *body = &bodies[body_index];
        if (body->mode > 0 && body->bone_index >= 0) {
            float matrix[16];
            mmd_physics_body_get_matrix(body->body, matrix);
            mmd_D3DXMatrixMultiply(bones[body->bone_index].matrix, body->matrix, matrix);
        }
    }

    for (int body_index = 0; body_index < body_count; ++body_index) {
        MmdRigidBodyDesc *body = &bodies[body_index];
        if (body->mode > 0 && body->bone_index >= 0) {
            MmdBonePhysics *bone = &bones[body->bone_index];
            update_bone_from_body(bone, bones, body);
            memcpy(bone->previous_matrix, bone->matrix, sizeof(bone->matrix));
        }
    }
}
