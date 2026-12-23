#ifndef MMD_PHYSICS_ENGINE_H
#define MMD_PHYSICS_ENGINE_H

#include <stdint.h>

struct MmdPhysicsState;

typedef struct MmdPhysicsEngine {
    void *engine_ctx;
    void *debug_resources[10];
    struct MmdPhysicsState *state;
} MmdPhysicsEngine;

#endif
