#include <stddef.h>

#ifndef MMD_HOST_LIBC
void *memset(void *dst, int c, size_t n)
{
    unsigned char *d = (unsigned char *)dst;
    unsigned char v = (unsigned char)c;
    while (n--)
        *d++ = v;
    return dst;
}

void *memcpy(void *dst, const void *src, size_t n)
{
    unsigned char *d = (unsigned char *)dst;
    const unsigned char *s = (const unsigned char *)src;
    while (n--)
        *d++ = *s++;
    return dst;
}

void *memmove(void *dst, const void *src, size_t n)
{
    unsigned char *d = (unsigned char *)dst;
    const unsigned char *s = (const unsigned char *)src;
    if (d == s || n == 0)
        return dst;
    if (d < s) {
        while (n--)
            *d++ = *s++;
    } else {
        d += n;
        s += n;
        while (n--)
            *--d = *--s;
    }
    return dst;
}

int memcmp(const void *a, const void *b, size_t n)
{
    const unsigned char *x = (const unsigned char *)a;
    const unsigned char *y = (const unsigned char *)b;
    while (n--) {
        if (*x != *y)
            return (int)*x - (int)*y;
        x++;
        y++;
    }
    return 0;
}

size_t strlen(const char *s)
{
    const char *p = s;
    while (*p)
        p++;
    return (size_t)(p - s);
}

int strcmp(const char *a, const char *b)
{
    while (*a && *a == *b) {
        a++;
        b++;
    }
    return (int)(unsigned char)*a - (int)(unsigned char)*b;
}

int strncmp(const char *a, const char *b, size_t n)
{
    while (n && *a && *a == *b) {
        a++;
        b++;
        n--;
    }
    if (!n)
        return 0;
    return (int)(unsigned char)*a - (int)(unsigned char)*b;
}

char *__strchrnul(const char *s, int c)
{
    unsigned char ch = (unsigned char)c;
    while (*s && (unsigned char)*s != ch)
        s++;
    return (char *)s;
}

char *strchrnul(const char *s, int c) __attribute__((alias("__strchrnul")));

char *strdup(const char *s)
{
    size_t n = strlen(s) + 1;
    char *d, *q;
    const char *p = s;
    extern void *malloc(size_t);
    d = (char *)malloc(n);
    if (!d)
        return (void *)0;
    for (q = d; (*q++ = *p++);)
        ;
    return d;
}
#endif

unsigned long long mmd_self_teb[4] __asm__("mmd_self_teb");
void LOCK(void) {}
void UNLOCK(void) {}

unsigned long long _acmdln_exref[1];
static const char mmd_cmdline[] = "MikuMikuDance.exe";
static void __attribute__((constructor)) mmd_acmdln_init(void)
{
    _acmdln_exref[0] = (unsigned long long)mmd_cmdline;
}

static void __attribute__((constructor)) mmd_crt_blob_init(void)
{
    *(unsigned long long *)0x10144624ULL = 2ULL;
    *(unsigned long long *)0x10144628ULL = 0ULL;
    *(unsigned long long *)0x10143fc4ULL = 0ULL;
}

extern void *malloc(size_t);
extern void free(void *);
void *operator_new(unsigned long long n) { return malloc((size_t)n); }
void operator_delete(void *p) { free(p); }
#ifdef MMD_HOST_LIBC

void operator_delete__(void *p) { free(p); }
#endif

#ifndef _WIN32
#include <sys/mman.h>
#endif

#ifndef MMD_HOST_LIBC

#define MMD_HEAP_BASE  0x20000000UL
#define MMD_HEAP_CHUNK (64u << 20)
static char *mmd_hcur, *mmd_hend;
static unsigned long mmd_hbase = MMD_HEAP_BASE;

static void *mmd_bump(size_t n)
{
    size_t total = ((n + 15u) & ~(size_t)15u) + 16u;
    if (total == 16u)
        total = 32u;
    if ((size_t)(mmd_hend - mmd_hcur) < total) {
        size_t want = total + MMD_HEAP_CHUNK;
        char *p;
#ifdef MAP_FIXED_NOREPLACE
        p = (char *)mmap((void *)mmd_hbase, want, PROT_READ | PROT_WRITE,
                         MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED_NOREPLACE, -1, 0);
#else
        p = (char *)MAP_FAILED;
#endif
        if (p == MAP_FAILED)
            p = (char *)mmap((void *)mmd_hbase, want, PROT_READ | PROT_WRITE,
                             MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
        if (p == MAP_FAILED)
            return (void *)0;
        mmd_hbase = (unsigned long)(p + want + 0x10000UL);
        mmd_hcur = p;
        mmd_hend = p + want;
    }
    char *r = mmd_hcur + 16;
    *(size_t *)(r - 16) = n;
    mmd_hcur += total;
    return r;
}

void *malloc(size_t n) { return mmd_bump(n); }

void *calloc(size_t a, size_t b)
{
    size_t n = a * b;
    char *p = (char *)mmd_bump(n);
    if (p) {
        size_t i;
        for (i = 0; i < n; i++)
            p[i] = 0;
    }
    return p;
}

void *realloc(void *p, size_t n)
{
    size_t old;
    void *q;
    char *d, *s;
    size_t i;

    if (!p)
        return mmd_bump(n);
    old = *(size_t *)((char *)p - 16);
    if (old >= n)
        return p;
    q = mmd_bump(n);
    if (!q)
        return (void *)0;
    d = (char *)q;
    s = (char *)p;
    for (i = 0; i < old; i++)
        d[i] = s[i];
    return q;
}

void free(void *p)
{
    (void)p;
}
#endif
