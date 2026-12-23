#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_create_context(uint64_t device, uint64_t context_ptr)
{
    u64 function = mmd_nvapi_resolve(0xac7e37f4ULL, &DAT_140141918, &DAT_140141920);
    return mmd_nvapi_call_context_u64(0xac7e37f4ULL, function, device, context_ptr);
}
