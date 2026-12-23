#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_query_state(uint64_t context, uint64_t buffer)
{
    u64 function = mmd_nvapi_resolve(0x1fb0bc30ULL, &DAT_140141978, &DAT_140141980);
    return mmd_nvapi_call_context_u64(0x1fb0bc30ULL, function, context, buffer);
}
