#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#ifdef _WIN32
#include <io.h>
#else
#include <unistd.h>
#endif
#include <errno.h>
#include <limits.h>

typedef unsigned short wchar16;

int mmd_swprintf_utf16_strings(wchar16 *out,size_t capacity,const wchar16 *format,...)
{
    if (!out || !capacity || !format) {
        if (out && capacity) out[0]=0;
        errno=EINVAL;return -1;
    }
    for (size_t i=0;format[i];i++) {
        if (format[i]!= '%') continue;
        i++;
        if (format[i]=='%') continue;
        if (format[i]=='l') i++;
        if (format[i]!='s') {out[0]=0;errno=EINVAL;return -1;}
    }
    va_list args;va_start(args,format);
    size_t used=0;int error=0;
    for (size_t i=0;format[i] && !error;i++) {
        wchar16 literal[2]={format[i],0};
        const wchar16 *part=literal;
        if (format[i]=='%') {
            i++;
            if (format[i]=='%') literal[0]='%';
            else {
                if (format[i]=='l') i++;
                part=va_arg(args,const wchar16 *);
                if (!part) {error=EINVAL;break;}
            }
        }
        for (;*part;part++) {
            if (*part==0xffff) {error=EILSEQ;break;}
            if (used>=capacity-1 || used>=INT_MAX) {error=ERANGE;break;}
            out[used++]=*part;
        }
    }
    va_end(args);
    if (error) {out[0]=0;errno=error;return -1;}
    out[used]=0;return (int)used;
}

int mmd_w16_to_utf8(const wchar16 *w, char *out, int n)
{
    int i = 0, o = 0;
    if (!w || !out || n <= 0) return -1;
    while (w[i]) {
        unsigned c = (unsigned)w[i++];
        if (c >= 0xD800u && c < 0xDC00u && w[i] >= 0xDC00u && w[i] < 0xE000u)
            c = 0x10000u + ((c - 0xD800u) << 10) + (w[i++] - 0xDC00u);
        int bytes=c<0x80u ? 1 : c<0x800u ? 2 : c<0x10000u ? 3 : 4;
        if (bytes>=n-o) break;
        if (c < 0x80u) out[o++] = (char)c;
        else if (c < 0x800u) { out[o++] = (char)(0xC0u | (c >> 6)); out[o++] = (char)(0x80u | (c & 0x3Fu)); }
        else if (c < 0x10000u) {
            out[o++] = (char)(0xE0u | (c >> 12)); out[o++] = (char)(0x80u | ((c >> 6) & 0x3Fu));
            out[o++] = (char)(0x80u | (c & 0x3Fu));
        } else {
            out[o++] = (char)(0xF0u | (c >> 18)); out[o++] = (char)(0x80u | ((c >> 12) & 0x3Fu));
            out[o++] = (char)(0x80u | ((c >> 6) & 0x3Fu)); out[o++] = (char)(0x80u | (c & 0x3Fu));
        }
    }
    out[o] = 0;
    return o;
}

int mmd_utf8_to_w16(const char *s, wchar16 *out, int n)
{
    int i = 0, o = 0;
    if (!s || !out || n <= 0) return 0;
    while (s[i] && o + 1 < n) {
        unsigned c = (unsigned char)s[i++];
        if (c >= 0x80u) {
            int extra = c>=0xc2u && c<=0xdfu ? 1 : c>=0xe0u && c<=0xefu ? 2 :
                        c>=0xf0u && c<=0xf4u ? 3 : 0;
            if (extra) {
                unsigned v = c & ((1u << (6 - extra)) - 1u);
                int valid=1;
                for (int k=0;k<extra;k++) {
                    unsigned next=(unsigned char)s[i+k];
                    if (next<0x80u || next>=0xc0u) {valid=0;break;}
                    v=(v<<6)|(next&0x3fu);
                }
                unsigned minimum=extra==1 ? 0x80u : extra==2 ? 0x800u : 0x10000u;
                if (valid && v>=minimum && v<=0x10ffffu && !(v>=0xd800u && v<=0xdfffu)) {
                    c=v;i+=extra;
                }
            }
        }
        if (c>=0x10000u) {
            if (o+2>=n) break;
            c-=0x10000u;
            out[o++]=(wchar16)(0xd800u+(c>>10));
            out[o++]=(wchar16)(0xdc00u+(c&0x3ffu));
        } else out[o++] = (wchar16)c;
    }
    out[o] = 0;
    return o;
}

size_t mmd_w16len(const wchar16 *w) { size_t n = 0; if (w) while (w[n]) n++; return n; }

int lstrlenW(const wchar16 *w) { return (int)mmd_w16len(w); }

wchar16 *mmd_wcsstr16(const wchar16 *text,const wchar16 *needle)
{
    if (!*needle) return (wchar16 *)text;
    for (;*text;text++) {
        size_t i=0;
        while (needle[i] && text[i]==needle[i]) i++;
        if (!needle[i]) return (wchar16 *)text;
    }
    return NULL;
}

int wcscpy_s(wchar16 *d, size_t dn, const wchar16 *s)
{
    size_t n = mmd_w16len(s), i;
    if (!d || !s) return 22;
    if (n + 1 > dn) { d[0] = 0; return 34; }
    for (i = 0; i <= n; i++) d[i] = s[i];
    return 0;
}

int wcsncpy_s(wchar16 *d, size_t dn, const wchar16 *s, size_t c)
{
    size_t n = mmd_w16len(s), i;
    if (!d || !s) return 22;
    if (c != (size_t)-1 && c < n) n = c;
    if (n + 1 > dn) { d[0] = 0; return 34; }
    for (i = 0; i < n; i++) d[i] = s[i];
    d[i] = 0;
    return 0;
}

int wcscat_s(wchar16 *d, size_t dn, const wchar16 *s)
{
    size_t a = mmd_w16len(d);
    return wcscpy_s(d + a, dn - a, s);
}

int _wfopen_s(FILE **f, const wchar16 *path, const wchar16 *mode)
{
    if (!f) return 22;
    if (!path || !mode) { *f = NULL; return 22; }
#ifdef _WIN32
    FILE *fp = _wfopen((const wchar_t *)path, (const wchar_t *)mode);
    *f = fp;
    return fp ? 0 : 2;
#else
    char p[4096], m[32];
    FILE *fp;
    if (mmd_w16_to_utf8(path, p, sizeof(p)) < 0) { *f = NULL; return 22; }
    mmd_w16_to_utf8(mode, m, sizeof(m));
    fp = fopen(p, m);
    *f = fp;
    return fp ? 0 : 2;
#endif
}

int _wsopen_s(int *fd, const wchar16 *path, int oflag, int shflag, int pmode)
{
    int r;
    (void)shflag; (void)pmode;
    if (!fd || !path) return 22;

    int flags = 0;
    int acc = oflag & 3;
    if (acc == 1)      flags |= O_WRONLY;
    else if (acc == 2) flags |= O_RDWR;
    else               flags |= O_RDONLY;
    if (oflag & 0x0008) flags |= O_APPEND;
    if (oflag & 0x0100) flags |= O_CREAT;
    if (oflag & 0x0200) flags |= O_TRUNC;
    if (oflag & 0x0400) flags |= O_EXCL;

#ifdef _WIN32
    flags |= O_BINARY;
    r = _wopen((const wchar_t *)path, flags, 0644);
#else
    char p[4096];
    if (mmd_w16_to_utf8(path, p, sizeof(p)) < 0) { *fd = -1; return 22; }
    for (char *q = p; *q; q++) if (*q == '\\') *q = '/';
    r = open(p, flags, 0644);
#endif
    *fd = r;
    return r < 0 ? 2 : 0;
}

int _wsplitpath_s(const wchar16 *path,
                  wchar16 *drive, size_t dn, wchar16 *dir, size_t rn,
                  wchar16 *file, size_t fn, wchar16 *ext, size_t en)
{
    wchar16 *outputs[]={drive,dir,file,ext};
    size_t capacities[]={dn,rn,fn,en};
    int error=path ? 0 : EINVAL;
    for (unsigned i=0;i<4;i++)
        if ((!outputs[i] && capacities[i]) || (outputs[i] && !capacities[i])) error=EINVAL;
    if (error) goto fail;
    size_t length=mmd_w16len(path),drive_length=length>=2 && path[1]==':' ? 2 : 0;
    size_t name=drive_length,dot=length;
    for (size_t i=drive_length;i<length;i++)
        if (path[i]=='/' || path[i]=='\\') name=i+1;
    for (size_t i=name;i<length;i++) if (path[i]=='.') dot=i;
    size_t starts[]={0,drive_length,name,dot};
    size_t lengths[]={drive_length,name-drive_length,dot-name,length-dot};
    for (unsigned i=0;i<4;i++)
        if (outputs[i] && lengths[i]>=capacities[i]) {error=ERANGE;goto fail;}
    for (unsigned i=0;i<4;i++) if (outputs[i]) {
        memcpy(outputs[i],path+starts[i],lengths[i]*sizeof(wchar16));
        outputs[i][lengths[i]]=0;
    }
    return 0;
fail:
    for (unsigned i=0;i<4;i++) if (outputs[i] && capacities[i]) outputs[i][0]=0;
    errno=error;return error;
}

int _read(int fd, void *buf, unsigned count) { return (int)read(fd, buf, count); }
int _write(int fd, const void *buf, unsigned count) { return (int)write(fd, buf, count); }
int _close(int fd) { return close(fd); }

void *_decode_pointer(void *p) { return p; }
void *_encode_pointer(void *p) { return p; }
int atexit(void (*f)(void));
void *_wsetlocale(int category, const wchar16 *locale) { (void)category; (void)locale; return (void *)"C"; }
int _configthreadlocale(int mode) { (void)mode; return 0; }
int _finite(double v) { return v == v && v > -1e308 && v < 1e308; }

wchar16 *mmd_fgetws(wchar16 *buf, int n, FILE *fp)
{
    char raw[4096];
    if (!buf || n <= 0) return NULL;
    if (!fp || !fgets(raw, sizeof(raw), fp)) {
        if (n >= 2) { buf[0] = (wchar16)'\n'; buf[1] = 0; }
        else buf[0] = 0;
        return NULL;
    }
    size_t len = strlen(raw);
    while (len > 0 && (raw[len - 1] == '\n' || raw[len - 1] == '\r')) len--;
    if (len + 1 < sizeof(raw)) {
        raw[len++] = '\n';
        raw[len] = '\0';
    }
    int written = mmd_utf8_to_w16(raw, buf, n);
    if (written <= 0 || buf[written - 1] != (wchar16)'\n') {
        if (n >= 2) { buf[n - 2] = (wchar16)'\n'; buf[n - 1] = 0; }
    }
    return buf;
}

int mmd_fwprintf(FILE *fp, const wchar16 *format, ...)
{
    if (!fp || !format) return -1;
    wchar16 wbuf[4096];
    va_list args;
    va_start(args, format);
    size_t used = 0;
    for (size_t i = 0; format[i] && used + 1 < 4096; i++) {
        if (format[i] == '%') {
            i++;
            if (!format[i]) break;
            if (format[i] == '%') {
                wbuf[used++] = '%';
            } else {
                if (format[i] == 'l') i++;
                if (format[i] == 's') {
                    const wchar16 *part = va_arg(args, const wchar16 *);
                    if (part) {
                        for (; *part && used + 1 < 4096; part++) wbuf[used++] = *part;
                    }
                }
            }
        } else {
            wbuf[used++] = format[i];
        }
    }
    va_end(args);
    wbuf[used] = 0;

    char u8[8192];
    int n = mmd_w16_to_utf8(wbuf, u8, sizeof(u8));
    if (n < 0) return -1;
    return fputs(u8, fp) == EOF ? -1 : n;
}
