#include "gdi_cairo.h"
#include "update_region.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <cairo.h>
#include <pango/pangocairo.h>
#include <SDL.h>
#ifndef _WIN32
#include <SDL_syswm.h>
#include <cairo-xlib.h>
#endif
#ifdef MMD_FLTK_GUI
#include "fltk_window.h"
extern void *mmd_window_fltk_bounds(void *hw, int *x, int *y, int *w, int *h);
#endif

enum { MAGIC=0x4d474449, DC=1, BITMAP, FONT, BRUSH, PEN };
typedef struct { uint32_t magic,kind; int stock; } object;
typedef struct { object o; cairo_surface_t *surface; int width,height; } bitmap;
typedef struct { object o; int height,weight; char face[128]; } font;
typedef struct { object o; uint32_t color; int width,style; } paint;
typedef struct {
    object o;
    cairo_surface_t *surface;
    cairo_t *cr;
    bitmap *bitmap;
    font *font;
    paint *pen,*brush;
    uint32_t text,bg;
    int bgmode,x,y;
#ifndef _WIN32
    Display *display;
#endif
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
static void color(cairo_t *cr,uint32_t c)
{
    cairo_set_source_rgb(cr,(c&255)/255.,((c>>8)&255)/255.,((c>>16)&255)/255.);
}
static int gui_dark_active(const context *dc)
{
#ifdef MMD_FLTK_GUI
    return dc && (dc->window != NULL || dc->bitmap != NULL) && mmd_fltk_get_dark_mode();
#else
    (void)dc;
    return 0;
#endif
}
static int color_luma(uint32_t c)
{
    int r = (int)(c & 0xffu);
    int g = (int)((c >> 8) & 0xffu);
    int b = (int)((c >> 16) & 0xffu);
    return (r * 299 + g * 587 + b * 114) / 1000;
}
static int color_sat(uint32_t c)
{
    int r = (int)(c & 0xffu);
    int g = (int)((c >> 8) & 0xffu);
    int b = (int)((c >> 16) & 0xffu);
    int hi = r > g ? (r > b ? r : b) : (g > b ? g : b);
    int lo = r < g ? (r < b ? r : b) : (g < b ? g : b);
    return hi - lo;
}

static uint32_t dark_map_bg(uint32_t c)
{
    int sat = color_sat(c);
    int luma = color_luma(c);
    if (sat <= 20 && luma >= 165) {
        if (luma >= 245) return 0x241c18u;
        if (luma >= 210) return 0x352b26u;
        return 0x3c322bu;
    }
    return c;
}
static uint32_t dark_map_pen(uint32_t c)
{
    int sat = color_sat(c);
    int luma = color_luma(c);
    if (sat <= 20) {
        if (luma <= 40)  return 0xc8c0b8u;
        if (luma >= 230) return 0x564c44u;
    }
    return c;
}
static int sample_surface_luma(const context *dc, int x, int y)
{
    if (!dc || !dc->surface || !dc->cr) return -1;
    if (cairo_surface_get_type(dc->surface) != CAIRO_SURFACE_TYPE_IMAGE) return -1;
    double dx = (double)x, dy = (double)y;
    cairo_user_to_device(dc->cr, &dx, &dy);
    int ix = (int)dx, iy = (int)dy;
    int w = cairo_image_surface_get_width(dc->surface);
    int h = cairo_image_surface_get_height(dc->surface);
    if (ix < 0 || iy < 0 || ix >= w || iy >= h) return -1;
    cairo_surface_flush(dc->surface);
    const unsigned char *data = cairo_image_surface_get_data(dc->surface);
    int stride = cairo_image_surface_get_stride(dc->surface);
    if (!data) return -1;
    const unsigned char *p = data + iy * stride + ix * 4;
    return (p[2] * 299 + p[1] * 587 + p[0] * 114) / 1000;
}
static void attach(context *dc,cairo_surface_t *surface)
{
    if (dc->cr) cairo_destroy(dc->cr);
    if (dc->surface) cairo_surface_destroy(dc->surface);
    dc->surface=cairo_surface_reference(surface);
    dc->cr=cairo_create(surface);
}
static context *new_context(cairo_surface_t *surface)
{
    if (cairo_surface_status(surface)!=CAIRO_STATUS_SUCCESS) return NULL;
    context *dc=calloc(1,sizeof(*dc));
    if (!dc) return NULL;
    dc->o=(object){MAGIC,DC,0};
    dc->font=&stock_font; dc->pen=&stock_pen; dc->brush=&stock_white;
    dc->bg=0xffffff; dc->bgmode=2;
    attach(dc,surface);
    return dc;
}
void *mmd_gdi_from_pixels(unsigned char *pixels,int width,int height,int pitch)
{
    if (!pixels || width<=0 || height<=0 || pitch<width*4) return NULL;
    cairo_surface_t *surface=cairo_image_surface_create_for_data(pixels,CAIRO_FORMAT_RGB24,width,height,pitch);
    if (cairo_surface_status(surface)!=CAIRO_STATUS_SUCCESS) { cairo_surface_destroy(surface); return NULL; }
    context *dc=new_context(surface);
    cairo_surface_destroy(surface);
    return dc;
}
void mmd_gdi_flush(void *handle)
{
    context *dc=(context *)get(handle,DC);
    if (dc) {
        cairo_surface_flush(dc->surface);
#ifdef MMD_FLTK_GUI
        if (dc->window) {
            void *top = mmd_window_fltk_bounds(dc->window, NULL, NULL, NULL, NULL);
            if (top) mmd_fltk_mark_gdi_dirty(top);
        }
#else
        if (dc->display) XFlush(dc->display);
#endif
    }
}
void *CreateCompatibleDC(void *source)
{
    (void)source;
    cairo_surface_t *surface=cairo_image_surface_create(CAIRO_FORMAT_RGB24,1,1);
    context *dc=new_context(surface); cairo_surface_destroy(surface); return dc;
}
int DeleteDC(void *handle)
{
    context *dc=(context *)get(handle,DC);
    if (!dc) return 0;
    cairo_destroy(dc->cr); cairo_surface_destroy(dc->surface);
    dc->o.magic=0; free(dc); return 1;
}
void *GetDC(void *window)
{
    if (!window) {

        SDL_DisplayMode mode={0};
        int width=1280,height=720;
        if (SDL_GetCurrentDisplayMode(0,&mode)==0) { width=mode.w; height=mode.h; }
        cairo_surface_t *s=cairo_image_surface_create(CAIRO_FORMAT_RGB24,width,height);
        context *dc=new_context(s); cairo_surface_destroy(s); return dc;
    }
    int x,y,width,height;
#ifdef MMD_FLTK_GUI
    void *top = mmd_window_fltk_bounds(window, &x, &y, &width, &height);
    if (!top) return NULL;
    int cw = 0, ch = 0;
    cairo_surface_t *surface = (cairo_surface_t *)mmd_fltk_get_gdi_surface(top, &cw, &ch);
    if (!surface) return NULL;
    context *dc = new_context(surface);
    if (dc) {
        dc->window = window;
        cairo_translate(dc->cr, x, y);
        cairo_rectangle(dc->cr, 0, 0, width > 0 ? width : cw, height > 0 ? height : ch);
        cairo_clip(dc->cr);
    }
    return dc;
#else
    SDL_Window *native=mmd_window_drawable(window,&x,&y,&width,&height);
    if (!native) return NULL;
    SDL_SysWMinfo info;
    SDL_VERSION(&info.version);
    if (!SDL_GetWindowWMInfo(native,&info) || info.subsystem!=SDL_SYSWM_X11) {
        fprintf(stderr,"MMD GDI: window DC requires an X11 drawable\n");
        return NULL;
    }
    XWindowAttributes attrs;
    if (!XGetWindowAttributes(info.info.x11.display,info.info.x11.window,&attrs)) return NULL;
    cairo_surface_t *surface=cairo_xlib_surface_create(info.info.x11.display,
        info.info.x11.window,attrs.visual,attrs.width,attrs.height);
    context *dc=new_context(surface); cairo_surface_destroy(surface);
    if (dc) {
        dc->window=window; dc->display=info.info.x11.display;
        cairo_translate(dc->cr,x,y);
        cairo_rectangle(dc->cr,0,0,width,height); cairo_clip(dc->cr);
    }
    return dc;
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
    context *dc=GetDC(window);
    if (!dc) return NULL;
    mmd_update_region update={0};
    if (!mmd_window_take_update(window,&update)) { ReleaseDC(window,dc); return NULL; }
    ps->dc=dc; ps->rect=mmd_update_bounds(&update);
    cairo_new_path(dc->cr);
    for (mmd_update_node *n=update.head;n;n=n->next)
        cairo_rectangle(dc->cr,n->rect.left,n->rect.top,
            (double)n->rect.right-n->rect.left,(double)n->rect.bottom-n->rect.top);
    cairo_clip(dc->cr);
    if (update.erase)
        ps->erase=!SendMessageA(window,0x0014 ,(uintptr_t)dc,0);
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
    bitmap *b=calloc(1,sizeof(*b)); if (!b) return NULL;
    b->o=(object){MAGIC,BITMAP,0}; b->width=width; b->height=height;
    b->surface=cairo_image_surface_create(CAIRO_FORMAT_RGB24,width,height);
    if (cairo_surface_status(b->surface)!=CAIRO_STATUS_SUCCESS) { cairo_surface_destroy(b->surface); free(b); return NULL; }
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
    case BITMAP: old=dc->bitmap; dc->bitmap=item; attach(dc,dc->bitmap->surface); break;
    case FONT: old=dc->font; dc->font=item; break;
    case BRUSH: old=dc->brush; dc->brush=item; break;
    case PEN: old=dc->pen; dc->pen=item; break;
    }
    return old;
}
int DeleteObject(void *handle)
{
    object *o=get(handle,0); if (!o || o->kind==DC) return 0;
    if (o->stock) return 1;
    if (o->kind==BITMAP) cairo_surface_destroy(((bitmap *)o)->surface);
    o->magic=0; free(o); return 1;
}
static void *new_paint(unsigned kind,int style,int width,uint32_t rgb)
{
    paint *p=calloc(1,sizeof(*p)); if (!p) return NULL;
    p->o=(object){MAGIC,kind,0}; p->style=style; p->width=width>0?width:1; p->color=rgb; return p;
}
void *CreateSolidBrush(uint32_t rgb) { return new_paint(BRUSH,0,1,rgb); }
void *CreatePen(int style,int width,uint32_t rgb) { return new_paint(PEN,style,width,rgb); }
void *CreateFontIndirectA(const logfont *lf)
{
    if (!lf) return NULL;
    font *f=calloc(1,sizeof(*f)); if (!f) return NULL;
    f->o=(object){MAGIC,FONT,0}; f->height=abs(lf->height); if (!f->height) f->height=16;
    f->weight=lf->weight;
    if (lf->face[0] && g_utf8_validate(lf->face,strnlen(lf->face,32),NULL))
        snprintf(f->face,sizeof(f->face),"%.*s",32,lf->face);
#ifdef _WIN32
    else strcpy(f->face,"MS UI Gothic,Yu Gothic UI,Meiryo,Sans");
#else
    else strcpy(f->face,"Sans");
#endif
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
static PangoLayout *layout(context *dc,const char *text,int count)
{
    if (count<0) count=strlen(text);
    char *utf8=NULL;
    if (g_utf8_validate(text,count,NULL)) utf8=g_strndup(text,count);
    else utf8=g_convert_with_fallback(text,count,"UTF-8","CP932","?",NULL,NULL,NULL);
    if (!utf8) return NULL;
    PangoLayout *l=pango_cairo_create_layout(dc->cr);
    PangoFontDescription *desc=pango_font_description_new();
#ifdef _WIN32
    char win_face[256];
    snprintf(win_face, sizeof(win_face), "%s,MS UI Gothic,Yu Gothic UI,Meiryo,Noto Sans CJK JP,Sans",
             dc->font->face[0] ? dc->font->face : "MS UI Gothic");
    pango_font_description_set_family(desc, win_face);
#else
    pango_font_description_set_family(desc,dc->font->face);
#endif
    int target_h = dc->font->height > 0 ? dc->font->height : 16;
    pango_font_description_set_absolute_size(desc, target_h * PANGO_SCALE);
    pango_font_description_set_weight(desc,dc->font->weight>=600?PANGO_WEIGHT_BOLD:PANGO_WEIGHT_NORMAL);
    pango_layout_set_font_description(l,desc);
    pango_layout_set_text(l,utf8,-1);

    int pw = 0, ph = 0;
    pango_layout_get_pixel_size(l, &pw, &ph);
    if (ph > target_h && ph > 0) {
        int scaled = (int)((double)target_h * (double)target_h / (double)ph * (double)PANGO_SCALE);
        if (scaled < 6 * PANGO_SCALE) scaled = 6 * PANGO_SCALE;
        pango_font_description_set_absolute_size(desc, scaled);
        pango_layout_set_font_description(l, desc);
    }
    pango_font_description_free(desc);
    g_free(utf8);
    return l;
}
int GetTextExtentPoint32A(void *handle,const char *text,int count,point *size)
{
    context *dc=(context *)get(handle,DC); if (!dc || !text || !size) return 0;
    PangoLayout *l=layout(dc,text,count); if (!l) return 0;
    int w,h; pango_layout_get_pixel_size(l,&w,&h); g_object_unref(l);
    size->x=w; size->y=h; return 1;
}
int TextOutA(void *handle,int x,int y,const char *text,int count)
{
    context *dc=(context *)get(handle,DC); if (!dc || !text) return 0;
    PangoLayout *l=layout(dc,text,count); if (!l) return 0;
    int w,h; pango_layout_get_pixel_size(l,&w,&h);
    cairo_save(dc->cr);

    if (!dc->window && !dc->bitmap && dc->font && dc->font->height > 0) {
        cairo_rectangle(dc->cr, x, y, w + 4, dc->font->height + 1);
        cairo_clip(dc->cr);
    }
    if (dc->bgmode==2) {
        uint32_t bg = gui_dark_active(dc) ? dark_map_bg(dc->bg) : dc->bg;
        color(dc->cr, bg); cairo_rectangle(dc->cr,x,y,w,h); cairo_fill(dc->cr);
    }
    uint32_t tc = dc->text;
    if (gui_dark_active(dc) && color_sat(tc) <= 20 && color_luma(tc) < 95) {
        int bg_luma = (dc->bgmode == 2) ? color_luma(dark_map_bg(dc->bg))
                                        : sample_surface_luma(dc, x + 2, y + (h > 4 ? h / 2 : 4));
        if (bg_luma < 0 || bg_luma < 120) {
            tc = 0xf0e8e4u;
        }
    }
    color(dc->cr, tc); cairo_move_to(dc->cr,x,y); pango_cairo_show_layout(dc->cr,l);
    cairo_restore(dc->cr); g_object_unref(l); return cairo_status(dc->cr)==CAIRO_STATUS_SUCCESS;
}
int Rectangle(void *handle,int left,int top,int right,int bottom)
{
    context *dc=(context *)get(handle,DC); if (!dc) return 0;
    int dark = gui_dark_active(dc);
    cairo_save(dc->cr); cairo_rectangle(dc->cr,left+.5,top+.5,right-left-1,bottom-top-1);
    if (dc->brush->style!=5) {
        uint32_t bc = dark ? dark_map_bg(dc->brush->color) : dc->brush->color;
        color(dc->cr, bc); cairo_fill_preserve(dc->cr);
    }
    if (dc->pen->style!=5) {
        uint32_t pc = dark ? dark_map_pen(dc->pen->color) : dc->pen->color;
        color(dc->cr, pc); cairo_set_line_width(dc->cr,dc->pen->width); cairo_stroke(dc->cr);
    }
    else cairo_new_path(dc->cr);
    cairo_restore(dc->cr); return 1;
}
typedef struct { int32_t x,y; uint16_t red,green,blue,alpha; } native_trivertex;
typedef struct { uint32_t first,second; } native_gradient_rect;
_Static_assert(sizeof(native_trivertex)==16,"TRIVERTEX Windows layout");
int GradientFill(void *handle,const native_trivertex *vertices,uint32_t count,
                 const native_gradient_rect *mesh,uint32_t meshes,uint32_t mode)
{
    context *dc=(context *)get(handle,DC);
    if (!dc || !vertices || !mesh || mode>1) return 0;
    int dark = gui_dark_active(dc);

    for (uint32_t i=0;i<meshes;i++)
        if (mesh[i].first>=count || mesh[i].second>=count) return 0;
    for (uint32_t i=0;i<meshes;i++) {
        const native_trivertex *a=&vertices[mesh[i].first],*b=&vertices[mesh[i].second];
        cairo_pattern_t *gradient=cairo_pattern_create_linear(a->x,a->y,
            mode ? a->x : b->x,mode ? b->y : a->y);

        uint32_t ca = ((uint32_t)(a->red >> 8)) | ((uint32_t)(a->green >> 8) << 8) | ((uint32_t)(a->blue >> 8) << 16);
        uint32_t cb = ((uint32_t)(b->red >> 8)) | ((uint32_t)(b->green >> 8) << 8) | ((uint32_t)(b->blue >> 8) << 16);
        if (dark) { ca = dark_map_bg(ca); cb = dark_map_bg(cb); }
        cairo_pattern_add_color_stop_rgb(gradient,0,(ca&255)/255.,((ca>>8)&255)/255.,((ca>>16)&255)/255.);
        cairo_pattern_add_color_stop_rgb(gradient,1,(cb&255)/255.,((cb>>8)&255)/255.,((cb>>16)&255)/255.);
        cairo_save(dc->cr);cairo_set_source(dc->cr,gradient);
        cairo_rectangle(dc->cr,a->x,a->y,(double)b->x-a->x,(double)b->y-a->y);
        cairo_fill(dc->cr);cairo_restore(dc->cr);cairo_pattern_destroy(gradient);
    }
    return cairo_status(dc->cr)==CAIRO_STATUS_SUCCESS;
}
int MoveToEx(void *handle,int x,int y,point *old)
{
    context *dc=(context *)get(handle,DC); if (!dc) return 0;
    if (old) { old->x=dc->x; old->y=dc->y; } dc->x=x; dc->y=y; return 1;
}
int LineTo(void *handle,int x,int y)
{
    context *dc=(context *)get(handle,DC); if (!dc) return 0;
    uint32_t pc = gui_dark_active(dc) ? dark_map_pen(dc->pen->color) : dc->pen->color;
    cairo_save(dc->cr); color(dc->cr, pc); cairo_set_line_width(dc->cr,dc->pen->width);
    cairo_move_to(dc->cr,dc->x+.5,dc->y+.5); cairo_line_to(dc->cr,x+.5,y+.5); cairo_stroke(dc->cr);
    cairo_restore(dc->cr); dc->x=x; dc->y=y; return 1;
}
int BitBlt(void *target,int x,int y,int width,int height,void *source,int sx,int sy,unsigned rop)
{
    context *dst=(context *)get(target,DC),*src=(context *)get(source,DC);
    if (!dst || !src || rop!=0xcc0020) return 0;
    cairo_save(dst->cr); cairo_rectangle(dst->cr,x,y,width,height); cairo_clip(dst->cr);
    cairo_set_operator(dst->cr,CAIRO_OPERATOR_SOURCE); cairo_set_source_surface(dst->cr,src->surface,x-sx,y-sy);
    cairo_paint(dst->cr); cairo_restore(dst->cr); return 1;
}
int StretchBlt(void *target,int x,int y,int width,int height,void *source,
               int sx,int sy,int sw,int sh,uint32_t rop)
{
    context *dst=(context *)get(target,DC),*src=(context *)get(source,DC);
    if (!dst || !src || rop!=0xcc0020 || !width || !height || !sw || !sh) return 0;
    cairo_matrix_t matrix;cairo_get_matrix(src->cr,&matrix);
    if (matrix.xy || matrix.yx || !matrix.xx || !matrix.yy) return 0;
    double left=matrix.xx*sx+matrix.x0,top=matrix.yy*sy+matrix.y0;
    double source_width=matrix.xx*sw,source_height=matrix.yy*sh;
    int surface_width,surface_height;
    if (cairo_surface_get_type(src->surface)==CAIRO_SURFACE_TYPE_IMAGE) {
        surface_width=cairo_image_surface_get_width(src->surface);
        surface_height=cairo_image_surface_get_height(src->surface);
#ifndef _WIN32
    } else if (cairo_surface_get_type(src->surface)==CAIRO_SURFACE_TYPE_XLIB) {
        surface_width=cairo_xlib_surface_get_width(src->surface);
        surface_height=cairo_xlib_surface_get_height(src->surface);
#endif
    } else return 0;
    cairo_save(dst->cr);cairo_new_path(dst->cr);
    cairo_rectangle(dst->cr,x,y,width,height);cairo_clip(dst->cr);
    cairo_translate(dst->cr,x,y);
    cairo_scale(dst->cr,width/source_width,height/source_height);

    cairo_rectangle(dst->cr,-left,-top,surface_width,surface_height);cairo_clip(dst->cr);
    cairo_set_operator(dst->cr,CAIRO_OPERATOR_SOURCE);
    cairo_set_source_surface(dst->cr,src->surface,-left,-top);
    cairo_pattern_set_filter(cairo_get_source(dst->cr),CAIRO_FILTER_NEAREST);
    cairo_paint(dst->cr);cairo_restore(dst->cr);
    return cairo_status(dst->cr)==CAIRO_STATUS_SUCCESS;
}
int mmd_gdi_present_pixels(void *native,const unsigned char *pixels,
    int width,int height,int pitch,const int32_t *src,const int32_t *dst)
{
    void *window=mmd_window_from_native(native);
    if (!window || !src || !dst) return 0;
#ifdef MMD_FLTK_GUI
    return mmd_fltk_present_3d(window, pixels, width, height, pitch, src, dst);
#else
    void *source=mmd_gdi_from_pixels((unsigned char *)pixels,width,height,pitch);
    if (!source) return 0;
    void *target=GetDC(window);
    int result=target && StretchBlt(target,dst[0],dst[1],dst[2]-dst[0],dst[3]-dst[1],
        source,src[0],src[1],src[2]-src[0],src[3]-src[1],0xcc0020);
    if (target) ReleaseDC(window,target);
    DeleteDC(source);
    return result;
#endif
}
void *LoadBitmapA(void *module,const char *name)
{
    void *info=FindResourceA(module,name,(const char *)2);
    unsigned size=SizeofResource(module,info); const unsigned char *dib=LoadResource(module,info);
    if (!dib || size<40) return NULL;
    uint32_t header,compression,used; int32_t width,height; uint16_t bpp;
    memcpy(&header,dib,4); memcpy(&width,dib+4,4); memcpy(&height,dib+8,4);
    memcpy(&bpp,dib+14,2); memcpy(&compression,dib+16,4); memcpy(&used,dib+32,4);
    if (header<40 || header>size || width<=0 || height==0 || height==INT32_MIN || compression) return NULL;
    if (bpp!=1 && bpp!=4 && bpp!=8 && bpp!=24 && bpp!=32) return NULL;
    unsigned colors=bpp<=8 ? (used?used:1u<<bpp) : 0;
    size_t offset=header+colors*4, stride=((size_t)width*bpp+31)/32*4;
    int rows=abs(height);
    if (offset>size || (size_t)rows>(size-offset)/stride) return NULL;
    bitmap *b=CreateCompatibleBitmap(NULL,width,rows); if (!b) return NULL;
    unsigned char *dst=cairo_image_surface_get_data(b->surface); int pitch=cairo_image_surface_get_stride(b->surface);
    for (int y=0;y<rows;y++) for (int x=0;x<width;x++) {
        const unsigned char *row=dib+offset+(height>0?rows-y-1:y)*stride;
        uint32_t rgb=0;
        if (bpp>=24) memcpy(&rgb,row+x*(bpp/8),3);
        else {
            unsigned index=bpp==8?row[x]:(bpp==4?(row[x/2]>>((1-x%2)*4))&15:(row[x/8]>>(7-x%8))&1);
            if (index<colors) memcpy(&rgb,dib+header+4*index,3);
        }
        memcpy(dst+y*pitch+4*x,&rgb,4);
    }
    cairo_surface_mark_dirty(b->surface); return b;
}

void mmd_gdi_blit_dib(void *dcv, const unsigned char *lpdi,
                      const unsigned char *lpBits, int xdst, int ydst,
                      int width, int height)
{
    context *dc = (context *)dcv;
    if (!dc || dc->o.magic != MAGIC || dc->o.kind != DC || !dc->cr || !lpdi)
        return;
    uint32_t biSize = *(const uint32_t *)lpdi;
    if (biSize < 40) return;
    int w = (int)*(const int32_t *)(lpdi + 4);
    int h = (int)*(const int32_t *)(lpdi + 8);
    unsigned bpp = *(const uint16_t *)(lpdi + 14);
    if (w <= 0 || h == 0) return;
    int rows = abs(h);
    int dw = width > 0 ? width : w;
    int dh = height > 0 ? height : rows;
    unsigned colors = bpp <= 8 ? (1u << bpp) : 0;
    int stride = ((w * (int)bpp + 31) / 32) * 4;
    cairo_surface_t *img = cairo_image_surface_create(CAIRO_FORMAT_ARGB32, w, rows);
    if (!img) return;
    unsigned char *dst = cairo_image_surface_get_data(img);
    int pitch = cairo_image_surface_get_stride(img);
    const unsigned char *palette = lpBits - 0;
    (void)palette;
    for (int y = 0; y < rows; y++) {
        const unsigned char *row = lpBits + (h > 0 ? rows - y - 1 : y) * stride;
        for (int x = 0; x < w; x++) {
            uint32_t argb = 0xff000000u;
            if (bpp >= 24) {
                const unsigned char *p = row + x * (bpp / 8);
                argb = 0xff000000u | ((uint32_t)p[2] << 16) | ((uint32_t)p[1] << 8) | p[0];
            } else if (bpp == 32) {
                const unsigned char *p = row + x * 4;
                argb = 0xff000000u | ((uint32_t)p[2] << 16) | ((uint32_t)p[1] << 8) | p[0];
            } else if (lpBits && colors) {
                unsigned index = bpp == 8 ? row[x]
                               : bpp == 4 ? (row[x / 2] >> ((1 - x % 2) * 4)) & 15
                               : (row[x / 8] >> (7 - x % 8)) & 1;

                const unsigned char *pal = lpBits - colors * 4;
                if (index < colors && pal != NULL) {
                    const unsigned char *e = pal + index * 4;
                    argb = 0xff000000u | ((uint32_t)e[2] << 16) | ((uint32_t)e[1] << 8) | e[0];
                }
            }
            memcpy(dst + y * pitch + x * 4, &argb, 4);
        }
    }
    cairo_surface_mark_dirty(img);
    cairo_save(dc->cr);
    cairo_translate(dc->cr, xdst, ydst);
    cairo_scale(dc->cr, (double)dw / w, (double)dh / rows);
    cairo_set_source_surface(dc->cr, img, 0, 0);
    cairo_paint(dc->cr);
    cairo_restore(dc->cr);
    cairo_surface_destroy(img);
}
