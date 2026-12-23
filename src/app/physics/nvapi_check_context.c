#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_check_context(uint64_t context)
{
    u64 function = mmd_nvapi_resolve(0xf6a1ad68ULL, &DAT_140141948, &DAT_140141950);
    return mmd_nvapi_call_context(0xf6a1ad68ULL, function, context);
}
