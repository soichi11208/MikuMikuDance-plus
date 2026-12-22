#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#ifdef _WIN32

extern unsigned mmd_host_GetCurrentProcessId(void);
extern unsigned mmd_host_GetCurrentThreadId(void);
extern int mmd_host_QueryPerformanceCounter(int64_t *);
extern int mmd_host_QueryPerformanceFrequency(int64_t *);
extern void mmd_host_GetSystemTimeAsFileTime(uint64_t *);
extern void mmd_host_Sleep(unsigned);
extern void *mmd_host_LoadLibraryA(const char *);
extern void *mmd_host_GetProcAddress(void *, const char *);
extern int mmd_host_FreeLibrary(void *);

unsigned GetCurrentProcessId(void) { return mmd_host_GetCurrentProcessId(); }
unsigned GetCurrentThreadId(void) { return mmd_host_GetCurrentThreadId(); }
int QueryPerformanceCounter(int64_t *out) { return mmd_host_QueryPerformanceCounter(out); }
int QueryPerformanceFrequency(int64_t *out) { return mmd_host_QueryPerformanceFrequency(out); }
void GetSystemTimeAsFileTime(uint64_t *out) { mmd_host_GetSystemTimeAsFileTime(out); }
void Sleep(unsigned ms) { mmd_host_Sleep(ms); }
void GetStartupInfoA(void *info) { memset(info,0,104); *(unsigned *)info=104; }
void *LoadLibraryA(const char *name) { return mmd_host_LoadLibraryA(name); }
void *GetProcAddress(void *module, const char *name) { return mmd_host_GetProcAddress(module, name); }
int FreeLibrary(void *module) { return mmd_host_FreeLibrary(module); }
#else
#include <unistd.h>
#include <sys/syscall.h>
#include <dlfcn.h>

unsigned GetCurrentProcessId(void) { return getpid(); }
unsigned GetCurrentThreadId(void) { return syscall(SYS_gettid); }
int QueryPerformanceCounter(int64_t *out)
{
    struct timespec ts;
    if (!out || clock_gettime(CLOCK_MONOTONIC,&ts)) return 0;
    *out = (int64_t)ts.tv_sec*1000000000+ts.tv_nsec;
    return 1;
}
int QueryPerformanceFrequency(int64_t *out) { if (!out) return 0; *out=1000000000; return 1; }
void GetSystemTimeAsFileTime(uint64_t *out)
{
    struct timespec ts;
    clock_gettime(CLOCK_REALTIME,&ts);
    *out=((uint64_t)ts.tv_sec+11644473600ULL)*10000000+ts.tv_nsec/100;
}
void Sleep(unsigned ms)
{
    struct timespec ts={ms/1000,(ms%1000)*1000000L};
    while (nanosleep(&ts,&ts)) {}
}
void GetStartupInfoA(void *info) { memset(info,0,104); *(unsigned *)info=104; }
void *LoadLibraryA(const char *name) { return name ? dlopen(name,RTLD_NOW|RTLD_LOCAL) : NULL; }
void *GetProcAddress(void *module, const char *name)
{
    return module && (uintptr_t)name>0xffff ? dlsym(module,name) : NULL;
}
int FreeLibrary(void *module) { return module && dlclose(module)==0; }
#endif
unsigned GetUserDefaultLCID(void) { return 0x411; }
unsigned short GetUserDefaultLangID(void) { return 0x411; }

extern int mmd_dshow_cocreate(const void *cls, const void *iid, void **out);

int CoInitialize(void *reserved) { (void)reserved; return 0; }
void CoUninitialize(void) {}
int CoCreateInstance(const void *cls, void *outer, unsigned context, const void *iid, void **out)
{
    (void)outer; (void)context;
    return mmd_dshow_cocreate(cls, iid, out);
}
void CoTaskMemFree(void *ptr) { free(ptr); }
