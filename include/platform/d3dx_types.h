#ifndef MMD_NATIVE_D3DX_H
#define MMD_NATIVE_D3DX_H
#include <d3d9.h>
#ifndef _WIN32

#define LF_FACESIZE 32
#ifndef STDAPI
#define STDAPI extern "C" HRESULT
#endif
typedef double DOUBLE;
typedef GUID *LPGUID;
typedef struct MMD_TEXTMETRICA TEXTMETRICA;
typedef struct MMD_TEXTMETRICW TEXTMETRICW;
typedef struct MMD_GLYPHMETRICSFLOAT GLYPHMETRICSFLOAT;
struct IStream;
#endif
#include <d3dx9.h>
#endif
