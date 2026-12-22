#ifndef MMD_BASE_H
#define MMD_BASE_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

static inline float mmd_float_from_bits(uint32_t bits) {
  float value; memcpy(&value, &bits, sizeof value); return value;
}
static inline uint32_t mmd_float_to_bits(float value) {
  uint32_t bits; memcpy(&bits, &value, sizeof bits); return bits;
}
static inline float mmd_fabs_f(float value) {
  return mmd_float_from_bits(mmd_float_to_bits(value) & 0x7fffffffU);
}

typedef uint8_t   u8;   typedef int8_t   s8;
typedef uint16_t  u16;  typedef int16_t  s16;
typedef uint32_t  u32;  typedef int32_t  s32;
typedef uint64_t  u64;  typedef int64_t  s64;
typedef long long   longlong_t;
typedef unsigned long long ulonglong_t;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
typedef unsigned long ulong;
typedef unsigned char byte;
typedef signed char sbyte;
typedef u64 mmd_u24;
typedef u64 mmd_u40;
typedef u64 mmd_u48;
typedef u64 mmd_u56;
typedef u64 int7, uint7, uint3, uint5, uint6;

#ifdef __clang__
typedef signed _BitInt(24) int3;
typedef signed _BitInt(48) int6;
#else
typedef int32_t int3;
typedef int64_t int6;
#endif

typedef int code();

typedef unsigned __int128 mm8 __attribute__((aligned(16)));
typedef struct { u64 lo; u32 hi; } __attribute__((packed)) mm12;
#include "mmd_packed_float.h"

#define MMD_ZEXT128(value) ((mm8)(u64)(value))
#define MMD_MUL128(left,right) ((mm8)((left) * (right)))

#define MMD_SHL128(value, shift) ({ unsigned _mmd_shift=(shift); \
    _mmd_shift<128 ? ((mm8)(value) << _mmd_shift) : (mm8)0; })
#define MMD_SHR128(value, shift) ({ unsigned _mmd_shift=(shift); \
    _mmd_shift<128 ? ((mm8)(value) >> _mmd_shift) : (mm8)0; })
#define MMD_SHL96_U64(value, shift) ({ unsigned __int128 _mmd_raw=(u64)(value); \
    unsigned _mmd_shift=(shift); _mmd_raw=_mmd_shift<96?_mmd_raw<<_mmd_shift:0; \
    (mm12){(u64)_mmd_raw,(u32)(_mmd_raw>>64)}; })

#define ZEXT816(x) ((mm8)(u64)(x))
#define ZEXT116(x) ((mm8)(u8)(x))
#define ZEXT416(x) ((mm8)(u32)(x))
#define ZEXT812(x) ((mm12){ (u64)(x), 0u })
#define SUB168(v, s) ({ mm8 _t = (v); *(u64 *)((char *)&_t + (s)); })

#define MMD_M1 0xffULL
#define MMD_M2 0xffffULL
#define MMD_M3 0xffffffULL
#define MMD_M4 0xffffffffULL
#define MMD_M5 0xffffffffffULL
#define MMD_M6 0xffffffffffffULL
#define MMD_M7 0xffffffffffffffULL

#define MMD_RAW_BITS(value) ({ __typeof__(value) _mmd_v = (value); u64 _mmd_bits; \
    if (__builtin_classify_type(_mmd_v) == 8) { \
        _mmd_bits = 0; \
        __builtin_memcpy(&_mmd_bits, &_mmd_v, sizeof(_mmd_v) < 8 ? sizeof(_mmd_v) : 8); \
    } else { _mmd_bits = (u64)_mmd_v; } \
    _mmd_bits; })
#define MMD_CAT(hi, hb, lo, lb) \
    ((u64)(((MMD_RAW_BITS(hi) & MMD_M##hb) << ((lb) * 8)) | (MMD_RAW_BITS(lo) & MMD_M##lb)))
#define CONCAT11(hi, lo) MMD_CAT(hi, 1, lo, 1)
#define CONCAT12(hi, lo) MMD_CAT(hi, 1, lo, 2)
#define CONCAT13(hi, lo) MMD_CAT(hi, 1, lo, 3)
#define CONCAT14(hi, lo) MMD_CAT(hi, 1, lo, 4)
#define CONCAT15(hi, lo) MMD_CAT(hi, 1, lo, 5)
#define CONCAT16(hi, lo) MMD_CAT(hi, 1, lo, 6)
#define CONCAT17(hi, lo) MMD_CAT(hi, 1, lo, 7)
#define CONCAT22(hi, lo) MMD_CAT(hi, 2, lo, 2)
#define CONCAT31(hi, lo) MMD_CAT(hi, 3, lo, 1)
#define CONCAT44(hi, lo) MMD_CAT(hi, 4, lo, 4)
#define CONCAT62(hi, lo) MMD_CAT(hi, 6, lo, 2)
#define CONCAT71(hi, lo) MMD_CAT(hi, 7, lo, 1)

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS;
typedef struct tagCONTEXT CONTEXT, *PCONTEXT;
typedef struct RUNTIME_FUNCTION { unsigned long BeginAddress, EndAddress, UnwindInfoAddress; } RUNTIME_FUNCTION, *PRUNTIME_FUNCTION;
typedef struct UNWIND_HISTORY_TABLE UNWIND_HISTORY_TABLE, *PUNWIND_HISTORY_TABLE;
typedef struct NONVOLATILE_CONTEXT_POINTERS NONVOLATILE_CONTEXT_POINTERS, *PKNONVOLATILE_CONTEXT_POINTERS;
typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;
typedef void (*PEXCEPTION_ROUTINE)(void);
typedef unsigned long long DWORD64, *PDWORD64, QWORD, *PQWORD;
typedef uintptr_t DWORD_PTR, *PDWORD_PTR;
typedef unsigned char BYTE_, *PBYTE;
typedef unsigned long long __uint64;
typedef void* LPUNKNOWN;
typedef struct tagRECT tagRECT;
typedef struct tagPOINT tagPOINT;
typedef struct tagSIZE tagSIZE;
typedef struct tagMSG tagMSG;
typedef struct tagSCROLLINFO { unsigned int cbSize, fMask, nMin, nMax, nPage;
    int nPos, nTrackPos; } SCROLLINFO, *LPSCROLLINFO;
typedef const SCROLLINFO* LPCSCROLLINFO;
typedef void (*_func_void_void_ptr)(void*);
typedef void _func_5014;
typedef int errno_t;
typedef struct tagOFNW tagOFNW;

#include "mmd_win32.h"
#include "mmd_crt.h"
#include "mmd_d3d.h"
#include "mmd_api2.h"
#include "mmd_crt_decls.h"
#include "mmd_ram.h"
#include "mmd_consts.h"
#include "mmd_globals.h"
#include "mmd_funcs.h"
#if defined(__has_include)
# if __has_include("mmd_crt_extra.h")
#  include "mmd_crt_extra.h"
# endif
#endif

#endif

typedef unsigned __int128 mm8u __attribute__((aligned(1)));
typedef unsigned int unsigned_int;
