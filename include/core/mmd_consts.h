#ifndef MMD_CONSTS_H
#define MMD_CONSTS_H
typedef BOOL* LPBOOL;
typedef intptr_t INT_PTR;
typedef uintptr_t UINT_PTR2_;
#ifndef _WIN32
typedef void* _locale_t;
typedef size_t rsize_t;
#endif
typedef struct { DWORD dwLowDateTime, dwHighDateTime; } _FILETIME;
#ifdef MMD_NATIVE_ABI
typedef struct { DWORD cb; void *lpReserved, *lpDesktop, *lpTitle;
    DWORD dwX,dwY,dwXSize,dwYSize,dwXCountChars,dwYCountChars,dwFillAttribute,dwFlags;
    WORD wShowWindow,cbReserved2; void *lpReserved2,*hStdInput,*hStdOutput,*hStdError; } _STARTUPINFOA;
#else
typedef struct { void *lpReserved, *lpDesktop, *lpTitle; unsigned long dwX,dwY,dwXSize,dwYSize,dwXCountChars,dwYCountChars,dwFillAttribute,dwFlags; unsigned short wShowWindow; void *cbReserved2,*lpReserved2; } _STARTUPINFOA;
#endif
typedef struct mmd_TRIVERTEX { long x, y; unsigned short Red, Green, Blue, Alpha; } _TRIVERTEX, TRIVERTEX, *PTRIVERTEX;
typedef struct tagPAINTSTRUCT tagPAINTSTRUCT;
typedef struct tagMENUITEMINFOA tagMENUITEMINFOA;
typedef struct tagHDITEMA tagHDITEMA;
typedef struct tagLVITEMA tagLVITEMA;
typedef struct tagTVITEMA tagTVITEMA;
typedef struct tagTCITEMA tagTCITEMA;
typedef struct tagNMHDR tagNMHDR;
typedef struct tagOPENFILENAMEA tagOPENFILENAMEA;
typedef struct tagBITMAPFILEHEADER { unsigned short bfType,bfReserved1,bfReserved2; long bfSize; long bfOffBits; } BITMAPFILEHEADER, *PBITMAPFILEHEADER;
typedef struct tagMCI_PLAY_PARMS { unsigned long dwCallback, dwFrom, dwTo; } MCI_PLAY_PARMS;
typedef struct tagAVISTREAMINFOW { unsigned long dwLength,dwSuggestedSizeFlags,dwQuality,dwSuggestedSize; unsigned long dwFlags; unsigned short wPriority, wLanguage; unsigned long dwInitialFrames; struct tagRECT rcFrame; unsigned long dwScale,dwRate; unsigned long dwSampleSize; unsigned long dwVStreamIn; unsigned short wLeftPad,wRightPad,wAux,wUnknown; } AVISTREAMINFOW;
typedef struct tagAVIFILEINFOW { unsigned long avifMaxBytesPerSecond; unsigned long dwFlags; long lMicroSecPerFrame; unsigned long lMaxBytesPerSec; unsigned long lPaddingGranularity; unsigned long lFlags2; unsigned long lTotalFrames; unsigned short wStreams; } AVIFILEINFOW_;
typedef unsigned long DWORD32_, qword_t;
typedef struct tagIMAGE_DOS_HEADER IMAGE_DOS_HEADER;
typedef struct tagOFNW { DWORD lStructSize; HWND hwndOwner; HINSTANCE hInstFilterHook;
    LPCWSTR lpstrFilter; LPWSTR lpstrCustomFilter; DWORD nMaxCustFilter, nFilterIndex;
    LPWSTR lpstrFile; DWORD nMaxFile; LPWSTR lpstrFileTitle; DWORD nMaxFileTitle;
    LPCWSTR lpstrInitialDir, lpstrTitle; DWORD Flags; WORD nFileOffset, nFileExtension;
    LPCWSTR lpstrDefExt; LPARAM lCustData; void* lpfnHook; LPCWSTR lpTemplateName; } tagOFNW, OFN_WORKAREA;
typedef long (*_PtFuncCompare)(void);
typedef unsigned int unsigned_int;
extern char StackLimit;
extern void* __imp__vcomp_fork;
#define INVALID_FILE_ATTRIBUTES ((DWORD)-1)

#ifndef DAT_140144618
#define DAT_140144618 (*(volatile LOGFONTA * volatile *)0x10144618ULL)
#endif
#endif

#ifndef _TRIVERTEX_DEFINED_LOCAL
#define _TRIVERTEX_DEFINED_LOCAL
typedef struct mmd_TRIVERTEX _TRIVERTEX2;
#endif
typedef struct mmd_EXCEPTION_RECORD { unsigned long ExceptionCode; unsigned long ExceptionFlags;
    struct mmd_EXCEPTION_RECORD* ExceptionRecord; void* ExceptionAddress;
    unsigned long NumberParameters; unsigned long ExceptionInformation[15]; } EXCEPTION_RECORD, *PEXCEPTION_RECORD;
typedef struct _EXCEPTION_POINTERS { EXCEPTION_RECORD* ExceptionRecord; void* ContextRecord; } PEXCEPTION_POINTERS;
typedef void* LPSECURITY_ATTRIBUTES;
typedef long* PLONG;
typedef void* LPOVERLAPPED;
typedef void* LPCCHOOKPROC;
typedef struct tagIMAGE_DOS_HEADER {
    unsigned short e_magic, e_cblp, e_cp, e_crlc, e_cparhdr, e_minalloc, e_maxalloc;
    unsigned short e_ss, e_sp, e_csum, e_ip, e_cs, e_lfarlc, e_ovno;
    union { unsigned short e_res[4]; unsigned int e_res_4_, e_res_6_; };
    unsigned short e_oemid, e_oeminfo;
    union { unsigned short e_res2[10]; unsigned int e_res2_4_, e_res2_12_; };
    union { long e_lfanew; long e_program; };
} IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

#ifndef SBORROW4
#define SBORROW4(a,b) (((~(a)&(b)) | ~((a)|~(b))) < 0)
#endif

mm8 addps(); mm8 subps(); mm8 mulps(); mm8 divps();
mm8 andps(); mm8 orps(); mm8 xorps(); mm8 andnps(); mm8 shufps(); mm8 sqrtps();
mm8 cvttps2dq(); mm8 cvtdq2ps(); mm8 movaps(); mm8 loadups(); mm8 cvtss2sd();

#ifndef _WIN32
int fwprintf(); void* wcsstr(); void* _create_locale(); int _wsetlocale(); int __getmainargs();
#else
int __getmainargs();
void __set_app_type(int);
#endif

#ifdef NAN
#undef NAN
#endif
#define NAN(a) ((a) != (a))
