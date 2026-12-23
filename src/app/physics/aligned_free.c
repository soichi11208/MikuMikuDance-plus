#include "mmd_unit.h"

uint64_t mmd_aligned_free(int64_t pointer)
{
    if (pointer != 0) {
        void *raw = *(void **)(pointer - 8);
        ((void (*)(void *))PTR_free_1401420f8)(raw);
    }
    return 0;
}
