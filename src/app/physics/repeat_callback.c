#include "mmd_unit.h"

uint64_t mmd_repeat_callback(int64_t self, int64_t step, int count, uint64_t *callback)
{
    while (--count >= 0) {
        ((void (*)(int64_t))*callback)(self);
        self += step;
    }
    return 0;
}
