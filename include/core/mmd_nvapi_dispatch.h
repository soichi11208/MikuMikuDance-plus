#ifndef MMD_NVAPI_DISPATCH_H
#define MMD_NVAPI_DISPATCH_H

#include <stdint.h>
#include "mmd_base.h"

typedef u64 (*MmdNvapiQueryInterface)(u64 id);
typedef u32 (*MmdNvapiBeforeCall)(u64 id, u64 *context);
typedef u32 (*MmdNvapiAfterCall)(u64 id, u64 context, u32 result);
typedef u32 (*MmdNvapiFunctionU32)(u32 arg);
typedef u32 (*MmdNvapiFunctionVoid)(void);
typedef u32 (*MmdNvapiFunctionContext)(u64 context);
typedef u32 (*MmdNvapiFunctionContextU64)(u64 context, u64 arg);
typedef u32 (*MmdNvapiFunctionContextU32)(u64 context, u32 arg);
typedef u32 (*MmdNvapiFunctionContextU8)(u64 context, u8 arg);

static inline u64 mmd_nvapi_resolve(u64 id, volatile u64 *cache, volatile u8 *initialized)
{
    if (DAT_140143cf8 != 0 && *cache == 0 && *initialized == 0) {
        *cache = ((MmdNvapiQueryInterface)(uintptr_t)DAT_140143cf8)(id);
        *initialized = 1;
    }
    return *cache;
}

#define MMD_NVAPI_TRACE_BEGIN(id, context) \
    do { if (DAT_140143d00 != 0) ((MmdNvapiBeforeCall)(uintptr_t)DAT_140143d00)((id), &(context)); } while (0)
#define MMD_NVAPI_TRACE_END(id, context, result) \
    do { if (DAT_140143d08 != 0) ((MmdNvapiAfterCall)(uintptr_t)DAT_140143d08)((id), (context), (result)); } while (0)

static inline u32 mmd_nvapi_call_u32(u64 id, u64 fn_ptr, u32 arg)
{
    if (fn_ptr == 0) return 0xfffffffdu;
    u64 context = 0;
    MMD_NVAPI_TRACE_BEGIN(id, context);
    u32 result = ((MmdNvapiFunctionU32)(uintptr_t)fn_ptr)(arg);
    MMD_NVAPI_TRACE_END(id, context, result);
    return result;
}

static inline u32 mmd_nvapi_call_void(u64 id, u64 fn_ptr)
{
    if (fn_ptr == 0) return 0xfffffffdu;
    u64 context = 0;
    MMD_NVAPI_TRACE_BEGIN(id, context);
    u32 result = ((MmdNvapiFunctionVoid)(uintptr_t)fn_ptr)();
    MMD_NVAPI_TRACE_END(id, context, result);
    return result;
}

static inline u32 mmd_nvapi_call_context(u64 id, u64 fn_ptr, u64 context_arg)
{
    if (fn_ptr == 0) return 0xfffffffdu;
    u64 context = 0;
    MMD_NVAPI_TRACE_BEGIN(id, context);
    u32 result = ((MmdNvapiFunctionContext)(uintptr_t)fn_ptr)(context_arg);
    MMD_NVAPI_TRACE_END(id, context, result);
    return result;
}

static inline u32 mmd_nvapi_call_context_u64(u64 id, u64 fn_ptr, u64 context_arg, u64 arg)
{
    if (fn_ptr == 0) return 0xfffffffdu;
    u64 context = 0;
    MMD_NVAPI_TRACE_BEGIN(id, context);
    u32 result = ((MmdNvapiFunctionContextU64)(uintptr_t)fn_ptr)(context_arg, arg);
    MMD_NVAPI_TRACE_END(id, context, result);
    return result;
}

static inline u32 mmd_nvapi_call_context_u32(u64 id, u64 fn_ptr, u64 context_arg, u32 arg)
{
    if (fn_ptr == 0) return 0xfffffffdu;
    u64 context = 0;
    MMD_NVAPI_TRACE_BEGIN(id, context);
    u32 result = ((MmdNvapiFunctionContextU32)(uintptr_t)fn_ptr)(context_arg, arg);
    MMD_NVAPI_TRACE_END(id, context, result);
    return result;
}

static inline u32 mmd_nvapi_call_context_u8(u64 id, u64 fn_ptr, u64 context_arg, u8 arg)
{
    if (fn_ptr == 0) return 0xfffffffdu;
    u64 context = 0;
    MMD_NVAPI_TRACE_BEGIN(id, context);
    u32 result = ((MmdNvapiFunctionContextU8)(uintptr_t)fn_ptr)(context_arg, arg);
    MMD_NVAPI_TRACE_END(id, context, result);
    return result;
}

#endif
