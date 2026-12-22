#include "mmd_unit.h"

uint64_t mmd_bt_aligned_free(int64_t aligned_ptr)
{
    void (*free_fn)(void *) = *(void (**)(void *))PTR_free_1401420f8;
    if (aligned_ptr != 0) {
        void *raw_ptr = *(void **)(aligned_ptr - 8);
        free_fn(raw_ptr);
    }
    return 0;
}
