#include "mmd_physics.h"
#include "mmd_physics_engine.h"
#include "mmd_model_physics.h"

#include "btBulletDynamicsCommon.h"
#include "BulletCollision/BroadphaseCollision/btAxisSweep3.h"
#include "BulletCollision/CollisionShapes/btBoxShape.h"
#include "BulletCollision/CollisionShapes/btCapsuleShape.h"
#include "BulletCollision/CollisionShapes/btSphereShape.h"
#include "BulletCollision/CollisionShapes/btStaticPlaneShape.h"
#include "BulletDynamics/ConstraintSolver/btGeneric6DofSpringConstraint.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <vector>

extern "C" void *mmd_D3DXQuaternionRotationMatrix(void *out, const void *matrix);
extern "C" void *mmd_D3DXMatrixRotationX(void *out, float angle);
extern "C" void *mmd_D3DXMatrixRotationY(void *out, float angle);
extern "C" void *mmd_D3DXMatrixRotationZ(void *out, float angle);
extern "C" void *mmd_D3DXMatrixTranslation(void *out, float x, float y, float z);
extern "C" void *mmd_D3DXMatrixMultiply(void *out, const void *a, const void *b);
extern "C" void mmd_physics_debug_sphere(int64_t *engine, float radius, uint64_t matrix);
extern "C" void mmd_physics_debug_box(int64_t *engine, float x, float y, float z, uint64_t matrix);
extern "C" void mmd_physics_debug_capsule(int64_t *engine, uint32_t radius, float half_height, uint64_t matrix);
extern "C" void mmd_physics_debug_color(int64_t engine, uint32_t arg, uint8_t n, uint8_t flags);

struct MmdPhysicsState;


struct MmdBodyEntry {
    uint32_t id;
    btRigidBody *body;
};

struct MmdConstraintEntry {
    uint32_t id;
    btTypedConstraint *constraint;
};

struct MmdPhysicsState {
    MmdPhysicsEngine *engine;
    btDefaultCollisionConfiguration *config;
    btCollisionDispatcher *dispatcher;
    btBroadphaseInterface *broadphase;
    btSequentialImpulseConstraintSolver *solver;
    btDiscreteDynamicsWorld *world;
    btCollisionShape *ground_shape;
    btMotionState *ground_motion;
    btRigidBody *ground;
    std::vector<MmdBodyEntry> bodies;
    std::vector<MmdConstraintEntry> constraints;
    uint32_t next_body_id;
    uint32_t next_constraint_id;
};

class MmdMotionState : public btMotionState {
public:
    explicit MmdMotionState(const btTransform &transform) : m_transform(transform) {}

    void getWorldTransform(btTransform &world) const override { world = m_transform; }
    void setWorldTransform(const btTransform &world) override { m_transform = world; }

private:
    btTransform m_transform;
};

static MmdPhysicsState *get_state(void *engine_ptr)
{
    MmdPhysicsEngine *engine = static_cast<MmdPhysicsEngine *>(engine_ptr);
    return engine != nullptr ? engine->state : nullptr;
}

static btTransform transform_from_matrix(const float *matrix)
{
    btMatrix3x3 basis(
        matrix[0], matrix[4], matrix[8],
        matrix[1], matrix[5], matrix[9],
        matrix[2], matrix[6], matrix[10]);
    return btTransform(basis, btVector3(matrix[12], matrix[13], matrix[14]));
}

static btTransform transform_from_matrix_quaternion(const float *matrix)
{
    float q[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    mmd_D3DXQuaternionRotationMatrix(q, matrix);
    btMatrix3x3 basis;
    basis.setRotation(btQuaternion(q[0], q[1], q[2], q[3]));
    return btTransform(basis, btVector3(matrix[12], matrix[13], matrix[14]));
}

static btTransform transform_from_quaternion_origin(const float *quaternion, const float *origin)
{
    btMatrix3x3 basis;
    basis.setRotation(btQuaternion(quaternion[0], quaternion[1], quaternion[2], quaternion[3]));
    return btTransform(basis, btVector3(origin[0], origin[1], origin[2]));
}

static void matrix_from_transform(const btTransform &transform, float *matrix)
{
    const btMatrix3x3 &basis = transform.getBasis();
    const btVector3 &origin = transform.getOrigin();
    for (int row = 0; row < 3; ++row) {
        for (int column = 0; column < 3; ++column) {
            matrix[column * 4 + row] = basis[row][column];
        }
        matrix[row * 4 + 3] = 0.0f;
    }
    matrix[12] = origin.x();
    matrix[13] = origin.y();
    matrix[14] = origin.z();
    matrix[15] = 1.0f;
}

static float wrap_angle(float value)
{
    const float two_pi = 6.2831855f;
    const float pi = 3.1415927f;
    float wrapped = std::fmod(value, two_pi);
    if (wrapped < -pi) {
        wrapped += two_pi;
    } else if (wrapped > pi) {
        wrapped -= two_pi;
    }
    return wrapped;
}

static void destroy_constraint(MmdPhysicsState *state, size_t index)
{
    btTypedConstraint *constraint = state->constraints[index].constraint;
    state->world->removeConstraint(constraint);
    delete constraint;
    state->constraints.erase(state->constraints.begin() + static_cast<std::ptrdiff_t>(index));
}

static void remove_constraints_for_body(MmdPhysicsState *state, btRigidBody *body)
{
    for (size_t i = 0; i < state->constraints.size();) {
        btTypedConstraint *constraint = state->constraints[i].constraint;
        if (&constraint->getRigidBodyA() == body || &constraint->getRigidBodyB() == body) {
            destroy_constraint(state, i);
        } else {
            ++i;
        }
    }
}

static void destroy_body(MmdPhysicsState *state, size_t index)
{
    btRigidBody *body = state->bodies[index].body;
    btCollisionShape *shape = body->getCollisionShape();
    btMotionState *motion = body->getMotionState();
    remove_constraints_for_body(state, body);
    state->world->removeRigidBody(body);
    delete body;
    delete shape;
    delete motion;
    state->bodies.erase(state->bodies.begin() + static_cast<std::ptrdiff_t>(index));
}

extern "C" uint8_t mmd_physics_init(void *engine_ptr)
{
    MmdPhysicsEngine *engine = static_cast<MmdPhysicsEngine *>(engine_ptr);
    if (engine == nullptr) return 0;
    if (engine->state != nullptr) mmd_physics_shutdown(engine);

    MmdPhysicsState *state = new (std::nothrow) MmdPhysicsState();
    if (state == nullptr) return 0;
    state->engine = engine;
    state->config = new btDefaultCollisionConfiguration();
    state->dispatcher = new btCollisionDispatcher(state->config);
    state->broadphase = new bt32BitAxisSweep3(
        btVector3(-10000.0f, -10000.0f, -10000.0f),
        btVector3(10000.0f, 10000.0f, 10000.0f),
        1500000);
    state->solver = new btSequentialImpulseConstraintSolver();
    state->world = new btDiscreteDynamicsWorld(
        state->dispatcher, state->broadphase, state->solver, state->config);
    state->world->setForceUpdateAllAabbs(false);
    state->world->setGravity(btVector3(0.0f, -98.0f, 0.0f));

    state->ground_shape = new btStaticPlaneShape(btVector3(0.0f, 1.0f, 0.0f), 0.0f);
    state->ground_motion = new btDefaultMotionState(btTransform::getIdentity());
    btRigidBody::btRigidBodyConstructionInfo ground_info(
        0.0f, state->ground_motion, state->ground_shape, btVector3(0.0f, 0.0f, 0.0f));
    state->ground = new btRigidBody(ground_info);
    state->world->addRigidBody(state->ground, static_cast<short>(0x8000), static_cast<short>(0xffff));
    state->ground->setRestitution(0.88f);
    state->next_body_id = 1;
    state->next_constraint_id = 0;
    engine->state = state;
    return 1;
}

extern "C" void mmd_physics_shutdown(void *engine_ptr)
{
    MmdPhysicsEngine *engine = static_cast<MmdPhysicsEngine *>(engine_ptr);
    if (engine == nullptr || engine->state == nullptr) return;
    MmdPhysicsState *state = engine->state;

    if (state->world != nullptr) {
        while (!state->constraints.empty()) {
            destroy_constraint(state, state->constraints.size() - 1);
        }
        while (!state->bodies.empty()) {
            destroy_body(state, state->bodies.size() - 1);
        }
        if (state->ground != nullptr) state->world->removeRigidBody(state->ground);
    }
    delete state->ground;
    delete state->ground_motion;
    delete state->ground_shape;
    delete state->world;
    delete state->solver;
    delete state->broadphase;
    delete state->dispatcher;
    delete state->config;
    delete state;
    engine->state = nullptr;
}

extern "C" uint32_t mmd_physics_step_simulation(void *engine_ptr, float time_step, int max_sub_steps, float fixed_time_step)
{
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->world == nullptr) return 0;
    return static_cast<uint32_t>(state->world->stepSimulation(time_step, max_sub_steps, fixed_time_step));
}

extern "C" void mmd_physics_set_gravity(void *engine_ptr, const float *gravity)
{
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->world == nullptr || gravity == nullptr) return;
    state->world->setGravity(btVector3(gravity[0], gravity[1], gravity[2]));
}

extern "C" void mmd_physics_set_ground_collision_flags(void *engine_ptr, int flags)
{
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->ground == nullptr) return;
    state->ground->setCollisionFlags(flags);
}

extern "C" void mmd_physics_reset_solver(void *engine_ptr)
{
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->solver == nullptr) return;
    state->solver->reset();
}

extern "C" uint32_t mmd_physics_create_body(void *engine_ptr, int shape_type, const float *size, const float *matrix,
                                                int mode, float mass, float linear_damping, float angular_damping,
                                                float restitution, float friction, uint32_t group, uint16_t mask,
                                                void **body_out)
{
    if (body_out != nullptr) *body_out = nullptr;
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->world == nullptr || size == nullptr || matrix == nullptr) {
        return 0xffffffffu;
    }

    btCollisionShape *shape = nullptr;
    if (shape_type == 0) {
        shape = new btSphereShape(size[0]);
    } else if (shape_type == 1) {
        shape = new btBoxShape(btVector3(size[0], size[1], size[2]));
    } else if (shape_type == 2) {
        shape = new btCapsuleShape(size[0], size[1]);
    } else {
        return 0xffffffffu;
    }

    btTransform initial = transform_from_matrix_quaternion(matrix);
    MmdMotionState *motion = new MmdMotionState(initial);
    float body_mass = (mode == 0) ? 0.0f : mass;
    btVector3 local_inertia(0.0f, 0.0f, 0.0f);
    shape->calculateLocalInertia(body_mass, local_inertia);
    btRigidBody::btRigidBodyConstructionInfo info(body_mass, motion, shape, local_inertia);
    btRigidBody *body = new btRigidBody(info);
    state->world->addRigidBody(
        body, static_cast<short>(1u << (group & 0x1f)), static_cast<short>(mask));
    body->setDamping(linear_damping, angular_damping);
    body->setRestitution(restitution);
    body->setFriction(friction);
    if (mode == 0) {
        body->setCollisionFlags(body->getCollisionFlags() | btCollisionObject::CF_KINEMATIC_OBJECT);
    }
    body->setActivationState(DISABLE_DEACTIVATION);

    MmdBodyEntry entry;
    entry.id = state->next_body_id++;
    entry.body = body;
    state->bodies.push_back(entry);
    if (body_out != nullptr) *body_out = body;
    return entry.id;
}

extern "C" uint32_t mmd_physics_create_constraint(void *engine_ptr, void *body_a_ptr, void *body_b_ptr,
                                                    const float *position_a, const float *rotation_a,
                                                    const float *position_b, const float *rotation_b,
                                                    const float *move_upper, const float *move_lower,
                                                    const float *rotation_upper, const float *rotation_lower,
                                                    const float *spring_move, const float *spring_rotation)
{
    MmdPhysicsState *state = get_state(engine_ptr);
    btRigidBody *body_a = static_cast<btRigidBody *>(body_a_ptr);
    btRigidBody *body_b = static_cast<btRigidBody *>(body_b_ptr);
    if (state == nullptr || state->world == nullptr || body_a == nullptr || body_b == nullptr ||
        position_a == nullptr || rotation_a == nullptr || position_b == nullptr || rotation_b == nullptr ||
        move_upper == nullptr || move_lower == nullptr || rotation_upper == nullptr ||
        rotation_lower == nullptr || spring_move == nullptr || spring_rotation == nullptr) {
        return 0xffffffffu;
    }

    btTransform frame_a = transform_from_quaternion_origin(rotation_a, position_a);
    btTransform frame_b = transform_from_quaternion_origin(rotation_b, position_b);
    btGeneric6DofSpringConstraint *constraint = new btGeneric6DofSpringConstraint(
        *body_a, *body_b, frame_a, frame_b, true);
    constraint->setLinearLowerLimit(btVector3(move_lower[0], move_lower[1], move_lower[2]));
    constraint->setLinearUpperLimit(btVector3(move_upper[0], move_upper[1], move_upper[2]));
    for (int i = 0; i < 3; ++i) {
        btRotationalLimitMotor *motor = constraint->getRotationalLimitMotor(i);
        motor->m_loLimit = wrap_angle(rotation_lower[i]);
        motor->m_hiLimit = wrap_angle(rotation_upper[i]);
    }
    state->world->addConstraint(constraint, false);

    bool has_spring = false;
    for (int i = 0; i < 3; ++i) {
        if (spring_move[i] > 0.0f) {
            constraint->enableSpring(i, true);
            constraint->setStiffness(i, spring_move[i]);
            has_spring = true;
        }
        if (spring_rotation[i] > 0.0f) {
            constraint->enableSpring(i + 3, true);
            constraint->setStiffness(i + 3, spring_rotation[i]);
            has_spring = true;
        }
    }
    if (has_spring) constraint->setEquilibriumPoint();

    MmdConstraintEntry entry;
    entry.id = state->next_constraint_id++;
    entry.constraint = constraint;
    constraint->setUserConstraintId(static_cast<int>(entry.id));
    state->constraints.push_back(entry);
    return entry.id;
}

extern "C" void mmd_physics_remove_body(void *engine_ptr, uint32_t id)
{
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->world == nullptr) return;
    for (size_t i = 0; i < state->bodies.size(); ++i) {
        if (state->bodies[i].id == id) {
            destroy_body(state, i);
            return;
        }
    }
}

extern "C" void mmd_physics_remove_constraint(void *engine_ptr, uint32_t id)
{
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->world == nullptr) return;
    for (size_t i = 0; i < state->constraints.size(); ++i) {
        if (state->constraints[i].id == id) {
            destroy_constraint(state, i);
            return;
        }
    }
}

static btRigidBody *body_from_handle(void *handle)
{
    return static_cast<btRigidBody *>(handle);
}

extern "C" void mmd_physics_body_set_motion_transform(void *body_ptr, const float *matrix)
{
    btRigidBody *body = body_from_handle(body_ptr);
    if (body == nullptr || matrix == nullptr) return;
    btTransform transform = transform_from_matrix(matrix);
    btMotionState *motion = body->getMotionState();
    if (motion != nullptr) motion->setWorldTransform(transform);
    body->setWorldTransform(transform);
}

extern "C" void mmd_physics_body_get_matrix(const void *body_ptr, float *matrix)
{
    const btRigidBody *body = body_from_handle(const_cast<void *>(body_ptr));
    if (body == nullptr || matrix == nullptr) return;
    matrix_from_transform(body->getWorldTransform(), matrix);
}

extern "C" void mmd_physics_body_set_matrix(void *body_ptr, const float *matrix)
{
    btRigidBody *body = body_from_handle(body_ptr);
    if (body == nullptr || matrix == nullptr) return;
    body->setWorldTransform(transform_from_matrix(matrix));
}

extern "C" void mmd_physics_body_zero_velocity(void *body_ptr)
{
    btRigidBody *body = body_from_handle(body_ptr);
    if (body == nullptr) return;
    body->setLinearVelocity(btVector3(0.0f, 0.0f, 0.0f));
    body->setAngularVelocity(btVector3(0.0f, 0.0f, 0.0f));
}

extern "C" void mmd_physics_body_reset_motion(void *body_ptr)
{
    btRigidBody *body = body_from_handle(body_ptr);
    if (body == nullptr) return;
    body->setLinearVelocity(btVector3(0.0f, 0.0f, 0.0f));
    body->setAngularVelocity(btVector3(0.0f, 0.0f, 0.0f));
    body->setInterpolationLinearVelocity(btVector3(0.0f, 0.0f, 0.0f));
    body->setInterpolationAngularVelocity(btVector3(0.0f, 0.0f, 0.0f));
}

extern "C" void mmd_physics_body_set_kinematic(void *body_ptr, int kinematic)
{
    btRigidBody *body = body_from_handle(body_ptr);
    if (body == nullptr) return;
    int flags = body->getCollisionFlags();
    if (kinematic) {
        flags |= btCollisionObject::CF_KINEMATIC_OBJECT;
    } else {
        flags &= ~btCollisionObject::CF_KINEMATIC_OBJECT;
    }
    body->setCollisionFlags(flags);
}

static void debug_draw_pass(MmdPhysicsState *state, int64_t *engine_arg, bool dynamic_pass)
{
    btCollisionObjectArray &objects = state->world->getCollisionObjectArray();
    if (dynamic_pass) {
        mmd_physics_debug_color(reinterpret_cast<int64_t>(engine_arg), 0xffu, 0, 0);
    } else {
        mmd_physics_debug_color(reinterpret_cast<int64_t>(engine_arg), 0x9bu, 0xffu, 0);
    }
    for (int i = 0; i < objects.size(); ++i) {
        btCollisionObject *object = objects[i];
        if (object == nullptr || object->getInternalType() != btCollisionObject::CO_RIGID_BODY) continue;
        btRigidBody *body = btRigidBody::upcast(object);
        if (body == nullptr) continue;
        bool is_dynamic = body->getInvMass() != 0.0f;
        if (is_dynamic != dynamic_pass) continue;
        btCollisionShape *shape = body->getCollisionShape();
        if (shape == nullptr) continue;
        float matrix[16];
        matrix_from_transform(body->getWorldTransform(), matrix);
        int shape_type = shape->getShapeType();
        uint64_t matrix_address = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(matrix));
        if (shape_type == SPHERE_SHAPE_PROXYTYPE) {
            btSphereShape *sphere = static_cast<btSphereShape *>(shape);
            mmd_physics_debug_sphere(engine_arg, sphere->getRadius(), matrix_address);
        } else if (shape_type == BOX_SHAPE_PROXYTYPE) {
            btBoxShape *box = static_cast<btBoxShape *>(shape);
            btVector3 half = box->getHalfExtentsWithMargin();
            mmd_physics_debug_box(engine_arg, half.x(), half.y(), half.z(), matrix_address);
        } else if (shape_type == CAPSULE_SHAPE_PROXYTYPE) {
            btCapsuleShape *capsule = static_cast<btCapsuleShape *>(shape);
            float radius = capsule->getRadius();
            uint32_t radius_bits = 0;
            std::memcpy(&radius_bits, &radius, sizeof(radius_bits));
            mmd_physics_debug_capsule(engine_arg, radius_bits, capsule->getHalfHeight(), matrix_address);
        }
    }
}

static void transform_point(const float *matrix, const float *point, float *out)
{
    out[0] = point[0] * matrix[0] + point[1] * matrix[4] + point[2] * matrix[8] + matrix[12];
    out[1] = point[0] * matrix[1] + point[1] * matrix[5] + point[2] * matrix[9] + matrix[13];
    out[2] = point[0] * matrix[2] + point[1] * matrix[6] + point[2] * matrix[10] + matrix[14];
}

extern "C" uint32_t mmd_physics_setup_body(void *engine, void *model, void *body_addr, int localize_position)
{
    MmdRigidBodyDesc *body = static_cast<MmdRigidBodyDesc *>(body_addr);
    MmdBonePhysics *bones = mmd_model_bones(model);
    float bone_position[3];
    if (body->bone_index < 0) {
        std::memcpy(bone_position, bones[0].position, sizeof(bone_position));
    } else {
        std::memcpy(bone_position, bones[body->bone_index].position, sizeof(bone_position));
    }
    if (body->mode == 2) body->mode_flag1 = 1;
    if (body->mode == 0) body->mode_flag2 = 1;
    if (localize_position) {
        body->position[0] -= bone_position[0];
        body->position[1] -= bone_position[1];
        body->position[2] -= bone_position[2];
    }

    float rotation[16];
    float temp[16];
    mmd_D3DXMatrixRotationZ(rotation, body->rotation[2]);
    mmd_D3DXMatrixRotationX(temp, body->rotation[0]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    mmd_D3DXMatrixRotationY(temp, body->rotation[1]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    mmd_D3DXMatrixTranslation(temp, body->position[0], body->position[1], body->position[2]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    mmd_D3DXMatrixTranslation(temp, bone_position[0], bone_position[1], bone_position[2]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    uint32_t id = mmd_physics_create_body(engine, body->shape_type, body->size, rotation, body->mode,
            body->mass, body->linear_damping, body->angular_damping, body->restitution, body->friction,
            body->group, body->mask, &body->body);
    body->id = id;
    if (body->bone_index >= 0 && body->mode > 0) {
        bones[body->bone_index].physics_enabled = 1;
    }

    float inverse[16];
    mmd_D3DXMatrixTranslation(inverse, -bone_position[0], -bone_position[1], -bone_position[2]);
    mmd_D3DXMatrixTranslation(temp, -body->position[0], -body->position[1], -body->position[2]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    mmd_D3DXMatrixRotationY(temp, -body->rotation[1]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    mmd_D3DXMatrixRotationX(temp, -body->rotation[0]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    mmd_D3DXMatrixRotationZ(temp, -body->rotation[2]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    std::memcpy(body->matrix, inverse, sizeof(inverse));
    return id;
}


extern "C" uint32_t mmd_physics_setup_project_body(void *engine, void *model, void *body_addr)
{
    MmdRigidBodyDesc *body = static_cast<MmdRigidBodyDesc *>(body_addr);
    MmdBonePhysics *bones = mmd_model_bones(model);
    MmdBonePhysics *bone = body->bone_index < 0 ? &bones[0] : &bones[body->bone_index];
    float rotation[16];
    float temp[16];
    mmd_D3DXMatrixRotationZ(rotation, body->rotation[2]);
    mmd_D3DXMatrixRotationX(temp, body->rotation[0]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    mmd_D3DXMatrixRotationY(temp, body->rotation[1]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    mmd_D3DXMatrixTranslation(temp, body->position[0], body->position[1], body->position[2]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    mmd_D3DXMatrixTranslation(temp, bone->position[0], bone->position[1], bone->position[2]);
    mmd_D3DXMatrixMultiply(rotation, rotation, temp);
    mmd_D3DXMatrixMultiply(rotation, rotation, bone->matrix);
    uint32_t id = mmd_physics_create_body(engine, body->shape_type, body->size, rotation, body->mode,
            body->mass, body->linear_damping, body->angular_damping, body->restitution, body->friction,
            body->group, body->mask, &body->body);
    body->id = id;
    if (body->bone_index >= 0 && body->mode > 0) {
        bones[body->bone_index].physics_enabled = 1;
    }
    float inverse[16];
    mmd_D3DXMatrixTranslation(inverse, -bone->position[0], -bone->position[1], -bone->position[2]);
    mmd_D3DXMatrixTranslation(temp, -body->position[0], -body->position[1], -body->position[2]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    mmd_D3DXMatrixRotationY(temp, -body->rotation[1]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    mmd_D3DXMatrixRotationX(temp, -body->rotation[0]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    mmd_D3DXMatrixRotationZ(temp, -body->rotation[2]);
    mmd_D3DXMatrixMultiply(inverse, inverse, temp);
    std::memcpy(body->matrix, inverse, sizeof(inverse));
    return id;
}

extern "C" uint32_t mmd_physics_setup_constraint(void *engine, void *model, void *joint_addr)
{
    MmdJointDesc *joint = static_cast<MmdJointDesc *>(joint_addr);
    MmdRigidBodyDesc *bodies = mmd_model_rigid_bodies(model);
    MmdRigidBodyDesc *body_a = &bodies[joint->body_a];
    MmdRigidBodyDesc *body_b = &bodies[joint->body_b];
    float position_a[3];
    float position_b[3];
    transform_point(body_a->matrix, joint->position, position_a);
    transform_point(body_b->matrix, joint->position, position_b);
    float length_a = std::sqrt(position_a[1] * position_a[1] + position_a[0] * position_a[0] + position_a[2] * position_a[2]);
    float length_b = std::sqrt(position_b[1] * position_b[1] + position_b[0] * position_b[0] + position_b[2] * position_b[2]);
    joint->threshold = length_a + length_b;
    float limit_x = std::fabs(joint->move_upper[0]);
    if (limit_x < std::fabs(joint->move_lower[0])) limit_x = joint->move_lower[0];
    float limit_y = std::fabs(joint->move_upper[1]);
    if (limit_y < std::fabs(joint->move_lower[1])) limit_y = joint->move_lower[1];
    float limit_z = std::fabs(joint->move_upper[2]);
    if (limit_z < std::fabs(joint->move_lower[2])) limit_z = joint->move_lower[2];
    joint->threshold += std::sqrt(limit_y * limit_y + limit_x * limit_x + limit_z * limit_z);

    float joint_rotation[16];
    float temp[16];
    mmd_D3DXMatrixRotationZ(joint_rotation, joint->rotation[2]);
    mmd_D3DXMatrixRotationX(temp, joint->rotation[0]);
    mmd_D3DXMatrixMultiply(joint_rotation, joint_rotation, temp);
    mmd_D3DXMatrixRotationY(temp, joint->rotation[1]);
    mmd_D3DXMatrixMultiply(joint_rotation, joint_rotation, temp);

    float rotation_a[16];
    float rotation_b[16];
    std::memcpy(rotation_a, joint_rotation, sizeof(rotation_a));
    mmd_D3DXMatrixRotationY(temp, -body_a->rotation[1]);
    mmd_D3DXMatrixMultiply(rotation_a, rotation_a, temp);
    mmd_D3DXMatrixRotationX(temp, -body_a->rotation[0]);
    mmd_D3DXMatrixMultiply(rotation_a, rotation_a, temp);
    mmd_D3DXMatrixRotationZ(temp, -body_a->rotation[2]);
    mmd_D3DXMatrixMultiply(rotation_a, rotation_a, temp);
    float quaternion_a[4];
    mmd_D3DXQuaternionRotationMatrix(quaternion_a, rotation_a);

    std::memcpy(rotation_b, joint_rotation, sizeof(rotation_b));
    mmd_D3DXMatrixRotationY(temp, -body_b->rotation[1]);
    mmd_D3DXMatrixMultiply(rotation_b, rotation_b, temp);
    mmd_D3DXMatrixRotationX(temp, -body_b->rotation[0]);
    mmd_D3DXMatrixMultiply(rotation_b, rotation_b, temp);
    mmd_D3DXMatrixRotationZ(temp, -body_b->rotation[2]);
    mmd_D3DXMatrixMultiply(rotation_b, rotation_b, temp);
    float quaternion_b[4];
    mmd_D3DXQuaternionRotationMatrix(quaternion_b, rotation_b);

    uint32_t id = mmd_physics_create_constraint(engine, body_a->body, body_b->body,
            position_a, quaternion_a, position_b, quaternion_b,
            joint->move_upper, joint->move_lower, joint->rotation_upper, joint->rotation_lower,
            joint->spring_move, joint->spring_rotation);
    joint->id = id;
    return id;
}

extern "C" void mmd_physics_draw_debug(void *engine_ptr, uint64_t arg)
{
    (void)arg;
    MmdPhysicsState *state = get_state(engine_ptr);
    if (state == nullptr || state->world == nullptr) return;
    int64_t *engine_arg = reinterpret_cast<int64_t *>(state->engine);
    debug_draw_pass(state, engine_arg, true);
    debug_draw_pass(state, engine_arg, false);
}
