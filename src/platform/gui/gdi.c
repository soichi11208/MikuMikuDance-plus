#include "gdi.h"
#include "gdi_surface.h"
#include "update_region.h"
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <SDL.h>
#ifdef MMD_FLTK_GUI
#include "fltk_window.h"
extern void *mmd_window_fltk_bounds(void *hw, int *x, int *y, int *w, int *h);
#endif
typedef uint16_t mmd_wchar;
extern int MultiByteToWideChar(unsigned cp, unsigned flags, const char *input, int length,
                               uint16_t *output, int capacity);
extern int WideCharToMultiByte(unsigned cp, unsigned flags, const uint16_t *input, int length,
                               char *output, int capacity, const char *default_char, int *used_default);

#define STB_TRUETYPE_IMPLEMENTATION
#include "stb_truetype.h"

enum { MAGIC=0x4d474449, DC=1, BITMAP, FONT, BRUSH, PEN };
typedef struct { uint32_t magic,kind; int stock; } object;
typedef struct { object o; MmdGdiSurface *surface; int width,height; } bitmap;
typedef struct { object o; int height,weight; char face[128]; } font;
typedef struct { object o; uint32_t color; int width,style; } paint;
typedef struct {
    object o;
    MmdGdiSurface *surface;
    int owns_surface;
    bitmap *bitmap;
    font *font;
    paint *pen,*brush;
    uint32_t text,bg;
    int bgmode,x,y;
    int tx,ty;
    int clip_x0,clip_y0,clip_x1,clip_y1;
    void *window;
} context;
typedef struct { int32_t x,y; } point;
typedef struct { int32_t left,top,right,bottom; } rect;
typedef struct {
    int32_t height,width,escape,orient,weight;
    unsigned char italic,underline,strike,charset,outprec,clipprec,quality,pitch;
    char face[32];
} logfont;

extern void *mmd_native_window(void *);
extern void *mmd_window_from_native(void *);
extern void *FindResourceA(void *,const char *,const char *);
extern unsigned SizeofResource(void *,const void *);
extern void *LoadResource(void *,const void *);
#ifdef _WIN32
static font stock_font={{MAGIC,FONT,1},16,400,"MS UI Gothic,Yu Gothic UI,Meiryo,Sans"};
#else
static font stock_font={{MAGIC,FONT,1},16,400,"Sans"};
#endif
static paint stock_white={{MAGIC,BRUSH,1},0xffffff,1,0};
static paint stock_black={{MAGIC,BRUSH,1},0,1,0};
static paint stock_gray={{MAGIC,BRUSH,1},0x808080,1,0};
static paint stock_null={{MAGIC,BRUSH,1},0,1,5};
static paint stock_pen={{MAGIC,PEN,1},0,1,0};
static paint stock_white_pen={{MAGIC,PEN,1},0xffffff,1,0};
static paint stock_null_pen={{MAGIC,PEN,1},0,1,5};

static object *get(void *p,int kind)
{
    if ((uintptr_t)p<0x100000) return NULL;
    object *o=p;
    return o->magic==MAGIC && (!kind || o->kind==(unsigned)kind) ? o : NULL;
}

MmdGdiSurface *mmd_gdi_surface_create(int width,int height,uint32_t bg_pixel)
{
    if (width<=0 || height<=0 || width>32768 || height>32768) return NULL;
    MmdGdiSurface *s=(MmdGdiSurface *)calloc(1,sizeof(*s));
    if (!s) return NULL;
    s->width=width; s->height=height; s->stride=width*4; s->owns=1;
    s->pixels=(uint32_t *)malloc((size_t)width*(size_t)height*4);
    if (!s->pixels) { free(s); return NULL; }
    for (int i=0;i<width*height;i++) s->pixels[i]=bg_pixel;
    return s;
}
void mmd_gdi_surface_destroy(MmdGdiSurface *s)
{
    if (!s) return;
    if (s->owns) free(s->pixels);
    free(s);
}
static MmdGdiSurface *surface_wrap(unsigned char *pixels,int width,int height,int pitch)
{
    if (!pixels || width<=0 || height<=0 || pitch<width*4) return NULL;
    MmdGdiSurface *s=(MmdGdiSurface *)calloc(1,sizeof(*s));
    if (!s) return NULL;
    s->width=width; s->height=height; s->stride=pitch; s->pixels=(uint32_t *)pixels; s->owns=0;
    return s;
}

static uint32_t colorref_to_pixel(uint32_t c)
{
    return ((c & 0xffu) << 16) | (c & 0xff00u) | ((c >> 16) & 0xffu);
}
static int gui_dark_active(const context *dc)
{
#ifdef MMD_FLTK_GUI
    return dc && (dc->window != NULL || dc->bitmap != NULL) && mmd_fltk_get_dark_mode();
#else
    (void)dc; return 0;
#endif
}
static int color_luma(uint32_t c)
{
    int r=(int)(c&0xffu), g=(int)((c>>8)&0xffu), b=(int)((c>>16)&0xffu);
    return (r*299+g*587+b*114)/1000;
}
static int color_sat(uint32_t c)
{
    int r=(int)(c&0xffu), g=(int)((c>>8)&0xffu), b=(int)((c>>16)&0xffu);
    int hi=r>g?(r>b?r:b):(g>b?g:b);
    int lo=r<g?(r<b?r:b):(g<b?g:b);
    return hi-lo;
}
static uint32_t dark_map_bg(uint32_t c)
{
    int sat=color_sat(c), luma=color_luma(c);
    if (sat<=20 && luma>=165) {
        if (luma>=245) return 0x241c18u;
        if (luma>=210) return 0x352b26u;
        return 0x3c322bu;
    }
    return c;
}
static uint32_t dark_map_pen(uint32_t c)
{
    int sat=color_sat(c), luma=color_luma(c);
    if (sat<=20) {
        if (luma<=40) return 0xc8c0b8u;
        if (luma>=230) return 0x564c44u;
    }
    return c;
}

static void set_surface(context *dc,MmdGdiSurface *surface,int owns)
{
    if (dc->owns_surface && dc->surface) mmd_gdi_surface_destroy(dc->surface);
    dc->surface=surface;
    dc->owns_surface=owns;
    dc->tx=dc->ty=0;
    if (surface) {
        dc->clip_x0=0; dc->clip_y0=0;
        dc->clip_x1=surface->width; dc->clip_y1=surface->height;
    } else {
        dc->clip_x0=dc->clip_y0=dc->clip_x1=dc->clip_y1=0;
    }
}
static context *new_context(MmdGdiSurface *surface,int owns)
{
    if (!surface) return NULL;
    context *dc=(context *)calloc(1,sizeof(*dc));
    if (!dc) { if (owns) mmd_gdi_surface_destroy(surface); return NULL; }
    dc->o=(object){MAGIC,DC,0};
    dc->font=&stock_font; dc->pen=&stock_pen; dc->brush=&stock_white;
    dc->bg=0xffffff; dc->bgmode=2;
    set_surface(dc,surface,owns);
    return dc;
}
static int in_clip(const context *dc,int sx,int sy)
{
    return dc->surface && sx>=dc->clip_x0 && sx<dc->clip_x1 &&
           sy>=dc->clip_y0 && sy<dc->clip_y1 && sx>=0 && sy>=0 &&
           sx<dc->surface->width && sy<dc->surface->height;
}
static void put_surface(context *dc,int sx,int sy,uint32_t pixel)
{
    if (!in_clip(dc,sx,sy)) return;
    dc->surface->pixels[(size_t)sy*(size_t)(dc->surface->stride/4)+(size_t)sx]=pixel;
}
static void put_pixel(context *dc,int x,int y,uint32_t pixel)
{
    put_surface(dc,x+dc->tx,y+dc->ty,pixel);
}
static void blend_pixel(context *dc,int x,int y,uint32_t fg,int alpha)
{
    int sx=x+dc->tx, sy=y+dc->ty;
    if (!in_clip(dc,sx,sy) || alpha<=0) return;
    uint32_t *slot=&dc->surface->pixels[(size_t)sy*(size_t)(dc->surface->stride/4)+(size_t)sx];
    if (alpha>=255) { *slot=fg; return; }
    uint32_t bg=*slot;
    int fr=(fg>>16)&255, fgc=(fg>>8)&255, fb=fg&255;
    int br=(bg>>16)&255, bgc=(bg>>8)&255, bb=bg&255;
    int r=(fr*alpha+br*(255-alpha))/255;
    int g=(fgc*alpha+bgc*(255-alpha))/255;
    int b=(fb*alpha+bb*(255-alpha))/255;
    *slot=((uint32_t)r<<16)|((uint32_t)g<<8)|(uint32_t)b;
}
static void fill_rect(context *dc,int x0,int y0,int x1,int y1,uint32_t pixel)
{
    if (x1<x0) { int t=x0; x0=x1; x1=t; }
    if (y1<y0) { int t=y0; y0=y1; y1=t; }
    for (int y=y0;y<y1;y++) for (int x=x0;x<x1;x++) put_pixel(dc,x,y,pixel);
}
static int sample_surface_luma(const context *dc,int x,int y)
{
    if (!dc || !dc->surface) return -1;
    int sx=x+dc->tx, sy=y+dc->ty;
    if (!in_clip(dc,sx,sy)) return -1;
    uint32_t p=dc->surface->pixels[(size_t)sy*(size_t)(dc->surface->stride/4)+(size_t)sx];
    return (((p>>16)&255)*299 + ((p>>8)&255)*587 + (p&255)*114)/1000;
}

void *mmd_gdi_from_pixels(unsigned char *pixels,int width,int height,int pitch)
{
    MmdGdiSurface *s=surface_wrap(pixels,width,height,pitch);
    if (!s) return NULL;
    context *dc=new_context(s,1);
    if (!dc) free(s);
    return dc;
}
void mmd_gdi_flush(void *handle)
{
    context *dc=(context *)get(handle,DC);
    if (!dc) return;
#ifdef MMD_FLTK_GUI
    if (dc->window) {
        void *top=mmd_window_fltk_bounds(dc->window,NULL,NULL,NULL,NULL);
        if (top) mmd_fltk_mark_gdi_dirty(top);
    }
#endif
}
void *CreateCompatibleDC(void *source)
{
    (void)source;
    MmdGdiSurface *s=mmd_gdi_surface_create(1,1,0);
    if (!s) return NULL;
    return new_context(s,1);
}
int DeleteDC(void *handle)
{
    context *dc=(context *)get(handle,DC);
    if (!dc) return 0;
    if (dc->owns_surface) mmd_gdi_surface_destroy(dc->surface);
    dc->o.magic=0; free(dc); return 1;
}
void *GetDC(void *window)
{
    if (!window) {
        SDL_DisplayMode mode={0};
        int width=1280,height=720;
        if (SDL_GetCurrentDisplayMode(0,&mode)==0) { width=mode.w; height=mode.h; }
        MmdGdiSurface *s=mmd_gdi_surface_create(width,height,0);
        if (!s) return NULL;
        return new_context(s,1);
    }
#ifdef MMD_FLTK_GUI
    int x,y,width,height;
    void *top=mmd_window_fltk_bounds(window,&x,&y,&width,&height);
    if (!top) return NULL;
    int cw=0,ch=0;
    MmdGdiSurface *surface=(MmdGdiSurface *)mmd_fltk_get_gdi_surface(top,&cw,&ch);
    if (!surface) return NULL;
    context *dc=new_context(surface,0);
    if (dc) {
        dc->window=window;
        dc->tx=x; dc->ty=y;
        int cwid=width>0?width:cw, chei=height>0?height:ch;
        dc->clip_x0=x; dc->clip_y0=y; dc->clip_x1=x+cwid; dc->clip_y1=y+chei;
        if (dc->clip_x1>surface->width) dc->clip_x1=surface->width;
        if (dc->clip_y1>surface->height) dc->clip_y1=surface->height;
        if (dc->clip_x0<0) dc->clip_x0=0;
        if (dc->clip_y0<0) dc->clip_y0=0;
    }
    return dc;
#else
    (void)window;
    return NULL;
#endif
}
int ReleaseDC(void *window,void *handle)
{
    context *dc=(context *)get(handle,DC);
    if (!dc || dc->window!=window) return 0;
    mmd_gdi_flush(dc);
    return DeleteDC(dc);
}

typedef struct {
    void *dc;
    int32_t erase;
    mmd_update_rect rect;
    int32_t restore,inc_update;
    unsigned char reserved[32];
} native_paintstruct;
_Static_assert(sizeof(native_paintstruct)==72,"PAINTSTRUCT Windows x64 size");
_Static_assert(offsetof(native_paintstruct,rect)==12,"PAINTSTRUCT rcPaint offset");
extern long long SendMessageA(void *,unsigned,unsigned long long,unsigned long long);
void *BeginPaint(void *window,native_paintstruct *ps)
{
    if (!ps) return NULL;
    memset(ps,0,sizeof(*ps));
    context *dc=(context *)GetDC(window);
    if (!dc) return NULL;
    mmd_update_region update={0};
    if (!mmd_window_take_update(window,&update)) { ReleaseDC(window,dc); return NULL; }
    ps->dc=dc; ps->rect=mmd_update_bounds(&update);
    int x0=dc->tx+(int)ps->rect.left, y0=dc->ty+(int)ps->rect.top;
    int x1=dc->tx+(int)ps->rect.right, y1=dc->ty+(int)ps->rect.bottom;
    if (x0>dc->clip_x0) dc->clip_x0=x0;
    if (y0>dc->clip_y0) dc->clip_y0=y0;
    if (x1<dc->clip_x1) dc->clip_x1=x1;
    if (y1<dc->clip_y1) dc->clip_y1=y1;
    if (update.erase)
        ps->erase=!SendMessageA(window,0x0014,(uintptr_t)dc,0);
    mmd_update_clear(&update);
    return dc;
}
int EndPaint(void *window,const native_paintstruct *ps)
{
    if (ps && ps->dc) ReleaseDC(window,ps->dc);
    return 1;
}
void *CreateCompatibleBitmap(void *dc,int width,int height)
{
    (void)dc;
    if (width<=0 || height<=0 || width>32768 || height>32768) return NULL;
    bitmap *b=(bitmap *)calloc(1,sizeof(*b)); if (!b) return NULL;
    b->o=(object){MAGIC,BITMAP,0}; b->width=width; b->height=height;
    b->surface=mmd_gdi_surface_create(width,height,0);
    if (!b->surface) { free(b); return NULL; }
    return b;
}
void *GetStockObject(int index)
{
    if (index==0) return &stock_white;
    if (index==1 || index==2 || index==3) return &stock_gray;
    if (index==4) return &stock_black;
    if (index==5) return &stock_null;
    if (index==6) return &stock_white_pen;
    if (index==7) return &stock_pen;
    if (index==8) return &stock_null_pen;
    return &stock_font;
}
void *SelectObject(void *handle,void *item)
{
    context *dc=(context *)get(handle,DC); object *o=get(item,0);
    if (!dc || !o) return NULL;
    void *old=NULL;
    switch (o->kind) {
    case BITMAP:
        old=dc->bitmap; dc->bitmap=(bitmap *)item;
        set_surface(dc,dc->bitmap->surface,0);
        break;
    case FONT: old=dc->font; dc->font=(font *)item; break;
    case BRUSH: old=dc->brush; dc->brush=(paint *)item; break;
    case PEN: old=dc->pen; dc->pen=(paint *)item; break;
    }
    return old;
}
int DeleteObject(void *handle)
{
    object *o=get(handle,0); if (!o || o->kind==DC) return 0;
    if (o->stock) return 1;
    if (o->kind==BITMAP) mmd_gdi_surface_destroy(((bitmap *)o)->surface);
    o->magic=0; free(o); return 1;
}
static void *new_paint(unsigned kind,int style,int width,uint32_t rgb)
{
    paint *p=(paint *)calloc(1,sizeof(*p)); if (!p) return NULL;
    p->o=(object){MAGIC,kind,0}; p->style=style; p->width=width>0?width:1; p->color=rgb; return p;
}
void *CreateSolidBrush(uint32_t rgb) { return new_paint(BRUSH,0,1,rgb); }
void *CreatePen(int style,int width,uint32_t rgb) { return new_paint(PEN,style,width,rgb); }
void *CreateFontIndirectA(const logfont *lf)
{
    if (!lf) return NULL;
    font *f=(font *)calloc(1,sizeof(*f)); if (!f) return NULL;
    f->o=(object){MAGIC,FONT,0}; f->height=abs(lf->height); if (!f->height) f->height=16;
    f->weight=lf->weight;
    if (lf->face[0]) snprintf(f->face,sizeof(f->face),"%.*s",32,lf->face);
    else {
#ifdef _WIN32
        strcpy(f->face,"MS UI Gothic,Yu Gothic UI,Meiryo,Sans");
#else
        strcpy(f->face,"Sans");
#endif
    }
    return f;
}
void *CreateFontA(int height,int width,int escape,int orient,int weight,unsigned italic,
                 unsigned underline,unsigned strike,unsigned charset,unsigned outprec,
                 unsigned clipprec,unsigned quality,unsigned pitch,const char *face)
{
    logfont lf={height,width,escape,orient,weight,italic,underline,strike,charset,outprec,clipprec,quality,pitch,{0}};
    if (face) snprintf(lf.face,sizeof(lf.face),"%s",face);
    return CreateFontIndirectA(&lf);
}
int SetBkMode(void *handle,int mode)
{ context *dc=(context *)get(handle,DC); if (!dc) return 0; int old=dc->bgmode; dc->bgmode=mode; return old; }
uint32_t SetTextColor(void *handle,uint32_t rgb)
{ context *dc=(context *)get(handle,DC); if (!dc) return 0xffffffffu; uint32_t old=dc->text; dc->text=rgb; return old; }
uint32_t SetBkColor(void *handle,uint32_t rgb)
{ context *dc=(context *)get(handle,DC); if (!dc) return 0xffffffffu; uint32_t old=dc->bg; dc->bg=rgb; return old; }
int GetDeviceCaps(void *dc,int index)
{ (void)dc; if (index==88 || index==90) return 96; if (index==12) return 32; if (index==14) return 1; return 0; }

/* ---- text rendering with stb_truetype (public domain / MIT) ---- */
static unsigned char *g_font_data=NULL;
static stbtt_fontinfo g_font;
static int g_font_state=0; /* 0=untried, 1=ok, -1=failed */
static void ensure_font(void)
{
    if (g_font_state) return;
    g_font_state=-1;
    const char *cands[16]; int n=0;
    const char *env=getenv("MMD_FONT_PATH");
    if (env && *env) cands[n++]=env;
    cands[n++]="/usr/share/fonts/opentype/noto/NotoSansCJK-Regular.ttc";
    cands[n++]="/usr/share/fonts/opentype/noto/NotoSansCJK-Bold.ttc";
    cands[n++]="/usr/share/fonts/truetype/noto/NotoSansCJK-Regular.ttc";
    cands[n++]="C:/Windows/Fonts/msgothic.ttc";
    cands[n++]="C:/Windows/Fonts/meiryo.ttc";
    cands[n++]="C:/Windows/Fonts/yugothr.ttc";
    cands[n++]="C:/Windows/Fonts/msyh.ttc";
    cands[n++]="C:/Windows/Fonts/arial.ttf";
    for (int i=0;i<n;i++) {
        FILE *fp=fopen(cands[i],"rb"); if (!fp) continue;
        fseek(fp,0,SEEK_END); long sz=ftell(fp); fseek(fp,0,SEEK_SET);
        if (sz<=0) { fclose(fp); continue; }
        unsigned char *data=(unsigned char *)malloc((size_t)sz);
        if (!data || fread(data,1,(size_t)sz,fp)!=(size_t)sz) { free(data); fclose(fp); continue; }
        fclose(fp);
        int off=stbtt_GetFontOffsetForIndex(data,0); if (off<0) off=0;
        if (stbtt_InitFont(&g_font,data,off)) { g_font_data=data; g_font_state=1; return; }
        free(data);
    }
}
static int utf8_valid(const char *s,int n)
{
    int i=0;
    while (i<n) {
        unsigned char c=(unsigned char)s[i];
        if (c<0x80) { i++; continue; }
        int extra;
        if ((c&0xe0)==0xc0) { extra=1; if (c<0xc2) return 0; }
        else if ((c&0xf0)==0xe0) extra=2;
        else if ((c&0xf8)==0xf0) { extra=3; if (c>0xf4) return 0; }
        else return 0;
        if (i+extra>=n) return 0;
        for (int k=1;k<=extra;k++) if (((unsigned char)s[i+k]&0xc0)!=0x80) return 0;
        i+=extra+1;
    }
    return 1;
}
static int decode_utf8(const char *s,int n,uint32_t *out,int max)
{
    int i=0,m=0;
    while (i<n && m<max) {
        unsigned char c=(unsigned char)s[i];
        uint32_t cp;
        if (c<0x80) { cp=c; i++; }
        else if ((c&0xe0)==0xc0 && i+1<n) { cp=((uint32_t)(c&0x1f)<<6)|((unsigned char)s[i+1]&0x3f); i+=2; }
        else if ((c&0xf0)==0xe0 && i+2<n) { cp=((uint32_t)(c&0x0f)<<12)|(((unsigned char)s[i+1]&0x3f)<<6)|((unsigned char)s[i+2]&0x3f); i+=3; }
        else if ((c&0xf8)==0xf0 && i+3<n) { cp=((uint32_t)(c&0x07)<<18)|(((unsigned char)s[i+1]&0x3f)<<12)|(((unsigned char)s[i+2]&0x3f)<<6)|((unsigned char)s[i+3]&0x3f); i+=4; }
        else { cp=0xfffd; i++; }
        out[m++]=cp;
    }
    return m;
}
static int cp932_to_wide(const char *s,int n,mmd_wchar **out)
{
    int wn=MultiByteToWideChar(932,0,s,n,NULL,0);
    if (wn<=0) return 0;
    mmd_wchar *w=(mmd_wchar *)malloc((size_t)wn*sizeof(*w));
    if (!w) return 0;
    if (MultiByteToWideChar(932,0,s,n,w,wn)!=wn) { free(w); return 0; }
    *out=w; return wn;
}
static int wide_to_u32(const mmd_wchar *w,int wn,uint32_t *out,int max)
{
    int m=0;
    for (int i=0;i<wn && m<max;i++) {
        uint32_t c=(uint16_t)w[i];
        if (c>=0xd800 && c<=0xdbff && i+1<wn) {
            uint32_t lo=(uint16_t)w[i+1];
            if (lo>=0xdc00 && lo<=0xdfff) { c=0x10000+((c-0xd800)<<10)+(lo-0xdc00); i++; }
        }
        out[m++]=c;
    }
    return m;
}
static uint32_t *decode_text(const char *text,int count,int *out_n)
{
    if (!text) { *out_n=0; return NULL; }
    if (count<0) count=(int)strlen(text);
    uint32_t *out=(uint32_t *)malloc(((size_t)count+1)*sizeof(uint32_t));
    if (!out) { *out_n=0; return NULL; }
    int n=0;
    if (utf8_valid(text,count)) {
        n=decode_utf8(text,count,out,count);
    } else {
        mmd_wchar *w=NULL;
        int wn=cp932_to_wide(text,count,&w);
        if (wn>0) { n=wide_to_u32(w,wn,out,count); free(w); }
    }
    *out_n=n; return out;
}
static float text_scale(const context *dc)
{
    int h=(dc->font && dc->font->height>0)?dc->font->height:16;
    return stbtt_ScaleForPixelHeight(&g_font,(float)h);
}
static void text_vmetrics(const context *dc,int *asc,int *desc,int *gap)
{
    float scale=text_scale(dc);
    int a=0,d=0,g=0;
    stbtt_GetFontVMetrics(&g_font,&a,&d,&g);
    *asc=(int)ceilf(a*scale);
    *desc=(int)ceilf(-d*scale);
    *gap=(int)ceilf(g*scale);
}
static int measure_text(const context *dc,const char *text,int count,int *out_w,int *out_h)
{
    ensure_font();
    if (g_font_state!=1) { *out_w=0; *out_h=0; return 0; }
    int n=0; uint32_t *cps=decode_text(text,count,&n);
    if (!cps) return 0;
    float scale=text_scale(dc);
    int asc,desc,gap; text_vmetrics(dc,&asc,&desc,&gap);
    int line_h=asc+desc+gap; if (line_h<=0) line_h=16;
    int maxw=0,curw=0,lines=1;
    for (int i=0;i<n;i++) {
        uint32_t cp=cps[i];
        if (cp=='\r') continue;
        if (cp=='\n') { if (curw>maxw) maxw=curw; curw=0; lines++; continue; }
        int adv=0,lsb=0;
        stbtt_GetCodepointHMetrics(&g_font,(int)cp,&adv,&lsb);
        curw+=(int)ceilf(adv*scale);
    }
    if (curw>maxw) maxw=curw;
    *out_w=maxw; *out_h=lines*line_h;
    free(cps); return 1;
}
int GetTextExtentPoint32A(void *handle,const char *text,int count,point *size)
{
    context *dc=(context *)get(handle,DC);
    if (!dc || !text || !size) return 0;
    int w=0,h=0;
    if (!measure_text(dc,text,count,&w,&h)) return 0;
    size->x=w; size->y=h; return 1;
}
int TextOutA(void *handle,int x,int y,const char *text,int count)
{
    context *dc=(context *)get(handle,DC);
    if (!dc || !text) return 0;
    ensure_font();
    if (g_font_state!=1) return 0;
    int n=0; uint32_t *cps=decode_text(text,count,&n);
    if (!cps) return 0;
    int w=0,h=0; measure_text(dc,text,count,&w,&h);
    if (!dc->window && !dc->bitmap && dc->font && dc->font->height>0) {
        int cx0=x, cy0=y, cx1=x+w+4, cy1=y+dc->font->height+1;
        int sx0=cx0+dc->tx, sy0=cy0+dc->ty, sx1=cx1+dc->tx, sy1=cy1+dc->ty;
        if (sx0>dc->clip_x0) dc->clip_x0=sx0;
        if (sy0>dc->clip_y0) dc->clip_y0=sy0;
        if (sx1<dc->clip_x1) dc->clip_x1=sx1;
        if (sy1<dc->clip_y1) dc->clip_y1=sy1;
    }
    if (dc->bgmode==2) {
        uint32_t bgc=gui_dark_active(dc)?dark_map_bg(dc->bg):dc->bg;
        fill_rect(dc,x,y,x+w,y+h,colorref_to_pixel(bgc));
    }
    uint32_t tc=dc->text;
    if (gui_dark_active(dc) && color_sat(tc)<=20 && color_luma(tc)<95) {
        int bg_luma=(dc->bgmode==2)?color_luma(dark_map_bg(dc->bg)):sample_surface_luma(dc,x+2,y+(h>4?h/2:4));
        if (bg_luma<0 || bg_luma<120) tc=0xf0e8e4u;
    }
    uint32_t fg=colorref_to_pixel(tc);
    float scale=text_scale(dc);
    int asc,desc,gap; text_vmetrics(dc,&asc,&desc,&gap);
    int line_h=asc+desc+gap; if (line_h<=0) line_h=16;
    int pen_x=x, baseline=y+asc;
    int bold=(dc->font && dc->font->weight>=600);
    for (int i=0;i<n;i++) {
        uint32_t cp=cps[i];
        if (cp=='\r') continue;
        if (cp=='\n') { pen_x=x; baseline+=line_h; continue; }
        int adv=0,lsb=0;
        stbtt_GetCodepointHMetrics(&g_font,(int)cp,&adv,&lsb);
        int gw=0,gh=0,gx=0,gy=0;
        unsigned char *bmp=stbtt_GetCodepointBitmap(&g_font,0,scale,(int)cp,&gw,&gh,&gx,&gy);
        if (bmp) {
            for (int iy=0;iy<gh;iy++) for (int ix=0;ix<gw;ix++) {
                int a=bmp[iy*gw+ix];
                if (!a) continue;
                blend_pixel(dc,pen_x+gx+ix,baseline+gy+iy,fg,a);
                if (bold) blend_pixel(dc,pen_x+gx+ix+1,baseline+gy+iy,fg,a);
            }
            stbtt_FreeBitmap(bmp,NULL);
        }
        pen_x+=(int)ceilf(adv*scale);
    }
    free(cps);
    return 1;
}
int Rectangle(void *handle,int left,int top,int right,int bottom)
{
    context *dc=(context *)get(handle,DC); if (!dc) return 0;
    int dark=gui_dark_active(dc);
    if (dc->brush->style!=5) {
        uint32_t bc=dark?dark_map_bg(dc->brush->color):dc->brush->color;
        fill_rect(dc,left,top,right,bottom,colorref_to_pixel(bc));
    }
    if (dc->pen->style!=5) {
        uint32_t pc=dark?dark_map_pen(dc->pen->color):dc->pen->color;
        int w=dc->pen->width>0?dc->pen->width:1;
        uint32_t pix=colorref_to_pixel(pc);
        fill_rect(dc,left,top,right,top+w,pix);
        fill_rect(dc,left,bottom-w,right,bottom,pix);
        fill_rect(dc,left,top,left+w,bottom,pix);
        fill_rect(dc,right-w,top,right,bottom,pix);
    }
    return 1;
}
typedef struct { int32_t x,y; uint16_t red,green,blue,alpha; } native_trivertex;
typedef struct { uint32_t first,second; } native_gradient_rect;
_Static_assert(sizeof(native_trivertex)==16,"TRIVERTEX Windows layout");
int GradientFill(void *handle,const native_trivertex *vertices,uint32_t count,
                 const native_gradient_rect *mesh,uint32_t meshes,uint32_t mode)
{
    context *dc=(context *)get(handle,DC);
    if (!dc || !vertices || !mesh || mode>1) return 0;
    int dark=gui_dark_active(dc);
    for (uint32_t i=0;i<meshes;i++) {
        if (mesh[i].first>=count || mesh[i].second>=count) return 0;
    }
    for (uint32_t i=0;i<meshes;i++) {
        const native_trivertex *a=&vertices[mesh[i].first],*b=&vertices[mesh[i].second];
        int x0=a->x<b->x?a->x:b->x, x1=a->x<b->x?b->x:a->x;
        int y0=a->y<b->y?a->y:b->y, y1=a->y<b->y?b->y:a->y;
        uint32_t ca=((uint32_t)(a->red>>8))|((uint32_t)(a->green>>8)<<8)|((uint32_t)(a->blue>>8)<<16);
        uint32_t cb=((uint32_t)(b->red>>8))|((uint32_t)(b->green>>8)<<8)|((uint32_t)(b->blue>>8)<<16);
        if (dark) { ca=dark_map_bg(ca); cb=dark_map_bg(cb); }
        int ar=(ca&255), ag=((ca>>8)&255), ab=((ca>>16)&255);
        int br=(cb&255), bg=((cb>>8)&255), bb=((cb>>16)&255);
        int denom=mode?((int)b->y-(int)a->y):((int)b->x-(int)a->x);
        for (int y=y0;y<y1;y++) for (int x=x0;x<x1;x++) {
            double t=denom? (double)((mode?y-a->y:x-a->x))/denom : 0.0;
            if (t<0) t=0; if (t>1) t=1;
            int r=(int)(ar+(br-ar)*t), g=(int)(ag+(bg-ag)*t), bl=(int)(ab+(bb-ab)*t);
            put_pixel(dc,x,y,((uint32_t)r<<16)|((uint32_t)g<<8)|(uint32_t)bl);
        }
    }
    return 1;
}
int MoveToEx(void *handle,int x,int y,point *old)
{
    context *dc=(context *)get(handle,DC); if (!dc) return 0;
    if (old) { old->x=dc->x; old->y=dc->y; } dc->x=x; dc->y=y; return 1;
}
int LineTo(void *handle,int x,int y)
{
    context *dc=(context *)get(handle,DC); if (!dc) return 0;
    uint32_t pc=gui_dark_active(dc)?dark_map_pen(dc->pen->color):dc->pen->color;
    uint32_t pix=colorref_to_pixel(pc);
    int w=dc->pen->width>0?dc->pen->width:1;
    int x0=dc->x,y0=dc->y,x1=x,y1=y;
    int dx=abs(x1-x0), sx=x0<x1?1:-1;
    int dy=-abs(y1-y0), sy=y0<y1?1:-1;
    int err=dx+dy;
    for (;;) {
        fill_rect(dc,x0-w/2,y0-w/2,x0-w/2+w,y0-w/2+w,pix);
        if (x0==x1 && y0==y1) break;
        int e2=2*err;
        if (e2>=dy) { err+=dy; x0+=sx; }
        if (e2<=dx) { err+=dx; y0+=sy; }
    }
    dc->x=x; dc->y=y; return 1;
}
int BitBlt(void *target,int x,int y,int width,int height,void *source,int sx,int sy,unsigned rop)
{
    context *dst=(context *)get(target,DC), *src=(context *)get(source,DC);
    if (!dst || !src || !dst->surface || !src->surface || rop!=0xcc0020) return 0;
    for (int yy=0; yy<height; yy++) for (int xx=0; xx<width; xx++) {
        int sxp=sx+src->tx+xx, syp=sy+src->ty+yy;
        if (sxp<0 || syp<0 || sxp>=src->surface->width || syp>=src->surface->height) continue;
        uint32_t p=src->surface->pixels[(size_t)syp*(size_t)(src->surface->stride/4)+(size_t)sxp];
        put_pixel(dst,x+xx,y+yy,p);
    }
    return 1;
}
int StretchBlt(void *target,int x,int y,int width,int height,void *source,
               int sx,int sy,int sw,int sh,uint32_t rop)
{
    context *dst=(context *)get(target,DC), *src=(context *)get(source,DC);
    if (!dst || !src || !dst->surface || !src->surface || rop!=0xcc0020 || !width || !height || !sw || !sh) return 0;
    for (int yy=0; yy<height; yy++) for (int xx=0; xx<width; xx++) {
        int sxp=sx+src->tx+(int)((long long)xx*sw/width);
        int syp=sy+src->ty+(int)((long long)yy*sh/height);
        if (sxp<0 || syp<0 || sxp>=src->surface->width || syp>=src->surface->height) continue;
        uint32_t p=src->surface->pixels[(size_t)syp*(size_t)(src->surface->stride/4)+(size_t)sxp];
        put_pixel(dst,x+xx,y+yy,p);
    }
    return 1;
}
int mmd_gdi_present_pixels(void *native,const unsigned char *pixels,
    int width,int height,int pitch,const int32_t *src,const int32_t *dst)
{
    void *window=mmd_window_from_native(native);
    if (!window || !src || !dst) return 0;
#ifdef MMD_FLTK_GUI
    return mmd_fltk_present_3d(window,pixels,width,height,pitch,src,dst);
#else
    (void)pixels; (void)width; (void)height; (void)pitch;
    return 0;
#endif
}
void *LoadBitmapA(void *module,const char *name)
{
    void *info=FindResourceA(module,name,(const char *)2);
    unsigned size=SizeofResource(module,info); const unsigned char *dib=(const unsigned char *)LoadResource(module,info);
    if (!dib || size<40) return NULL;
    uint32_t header,compression,used; int32_t width,height; uint16_t bpp;
    memcpy(&header,dib,4); memcpy(&width,dib+4,4); memcpy(&height,dib+8,4);
    memcpy(&bpp,dib+14,2); memcpy(&compression,dib+16,4); memcpy(&used,dib+32,4);
    if (header<40 || header>size || width<=0 || height==0 || height==INT32_MIN || compression) return NULL;
    if (bpp!=1 && bpp!=4 && bpp!=8 && bpp!=24 && bpp!=32) return NULL;
    unsigned colors=bpp<=8 ? (used?used:(1u<<bpp)) : 0;
    size_t offset=header+colors*4, stride=((size_t)width*bpp+31)/32*4;
    int rows=abs(height);
    if (offset>size || (size_t)rows>(size-offset)/stride) return NULL;
    bitmap *b=(bitmap *)CreateCompatibleBitmap(NULL,width,rows); if (!b) return NULL;
    MmdGdiSurface *s=b->surface;
    for (int y=0;y<rows;y++) for (int x=0;x<width;x++) {
        const unsigned char *row=dib+offset+(size_t)(height>0?rows-y-1:y)*stride;
        uint32_t rgb=0;
        if (bpp>=24) { rgb=((uint32_t)row[x*3+2]<<16)|((uint32_t)row[x*3+1]<<8)|row[x*3]; }
        else {
            unsigned index=bpp==8?row[x]:(bpp==4?(row[x/2]>>((1-x%2)*4))&15:(row[x/8]>>(7-x%8))&1);
            if (index<colors) {
                const unsigned char *pe=dib+header+4*index;
                rgb=((uint32_t)pe[2]<<16)|((uint32_t)pe[1]<<8)|pe[0];
            }
        }
        s->pixels[(size_t)y*(size_t)(s->stride/4)+(size_t)x]=rgb;
    }
    return b;
}
void mmd_gdi_blit_dib(void *dcv,const unsigned char *lpdi,
                      const unsigned char *lpBits,int xdst,int ydst,int width,int height)
{
    context *dc=(context *)dcv;
    if (!dc || dc->o.magic!=MAGIC || dc->o.kind!=DC || !dc->surface || !lpdi) return;
    uint32_t biSize=*(const uint32_t *)lpdi;
    if (biSize<40) return;
    int w=(int)*(const int32_t *)(lpdi+4);
    int h=(int)*(const int32_t *)(lpdi+8);
    unsigned bpp=*(const uint16_t *)(lpdi+14);
    if (w<=0 || h==0) return;
    int rows=abs(h);
    int dw=width>0?width:w, dh=height>0?height:rows;
    unsigned colors=bpp<=8?(1u<<bpp):0;
    int stride=((w*(int)bpp+31)/32)*4;
    for (int dy=0;dy<dh;dy++) for (int dx=0;dx<dw;dx++) {
        int sx=(int)((long long)dx*w/dw);
        int sy=(int)((long long)dy*rows/dh);
        const unsigned char *row=lpBits+(size_t)(h>0?rows-1-sy:sy)*stride;
        uint32_t rgb=0;
        if (bpp>=24) {
            const unsigned char *p=row+sx*(bpp/8);
            rgb=((uint32_t)p[2]<<16)|((uint32_t)p[1]<<8)|p[0];
        } else if (lpBits && colors) {
            unsigned index=bpp==8?row[sx]:(bpp==4?(row[sx/2]>>((1-sx%2)*4))&15:(row[sx/8]>>(7-sx%8))&1);
            const unsigned char *pal=lpBits-colors*4;
            if (index<colors) {
                const unsigned char *e=pal+index*4;
                rgb=((uint32_t)e[2]<<16)|((uint32_t)e[1]<<8)|e[0];
            }
        }
        put_pixel(dc,xdst+dx,ydst+dy,rgb);
    }
}
