#ifdef _WIN32

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    uint64_t orig_va;
    void    *target;
} MmdWinFnEntry;

extern const unsigned char mmd_blob_hdr[];
extern const size_t        mmd_blob_hdr_size;
extern const unsigned char mmd_blob_rdata[];
extern const size_t        mmd_blob_rdata_size;
extern const unsigned char mmd_blob_data[];
extern const size_t        mmd_blob_data_size;
extern const unsigned char mmd_blob_rsrc[];
extern const size_t        mmd_blob_rsrc_size;
extern const MmdWinFnEntry mmd_win_fn_table[];
extern const size_t        mmd_win_fn_count;

#define IMG_BASE       0x10000000ULL
#define CODE_SHIFT     0x130000000ULL
#define ORIG_LO        0x140000000ULL
#define ORIG_HI        0x1401a6000ULL
#define ORIG_CODE_LO   0x140001000ULL
#define ORIG_CODE_HI   0x140128000ULL
#define TRAMP_POOL_VA  0x101a6000ULL
#define REGION_SIZE    0x001d0000ULL

static void *lookup_fn(uint64_t va)
{
    size_t lo = 0, hi = mmd_win_fn_count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        uint64_t mv = mmd_win_fn_table[mid].orig_va;
        if (mv == va) return mmd_win_fn_table[mid].target;
        if (mv < va) lo = mid + 1;
        else hi = mid;
    }
    return NULL;
}

static void patch_section_ptrs(uint8_t *base, size_t len)
{
    for (size_t off = 0; off + 8 <= len; off += 8) {
        uint64_t v = 0;
        memcpy(&v, base + off, 8);
        if (v >= ORIG_LO && v < ORIG_HI) {
            void *fn = lookup_fn(v);
            uint64_t nv = fn ? (uint64_t)(uintptr_t)fn : (v - CODE_SHIFT);
            memcpy(base + off, &nv, 8);
        }
    }
}

__attribute__((constructor(101)))
void mmd_win_init_va_image(void)
{
    static int initialized = 0;
    if (initialized) return;
    initialized = 1;

    void *mem = VirtualAlloc((void *)(uintptr_t)IMG_BASE, (SIZE_T)REGION_SIZE,
                             MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    if (!mem || (uintptr_t)mem != (uintptr_t)IMG_BASE) {
        fprintf(stderr, "FATAL: VirtualAlloc(0x10000000, 0x%llx) failed (err=%lu, got=%p)\n",
                (unsigned long long)REGION_SIZE, (unsigned long)GetLastError(), mem);
        exit(1);
    }

    memcpy((void *)(uintptr_t)0x10000000ULL, mmd_blob_hdr,   mmd_blob_hdr_size);
    memcpy((void *)(uintptr_t)0x10128000ULL, mmd_blob_rdata, mmd_blob_rdata_size);
    memcpy((void *)(uintptr_t)0x10141000ULL, mmd_blob_data,  mmd_blob_data_size);
    memcpy((void *)(uintptr_t)0x1014b000ULL, mmd_blob_rsrc,  mmd_blob_rsrc_size);

    patch_section_ptrs((uint8_t *)(uintptr_t)0x10128000ULL, mmd_blob_rdata_size);
    patch_section_ptrs((uint8_t *)(uintptr_t)0x10141000ULL, mmd_blob_data_size);

    uint64_t pool_cursor = TRAMP_POOL_VA;
    for (size_t i = 0; i < mmd_win_fn_count; i++) {
        uint64_t va = mmd_win_fn_table[i].orig_va;
        void *target = mmd_win_fn_table[i].target;
        if (!target || va < ORIG_CODE_LO || va >= ORIG_CODE_HI) continue;
        uint64_t shifted = va - CODE_SHIFT;
        uint64_t next_va = (i + 1 < mmd_win_fn_count) ? mmd_win_fn_table[i + 1].orig_va : ORIG_CODE_HI;
        if (next_va - va < 5) continue;

        uint8_t *stub = (uint8_t *)(uintptr_t)pool_cursor;
        uint64_t taddr = (uint64_t)(uintptr_t)target;
        stub[0] = 0x48; stub[1] = 0xb8;
        memcpy(stub + 2, &taddr, 8);
        stub[10] = 0xff; stub[11] = 0xe0;

        uint8_t *slot = (uint8_t *)(uintptr_t)shifted;
        int32_t rel = (int32_t)((int64_t)pool_cursor - (int64_t)(shifted + 5));
        slot[0] = 0xe9;
        memcpy(slot + 1, &rel, 4);

        pool_cursor += 16;
    }

    FlushInstructionCache(GetCurrentProcess(), (void *)(uintptr_t)IMG_BASE, (SIZE_T)REGION_SIZE);
}

void __GSHandlerCheckCommon(uint64_t a, long long b, void *c) { (void)a; (void)b; (void)c; }
int  _XcptFilter(unsigned long code, struct _EXCEPTION_POINTERS *info) { (void)code; (void)info; return 0; }
void _unlock(int locknum) { (void)locknum; }

unsigned mmd_host_GetModuleFileNameW(unsigned short *buf, unsigned n)
{
    return (unsigned)GetModuleFileNameW(NULL, (LPWSTR)buf, (DWORD)n);
}
unsigned mmd_host_GetCurrentProcessId(void) { return (unsigned)GetCurrentProcessId(); }
unsigned mmd_host_GetCurrentThreadId(void) { return (unsigned)GetCurrentThreadId(); }
int mmd_host_QueryPerformanceCounter(int64_t *out)
{
    LARGE_INTEGER li;
    if (!out || !QueryPerformanceCounter(&li)) return 0;
    *out = (int64_t)li.QuadPart;
    return 1;
}
int mmd_host_QueryPerformanceFrequency(int64_t *out)
{
    LARGE_INTEGER li;
    if (!out || !QueryPerformanceFrequency(&li)) return 0;
    *out = (int64_t)li.QuadPart;
    return 1;
}
void mmd_host_GetSystemTimeAsFileTime(uint64_t *out)
{
    if (!out) return;
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    *out = ((uint64_t)ft.dwHighDateTime << 32) | (uint64_t)ft.dwLowDateTime;
}
void mmd_host_Sleep(unsigned ms) { Sleep((DWORD)ms); }
void *mmd_host_LoadLibraryA(const char *name) { return name ? (void *)LoadLibraryA(name) : NULL; }
void *mmd_host_GetProcAddress(void *module, const char *name)
{
    return module ? (void *)GetProcAddress((HMODULE)module, name) : NULL;
}
int mmd_host_FreeLibrary(void *module) { return module ? (int)FreeLibrary((HMODULE)module) : 0; }

FILE *mmd_host_fopen_path(const char *path, const char *mode)
{
    if (!path || !mode) return NULL;
    wchar_t wpath[4096], wmode[32];
    int wn = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, path, -1, wpath, 4096);
    if (wn <= 0) {
        wn = MultiByteToWideChar(932, 0, path, -1, wpath, 4096);
    }
    if (wn <= 0) {
        wn = MultiByteToWideChar(CP_ACP, 0, path, -1, wpath, 4096);
    }
    if (wn <= 0) return fopen(path, mode);
    for (int i = 0; wpath[i]; i++) {
        if (wpath[i] == L'/') wpath[i] = L'\\';
    }
    int mn = MultiByteToWideChar(CP_UTF8, 0, mode, -1, wmode, 32);
    if (mn <= 0) return fopen(path, mode);
    return _wfopen(wpath, wmode);
}

#endif
