#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_destroy_context(uint64_t context)
{
    u64 function = mmd_nvapi_resolve(0x3a153134ULL, &DAT_140141930, &DAT_140141938);
    return mmd_nvapi_call_context(0x3a153134ULL, function, context);
}
