#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <stdarg.h>
#include <errno.h>

static int numeric_scan_format(const char *format)
{
    for (const char *p=format;*p;p++) {
        if (*p!='%') continue;
        p++;
        if (*p=='%') continue;
        if (*p=='*') p++;
        while (*p>='0' && *p<='9') p++;
        int length=0;
        if (*p=='h') { p++;length=1;if (*p=='h') {p++;length=2;} }
        else if (*p=='l') {p++;length=3;if (*p=='l') {p++;length=4;} }
        if (!*p) return 0;
        if (strchr("diouxX",*p)) { if (length==3) return 0; }
        else if (strchr("aAeEfFgG",*p)) { if (length && length!=3) return 0; }
        else return 0;
    }
    return 1;
}

int mmd_fscanf_numeric(FILE *stream,const char *format,...)
{

    if (!stream || !format || !numeric_scan_format(format)) { errno=EINVAL;return EOF; }
    va_list args;va_start(args,format);
    int result=vfscanf(stream,format,args);
    va_end(args);return result;
}

#ifndef _WIN32
int _stricmp(const char *left,const char *right)
{
    return strcasecmp(left,right);
}

int sprintf_s(char *out, size_t capacity, const char *format, ...)
{
    if (!out || !capacity || !format) return -1;
    va_list args;
    va_start(args,format);
    int n = vsnprintf(out,capacity,format,args);
    va_end(args);
    if (n<0 || (size_t)n>=capacity) { out[0]=0; return -1; }
    return n;
}
int strcpy_s(char *out, size_t capacity, const char *src)
{
    if (!out || !capacity || !src) return EINVAL;
    size_t size=strlen(src);
    if (size>=capacity) { out[0]=0; return ERANGE; }
    memcpy(out,src,size+1);
    return 0;
}
int strcat_s(char *out, size_t capacity, const char *src)
{
    if (!out || !capacity || !src) return EINVAL;
    size_t size=strnlen(out,capacity);
    if (size==capacity) { out[0]=0; return ERANGE; }
    return strcpy_s(out+size,capacity-size,src);
}
int strncpy_s(char *out, size_t capacity, const char *src, size_t count)
{
    if (!out || !capacity || !src) return EINVAL;
    size_t size=strnlen(src,count);
    if (size>=capacity) {
        if (count!=(size_t)-1) { out[0]=0; return ERANGE; }
        size=capacity-1;
    }
    memcpy(out,src,size); out[size]=0;
    return 0;
}
#endif
int _ismbblead(unsigned c) { return (c>=0x81 && c<=0x9f) || (c>=0xe0 && c<=0xfc); }

#ifdef _WIN32
#include <stdlib.h>
#include <stdint.h>
#include <wchar.h>
#include <process.h>
#else
#include <pthread.h>
#include <stdlib.h>
#include <stdint.h>
#include <wchar.h>
int __cxa_atexit(void (*)(void *), void *, void *);

typedef struct { void (*start)(void *); void *arg; } mmd_thread_ctx;

static void *mmd_thread_trampoline(void *ctx_void)
{
    mmd_thread_ctx *ctx = ctx_void;
    void (*start)(void *) = ctx->start;
    void *arg = ctx->arg;
    free(ctx);
    start(arg);
    return NULL;
}

uintptr_t _beginthread(void (*start)(void *), unsigned stack_size, void *arg)
{
    (void)stack_size;
    mmd_thread_ctx *ctx = malloc(sizeof *ctx);
    if (!ctx) return (uintptr_t)-1;
    ctx->start = start;
    ctx->arg = arg;
    pthread_t tid;
    if (pthread_create(&tid, NULL, mmd_thread_trampoline, ctx) != 0) {
        free(ctx);
        return (uintptr_t)-1;
    }
    return (uintptr_t)tid;
}

void _endthread(void)
{
    pthread_exit(NULL);
}

int atexit(void (*handler)(void))
{

    return __cxa_atexit((void (*)(void *))handler, NULL, NULL) ? -1 : 0;
}

int swprintf_s(wchar_t *buffer, size_t count, const wchar_t *format, ...)
{
    if (!buffer || !count || !format) return EINVAL;
    va_list ap;
    va_start(ap, format);
    int rc = vswprintf(buffer, count, format, ap);
    va_end(ap);
    if (rc < 0) { buffer[0] = 0; return ERANGE; }
    return 0;
}

int fscanf_s(FILE *stream, const char *format, ...)
{
    if (!stream || !format) return EOF;
    va_list ap;
    va_start(ap, format);
    int rc = vfscanf(stream, format, ap);
    va_end(ap);
    return rc;
}

void _cexit(void) {  }

int __getmainargs(int *argc, char ***argv, char ***envp, int *startup_type, int *exitcode)
{
    (void)argc; (void)argv; (void)envp; (void)startup_type; (void)exitcode;
    return 0;
}

void __set_app_type(int app_type) { (void)app_type; }

void __setusermatherr(void (*handler)(void)) { (void)handler; }
#endif

void _type_info_dtor_internal_method(void) {  }

int Ordinal_17(void) { return 1; }

int Ordinal_6(void *arg) { (void)arg; return 0; }

void RtlCaptureContext(void *context)
{
    if (context) memset(context, 0, 0x4d0);
}

#ifndef _WIN32
extern int WideCharToMultiByte(unsigned cp, unsigned flags, const uint16_t *src, int src_len,
                               char *dst, int dst_len, const char *def, int *used_def);

int _wcstombs_s_l(size_t *pReturnValue, char *mbstr, size_t sizeInBytes,
                  const uint16_t *wcstr, size_t count, void *locale)
{
    (void)locale;
    if (!wcstr) return EINVAL;
    if (!mbstr && sizeInBytes != 0) return EINVAL;
    if (mbstr && sizeInBytes == 0) return EINVAL;

    int src_units = -1;
    if (count != (size_t)-1) {
        size_t n = 0;
        while (n < count && wcstr[n]) n++;
        src_units = (int)n;
    }

    int need = WideCharToMultiByte(932, 0, wcstr, src_units, NULL, 0, NULL, NULL);
    if (need <= 0) {
        if (mbstr && sizeInBytes > 0) mbstr[0] = '\0';
        if (pReturnValue) *pReturnValue = 0;
        return EILSEQ;
    }
    if (!mbstr) {
        if (pReturnValue) *pReturnValue = (size_t)need + (src_units >= 0 ? 1u : 0u);
        return 0;
    }
    int written = WideCharToMultiByte(932, 0, wcstr, src_units, mbstr, (int)sizeInBytes - 1, NULL, NULL);
    if (written < 0) written = 0;
    if (src_units >= 0) {
        if ((size_t)written >= sizeInBytes) written = (int)sizeInBytes - 1;
        mbstr[written] = '\0';
        if (pReturnValue) *pReturnValue = (size_t)written + 1u;
    } else {
        mbstr[sizeInBytes - 1] = '\0';
        if (pReturnValue) *pReturnValue = (size_t)written;
    }
    return 0;
}
#endif
