#include "mmd_unit.h"

typedef void *(*mmd_raw_alloc_fn)(uint64_t);

#define g_bt_alloc_fn    (*(mmd_raw_alloc_fn *)0x101420f0ULL)
#define g_bt_alloc_count (*(int32_t *)0x10143d10ULL)

uint64_t mmd_bt_aligned_alloc(uint64_t size, unsigned int alignment)
{
    g_bt_alloc_count++;

    uint64_t raw = (uint64_t)(uintptr_t)g_bt_alloc_fn((int64_t)(int)(alignment - 1) + 8 + size);
    if (raw == 0) {
        return 0;
    }

    uint64_t aligned = (uint64_t)((alignment - (int)raw - 8) & (alignment - 1)) + 8 + raw;
    *(uint64_t *)(aligned - 8) = raw;
    return aligned;
}
