#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_initialize_fallback(void)
{
    u64 function = mmd_nvapi_resolve(0x239c4545ULL, &DAT_1401418d0, &DAT_1401418d8);
    return mmd_nvapi_call_void(0x239c4545ULL, function);
}
