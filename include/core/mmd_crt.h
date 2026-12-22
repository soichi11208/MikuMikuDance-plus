#ifndef MMD_CRT_H
#define MMD_CRT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define SQRT(x) __builtin_sqrtf(x)
#define ABS(x)  ((x) < 0 ? -(x) : (x))
#define SQUANTUM_UNUSED 0

#ifdef _WIN32
#include <wchar.h>
#include <io.h>
#include <float.h>
#include <process.h>
#include <locale.h>
size_t    wcslen_safe(const wchar_t* s);
void*     _findfirst_stub(void);
#else
int       sprintf_s(char* buf, size_t n, const char* fmt, ...);
int       swprintf_s(wchar_t* buf, size_t n, const wchar_t* fmt, ...);
errno_t   strcpy_s(char* d, size_t dn, const char* s);
errno_t   strncpy_s(char* d, size_t dn, const char* s, size_t c);
errno_t   strcat_s(char* d, size_t dn, const char* s);
errno_t   wcscpy_s(wchar_t* d, size_t dn, const wchar_t* s);
errno_t   wcsncpy_s(wchar_t* d, size_t dn, const wchar_t* s, size_t c);
size_t    wcslen_safe(const wchar_t* s);
errno_t   fopen_s(FILE** f, const char* path, const char* mode);
errno_t   _wfopen_s(FILE** f, const wchar_t* path, const wchar_t* mode);
errno_t   _wsopen_s(int* fd, const wchar_t* path, int oflag, int shflag, int pmode);
int       fscanf_s(FILE* f, const char* fmt, ...);
int       sscanf_s(const char* s, const char* fmt, ...);
wchar_t*  fgetws(wchar_t* s, int n, FILE* f);
errno_t   _wsplitpath_s(const wchar_t* path, wchar_t* d, size_t dn,
                wchar_t* r, size_t rn, wchar_t* f, size_t fn,
                wchar_t* e, size_t en);
errno_t   _mbstowcs_s_l(size_t* ret, wchar_t* d, size_t dn, const char* s,
                size_t c, void* loc);
errno_t   _wcstombs_s_l(size_t* ret, char* d, size_t dn, const wchar_t* s,
                size_t c, void* loc);
void*     _findfirst_stub(void);
int       _access(const char* p, int mode);
int       _finite(double v);
long long _beginthread(void (*start)(void*), unsigned stack, void* arg);
void      _endthread(void);
char*     _strdup(const char* s);
char*     _strupr(char* s);
char*     _strlwr(char* s);
#endif

void  operator_delete__();
void* operator_new_arr_();

typedef struct { int (*init)(void**, int*, int*); int fin; long count; long id;
                 void* func; void* globals; } _vcomp_fork_desc;
u64 _vcomp_fork();
u64 _vcomp_for_static_simple_init();
u64 _vcomp_for_static_end();
u64 _vcomp_for_static_next();

double  log10f_(double x);

#endif
