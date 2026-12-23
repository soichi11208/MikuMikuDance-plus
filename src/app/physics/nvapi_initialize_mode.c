#include "mmd_unit.h"
#include "mmd_nvapi_dispatch.h"

uint32_t mmd_nvapi_initialize_mode(uint32_t mode)
{
    u64 function = mmd_nvapi_resolve(0xbe7692ecULL, &DAT_140141870, &DAT_140141878);
    return mmd_nvapi_call_u32(0xbe7692ecULL, function, mode);
}
