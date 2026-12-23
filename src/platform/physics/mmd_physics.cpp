#include "mmd_physics.h"

#include "btBulletDynamicsCommon.h"
#include "BulletCollision/BroadphaseCollision/btAxisSweep3.h"
#include "BulletCollision/CollisionShapes/btBoxShape.h"
#include "BulletCollision/CollisionShapes/btCapsuleShape.h"
#include "BulletCollision/CollisionShapes/btSphereShape.h"
#include "BulletCollision/CollisionShapes/btStaticPlaneShape.h"
#include "BulletDynamics/ConstraintSolver/btGeneric6DofSpringConstraint.h"
#include "LinearMath/btDefaultMotionState.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <vector>

/* MMD calls this D3DX helper with the row-vector matrices it builds itself. */
extern "C" void *mmd_D3DXQuaternionRotationMatrix(void *out, const void *matrix);
extern "C" uint64_t mmd_bt_034(int64_t *, float, uint64_t);
extern "C" uint64_t mmd_bt_035(int64_t *, float, float, float, uint64_t);
extern "C" uint64_t mmd_bt_036(int64_t *, uint32_t, float, uint64_t);
extern "C" uint64_t mmd_bt_037(int64_t, uint32_t, uint8_t, uint8_t);

struct MmdPhysicsEngine;
struct MmdPhysicsBody;
struct MmdPhysicsState;

struct MmdPhysicsEngine {
    void *engine_ctx;            /* 0x00 */
    void *debug_resources[10];   /* 0x08 .. 0x50, owned by physics_util_030.c */
    void *collision_configuration; /* 0x58 */
    void *dispatcher;            /* 0x60 */
    void *broadphase;            /* 0x68 */
    void *internal_state;        /* 0x70, replaces the old constraint id counter */
    void *solver;                /* 0x78 */
    void *world;                 /* 0x80 */
    void *ground_body;           /* 0x88 */
};
static_assert(sizeof(MmdPhysicsEngine) == 0x90, "engine layout");
static_assert(offsetof(MmdPhysicsEngine, internal_state) == 0x70, "state slot");

/*
 * MMD's decompiled physics sync code directly reads/writes the rigid body
 * transform at +0x10 and the linear/angular velocities at +0x150/+0x160, and
 * calls the motion-state setter through body+0x218.  Keep those mirrors and a
 * small hand-built vtable facade so the restored glue stays source-compatible
 * while the actual simulation runs on upstream Bullet 2.75 objects.
 */
struct alignas(16) MmdPhysicsBody {
    uint8_t reserved0[0x10];
    uint8_t transform[0x40];     /* 0x10: mirrored btTransform */
    uint8_t interpolation_transform[0x40]; /* 0x50 */
    uint8_t interpolation_linear_velocity[0x10]; /* 0x90 */
    uint8_t interpolation_angular_velocity[0x10]; /* 0xa0 */
    uint8_t pad_b[0xe0 - 0xb0];
    uint32_t collision_flags;    /* 0xe0 */
    uint8_t pad_c[0x150 - 0xe4];
    uint8_t linear_velocity[0x10];  /* 0x150 */
    uint8_t angular_velocity[0x10]; /* 0x160 */
    uint8_t pad_d[0x218 - 0x170];
    void *motion_facade;         /* 0x218: setter facade used by physics_body_sync */

    uint32_t id;
    uint32_t pad3;
    btRigidBody *body;
    btCollisionShape *shape;
    btMotionState *motion;
    MmdPhysicsEngine *engine;
};
static_assert(offsetof(MmdPhysicsBody, transform) == 0x10, "transform mirror");
static_assert(offsetof(MmdPhysicsBody, interpolation_transform) == 0x50, "interpolation mirror");
static_assert(offsetof(MmdPhysicsBody, interpolation_linear_velocity) == 0x90, "interpolation velocity mirror");
static_assert(offsetof(MmdPhysicsBody, interpolation_angular_velocity) == 0xa0, "interpolation velocity mirror");
static_assert(offsetof(MmdPhysicsBody, collision_flags) == 0xe0, "collision flag mirror");
static_assert(offsetof(MmdPhysicsBody, linear_velocity) == 0x150, "velocity mirror");
static_assert(offsetof(MmdPhysicsBody, angular_velocity) == 0x160, "velocity mirror");
static_assert(offsetof(MmdPhysicsBody, motion_facade) == 0x218, "facade mirror");
static_assert(sizeof(btTransform) == 0x40, "btTransform layout");

struct MmdMotionFacade {
    void **vtable;
    MmdPhysicsBody *owner;
};

struct MmdConstraintRecord {
    uint32_t id;
    btTypedConstraint *constraint;
    btRigidBody *body_a;
    btRigidBody *body_b;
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
    std::vector<MmdPhysicsBody *> bodies;
    std::vector<MmdConstraintRecord> constraints;
    uint32_t next_body_id;
    uint32_t next_constraint_id;
};

static uint64_t facade_set_world_transform(void *self, const void *transform);
static void *g_motion_facade_vtable[3] = {
    nullptr, nullptr, reinterpret_cast<void *>(&facade_set_world_transform)
};

class MmdMotionState : public btMotionState {
public:
    explicit MmdMotionState(MmdPhysicsBody *owner) : m_owner(owner) {}
    virtual void getWorldTransform(btTransform &worldTrans) const {
        std::memcpy(&worldTrans, m_owner->transform, sizeof(btTransform));
    }
    virtual void setWorldTransform(const btTransform &worldTrans) {
        std::memcpy(m_owner->transform, &worldTrans, sizeof(btTransform));
    }
private:
    MmdPhysicsBody *m_owner;
};

static uint64_t facade_set_world_transform(void *self, const void *transform)
{
    MmdMotionFacade *facade = static_cast<MmdMotionFacade *>(self);
    if (facade == nullptr || facade->owner == nullptr || transform == nullptr) {
        return 0;
    }
    MmdPhysicsBody *body = facade->owner;
    std::memcpy(body->transform, transform, sizeof(btTransform));
    if (body->body != nullptr) {
        btTransform value;
        std::memcpy(&value, transform, sizeof(value));
        body->body->setWorldTransform(value);
    }
    return 0;
}

static MmdPhysicsState *physics_state(void *engine_ptr)
{
    MmdPhysicsEngine *engine = static_cast<MmdPhysicsEngine *>(engine_ptr);
    return engine != nullptr ? static_cast<MmdPhysicsState *>(engine->internal_state) : nullptr;
}

static btTransform transform_from_matrix4(const float *m)
{
    float q[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    mmd_D3DXQuaternionRotationMatrix(q, m);
    btMatrix3x3 basis;
    basis.setRotation(btQuaternion(q[0], q[1], q[2], q[3]));
    return btTransform(basis, btVector3(m[12], m[13], m[14]));
}

static btTransform transform_from_quat_origin(const uint64_t *quat, const uint64_t *origin)
{
    const float *q = reinterpret_cast<const float *>(quat);
    float o[3];
    std::memcpy(o, origin, sizeof(o));
    btMatrix3x3 basis;
    basis.setRotation(btQuaternion(q[0], q[1], q[2], q[3]));
    return btTransform(basis, btVector3(o[0], o[1], o[2]));
}

static float wrap_angle(float value)
{
    const float two_pi = 6.2831855f;
    const float pi = 3.1415927f;
    float v = std::fmod(value, two_pi);
    if (v < -pi) {
        v += two_pi;
    } else if (v > pi) {
        v -= two_pi;
    }
    return v;
}

static void mirror_from_body(MmdPhysicsBody *body)
{
    const btTransform &t = body->body->getWorldTransform();
    std::memcpy(body->transform, &t, sizeof(t));
    const btTransform &it = body->body->getInterpolationWorldTransform();
    std::memcpy(body->interpolation_transform, &it, sizeof(it));
    btVector3 interpolation_linear = body->body->getInterpolationLinearVelocity();
    btVector3 interpolation_angular = body->body->getInterpolationAngularVelocity();
    std::memcpy(body->interpolation_linear_velocity, &interpolation_linear, sizeof(interpolation_linear));
    std::memcpy(body->interpolation_angular_velocity, &interpolation_angular, sizeof(interpolation_angular));
    btVector3 linear = body->body->getLinearVelocity();
    btVector3 angular = body->body->getAngularVelocity();
    std::memcpy(body->linear_velocity, &linear, sizeof(linear));
    std::memcpy(body->angular_velocity, &angular, sizeof(angular));
    body->collision_flags = static_cast<uint32_t>(body->body->getCollisionFlags());
}

static void mirror_to_body(MmdPhysicsBody *body)
{
    btTransform t;
    btTransform interpolation_transform;
    btVector3 interpolation_linear;
    btVector3 interpolation_angular;
    btVector3 linear;
    btVector3 angular;
    std::memcpy(&t, body->transform, sizeof(t));
    std::memcpy(&interpolation_transform, body->interpolation_transform, sizeof(interpolation_transform));
    std::memcpy(&interpolation_linear, body->interpolation_linear_velocity, sizeof(interpolation_linear));
    std::memcpy(&interpolation_angular, body->interpolation_angular_velocity, sizeof(interpolation_angular));
    std::memcpy(&linear, body->linear_velocity, sizeof(linear));
    std::memcpy(&angular, body->angular_velocity, sizeof(angular));
    body->body->setWorldTransform(t);
    body->body->setInterpolationWorldTransform(interpolation_transform);
    body->body->setInterpolationLinearVelocity(interpolation_linear);
    body->body->setInterpolationAngularVelocity(interpolation_angular);
    body->body->setLinearVelocity(linear);
    body->body->setAngularVelocity(angular);
    body->body->setCollisionFlags(static_cast<int>(body->collision_flags));
}

static void destroy_body_record(MmdPhysicsState *state, std::vector<MmdPhysicsBody *>::iterator it)
{
    MmdPhysicsBody *body = *it;
    if (body->body != nullptr) {
        state->world->removeRigidBody(body->body);
    }
    if (body->body != nullptr) delete body->body;
    if (body->shape != nullptr) delete body->shape;
    if (body->motion != nullptr) delete body->motion;
    if (body->motion_facade != nullptr) delete static_cast<MmdMotionFacade *>(body->motion_facade);
    state->bodies.erase(it);
    delete body;
}

static void remove_constraints_for_body(MmdPhysicsState *state, btRigidBody *body)
{
    for (size_t i = 0; i < state->constraints.size(); ) {
        MmdConstraintRecord &rec = state->constraints[i];
        if (rec.body_a == body || rec.body_b == body) {
            if (rec.constraint != nullptr) {
                state->world->removeConstraint(rec.constraint);
                delete rec.constraint;
            }
            state->constraints.erase(state->constraints.begin() + static_cast<std::ptrdiff_t>(i));
        } else {
            ++i;
        }
    }
}

extern "C" uint8_t mmd_physics_init(void *engine_ptr)
{
    MmdPhysicsEngine *engine = static_cast<MmdPhysicsEngine *>(engine_ptr);
    if (engine == nullptr) return 0;
    if (engine->internal_state != nullptr) mmd_physics_shutdown(engine);
    MmdPhysicsState *state = new (std::nothrow) MmdPhysicsState();
    if (state == nullptr) return 0;
    state->engine = engine;
    state->config = new btDefaultCollisionConfiguration();
    state->dispatcher = new btCollisionDispatcher(state->config);
    state->broadphase = new bt32BitAxisSweep3(
        btVector3(-10000.0f, -10000.0f, -10000.0f),
        btVector3(10000.0f, 10000.0f, 10000.0f), 1500000u);
    state->solver = new btSequentialImpulseConstraintSolver();
    state->world = new btDiscreteDynamicsWorld(state->dispatcher, state->broadphase, state->solver, state->config);
    state->world->setForceUpdateAllAabbs(false);
    state->world->setGravity(btVector3(0.0f, -98.0f, 0.0f));
    state->ground_shape = new btStaticPlaneShape(btVector3(0.0f, 1.0f, 0.0f), 0.0f);
    state->ground_motion = new btDefaultMotionState(btTransform::getIdentity());
    btRigidBody::btRigidBodyConstructionInfo ground_info(0.0f, state->ground_motion, state->ground_shape, btVector3(0.0f, 0.0f, 0.0f));
    state->ground = new btRigidBody(ground_info);
    state->world->addRigidBody(state->ground, static_cast<short>(0x8000), static_cast<short>(0xffff));
    state->ground->setRestitution(0.88f);
    state->next_body_id = 1; /* the ground object consumed the original id 0 */
    state->next_constraint_id = 0;
    engine->collision_configuration = state->config;
    engine->dispatcher = state->dispatcher;
    engine->broadphase = state->broadphase;
    engine->internal_state = state;
    engine->solver = state->solver;
    engine->world = state->world;
    engine->ground_body = state->ground;
    return 1;
}

extern "C" void mmd_physics_shutdown(void *engine_ptr)
{
    MmdPhysicsEngine *engine = static_cast<MmdPhysicsEngine *>(engine_ptr);
    if (engine == nullptr) return;
    MmdPhysicsState *state = static_cast<MmdPhysicsState *>(engine->internal_state);
    if (state == nullptr) return;
    if (state->world != nullptr) {
        for (size_t i = 0; i < state->constraints.size(); ++i) {
            if (state->constraints[i].constraint != nullptr) {
                state->world->removeConstraint(state->constraints[i].constraint);
                delete state->constraints[i].constraint;
            }
        }
        state->constraints.clear();
        while (!state->bodies.empty()) {
            destroy_body_record(state, state->bodies.begin());
        }
        if (state->ground != nullptr) {
            state->world->removeRigidBody(state->ground);
        }
    }
    if (state->ground != nullptr) delete state->ground;
    if (state->ground_motion != nullptr) delete state->ground_motion;
    if (state->ground_shape != nullptr) delete state->ground_shape;
    if (state->world != nullptr) delete state->world;
    if (state->solver != nullptr) delete state->solver;
    if (state->broadphase != nullptr) delete state->broadphase;
    if (state->dispatcher != nullptr) delete state->dispatcher;
    if (state->config != nullptr) delete state->config;
    engine->collision_configuration = nullptr;
    engine->dispatcher = nullptr;
    engine->broadphase = nullptr;
    engine->internal_state = nullptr;
    engine->solver = nullptr;
    engine->world = nullptr;
    engine->ground_body = nullptr;
    delete state;
}

extern "C" uint32_t mmd_physics_step_simulation(void *engine_ptr, float time_step, int max_sub_steps, float fixed_time_step)
{
    MmdPhysicsState *state = physics_state(engine_ptr);
    if (state == nullptr || state->world == nullptr) return 0;
    for (size_t i = 0; i < state->bodies.size(); ++i) {
        mirror_to_body(state->bodies[i]);
    }
    int result = state->world->stepSimulation(time_step, max_sub_steps, fixed_time_step);
    for (size_t i = 0; i < state->bodies.size(); ++i) {
        mirror_from_body(state->bodies[i]);
    }
    return static_cast<uint32_t>(result);
}

extern "C" void mmd_physics_set_gravity(void *engine_ptr, const float *gravity)
{
    MmdPhysicsState *state = physics_state(engine_ptr);
    if (state == nullptr || state->world == nullptr || gravity == nullptr) return;
    state->world->setGravity(btVector3(gravity[0], gravity[1], gravity[2]));
}

extern "C" void mmd_physics_set_ground_collision_flags(void *engine_ptr, int flags)
{
    MmdPhysicsState *state = physics_state(engine_ptr);
    if (state == nullptr || state->ground == nullptr) return;
    state->ground->setCollisionFlags(flags);
}

extern "C" void mmd_physics_reset_solver(void *engine_ptr)
{
    MmdPhysicsState *state = physics_state(engine_ptr);
    if (state == nullptr || state->solver == nullptr) return;
    state->solver->reset();
}

extern "C" uint64_t *mmd_bt_rigidbody_create(int64_t a0, uint64_t *a1, uint8_t a2, float *a3, uint32_t *a4, uint8_t a5, float a6, float a7, float a8, float a9, float a10, uint32_t a11, uint16_t a12)
{
    MmdPhysicsState *state = physics_state(reinterpret_cast<void *>(a0));
    if (state == nullptr || state->world == nullptr || a1 == nullptr || a3 == nullptr || a4 == nullptr) {
        return a1;
    }
    btCollisionShape *shape = nullptr;
    if (a2 == 0) {
        shape = new btSphereShape(a3[0]);
    } else if (a2 == 1) {
        shape = new btBoxShape(btVector3(a3[0], a3[1], a3[2]));
    } else if (a2 == 2) {
        shape = new btCapsuleShape(a3[0], a3[1]);
    } else {
        a1[0] = 0xffffffffULL;
        a1[1] = 0;
        return a1;
    }
    MmdPhysicsBody *wrapper = new (std::nothrow) MmdPhysicsBody();
    if (wrapper == nullptr) {
        delete shape;
        a1[0] = 0xffffffffULL;
        a1[1] = 0;
        return a1;
    }
    std::memset(wrapper, 0, sizeof(*wrapper));
    wrapper->id = state->next_body_id++;
    wrapper->shape = shape;
    wrapper->engine = state->engine;
    btTransform initial = transform_from_matrix4(reinterpret_cast<const float *>(a4));
    std::memcpy(wrapper->transform, &initial, sizeof(initial));
    MmdMotionState *motion = new MmdMotionState(wrapper);
    wrapper->motion = motion;
    float mass = (a5 == 0) ? 0.0f : a6;
    btVector3 local_inertia(0.0f, 0.0f, 0.0f);
    shape->calculateLocalInertia(mass, local_inertia);
    btRigidBody::btRigidBodyConstructionInfo info(mass, motion, shape, local_inertia);
    btRigidBody *body = new btRigidBody(info);
    wrapper->body = body;
    MmdMotionFacade *facade = new (std::nothrow) MmdMotionFacade();
    if (facade == nullptr) {
        delete body;
        delete motion;
        delete shape;
        delete wrapper;
        a1[0] = 0xffffffffULL;
        a1[1] = 0;
        return a1;
    }
    facade->vtable = g_motion_facade_vtable;
    facade->owner = wrapper;
    wrapper->motion_facade = facade;
    short group = static_cast<short>(1u << (a11 & 0x1f));
    short mask = static_cast<short>(a12);
    state->world->addRigidBody(body, group, mask);
    body->setDamping(a7, a8);
    body->setRestitution(a9);
    body->setFriction(a10);
    if (a5 == 0) {
        body->setCollisionFlags(body->getCollisionFlags() | btCollisionObject::CF_KINEMATIC_OBJECT);
    }
    body->setActivationState(DISABLE_DEACTIVATION);
    mirror_from_body(wrapper);
    state->bodies.push_back(wrapper);
    a1[0] = static_cast<uint64_t>(wrapper->id);
    a1[1] = reinterpret_cast<uint64_t>(wrapper);
    return a1;
}

extern "C" uint64_t mmd_bt_constraint_setup(int64_t self, uint64_t arg, uint64_t n, uint64_t *ptr, uint64_t *src, uint64_t *dst, uint64_t *data, uint64_t *parg0, uint64_t *parg1, uint64_t *parg2, uint64_t *parg3, float *vec, float *mat)
{
    MmdPhysicsState *state = physics_state(reinterpret_cast<void *>(self));
    MmdPhysicsBody *body_a = reinterpret_cast<MmdPhysicsBody *>(arg);
    MmdPhysicsBody *body_b = reinterpret_cast<MmdPhysicsBody *>(n);
    if (state == nullptr || state->world == nullptr || body_a == nullptr || body_b == nullptr ||
        body_a->body == nullptr || body_b->body == nullptr ||
        ptr == nullptr || src == nullptr || dst == nullptr || data == nullptr ||
        parg0 == nullptr || parg1 == nullptr || parg2 == nullptr || parg3 == nullptr ||
        vec == nullptr || mat == nullptr) {
        return 0xffffffffULL;
    }
    btTransform frame_a = transform_from_quat_origin(src, ptr);
    btTransform frame_b = transform_from_quat_origin(data, dst);
    btGeneric6DofSpringConstraint *constraint = new btGeneric6DofSpringConstraint(*body_a->body, *body_b->body, frame_a, frame_b, true);
    const uint64_t *move_upper = parg0; /* joint+0x48: file upper limit, stored first by the loader */
    const uint64_t *move_lower = parg1; /* joint+0x54: file lower limit */
    const uint64_t *rot_upper = parg2;  /* joint+0x60 */
    const uint64_t *rot_lower = parg3;  /* joint+0x6c */
    float tmp[3];
    std::memcpy(tmp, move_lower, sizeof(tmp));
    constraint->setLinearLowerLimit(btVector3(tmp[0], tmp[1], tmp[2]));
    std::memcpy(tmp, move_upper, sizeof(tmp));
    constraint->setLinearUpperLimit(btVector3(tmp[0], tmp[1], tmp[2]));
    for (int i = 0; i < 3; ++i) {
        float lo = 0.0f;
        float hi = 0.0f;
        std::memcpy(&lo, reinterpret_cast<const uint8_t *>(rot_lower) + i * 4, sizeof(lo));
        std::memcpy(&hi, reinterpret_cast<const uint8_t *>(rot_upper) + i * 4, sizeof(hi));
        btRotationalLimitMotor *motor = constraint->getRotationalLimitMotor(i);
        motor->m_loLimit = wrap_angle(lo);
        motor->m_hiLimit = wrap_angle(hi);
    }
    state->world->addConstraint(constraint, false);
    bool has_spring = false;
    for (int i = 0; i < 3; ++i) {
        if (vec[i] > 0.0f) {
            constraint->enableSpring(i, true);
            constraint->setStiffness(i, vec[i]);
            has_spring = true;
        }
        if (mat[i] > 0.0f) {
            constraint->enableSpring(i + 3, true);
            constraint->setStiffness(i + 3, mat[i]);
            has_spring = true;
        }
    }
    if (has_spring) {
        constraint->setEquilibriumPoint();
    }
    uint32_t id = state->next_constraint_id++;
    constraint->setUserConstraintId(static_cast<int>(id));
    MmdConstraintRecord record;
    record.id = id;
    record.constraint = constraint;
    record.body_a = body_a->body;
    record.body_b = body_b->body;
    state->constraints.push_back(record);
    return static_cast<uint64_t>(id);
}

extern "C" uint64_t mmd_bt_031(int64_t self, int arg)
{
    MmdPhysicsState *state = physics_state(reinterpret_cast<void *>(self));
    if (state == nullptr || state->world == nullptr) return 0;
    for (size_t i = 0; i < state->constraints.size(); ++i) {
        if (state->constraints[i].id == static_cast<uint32_t>(arg)) {
            btTypedConstraint *constraint = state->constraints[i].constraint;
            if (constraint != nullptr) {
                state->world->removeConstraint(constraint);
                delete constraint;
            }
            state->constraints.erase(state->constraints.begin() + static_cast<std::ptrdiff_t>(i));
            return 0;
        }
    }
    return 0;
}

extern "C" uint64_t mmd_bt_032(int64_t self, int arg)
{
    MmdPhysicsState *state = physics_state(reinterpret_cast<void *>(self));
    if (state == nullptr || state->world == nullptr) return 0;
    for (size_t i = 0; i < state->bodies.size(); ++i) {
        MmdPhysicsBody *wrapper = state->bodies[i];
        if (wrapper->id == static_cast<uint32_t>(arg)) {
            remove_constraints_for_body(state, wrapper->body);
            destroy_body_record(state, state->bodies.begin() + static_cast<std::ptrdiff_t>(i));
            return 0;
        }
    }
    return 0;
}

static void transform_to_d3d_matrix(const btTransform &t, float out[16])
{
    const btMatrix3x3 basis = t.getBasis();
    const btVector3 origin = t.getOrigin();
    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 3; ++col) {
            out[col * 4 + row] = basis[row][col];
        }
        out[row * 4 + 3] = 0.0f;
    }
    out[12] = origin.x();
    out[13] = origin.y();
    out[14] = origin.z();
    out[15] = 1.0f;
}

static void debug_draw_pass(MmdPhysicsState *state, int64_t *engine_arg, bool dynamic_pass)
{
    btCollisionObjectArray &objects = state->world->getCollisionObjectArray();
    if (dynamic_pass) {
        mmd_bt_037(reinterpret_cast<int64_t>(engine_arg), 0xffu, 0, 0);
    } else {
        mmd_bt_037(reinterpret_cast<int64_t>(engine_arg), 0x9bu, 0xffu, 0);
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
        transform_to_d3d_matrix(body->getWorldTransform(), matrix);
        int shape_type = shape->getShapeType();
        if (shape_type == SPHERE_SHAPE_PROXYTYPE) {
            btSphereShape *sphere = static_cast<btSphereShape *>(shape);
            mmd_bt_034(engine_arg, sphere->getRadius(), static_cast<uint64_t>(reinterpret_cast<uintptr_t>(matrix)));
        } else if (shape_type == BOX_SHAPE_PROXYTYPE) {
            btBoxShape *box = static_cast<btBoxShape *>(shape);
            btVector3 half = box->getHalfExtentsWithMargin();
            mmd_bt_035(engine_arg, half.x(), half.y(), half.z(), static_cast<uint64_t>(reinterpret_cast<uintptr_t>(matrix)));
        } else if (shape_type == CAPSULE_SHAPE_PROXYTYPE) {
            btCapsuleShape *capsule = static_cast<btCapsuleShape *>(shape);
            float radius = capsule->getRadius();
            uint32_t radius_bits = 0;
            std::memcpy(&radius_bits, &radius, sizeof(radius_bits));
            mmd_bt_036(engine_arg, radius_bits, capsule->getHalfHeight(), static_cast<uint64_t>(reinterpret_cast<uintptr_t>(matrix)));
        }
    }
}

extern "C" uint64_t mmd_bt_033(int64_t *self, uint64_t arg)
{
    (void)arg;
    MmdPhysicsState *state = physics_state(reinterpret_cast<void *>(self));
    if (state == nullptr || state->world == nullptr) return 0;
    debug_draw_pass(state, self, true);
    debug_draw_pass(state, self, false);
    return 0;
}
