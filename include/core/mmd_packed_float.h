#ifndef MMD_PACKED_FLOAT_H
#define MMD_PACKED_FLOAT_H

#include <xmmintrin.h>
static inline mm8 mmd_vector128_value(mm8 x) {return x;}
static inline mm8 mmd_vector128_load(const void *p) {mm8 x;__builtin_memcpy(&x,p,16);return x;}
#define MMD_VECTOR128(value) ({ \
  _Static_assert(sizeof(value)==16 || __builtin_classify_type(value)==5,"128-bit value or buffer required"); \
  _Generic((value),mm8:mmd_vector128_value,default:mmd_vector128_load)((value)); })
static inline mm8 mmd_minps_bits(mm8 a,mm8 b) {
  __m128 x,y,z;mm8 result;__builtin_memcpy(&x,&a,16);__builtin_memcpy(&y,&b,16);
  z=_mm_min_ps(x,y);__builtin_memcpy(&result,&z,16);return result;
}
static inline mm8 mmd_maxps_bits(mm8 a,mm8 b) {
  __m128 x,y,z;mm8 result;__builtin_memcpy(&x,&a,16);__builtin_memcpy(&y,&b,16);
  z=_mm_max_ps(x,y);__builtin_memcpy(&result,&z,16);return result;
}
#define minps(a,b) mmd_minps_bits(MMD_VECTOR128(a),MMD_VECTOR128(b))
#define maxps(a,b) mmd_maxps_bits(MMD_VECTOR128(a),MMD_VECTOR128(b))
#endif
