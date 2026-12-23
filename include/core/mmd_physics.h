#ifndef MMD_PHYSICS_H
#define MMD_PHYSICS_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Engine lifetime (implemented with Bullet 2.75 in src/platform/physics). */
uint8_t mmd_physics_init(void *engine);
void mmd_physics_shutdown(void *engine);

/* World helpers replacing the old hard-coded Bullet vtable calls. */
uint32_t mmd_physics_step_simulation(void *engine, float time_step, int max_sub_steps, float fixed_time_step);
void mmd_physics_set_gravity(void *engine, const float *gravity);
void mmd_physics_set_ground_collision_flags(void *engine, int flags);
void mmd_physics_reset_solver(void *engine);

#ifdef __cplusplus
}
#endif

#endif
