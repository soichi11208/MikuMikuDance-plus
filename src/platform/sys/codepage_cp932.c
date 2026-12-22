#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <stdio.h>
#include <errno.h>
#include <limits.h>
#include <iconv.h>

extern void SetLastError(unsigned);
typedef struct { unsigned cp; } mmd_locale;
static unsigned configured(const char *name,unsigned fallback) {
    const char *s=getenv(name);char *end;
    if (!s || !*s) return fallback;
    unsigned long v=strtoul(s,&end,10);
    return !*end && v>=4 && v<=UINT_MAX ? (unsigned)v : fallback;
}
static unsigned codepage(unsigned cp) {
    if (cp==0 || cp==3) return configured("MMD_ACP",65001);
    if (cp==1) return configured("MMD_OEMCP",932);
    return cp;
}
static const char *encoding(unsigned cp,char name[32]) {
    if (cp==65001) return "UTF-8";
    if (cp==20127) return "ASCII";
    if (cp==932) return "CP932";
    if (cp==437) return "CP437";
    if (cp==1252) return "CP1252";
    snprintf(name,32,"CP%u",cp);return name;
}

static int convert(const char *from,const char *to,const void *input,size_t length,
                   size_t limit,const char *replacement,size_t replacement_size,
                   int wide_input,char **result,size_t *size,int *more,int *used) {
    iconv_t cd=iconv_open(to,from);
    if (cd==(iconv_t)-1) return EINVAL;
    size_t cap=length> (SIZE_MAX-16)/4 ? 0 : length*4+16;
    if (!cap) {iconv_close(cd);return ENOMEM;}
    if (cap>limit) cap=limit;
    char *out=malloc(cap ? cap : 1);
    if (!out) {iconv_close(cd);return ENOMEM;}
    char *in=(char *)input,*dest=out;size_t left=length,space=cap;int error=0;
    *more=0;
    while (left) {
        if (iconv(cd,&in,&left,&dest,&space)!=(size_t)-1) break;
        if (errno==E2BIG || (!space && cap==limit)) {*more=1;break;}
        if ((errno!=EILSEQ && errno!=EINVAL) || !replacement) {error=EILSEQ;break;}
        if (space<replacement_size) {*more=1;break;}
        size_t skip=1;
        if (wide_input) {
            skip=left>=2 ? 2 : 1;
            if (left>=4) {
                uint16_t a,b;memcpy(&a,in,2);memcpy(&b,in+2,2);
                if (a>=0xd800 && a<0xdc00 && b>=0xdc00 && b<0xe000) skip=4;
            }
        }
        memcpy(dest,replacement,replacement_size);dest+=replacement_size;space-=replacement_size;
        in+=skip;left-=skip;if (used) *used=1;
    }
    *size=(size_t)(dest-out);*result=out;
    iconv_close(cd);
    if (error) {free(out);*result=NULL;}
    return error;
}
int MultiByteToWideChar(unsigned cp,unsigned flags,const char *input,int length,
                        uint16_t *output,int capacity) {
    cp=codepage(cp);
    if (!input || length==0 || length< -1 || capacity<0 || (!output && capacity)) {
        SetLastError(87);return 0;
    }
    if ((cp==65001 && (flags&~8u)) || (cp!=65001 && (flags&~9u))) {
        SetLastError(1004);return 0;
    }
    size_t n=length==-1 ? strlen(input)+1 : (size_t)length;
    char name[32],*converted=NULL;size_t bytes=0;int more=0;
    const char replacement[2]={'\xfd','\xff'};
    int e=convert(encoding(cp,name),"UTF-16LE",input,n,SIZE_MAX,
                  flags&8 ? NULL : replacement,2,0,&converted,&bytes,&more,NULL);
    if (e || bytes/2>INT_MAX) {SetLastError(e==EINVAL ? 87 : 1113);return 0;}
    if (capacity && (size_t)capacity<bytes/2) {free(converted);SetLastError(122);return 0;}
    if (capacity) memcpy(output,converted,bytes);
    free(converted);return (int)(bytes/2);
}
int WideCharToMultiByte(unsigned cp,unsigned flags,const uint16_t *input,int length,
                        char *output,int capacity,const char *default_char,int *used_default) {
    cp=codepage(cp);
    if (!input || length==0 || length< -1 || capacity<0 || (!output && capacity) ||
        (cp==65001 && (default_char || used_default))) {SetLastError(87);return 0;}
    if ((cp==65001 && (flags&~0x80u)) || (cp!=65001 && (flags&~0x400u))) {
        SetLastError(1004);return 0;
    }
    size_t n=0;
    if (length==-1) {while(input[n])n++;n++;} else n=(size_t)length;
    if (n>SIZE_MAX/2) {SetLastError(87);return 0;}
    char name[32],*converted=NULL;size_t bytes=0;int more=0,used=0;
    const char *replacement=cp==65001 ? "\xef\xbf\xbd" : default_char ? default_char : "?";
    size_t replacement_size=cp==65001 ? 3 : default_char ? strnlen(default_char,2) : 1;
    int e=convert("UTF-16LE",encoding(cp,name),input,n*2,SIZE_MAX,
                  flags&0x80 ? NULL : replacement,replacement_size,1,&converted,&bytes,&more,&used);
    if (e || bytes>INT_MAX) {SetLastError(e==EINVAL ? 87 : 1113);return 0;}
    if (used_default) *used_default=used;
    if (capacity && (size_t)capacity<bytes) {free(converted);SetLastError(122);return 0;}
    if (capacity) memcpy(output,converted,bytes);
    free(converted);return (int)bytes;
}
void *_create_locale(int category,const char *name) {
    if (!name || category<0 || category>5) {errno=EINVAL;return NULL;}
    unsigned cp;
    if (!*name || !strcasecmp(name,".ACP")) cp=codepage(0);
    else if (!strcasecmp(name,".OCP")) cp=codepage(1);
    else if (!strcmp(name,"C")) cp=20127;
    else if (!strcasecmp(name,"JPN") || !strcasecmp(name,"Japanese") || !strcasecmp(name,"ja-JP")) cp=932;
    else if (!strcasecmp(name,".UTF8") || !strcasecmp(name,".UTF-8")) cp=65001;
    else {
        char *end;unsigned long v=name[0]=='.' ? strtoul(name+1,&end,10) : 0;
        if (!v || name[0]!='.' || *end || v>UINT_MAX) {errno=EINVAL;return NULL;}
        cp=(unsigned)v;
    }
    char enc[32];iconv_t cd=iconv_open("UTF-16LE",encoding(cp,enc));
    if (cd==(iconv_t)-1) {errno=EINVAL;return NULL;}iconv_close(cd);
    mmd_locale *l=malloc(sizeof(*l));if(l)l->cp=cp;return l;
}
void _free_locale(void *locale) {free(locale);}
int _mbstowcs_s_l(size_t *returned,uint16_t *output,size_t capacity,const char *input,
                  size_t count,void *locale) {
    if (returned) *returned=0;
    if (output && capacity) output[0]=0;
    if (!input || (!output && capacity) || (output && !capacity)) {errno=EINVAL;return EINVAL;}
    unsigned cp=locale ? ((mmd_locale *)locale)->cp : codepage(0);
    size_t limit=SIZE_MAX;
    if (output) {
        size_t units=count==SIZE_MAX ? capacity-1 : count;
        if (units<=SIZE_MAX/2) limit=units*2;
    }
    char enc[32],*converted=NULL;size_t bytes=0;int more=0;
    int e=convert(encoding(cp,enc),"UTF-16LE",input,strlen(input),limit,
                  NULL,0,0,&converted,&bytes,&more,NULL);

    if (e) {if (e==EILSEQ) e=42;errno=e;return e;}
    size_t units=bytes/2;
    if (output && units>=capacity) {free(converted);errno=ERANGE;return ERANGE;}
    if (output) {memcpy(output,converted,bytes);output[units]=0;}
    if (returned) *returned=units+1;
    free(converted);
    return output && count==SIZE_MAX && more ? 80  : 0;
}
