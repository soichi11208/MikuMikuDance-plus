#ifndef MMD_PHYSICS_H
#define MMD_PHYSICS_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

uint8_t mmd_physics_init(void *engine);
void mmd_physics_shutdown(void *engine);
uint32_t mmd_physics_step_simulation(void *engine, float time_step, int max_sub_steps, float fixed_time_step);
void mmd_physics_set_gravity(void *engine, const float *gravity);
void mmd_physics_set_ground_collision_flags(void *engine, int flags);
void mmd_physics_reset_solver(void *engine);

uint32_t mmd_physics_create_body(void *engine, int shape_type, const float *size, const float *matrix,
                                 int mode, float mass, float linear_damping, float angular_damping,
                                 float restitution, float friction, uint32_t group, uint16_t mask,
                                 void **body_out);
uint32_t mmd_physics_create_constraint(void *engine, void *body_a, void *body_b,
                                       const float *position_a, const float *rotation_a,
                                       const float *position_b, const float *rotation_b,
                                       const float *move_upper, const float *move_lower,
                                       const float *rotation_upper, const float *rotation_lower,
                                       const float *spring_move, const float *spring_rotation);
void mmd_physics_remove_body(void *engine, uint32_t id);
void mmd_physics_remove_constraint(void *engine, uint32_t id);
void mmd_physics_draw_debug(void *engine, uint64_t arg);

void mmd_physics_body_set_motion_transform(void *body, const float *matrix);
void mmd_physics_body_get_matrix(const void *body, float *matrix);
void mmd_physics_body_set_matrix(void *body, const float *matrix);
void mmd_physics_body_zero_velocity(void *body);
void mmd_physics_body_reset_motion(void *body);
void mmd_physics_body_set_kinematic(void *body, int kinematic);

uint32_t mmd_physics_setup_body(void *engine, void *model, void *body, int localize_position);
uint32_t mmd_physics_setup_project_body(void *engine, void *model, void *body);
uint32_t mmd_physics_setup_constraint(void *engine, void *model, void *joint);

#ifdef __cplusplus
}
#endif

#endif
