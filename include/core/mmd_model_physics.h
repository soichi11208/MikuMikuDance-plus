#ifndef MMD_MODEL_PHYSICS_H
#define MMD_MODEL_PHYSICS_H

#include <stdint.h>

typedef struct MmdRigidBodyDesc {
    uint8_t name[20];
    uint8_t name_en[20];
    int32_t bone_index;
    uint8_t group;
    uint8_t reserved0;
    uint16_t mask;
    uint8_t shape_type;
    uint8_t reserved1[3];
    float size[3];
    float position[3];
    float rotation[3];
    float mass;
    uint8_t mode;
    uint8_t mode_flag1;
    uint8_t mode_flag2;
    uint8_t reserved2;
    uint32_t id;
    float linear_damping;
    float angular_damping;
    float restitution;
    float friction;
    uint32_t reserved3;
    void *body;
    float matrix[16];
} MmdRigidBodyDesc;

typedef struct MmdJointDesc {
    uint8_t name[20];
    uint8_t name_en[20];
    int32_t body_a;
    int32_t body_b;
    float position[3];
    float rotation[3];
    float move_upper[3];
    float move_lower[3];
    float rotation_upper[3];
    float rotation_lower[3];
    float spring_move[3];
    float spring_rotation[3];
    uint32_t id;
    float threshold;
} MmdJointDesc;

typedef struct MmdBonePhysics {
    uint8_t reserved0[0x38];
    int32_t parent_index;
    float matrix[16];
    float local_matrix[16];
    uint8_t reserved1[0xfc - 0xbc];
    float previous_matrix[16];
    float position[3];
    float animation_translation[3];
    float animation_rotation[4];
    uint8_t reserved2[0x174 - 0x164];
    float translation[3];
    float rotation[4];
    float physics_translation[3];
    float physics_rotation[4];
    uint8_t reserved3[0x1ec - 0x1ac];
    uint8_t type;
    uint8_t reserved4[3];
    int32_t append_parent;
    uint8_t physics_enabled;
    uint8_t physics_kinematic;
    uint8_t reserved5[0x1fc - 0x1f6];
    uint16_t flags;
    uint8_t reserved6[2];
    float append_ratio;
    uint8_t reserved7[0x270 - 0x204];
} MmdBonePhysics;

typedef struct MmdModelPhysicsView {
    uint8_t reserved0[0x2748];
    MmdBonePhysics *bones;
    uint8_t reserved1[0x3568 - 0x2750];
    MmdRigidBodyDesc *rigid_bodies;
    MmdJointDesc *joints;
    int32_t rigid_body_count;
    int32_t joint_count;
    uint8_t reserved2[0x9647c - 0x3580];
    int32_t reference_bone;
} MmdModelPhysicsView;

static inline MmdModelPhysicsView *mmd_model_physics_view(void *model)
{
    return (MmdModelPhysicsView *)model;
}

static inline MmdBonePhysics *mmd_model_bones(void *model)
{
    return mmd_model_physics_view(model)->bones;
}

static inline MmdRigidBodyDesc *mmd_model_rigid_bodies(void *model)
{
    return mmd_model_physics_view(model)->rigid_bodies;
}

static inline MmdJointDesc *mmd_model_joints(void *model)
{
    return mmd_model_physics_view(model)->joints;
}

static inline int mmd_model_rigid_body_count(void *model)
{
    return mmd_model_physics_view(model)->rigid_body_count;
}

static inline int mmd_model_joint_count(void *model)
{
    return mmd_model_physics_view(model)->joint_count;
}

static inline int mmd_model_reference_bone(void *model)
{
    return mmd_model_physics_view(model)->reference_bone;
}

#endif
