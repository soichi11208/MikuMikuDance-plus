#include "mmd_unit.h"
#include "mmd_physics_debug.h"

void mmd_physics_debug_color(int64_t engine_addr, uint32_t red, uint8_t green, uint8_t blue)
{
    MmdPhysicsEngine *engine = (MmdPhysicsEngine *)(uintptr_t)engine_addr;
    uint32_t color = ((red & 0xffu) << 16) | ((uint32_t)green << 8) | blue | 0xff000000u;
    static const struct { int index; uint32_t size; } buffers[] = {
        {0, 0x3a0},
        {2, 0x80},
        {4, 0x210},
        {6, 0x100},
    };
    for (unsigned int i = 0; i < sizeof(buffers) / sizeof(buffers[0]); ++i) {
        MMD_VBUF *buffer = (MMD_VBUF *)engine->debug_resources[buffers[i].index];
        void *data = NULL;
        mmd_physics_debug_lock_vertices(buffer, buffers[i].size, &data);
        for (uint32_t offset = 0; offset < buffers[i].size; offset += 0x10) {
            *(uint32_t *)((uint8_t *)data + offset + 0xc) = color;
        }
        mmd_physics_debug_unlock_vertices(buffer);
    }
}
