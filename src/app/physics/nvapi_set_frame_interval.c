#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_set_frame_interval(uint64_t context, uint32_t interval)
{
    u64 function = mmd_nvapi_resolve(0x3dd6b54bULL, &DAT_140141a08, &DAT_140141a10);
    return mmd_nvapi_call_context_u32(0x3dd6b54bULL, function, context, interval);
}
