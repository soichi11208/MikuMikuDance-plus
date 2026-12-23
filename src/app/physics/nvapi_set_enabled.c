#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_set_enabled(uint64_t context, uint8_t enabled)
{
    u64 function = mmd_nvapi_resolve(0x3cd58f89ULL, &DAT_140141ab0, &DAT_140141ab8);
    return mmd_nvapi_call_context_u8(0x3cd58f89ULL, function, context, enabled);
}
