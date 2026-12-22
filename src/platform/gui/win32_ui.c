#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#include "update_region.h"
#ifdef MMD_HOST_LIBC
#include <SDL.h>
#endif
#ifdef MMD_FLTK_GUI
#include "fltk_window.h"
static void mmd_fltk_sync_all_menus(void);
#endif
#ifdef MMD_VULKAN_BACKEND
#include "renderer_backend.h"
#endif

typedef long long LONGLONG;

typedef unsigned long DWORD;
typedef int INT;
typedef unsigned int UINT;
typedef void *HANDLE, *HGLOBAL, *HDC, *HFONT, *HGDIOBJ, *HWND, *HBITMAP;
typedef const void *LPCVOID;
typedef void *LPVOID;

extern void *malloc(size_t);
extern void free(void *);

#define GMEM_FIXED 0x0
#define GMEM_ZEROINIT 0x40

HGLOBAL GlobalAlloc(UINT flags, size_t bytes)
{
    unsigned char *p = (unsigned char *)malloc(bytes + 16);
    if (!p)
        return (void *)0;
    *(size_t *)p = bytes;
    p += 16;
    if (flags & GMEM_ZEROINIT) {
        size_t i;
        for (i = 0; i < bytes; i++)
            p[i] = 0;
    } else {
        size_t i;
        for (i = 0; i < bytes; i++)
            p[i] = 0xAB;
    }
    return (HGLOBAL)p;
}

HGLOBAL GlobalFree(HGLOBAL h)
{
    if (h)
        free((char *)h - 16);
    return (void *)0;
}

LPVOID GlobalLock(HGLOBAL h) { return h; }
int GlobalUnlock(HGLOBAL h) { return 1; }
int GlobalSize_(HGLOBAL h);
size_t GlobalSize(HGLOBAL h) { return h ? *(size_t *)((char *)h - 16) : 0; }

HGLOBAL GlobalReAlloc(HGLOBAL h, size_t bytes, UINT flags)
{
    HGLOBAL n = GlobalAlloc(flags | GMEM_ZEROINIT, bytes);
    if (n && h) {
        size_t old = GlobalSize(h), i;
        unsigned char *d = (unsigned char *)n, *s = (unsigned char *)h;
        for (i = 0; i < bytes && i < old; i++)
            d[i] = s[i];
    }
    GlobalFree(h);
    return n;
}

#ifndef MMD_HOST_LIBC

#define MMD_GDI_BASE 0x10000u
static unsigned mmd_gdi_next = MMD_GDI_BASE;

HDC GetDC(HWND w) { (void)w; return (HDC)(uintptr_t)(MMD_GDI_BASE + 1); }
int ReleaseDC(HWND w, HDC dc) { (void)w; (void)dc; return 1; }
HDC CreateCompatibleDC(HDC src) { (void)src; return (HDC)(uintptr_t)(MMD_GDI_BASE + 2); }
int DeleteDC(HDC dc) { (void)dc; return 1; }

HFONT CreateFontIndirectA(const void *lplf)
{
    (void)lplf;
    return (HFONT)(uintptr_t)(mmd_gdi_next += 4);
}
HGDIOBJ SelectObject(HDC dc, HGDIOBJ obj) { (void)dc; return obj; }
int DeleteObject(HGDIOBJ o) { (void)o; return 1; }
int SetBkMode(HDC dc, int m) { (void)dc; (void)m; return 1; }
int SetTextColor(HDC dc, unsigned c) { (void)dc; (void)c; return 0; }
int GetDeviceCaps(HDC dc, int idx)
{
    (void)dc;

    return (idx == 88 || idx == 90) ? 96 : 1;
}
int GetTextExtentPoint32A(HDC dc, const char *s, int n, void *sz)
{
    unsigned *p = (unsigned *)sz;
    (void)dc; (void)s;
    p[0] = (unsigned)n * 8;
    p[1] = 16;
    return 1;
}
#endif

#include <fcntl.h>
#ifdef _WIN32
#include <io.h>
#include <direct.h>
extern FILE *mmd_host_fopen_path(const char *path, const char *mode);
#else
#include <unistd.h>
#endif

extern FILE *fdopen(int fd, const char *mode);

static int mmd_path(const char *win, char *buf, unsigned n)
{
    unsigned i = 0;
    for (; win[i] && i + 1 < n; i++)
        buf[i] = (win[i] == '\\') ? '/' : win[i];

    buf[i] = 0;

    return 0;
}

static int mmd_oflag(const char *mode)
{
    int rw, extra = 0;
    switch (*mode) {
    case 'r': rw = strchr(mode, '+') ? O_RDWR : O_RDONLY; break;
    case 'w': rw = strchr(mode, '+') ? O_RDWR : (O_WRONLY | O_TRUNC | O_CREAT); break;
    case 'a': rw = strchr(mode, '+') ? O_RDWR : (O_WRONLY | O_APPEND | O_CREAT); break;
    default:  rw = O_RDONLY; break;
    }
    if (*mode == 'w' && strchr(mode, '+'))
        extra = O_CREAT;
#ifdef _WIN32
    extra |= O_BINARY;
#endif
    return rw | extra;
}

FILE *fopen(const char *path, const char *mode)
{
    if (!path || !mode) return (void *)0;
#ifdef _WIN32
    return mmd_host_fopen_path(path, mode);
#else
    char buf[4096];
    int fd;
    mmd_path(path, buf, sizeof(buf));
    fd = open(buf, mmd_oflag(mode), 0666);
    if (fd < 0)
        return (void *)0;
    return fdopen(fd, mode);
#endif
}

int fopen_s(FILE **f, const char *path, const char *mode)
{
    FILE *fp = fopen(path, mode);
    *f = fp;
    return fp ? 0 : 2;
}

#ifdef MMD_HOST_LIBC
typedef struct { void *hwnd; unsigned int message; uintptr_t wParam;
                 intptr_t lParam; uint32_t time; int32_t x,y; } MMD_MSG;
#else
typedef struct { unsigned int message; void *hwnd; unsigned long long wParam,
                 lParam; } MMD_MSG;
#endif
typedef long long (*MMD_WNDPROC)(void *, unsigned int, unsigned long long,
                                 unsigned long long);

#define WM_CREATE    1
#define WM_DESTROY   2
#define WM_QUIT      0x12
#define WM_PAINT     0xF
#define PM_REMOVE    1
#define CW_USEDEFAULT ((int)0x80000000)

typedef struct {
    unsigned int style;
    unsigned int pad4;
#ifndef MMD_HOST_LIBC
    void *pad8;
#endif
    MMD_WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    void *hInstance;
    void *hIcon;
    void *hCursor;
    void *hbrBackground;
    const char *lpszMenuName;
    const char *lpszClassName;
} MMD_WNDCLASSA;

typedef struct mmd_window_s {
    void *hwnd;
    MMD_WNDPROC proc;
    int visible;
    int need_initial_size;
#ifdef MMD_HOST_LIBC
    SDL_Window *native;
#endif
    void *parent;
    void *menu;
    int id;
    unsigned style, exstyle;
    int32_t x, y, w, h;
    char cls[33];
    char text[256];
    unsigned edit_anchor, edit_caret;
    int enabled, check;
    int pressed, open;
    int32_t pos, rmin, rmax;
    char items[256][96];
    uintptr_t itemdata[256];
    int nitems, cursel;
    int is_dialog, dlg_ended;
    intptr_t dlg_result;
    void *userdata;
    mmd_update_region update;
} mmd_window;

typedef struct {
    void *hwnd, *insert_after;
    int32_t x,y,cx,cy;
    uint32_t flags;
} mmd_windowpos;
typedef struct {
    void *create_params,*instance,*menu,*parent;
    int32_t cy,cx,y,x,style;
    const char *name,*class_name;
    uint32_t exstyle;
} mmd_createstruct;
_Static_assert(sizeof(mmd_windowpos)==40,"WINDOWPOS x64");
_Static_assert(sizeof(mmd_createstruct)==80,"CREATESTRUCT x64");

long long SendMessageA(void *,unsigned,unsigned long long,unsigned long long);
int DefWindowProcA(void *,unsigned,unsigned long long,unsigned long long);
int InvalidateRect(void *,const void *,int);
int ShowWindow(void *,int);
static unsigned long long mmd_xy(int x,int y) {
    return (uint16_t)x | ((unsigned long long)(uint16_t)y<<16);
}
static void mmd_position_changed(mmd_window *w,void *after,unsigned flags) {
    mmd_windowpos pos={w->hwnd,after,w->x,w->y,w->w,w->h,flags};
    SendMessageA(w->hwnd,0x0047,0,(unsigned long long)(uintptr_t)&pos);
}

static long long mmd_builtin_proc(void *hw, unsigned msg,
                                  unsigned long long wp, unsigned long long lp);

#define MMD_WIN_MAX 512

static MMD_WNDCLASSA mmd_class[8];
static unsigned mmd_class_n;
static mmd_window mmd_win[MMD_WIN_MAX];
static unsigned mmd_win_n = 1;
static unsigned mmd_win_seq = 1;

static mmd_window *mmd_win_alloc_slot(void)
{
    for (unsigned i = 1; i < MMD_WIN_MAX; i++) {
        if (!mmd_win[i].hwnd) {
            if (i >= mmd_win_n) mmd_win_n = i + 1;
            memset(&mmd_win[i], 0, sizeof(mmd_win[i]));
            mmd_win[i].hwnd = (void *)(uintptr_t)(0x10000u + (mmd_win_seq++));
            return &mmd_win[i];
        }
    }
    return NULL;
}
static MMD_MSG mmd_q[64];
static unsigned mmd_qh, mmd_qt;
static unsigned long long mmd_frames;
static unsigned long long mmd_frame_limit;

static void mmd_q_push(MMD_MSG *m)
{
    mmd_q[mmd_qt & 63] = *m;
    mmd_qt++;
}

void PostQuitMessage(int code)
{
    MMD_MSG m = { .message=WM_QUIT, .hwnd=NULL, .wParam=code, .lParam=0 };
    mmd_q_push(&m);
}

int PostMessageA(void *hw, unsigned int msg, unsigned long long wp,
                 unsigned long long lp)
{
    MMD_MSG m = { .message=msg, .hwnd=hw, .wParam=wp, .lParam=lp };
    mmd_q_push(&m);
    return 1;
}

#ifdef MMD_HOST_LIBC

#define MMD_WM_KEYDOWN     0x0100
#define MMD_WM_KEYUP       0x0101
#define MMD_WM_CHAR        0x0102
#define MMD_WM_SYSKEYDOWN  0x0104
#define MMD_WM_SYSKEYUP    0x0105
#define MMD_WM_SIZE        0x0005
#define MMD_WM_SETFOCUS    0x0007
#define MMD_WM_KILLFOCUS   0x0008
#define MMD_WM_MOUSEFIRST  0x0200
#define MMD_WM_MOUSEWHEEL  0x020A
#define MMD_LP(x,y) (((unsigned long long)(unsigned)(short)(x)) | \
                     ((unsigned long long)(unsigned)(short)(y) << 16))

static unsigned mmd_btn_base(int vk)
{
    return vk==1 ? MMD_WM_MOUSEFIRST : vk==2 ? 0x203u : vk==4 ? 0x206u : 0;
}

static unsigned mmd_mouse_keys(void)
{
    SDL_Keymod mods = SDL_GetModState();
    unsigned b = SDL_GetMouseState((void *)0,(void *)0), keys = 0;
    if (b & SDL_BUTTON(SDL_BUTTON_LEFT))   keys |= 1;
    if (b & SDL_BUTTON(SDL_BUTTON_RIGHT))  keys |= 2;
    if (b & SDL_BUTTON(SDL_BUTTON_MIDDLE)) keys |= 0x10;
    if (mods & KMOD_CTRL) keys |= 8;
    if (mods & KMOD_SHIFT)   keys |= 4;
    return keys;
}

static void *mmd_sdl_hwnd(SDL_Window *w)
{
    unsigned i;
    if (!w) {

        return mmd_win_n > 1 ? mmd_win[1].hwnd : (void *)0;
    }
    for (i = 1; i < mmd_win_n; i++)
        if (mmd_win[i].native == w)
            return mmd_win[i].hwnd;
    return (void *)0;
}

static int mmd_vk(SDL_Keycode k)
{
    if (k >= SDLK_a && k <= SDLK_z) return (int)k - 32;
    if (k >= SDLK_0  && k <= SDLK_9) return 0x30 + (int)(k - SDLK_0);
    if (k == SDLK_SPACE) return 0x20;
    if (k >= SDLK_F1 && k <= SDLK_F12) return 0x70 + (int)(k - SDLK_F1);
    switch (k) {
    case SDLK_BACKSPACE: return 0x08; case SDLK_TAB: return 0x09;
    case SDLK_RETURN:    return 0x0D; case SDLK_ESCAPE: return 0x1B;
    case SDLK_PAGEUP:    return 0x21; case SDLK_PAGEDOWN: return 0x22;
    case SDLK_END:       return 0x23; case SDLK_HOME: return 0x24;
    case SDLK_LEFT:      return 0x25; case SDLK_UP: return 0x26;
    case SDLK_RIGHT:     return 0x27; case SDLK_DOWN: return 0x28;
    case SDLK_INSERT:    return 0x2D; case SDLK_DELETE: return 0x2E;
    case SDLK_LSHIFT:    return 0xA0; case SDLK_RSHIFT: return 0xA1;
    case SDLK_LCTRL:     return 0xA2; case SDLK_RCTRL: return 0xA3;
    case SDLK_LALT:      return 0xA4; case SDLK_RALT: return 0xA5;
    case SDLK_MINUS:     return 0xBD; case SDLK_EQUALS: return 0xBB;
    case SDLK_LEFTBRACKET: return 0xDB; case SDLK_BACKSLASH: return 0xDC;
    case SDLK_RIGHTBRACKET: return 0xDD; case SDLK_SEMICOLON: return 0xBA;
    case SDLK_QUOTE:     return 0xDE; case SDLK_COMMA: return 0xBC;
    case SDLK_PERIOD:    return 0xBE; case SDLK_SLASH: return 0xBF;
    default: return 0;
    }
}

static struct mmd_window_s *mmd_win_find(void *hw);
static const char *mmd_builtin_class(const char *cls);
void *SetFocus(void *hw);
static void *mmd_load_menu_template(const char *name);

static void *mmd_capture;

static int mmd_capture_explicit;
static void *mmd_focus;

static int mmd_chain_on_screen(mmd_window *w)
{
    mmd_window *c;
    for (c = w; c; c = c->parent ? mmd_win_find(c->parent) : (void *)0) {
        if (!c->visible) return 0;
        if (!c->parent) return c->native != (void *)0;
    }
    return 0;
}

static mmd_window *mmd_pick_child(mmd_window *top, int x, int y)
{
    unsigned i, best_depth = 0;
    mmd_window *best = (void *)0;
    if (!top) return (void *)0;
    for (i = 1; i < mmd_win_n; i++) {
        mmd_window *c = &mmd_win[i], *q, *chain[8];
        unsigned d, depth = 0;
        int px = x, py = y;
        if (!c->hwnd || c == top || !c->enabled || !mmd_builtin_class(c->cls))
            continue;
        if (!mmd_chain_on_screen(c)) continue;
        for (q = c; q && q != top && depth < 8; depth++) {
            chain[depth] = q;
            q = q->parent ? mmd_win_find(q->parent) : (void *)0;
        }
        if (q != top || !depth) continue;
        for (d = depth; d-- > 0; ) { px -= chain[d]->x; py -= chain[d]->y; }
        if (px >= 0 && py >= 0 && px < c->w && py < c->h && depth >= best_depth) {
            best = c; best_depth = depth;
        }
    }
    return best;
}

static void mmd_local(void *top, void *target, int *x, int *y)
{
    mmd_window *t = target ? mmd_win_find(target) : (void *)0;
    while (t && t->parent && (void *)t != top) {
        *x -= t->x; *y -= t->y;
        t = mmd_win_find(t->parent);
    }
}

void *SetCapture(void *hw)
{

    void *previous = mmd_capture_explicit ? mmd_capture : (void *)0;
    if (!hw || !mmd_win_find(hw)) return (void *)0;
    mmd_capture = hw;
    mmd_capture_explicit = 1;
    SDL_CaptureMouse(SDL_TRUE);
    if (previous && previous != hw && mmd_win_find(previous))
        SendMessageA(previous,0x0215,0,(uintptr_t)hw);
#ifdef MMD_FLTK_GUI
    mmd_fltk_set_capture(hw);
#endif
    return previous;
}

int ReleaseCapture(void)
{
    void *previous = mmd_capture_explicit ? mmd_capture : (void *)0;
    mmd_capture = (void *)0;
    mmd_capture_explicit = 0;
#ifdef MMD_FLTK_GUI
    mmd_fltk_release_capture();
#else
    SDL_CaptureMouse(SDL_FALSE);
#endif
    if (previous && mmd_win_find(previous))
        SendMessageA(previous,0x0215,0,0);
    return 1;
}

static void *mmd_route_click(void *top, int *x, int *y)
{
    mmd_window *c = mmd_pick_child(mmd_win_find(top), *x, *y);
    void *t = (mmd_capture_explicit && mmd_win_find(mmd_capture)) ? mmd_capture :
              (c ? c->hwnd : top);
    if (!top) return (void *)0;
    if (!mmd_capture_explicit) mmd_capture = t;
    SetFocus(t);
    mmd_local(top, t, x, y);
    return t;
}

static void *mmd_route_release(void *top, int *x, int *y)
{
    void *t = (mmd_capture && mmd_win_find(mmd_capture)) ? mmd_capture : top;
    if (!top) return (void *)0;
    if (!mmd_capture_explicit) mmd_capture = (void *)0;
    mmd_local(top, t, x, y);
    return t;
}

static void *mmd_route_motion(void *top, int *x, int *y)
{
    mmd_window *c;
    void *t;
    if (!top) return (void *)0;
    t = (mmd_capture && mmd_win_find(mmd_capture)) ? mmd_capture : (void *)0;
    if (!t) {
        c = mmd_pick_child(mmd_win_find(top), *x, *y);
        t = c ? c->hwnd : top;
    }
    mmd_local(top, t, x, y);
    return t;
}

typedef struct mmd_menu mmd_menu;
static mmd_window *mmd_dd_win;
static mmd_menu *mmd_dd_menu;
static int mmd_dd_x, mmd_dd_y, mmd_dd_w, mmd_dd_item;
static int mmd_dd_open_menu(void *top, int x, int y);
static void mmd_dd_close(void);
static int mmd_dd_hit(void *top, int x, int y, int *item);
static void mmd_dd_select(void *top, int item);
static void mmd_paint_menu_dropdown(mmd_window *w);

LONGLONG mmd_now_ms(void);
static void mmd_pump_sdl(void)
{
    SDL_Event event;
    int motion = 0, mx = 0, my = 0;
    static void *motion_top;
    static int last_vk, last_x, last_y;
    static long long last_ms;
    for (;;) {
        if (!SDL_PollEvent(&event)) {
            if (motion) {
                int cx = mx, cy = my;
                motion = 0;
                if (mmd_dd_menu) {
                    int dd_item = -1;
                    mmd_dd_hit(motion_top, cx, cy, &dd_item);
                    continue;
                }
                PostMessageA(mmd_route_motion(motion_top, &cx, &cy),
                             MMD_WM_MOUSEFIRST, mmd_mouse_keys(), MMD_LP(cx,cy));
                continue;
            }
            break;
        }
        switch (event.type) {
        case SDL_QUIT:
            PostQuitMessage(0);
            break;
        case SDL_WINDOWEVENT:
            if (event.window.event == SDL_WINDOWEVENT_CLOSE)
                PostQuitMessage(0);
            else if (event.window.event == SDL_WINDOWEVENT_SIZE_CHANGED) {
                void *hw=mmd_sdl_hwnd(SDL_GetWindowFromID(event.window.windowID));
                PostMessageA(hw,MMD_WM_SIZE,0,MMD_LP(event.window.data1,event.window.data2));
            }
            else if (event.window.event == SDL_WINDOWEVENT_EXPOSED)
                InvalidateRect(mmd_sdl_hwnd(SDL_GetWindowFromID(event.window.windowID)),NULL,1);
            else if (event.window.event == SDL_WINDOWEVENT_FOCUS_GAINED)
                PostMessageA(mmd_sdl_hwnd(SDL_GetWindowFromID(event.window.windowID)),
                             MMD_WM_SETFOCUS, 0, 0);
            else if (event.window.event == SDL_WINDOWEVENT_FOCUS_LOST)
                PostMessageA(mmd_sdl_hwnd(SDL_GetWindowFromID(event.window.windowID)),
                             MMD_WM_KILLFOCUS, 0, 0);
            break;
        case SDL_MOUSEMOTION:
            mx = event.motion.x; my = event.motion.y; motion = 1;
            motion_top = mmd_sdl_hwnd(SDL_GetWindowFromID(event.motion.windowID));
            break;
        case SDL_MOUSEBUTTONDOWN:
        case SDL_MOUSEBUTTONUP: {
            int vk = event.button.button == SDL_BUTTON_LEFT ? 1 :
                     event.button.button == SDL_BUTTON_RIGHT ? 2 :
                     event.button.button == SDL_BUTTON_MIDDLE ? 4 : 0;
            unsigned base = mmd_btn_base(vk);
            int down = event.type == SDL_MOUSEBUTTONDOWN;
            void *top = mmd_sdl_hwnd(SDL_GetWindowFromID(event.button.windowID));
            void *hw;
            unsigned long long lp;
            long long now = mmd_now_ms();
            int cx = event.button.x, cy = event.button.y;
            int had_motion = motion;
            if (!vk) break;
            motion = 0;
            if (down && vk == 1) {
                int dd_item = -1;
                if (mmd_dd_open_menu(top, cx, cy)) break;
                if (mmd_dd_menu && mmd_dd_hit(top, cx, cy, &dd_item)) {
                    if (dd_item >= 0) mmd_dd_select(top, dd_item);
                    else mmd_dd_close();
                    break;
                }
                if (mmd_dd_menu) { mmd_dd_close(); break; }
            }
            hw = down ? mmd_route_click(top, &cx, &cy)
                      : mmd_route_release(top, &cx, &cy);
            lp = MMD_LP(cx, cy);
            if (had_motion)
                PostMessageA(hw, MMD_WM_MOUSEFIRST, mmd_mouse_keys(), lp);
            PostMessageA(hw, base + (down ? 1u : 2u), mmd_mouse_keys(), lp);
            if (down && vk == last_vk && now - last_ms <= 400 &&
                cx >= last_x - 4 && cx <= last_x + 4 &&
                cy >= last_y - 4 && cy <= last_y + 4)
                PostMessageA(hw, base + 3u, mmd_mouse_keys(), lp);
            last_vk = vk; last_ms = now; last_x = cx; last_y = cy;
            break;
        }
        case SDL_MOUSEWHEEL: {
            void *top = mmd_sdl_hwnd(SDL_GetWindowFromID(event.wheel.windowID));

            int ticks = event.wheel.y ? event.wheel.y : (int)event.wheel.preciseY;
            int cx = mx, cy = my;
            mmd_window *c = mmd_pick_child(mmd_win_find(top), cx, cy);
            void *hw = top;
            if (motion) {
                int fx = mx, fy = my;
                motion = 0;
                PostMessageA(mmd_route_motion(top, &fx, &fy),
                             MMD_WM_MOUSEFIRST, mmd_mouse_keys(), MMD_LP(fx,fy));
            }

            if (c) { mmd_local(top, c->hwnd, &cx, &cy); hw = c->hwnd; }
            if (ticks)
                PostMessageA(hw, MMD_WM_MOUSEWHEEL,
                             ((unsigned long long)(unsigned)(ticks * 120) << 16) |
                             mmd_mouse_keys(), MMD_LP(cx,cy));
            break;
        }
        case SDL_KEYDOWN:
        case SDL_KEYUP: {
            int vk = mmd_vk(event.key.keysym.sym);
            int sys = (event.key.keysym.mod & KMOD_ALT) != 0;
            int down = event.type == SDL_KEYDOWN;
            unsigned scan = (unsigned)event.key.keysym.scancode;
            void *top = mmd_sdl_hwnd(SDL_GetWindowFromID(event.key.windowID));
            void *hw = (mmd_focus && mmd_win_find(mmd_focus)) ? mmd_focus : top;
            if (!vk) break;
            if (motion) {
                int fx = mx, fy = my;
                motion = 0;
                PostMessageA(mmd_route_motion(top, &fx, &fy),
                             MMD_WM_MOUSEFIRST, mmd_mouse_keys(), MMD_LP(fx,fy));
            }
            PostMessageA(hw, down ? (sys?MMD_WM_SYSKEYDOWN:MMD_WM_KEYDOWN)
                                  : (sys?MMD_WM_SYSKEYUP:MMD_WM_KEYUP),
                         (unsigned long long)vk,
                         (down ? 1ull : 0xC0000001ull) | ((unsigned long long)scan << 16));
            break;
        }
        case SDL_TEXTINPUT: {
            unsigned char ch = (unsigned char)event.text.text[0];
            void *top = mmd_sdl_hwnd(SDL_GetWindowFromID(event.text.windowID));
            void *hw = (mmd_focus && mmd_win_find(mmd_focus)) ? mmd_focus : top;
            if (ch >= 0x20 && ch < 0x7F)
                PostMessageA(hw, MMD_WM_CHAR, ch, 0x40000001ull);
            break;
        }
        default: break;
        }
        if (getenv("MMD_TRACE_UI") && event.type != SDL_QUIT
            && event.type != SDL_MOUSEMOTION)
            fprintf(stderr, "[MMD sdl] event type=%d\n", (int)event.type);
    }
}
#endif

unsigned short RegisterClassA(const MMD_WNDCLASSA *wc)
{
    if (mmd_class_n >= 8)
        return 0;
    mmd_class[mmd_class_n] = *wc;
    if (getenv("MMD_TRACE_WINDOWS"))
        fprintf(stderr, "[MMD window] RegisterClassA \"%s\"\n",
                wc->lpszClassName ? wc->lpszClassName : "(null)");
    return (unsigned short)(++mmd_class_n);
}

unsigned short RegisterClassExA(const MMD_WNDCLASSA *wc)
{
    if (getenv("MMD_TRACE_WINDOWS"))
        fprintf(stderr, "[MMD window] RegisterClassExA \"%s\"\n",
                wc && wc->lpszClassName ? wc->lpszClassName : "(null)");
    return RegisterClassA(wc);
}

static const char *mmd_builtin_class(const char *cls)
{
    static const char *const names[] = {
        "BUTTON", "EDIT", "STATIC", "SCROLLBAR", "COMBOBOX", "LISTBOX",
        "msctls_trackbar32", "msctls_updown32", "msctls_progress32",
        "SysListView32", "SysTreeView32", "SysTabControl32", (void *)0
    };
    unsigned i;
    if (!cls) return (void *)0;
    for (i = 0; names[i]; i++)
        if (!strcmp(names[i], cls)) return names[i];
    return (void *)0;
}

void *CreateWindowExA(unsigned ex, const char *cls, const char *title,
                      unsigned style, int x, int y, int w, int h,
                      void *parent, void *menu, void *inst, void *param)
{
    unsigned i, n, ci = 0;
    mmd_window *win;
    (void)inst;
    for (i = 0; i < mmd_class_n; i++)
        if (mmd_class[i].lpszClassName && cls &&
            !strcmp(mmd_class[i].lpszClassName, cls)) { ci = i + 1; break; }
    if (!ci && !mmd_builtin_class(cls)) {
        if (getenv("MMD_TRACE_WINDOWS"))
            fprintf(stderr, "[MMD window] CreateWindowExA \"%s\" -> NULL (unknown class)\n",
                    cls ? cls : "(null)");
        return (void *)0;
    }
    win = mmd_win_alloc_slot();
    if (!win) {
        if (getenv("MMD_TRACE_WINDOWS"))
            fprintf(stderr, "[MMD window] CreateWindowExA \"%s\" -> NULL (table full)\n",
                    cls ? cls : "(null)");
        return (void *)0;
    }

    win->proc = ci ? mmd_class[ci - 1].lpfnWndProc : mmd_builtin_proc;
    win->visible = (style & 0x10000000u) != 0;
    win->need_initial_size = !(style & (0x40000000u|0x80000000u));
    win->enabled = (style & 0x08000000u) == 0;
    win->cursel = -1;
    win->parent = parent;
    win->menu = menu;
    if (!parent && !menu && ci && mmd_class[ci - 1].lpszMenuName) {
        win->menu = mmd_load_menu_template(mmd_class[ci - 1].lpszMenuName);
        if (getenv("MMD_TRACE_WINDOWS"))
            fprintf(stderr, "[MMD window] lpszMenuName=\"%s\" -> menu=%p\n",
                    mmd_class[ci - 1].lpszMenuName, win->menu);
    }
    win->id = parent ? (int)(uintptr_t)menu : 0;
    win->style = style;
    win->exstyle = ex;
    win->x = x; win->y = y; win->w = w; win->h = h;
    for (n = 0; cls && cls[n] && n < sizeof(win->cls) - 1; n++) win->cls[n] = cls[n];
    win->cls[n] = 0;
    if (title) {
        unsigned n = 0;
        while (title[n] && n < sizeof(win->text) - 1) { win->text[n] = title[n]; n++; }
        win->text[n] = 0;
    }
    if (!parent) {
#ifdef MMD_HOST_LIBC
        if (SDL_InitSubSystem(SDL_INIT_VIDEO) != 0) {
            fprintf(stderr, "SDL video initialization failed: %s\n", SDL_GetError());
            return (void *)0;
        }
        win->native = SDL_CreateWindow(title ? title : "MikuMikuDance",
            x == CW_USEDEFAULT ? SDL_WINDOWPOS_CENTERED : x,
            y == CW_USEDEFAULT ? SDL_WINDOWPOS_CENTERED : y,
            w > 0 ? w : 1280, h > 0 ? h : 720,
            SDL_WINDOW_VULKAN | SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIDDEN);
        if (!win->native) {
            win->native = SDL_CreateWindow(title ? title : "MikuMikuDance",
                x == CW_USEDEFAULT ? SDL_WINDOWPOS_CENTERED : x,
                y == CW_USEDEFAULT ? SDL_WINDOWPOS_CENTERED : y,
                w > 0 ? w : 1280, h > 0 ? h : 720,
                SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIDDEN);
        }
        if (!win->native) {
            fprintf(stderr, "SDL window creation failed: %s\n", SDL_GetError());
            return (void *)0;
        }
#ifdef MMD_FLTK_GUI
        mmd_fltk_create_toplevel(win->hwnd, title ? title : "MikuMikuDance",
                                 x, y, w > 0 ? w : 1280, h > 0 ? h : 720,
                                 win->menu != NULL, win->visible);
        if (win->menu) mmd_fltk_sync_all_menus();
#endif
#endif
    }
#ifdef MMD_FLTK_GUI
    else {
        mmd_fltk_create_control(win->hwnd, parent, cls, title, style, win->id,
                                x, y, w, h, win->visible);
        if (!win->enabled) mmd_fltk_enable_window(win->hwnd, 0);
    }
#endif
    mmd_createstruct create={param,inst,menu,parent,h,w,y,x,(int32_t)style,title,cls,ex};
    if (!SendMessageA(win->hwnd,0x0081 ,0,(uintptr_t)&create) ||
        SendMessageA(win->hwnd,WM_CREATE,0,(uintptr_t)&create)==-1) {
#ifdef MMD_HOST_LIBC
        if (win->native) SDL_DestroyWindow(win->native);
#endif
        mmd_update_clear(&win->update);
        memset(win,0,sizeof(*win));
        return (void *)0;
    }

    if (!win->need_initial_size) {
        SendMessageA(win->hwnd,0x0005,0,mmd_xy(win->w,win->h));
        SendMessageA(win->hwnd,0x0003,0,mmd_xy(win->x,win->y));
    }
    InvalidateRect(win->hwnd,NULL,1);
    if (style&0x10000000u) ShowWindow(win->hwnd,5);
    if (getenv("MMD_TRACE_WINDOWS"))
        fprintf(stderr, "[MMD window] CreateWindowExA \"%s\" hwnd=%p id=%d\n",
                cls ? cls : "(null)", win->hwnd, win->id);
    return win->hwnd;
}

static mmd_window *mmd_win_find(void *hw)
{
    unsigned i;
    for (i = 1; i < mmd_win_n; i++)
        if (mmd_win[i].hwnd == hw)
            return &mmd_win[i];
    return (void *)0;
}

int mmd_window_take_update(void *hw,mmd_update_region *region)
{
    mmd_window *w=mmd_win_find(hw);
    if (!w || !region) return 0;
    *region=w->update;
    w->update=(mmd_update_region){0};
    return 1;
}

void *mmd_window_drawable(void *hw,int *x,int *y,int *width,int *height)
{
    mmd_window *w=mmd_win_find(hw);
    if (!w) return NULL;
    *x=*y=0; *width=w->w; *height=w->h;
#ifdef MMD_HOST_LIBC
    if (w->native) SDL_GetWindowSize(w->native,width,height);
    for (unsigned depth=0;!w->native && w->parent && depth<MMD_WIN_MAX;depth++) {
        *x+=w->x; *y+=w->y;
        w=mmd_win_find(w->parent);
        if (!w) return NULL;
    }
    return w->native;
#else
    return NULL;
#endif
}

#ifdef MMD_FLTK_GUI
void *mmd_window_fltk_bounds(void *hw, int *x, int *y, int *width, int *height)
{
    mmd_window *w = mmd_win_find(hw);
    if (!w) return NULL;
    int ox = 0, oy = 0, ww = w->w, hh = w->h;
    if (!w->parent) {
        mmd_fltk_get_client_size(w->hwnd, &ww, &hh);
    }
    for (unsigned depth = 0; w->parent && depth < MMD_WIN_MAX; depth++) {
        ox += w->x; oy += w->y;
        w = mmd_win_find(w->parent);
        if (!w) return NULL;
    }
    if (x) *x = ox;
    if (y) *y = oy;
    if (width) *width = ww;
    if (height) *height = hh;
    return w->hwnd;
}
#endif

int ShowWindow(void *hw, int cmd) { mmd_window *w = mmd_win_find(hw);
    if (w) {
        if (cmd && !w->visible) InvalidateRect(hw,NULL,1);
        w->visible = cmd != 0;
#ifdef MMD_FLTK_GUI
        mmd_fltk_show_window(hw, w->visible);
#elif defined(MMD_HOST_LIBC)
        if (w->native) {
            if (w->visible) SDL_ShowWindow(w->native); else SDL_HideWindow(w->native);
        }
#endif
        if (cmd && w->need_initial_size) {
            int width=w->w,height=w->h;
#ifdef MMD_FLTK_GUI
            if (!w->parent) mmd_fltk_get_client_size(hw, &width, &height);
#elif defined(MMD_HOST_LIBC)
            if (w->native) SDL_GetWindowSize(w->native,&width,&height);
#endif
            w->need_initial_size=0;
            SendMessageA(hw,0x0005,0,mmd_xy(width,height));
            SendMessageA(hw,0x0003,0,mmd_xy(w->x,w->y));
        }
    }
    return 1; }
int UpdateWindow(void *hw) {
    mmd_window *w=mmd_win_find(hw);
    if (!w) return 0;
    if (w->update.head) SendMessageA(hw,WM_PAINT,0,0);
    return 1;
}
int IsWindowVisible(void *hw) { mmd_window *w = mmd_win_find(hw);
    return w && w->visible; }
void DestroyWindow_(void *hw);
int DestroyWindow(void *hw)
{
    mmd_window *w = mmd_win_find(hw);
    if (!w) return 0;
#ifdef MMD_HOST_LIBC
    if (mmd_capture == hw) ReleaseCapture();
#endif
    if (w->proc)
        w->proc(hw, WM_DESTROY, 0, 0);

    for (unsigned i = 1; i < mmd_win_n; i++) {
        if (mmd_win[i].hwnd && mmd_win[i].parent == hw) {
#ifdef MMD_FLTK_GUI
            void *ch = mmd_win[i].hwnd;
            mmd_fltk_destroy_window(ch);
#endif
            mmd_update_clear(&mmd_win[i].update);
            memset(&mmd_win[i], 0, sizeof(mmd_win[i]));
        }
    }
    mmd_update_clear(&w->update);
    w->visible = 0;
#ifdef MMD_FLTK_GUI
    mmd_fltk_destroy_window(hw);
#endif
#ifdef MMD_HOST_LIBC
    if (w->native) { SDL_DestroyWindow(w->native); w->native = NULL; }
#endif
    if (w->is_dialog || w->parent) {
        memset(w, 0, sizeof(*w));
    }
    return 1;
}

int DefWindowProcA(void *hw, unsigned int msg, unsigned long long wp,
                   unsigned long long lp)
{
    (void)wp;
    if (msg==WM_PAINT) {
        mmd_window *w=mmd_win_find(hw);
        if (w) mmd_update_clear(&w->update);
        return 0;
    }
    if (msg==0x0081) return 1;
    if (msg==0x0047 && lp) {
        const mmd_windowpos *pos=(const mmd_windowpos *)(uintptr_t)lp;
        mmd_window *w=mmd_win_find(hw);
        if (w) {
            int width=w->w,height=w->h;
#ifdef MMD_FLTK_GUI
            if (!w->parent) mmd_fltk_get_client_size(hw, &width, &height);
#elif defined(MMD_HOST_LIBC)
            if (w->native) SDL_GetWindowSize(w->native,&width,&height);
#endif
            if (!(pos->flags&0x0001))
                SendMessageA(hw,0x0005 ,0,mmd_xy(width,height));
            if (!(pos->flags&0x0002))
                SendMessageA(hw,0x0003 ,0,mmd_xy(w->x,w->y));
        }
    }
    return 0;
}

LONGLONG mmd_now_ms(void);
unsigned long long timeGetTime(void) { return mmd_now_ms(); }
unsigned long long GetTickCount(void) { return mmd_now_ms(); }

LONGLONG mmd_now_ms(void)
{
#ifdef _WIN32
    extern int mmd_host_QueryPerformanceCounter(int64_t *);
    extern int mmd_host_QueryPerformanceFrequency(int64_t *);
    static int64_t freq = 0;
    if (!freq) mmd_host_QueryPerformanceFrequency(&freq);
    int64_t now = 0;
    if (freq > 0 && mmd_host_QueryPerformanceCounter(&now)) {
        return (LONGLONG)((now * 1000LL) / freq);
    }
#endif
    struct timespec ts;
    clock_gettime(1 , &ts);
    return (LONGLONG)ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
}

#ifdef MMD_HOST_LIBC

static void mmd_drop_script(void);
static void mmd_post_script(void)
{
    static int state;
    static unsigned ids[16];
    static int n, i;
    const char *e;
    mmd_drop_script();
    if (state == 3) return;
    if (!state) {
        char buf[128];
        const char *p;
        int k = 0;
        e = getenv("MMD_POST_COMMAND");
        if (!e || !*e) { state = 3; return; }
        snprintf(buf, sizeof(buf), "%s", e);
        p = buf;
        while (*p && k < 16) {
            char *end;
            ids[k++] = (unsigned)strtoul(p, &end, 0);
            if (*end != ',') p = end; else p = end + 1;
            if (!end) break;
        }
        n = k; state = 1;
    }
    if (mmd_frames < (getenv("MMD_DROP_FILE") ? 14 : 10)) return;
    state = 2;
    if (i < n) {
#ifdef MMD_VULKAN_BACKEND
        if (ids[i] == MMD_CMD_RENDERER_VULKAN) {
            mmd_renderer_request_mode(MMD_RENDERER_VULKAN);
            i++;
            return;
        }
        if (ids[i] == MMD_CMD_RENDERER_DXVK) {
            mmd_renderer_request_mode(MMD_RENDERER_DXVK);
            i++;
            return;
        }
#endif
#ifdef MMD_FLTK_GUI
        if (ids[i] == MMD_CMD_THEME_DARK) {
            mmd_fltk_set_dark_mode(1);
            i++;
            return;
        }
        if (ids[i] == MMD_CMD_THEME_LIGHT) {
            mmd_fltk_set_dark_mode(0);
            i++;
            return;
        }
#endif
        PostMessageA(mmd_win_n > 1 ? mmd_win[1].hwnd : (void *)0, 0x0111, ids[i], 0);
        if (getenv("MMD_TRACE_UI"))
            fprintf(stderr, "[MMD ui] script WM_COMMAND #%d id=%u\n", i + 1, ids[i]);
        i++;
    } else {
        state = 3;
    }
}
#endif

static void mmd_check_timers(void);
int PeekMessageA(MMD_MSG *out, void *hw, unsigned wmin, unsigned wmax,
                 unsigned rmv)
{
    (void)hw; (void)wmin; (void)wmax;
#ifdef MMD_FLTK_GUI
    mmd_fltk_pump();
    mmd_post_script();
#elif defined(MMD_HOST_LIBC)
    mmd_pump_sdl();
    mmd_post_script();
#endif
    mmd_check_timers();
    if (mmd_qh == mmd_qt) {

        if ((!wmin && !wmax) || (wmin<=WM_PAINT && wmax>=WM_PAINT)) {
            for (unsigned i=1;i<mmd_win_n;i++) {
                mmd_window *w=&mmd_win[i];
                if (w->hwnd && w->visible && w->update.head && (!hw || hw==w->hwnd)) {
                    *out=(MMD_MSG){.hwnd=w->hwnd,.message=WM_PAINT};
                    return 1;
                }
            }
        }
        mmd_frames++;
        if (!mmd_frame_limit) {
            const char *e = getenv("MMD_FRAME_LIMIT");
            mmd_frame_limit = e ? strtoull(e, (void *)0, 10) : ~0ULL;
        }
        if (mmd_frames > mmd_frame_limit) {
            MMD_MSG q = { .message=WM_QUIT, .hwnd=NULL, .wParam=0, .lParam=0 };
            mmd_q_push(&q);
        } else {
            return 0;
        }
    }
    MMD_MSG m = mmd_q[mmd_qh & 63];
    if (rmv & PM_REMOVE)
        mmd_qh++;
    (void)m;
    out->message = m.message;
    out->hwnd = m.hwnd;
    out->wParam = m.wParam;
    out->lParam = m.lParam;
    return 1;
}

int GetMessageA(MMD_MSG *out, void *hw, unsigned wmin, unsigned wmax)
{
    while (!PeekMessageA(out, hw, wmin, wmax, PM_REMOVE))
        ;
    if (out->message == WM_QUIT)
        return 0;
    return 1;
}

int TranslateMessage(const MMD_MSG *m)
{

    if (!m) return 0;
    if (m->message == 0x100 || m->message == 0x104) {
        unsigned vk = (unsigned)m->wParam;
        if (vk == 8 || vk == 9 || vk == 13 || vk == 27)
            PostMessageA(m->hwnd, m->message == 0x104 ? 0x106 : 0x102,
                         vk, m->lParam);
        return 1;
    }
    return m->message == 0x101 || m->message == 0x105;
}

static long long mmd_control_input(struct mmd_window_s *w, unsigned msg,
                                   unsigned long long wp, unsigned long long lp);

long long DispatchMessageA(const MMD_MSG *m)
{
    mmd_window *w = mmd_win_find(m->hwnd);
    if (w && w->proc) {
        long long r = w->proc(m->hwnd, m->message, m->wParam, m->lParam);
        if (w->is_dialog && !r) {
            if (m->message == WM_PAINT) mmd_update_clear(&w->update);
            else if (m->message == 0x0010u ) DestroyWindow(m->hwnd);
        }
        return r;
    }
    if (w)
        return mmd_control_input(w, m->message, m->wParam, m->lParam);
    return 0;
}

#define MMD_WM_SETTEXT        0x000C
#define MMD_WM_GETTEXT        0x000D
#define MMD_WM_GETTEXTLENGTH  0x000E
#define MMD_WM_ENABLE         0x000A
#define MMD_BM_GETCHECK       0x00F0
#define MMD_BM_SETCHECK       0x00F1
#define MMD_CB_ADDSTRING      0x0143
#define MMD_CB_DELETESTRING   0x0144
#define MMD_CB_RESETCONTENT   0x014B
#define MMD_CB_INSERTSTRING   0x014A
#define MMD_CB_GETLBTEXT      0x0148
#define MMD_CB_GETLBTEXTLEN   0x0149
#define MMD_CB_SELECTSTRING   0x014D
#define MMD_CB_FINDSTRINGEXACT 0x0158
#define MMD_CB_GETCOUNT       0x0146
#define MMD_CB_GETCURSEL      0x0147
#define MMD_CB_SETCURSEL      0x014E
#define MMD_LB_ADDSTRING      0x0180
#define MMD_LB_INSERTSTRING   0x0181
#define MMD_LB_DELETESTRING   0x0182
#define MMD_LB_RESETCONTENT   0x0184
#define MMD_LB_SETSEL         0x0185
#define MMD_LB_SETCURSEL      0x0186
#define MMD_LB_GETCURSEL      0x0188
#define MMD_LB_GETTEXT        0x0189
#define MMD_LB_GETTEXTLEN     0x018A
#define MMD_LB_GETCOUNT       0x018B
#define MMD_LB_SELECTSTRING   0x018C
#define MMD_LB_GETITEMDATA    0x0199
#define MMD_LB_SETITEMDATA    0x019A
#define MMD_TBM_GETPOS        0x0400
#define MMD_TBM_GETRANGEMIN   0x0401
#define MMD_TBM_GETRANGEMAX   0x0402
#define MMD_TBM_SETRANGE      0x0406
#define MMD_TBM_SETRANGEMIN   0x0407
#define MMD_TBM_SETRANGEMAX   0x0408
#define MMD_TBM_SETPOS        0x0405
#define MMD_EM_GETSEL         0x00B0
#define MMD_EM_SETSEL         0x00B1
#define MMD_EM_REPLACESEL     0x00C2

static void mmd_send_parent(mmd_window *, unsigned, unsigned, unsigned, void *);

#define MMD_ES_READONLY 0x0800
static int mmd_edit_replace_range(mmd_window *w, unsigned start, unsigned end,
                                   const char *text, size_t inserted)
{
    size_t length = strlen(w->text);
    if (start > length) start = (unsigned)length;
    if (end > length) end = (unsigned)length;
    size_t available = sizeof(w->text) - 1 - (length - (end - start));
    if (inserted > available) inserted = available;
    if (!inserted && start == end) return 0;
    char replacement[sizeof(w->text)];
    if (inserted) memcpy(replacement, text, inserted);
    memmove(w->text + start + inserted, w->text + end, length - end + 1);
    if (inserted) memcpy(w->text + start, replacement, inserted);
    w->edit_anchor = w->edit_caret = start + inserted;
    return 1;
}

static long long mmd_control_message(mmd_window *w, unsigned msg,
                                     unsigned long long wp, unsigned long long lp)
{
    char *s;
    unsigned n;
    switch (msg) {
    case MMD_WM_ENABLE:
        w->enabled = (int)wp != 0;
#ifdef MMD_FLTK_GUI
        mmd_fltk_enable_window(w->hwnd, w->enabled);
#endif
        return 1;
    case MMD_WM_SETTEXT:
        s = (char *)(uintptr_t)lp;
        if (s) { for (n = 0; s[n] && n < sizeof(w->text) - 1; n++) w->text[n] = s[n]; w->text[n] = 0; }
        w->edit_anchor = w->edit_caret = 0;
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_text(w->hwnd, w->text);
#endif
        return 1;
    case MMD_WM_GETTEXT:
        s = (char *)(uintptr_t)lp; n = 0;
        if (s) { while (n + 1 < (unsigned)wp && w->text[n]) { s[n] = w->text[n]; n++; } s[n] = 0; }
        return n;
    case MMD_WM_GETTEXTLENGTH:
        for (n = 0; w->text[n]; n++)
            ;
        return n;

    case MMD_EM_SETSEL: {
        if (strcmp(w->cls, "EDIT")) return 0;
        unsigned length = (unsigned)strlen(w->text);
        int32_t start = (int32_t)wp, end = (int32_t)lp;
        if (start == -1) w->edit_anchor = w->edit_caret;
        else {
            w->edit_anchor = (uint32_t)start > length ? length : (uint32_t)start;
            w->edit_caret = (uint32_t)end > length ? length : (uint32_t)end;
        }
        return 0;
    }
    case MMD_EM_GETSEL: {
        if (strcmp(w->cls, "EDIT")) return 0;
        unsigned start = w->edit_anchor < w->edit_caret ? w->edit_anchor : w->edit_caret;
        unsigned end = w->edit_anchor > w->edit_caret ? w->edit_anchor : w->edit_caret;
        if (wp) *(uint32_t *)(uintptr_t)wp = start;
        if (lp) *(uint32_t *)(uintptr_t)lp = end;
        return start | ((unsigned long long)end << 16);
    }
    case MMD_EM_REPLACESEL: {
        if (strcmp(w->cls, "EDIT") || !lp) return 0;
        unsigned start = w->edit_anchor < w->edit_caret ? w->edit_anchor : w->edit_caret;
        unsigned end = w->edit_anchor > w->edit_caret ? w->edit_anchor : w->edit_caret;
        const char *replacement = (const char *)(uintptr_t)lp;
        mmd_edit_replace_range(w, start, end, replacement, strlen(replacement));
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_text(w->hwnd, w->text);
#endif
        mmd_send_parent(w, 0x111, 0x400 , (unsigned)w->id, w->hwnd);
        mmd_send_parent(w, 0x111, 0x300 , (unsigned)w->id, w->hwnd);
        return 0;
    }
    case MMD_BM_GETCHECK: return w->check;
    case MMD_BM_SETCHECK:
        w->check = (int)wp;
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_check(w->hwnd, w->check);
#endif
        return 0;

    case MMD_TBM_GETPOS:
        return !strcmp(w->cls, "msctls_trackbar32") ? w->pos : 0;
    case MMD_TBM_GETRANGEMIN:
        return !strcmp(w->cls, "msctls_trackbar32") ? w->rmin : 0;
    case MMD_TBM_GETRANGEMAX:
        return !strcmp(w->cls, "msctls_trackbar32") ? w->rmax : 0;
    case MMD_TBM_SETRANGE:
        if (strcmp(w->cls, "msctls_trackbar32")) return 0;
        w->rmin = (int32_t)(lp & 0xFFFFu);
        w->rmax = (int32_t)((lp >> 16) & 0xFFFFu);
        if (w->pos < w->rmin) w->pos = w->rmin;
        if (w->pos > w->rmax) w->pos = w->rmax;
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_slider_range(w->hwnd, w->rmin, w->rmax);
        mmd_fltk_set_slider_pos(w->hwnd, w->pos);
#endif
        return 0;
    case MMD_TBM_SETRANGEMIN:
        if (strcmp(w->cls, "msctls_trackbar32")) return 0;
        w->rmin = (int32_t)lp;
        if (w->pos < w->rmin) w->pos = w->rmin;
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_slider_range(w->hwnd, w->rmin, w->rmax);
        mmd_fltk_set_slider_pos(w->hwnd, w->pos);
#endif
        return 0;
    case MMD_TBM_SETRANGEMAX:
        if (strcmp(w->cls, "msctls_trackbar32")) return 0;
        w->rmax = (int32_t)lp;
        if (w->pos > w->rmax) w->pos = w->rmax;
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_slider_range(w->hwnd, w->rmin, w->rmax);
        mmd_fltk_set_slider_pos(w->hwnd, w->pos);
#endif
        return 0;
    case MMD_TBM_SETPOS:
        if (strcmp(w->cls, "msctls_trackbar32")) return 0;
        w->pos = (int32_t)(int)lp;
        if (w->pos < w->rmin) w->pos = w->rmin;
        if (w->pos > w->rmax) w->pos = w->rmax;
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_slider_pos(w->hwnd, w->pos);
#endif
        return 0;
    case MMD_CB_GETCOUNT: case MMD_LB_GETCOUNT: return w->nitems;
    case MMD_CB_GETCURSEL: case MMD_LB_GETCURSEL: return w->cursel;
    case MMD_CB_SETCURSEL: case MMD_LB_SETCURSEL:
        w->cursel = (int)(int)wp;
#ifdef MMD_FLTK_GUI
        if (!strcmp(w->cls, "LISTBOX")) mmd_fltk_list_set_cursel(w->hwnd, w->cursel);
        else mmd_fltk_combo_set_cursel(w->hwnd, w->cursel);
#endif
        return w->cursel;
    case MMD_LB_SETSEL:
        if (wp) w->cursel = (int)lp;
        else if (w->cursel == (int)lp) w->cursel = -1;
#ifdef MMD_FLTK_GUI
        if (!strcmp(w->cls, "LISTBOX")) mmd_fltk_list_set_cursel(w->hwnd, w->cursel);
#endif
        return 0;
    case MMD_CB_RESETCONTENT: case MMD_LB_RESETCONTENT:
        w->nitems = 0; w->cursel = -1;
#ifdef MMD_FLTK_GUI
        if (!strcmp(w->cls, "LISTBOX")) mmd_fltk_list_reset(w->hwnd);
        else mmd_fltk_combo_reset(w->hwnd);
#endif
        return 0;
    case MMD_CB_DELETESTRING: case MMD_LB_DELETESTRING: {
        int idx = (int)wp;
        if (idx >= 0 && idx < w->nitems) {
            for (int k = idx; k + 1 < w->nitems; k++) {
                memcpy(w->items[k], w->items[k + 1], sizeof(w->items[0]));
                w->itemdata[k] = w->itemdata[k + 1];
            }
            w->nitems--;
            if (w->cursel >= w->nitems) w->cursel = w->nitems - 1;
#ifdef MMD_FLTK_GUI
            if (!strcmp(w->cls, "LISTBOX")) mmd_fltk_list_delete(w->hwnd, idx);
            else mmd_fltk_combo_delete(w->hwnd, idx);
#endif
        }
        return w->nitems;
    }
    case MMD_CB_INSERTSTRING: case MMD_LB_INSERTSTRING: {
        int idx = (int)wp;
        s = (char *)(uintptr_t)lp;
        if (!s || w->nitems >= 256) return -1;
        if (idx < 0 || idx > w->nitems) idx = w->nitems;
        for (int k = w->nitems; k > idx; k--) {
            memcpy(w->items[k], w->items[k - 1], sizeof(w->items[0]));
            w->itemdata[k] = w->itemdata[k - 1];
        }
        for (n = 0; n < sizeof(w->items[0]) - 1 && s[n]; n++) w->items[idx][n] = s[n];
        w->items[idx][n] = 0;
        w->itemdata[idx] = 0;
        w->nitems++;
#ifdef MMD_FLTK_GUI
        if (!strcmp(w->cls, "LISTBOX")) mmd_fltk_list_insert(w->hwnd, idx, w->items[idx]);
        else mmd_fltk_combo_insert(w->hwnd, idx, w->items[idx]);
#endif
        return idx;
    }
    case MMD_CB_GETLBTEXT: case MMD_LB_GETTEXT: {
        int idx = (int)wp;
        s = (char *)(uintptr_t)lp;
        if (idx < 0 || idx >= w->nitems || !s) return -1;
        strcpy(s, w->items[idx]);
        return (long long)strlen(s);
    }
    case MMD_CB_GETLBTEXTLEN: case MMD_LB_GETTEXTLEN: {
        int idx = (int)wp;
        if (idx < 0 || idx >= w->nitems) return -1;
        return (long long)strlen(w->items[idx]);
    }
    case MMD_LB_GETITEMDATA: {
        int idx = (int)wp;
        return (idx >= 0 && idx < w->nitems) ? (long long)w->itemdata[idx] : -1;
    }
    case MMD_LB_SETITEMDATA: {
        int idx = (int)wp;
        if (idx < 0 || idx >= w->nitems) return -1;
        w->itemdata[idx] = (uintptr_t)lp;
        return 0;
    }
    case MMD_CB_ADDSTRING: case MMD_LB_ADDSTRING:
        s = (char *)(uintptr_t)lp;
        if (s && w->nitems < 256) {
            for (n = 0; n < sizeof(w->items[0]) - 1 && s[n]; n++) w->items[w->nitems][n] = s[n];
            w->items[w->nitems][n] = 0;
            w->itemdata[w->nitems] = 0;
#ifdef MMD_FLTK_GUI
            if (!strcmp(w->cls, "LISTBOX")) mmd_fltk_list_add(w->hwnd, w->items[w->nitems]);
            else mmd_fltk_combo_add(w->hwnd, w->items[w->nitems]);
#endif
            w->nitems++;
        }
        if (w->cursel < 0) w->cursel = 0;
        return w->nitems ? w->nitems - 1 : -1;
    case MMD_CB_SELECTSTRING: case MMD_LB_SELECTSTRING:
    case MMD_CB_FINDSTRINGEXACT:
        s = (char *)(uintptr_t)lp;
        for (n = 0; n < (unsigned)w->nitems; n++)
            if (s && !strcmp(w->items[n], s)) {
                if (msg != MMD_CB_FINDSTRINGEXACT) {
                    w->cursel = (int)n;
#ifdef MMD_FLTK_GUI
                    if (!strcmp(w->cls, "LISTBOX")) mmd_fltk_list_set_cursel(w->hwnd, w->cursel);
                    else mmd_fltk_combo_set_cursel(w->hwnd, w->cursel);
#endif
                }
                return n;
            }
        return -1;

    case MMD_WM_CHAR: {
        if (strcmp(w->cls, "EDIT")) return 0;
        if (!w->enabled || (w->style & MMD_ES_READONLY)) return 0;
        unsigned lo = w->edit_anchor < w->edit_caret ? w->edit_anchor : w->edit_caret;
        unsigned hi = w->edit_anchor > w->edit_caret ? w->edit_anchor : w->edit_caret;
        int changed = 0;
        if (wp == 8) {
            if (lo == hi && lo) lo--;
            changed = mmd_edit_replace_range(w, lo, hi, "", 0);
        } else if (wp >= 0x20 && wp <= 0x7e) {
            char c = (char)wp;
            changed = mmd_edit_replace_range(w, lo, hi, &c, 1);
        }
        if (changed) {
            mmd_send_parent(w, 0x111, 0x400 , (unsigned)w->id, w->hwnd);
            mmd_send_parent(w, 0x111, 0x300 , (unsigned)w->id, w->hwnd);
        }
        return 0;
    }
    case MMD_WM_KEYDOWN: {
        int vk = (int)(int)wp;
        if (strcmp(w->cls, "EDIT") || !w->enabled) return 0;
        unsigned lo = w->edit_anchor < w->edit_caret ? w->edit_anchor : w->edit_caret;
        unsigned hi = w->edit_anchor > w->edit_caret ? w->edit_anchor : w->edit_caret;
        unsigned length = (unsigned)strlen(w->text);
        int changed = 0;
        switch (vk) {
        case 0x2e:
            if (!(w->style & MMD_ES_READONLY)) {
                if (lo == hi && hi < length) hi++;
                changed = mmd_edit_replace_range(w, lo, hi, "", 0);
            }
            break;
        case 0x25:
            w->edit_anchor = w->edit_caret = (lo == hi && hi > 0) ? hi - 1 : lo;
            break;
        case 0x27:
            w->edit_anchor = w->edit_caret = (lo == hi && hi < length) ? hi + 1 : hi;
            break;
        case 0x24:
            w->edit_anchor = w->edit_caret = 0;
            break;
        case 0x23:
            w->edit_anchor = w->edit_caret = length;
            break;
        default:
            return 0;
        }
        if (changed) {
            mmd_send_parent(w, 0x111, 0x400 , (unsigned)w->id, w->hwnd);
            mmd_send_parent(w, 0x111, 0x300 , (unsigned)w->id, w->hwnd);
        }
        return 0;
    }
    case MMD_WM_SETFOCUS:

        if (!strcmp(w->cls, "EDIT"))
            mmd_send_parent(w, 0x111, 0x100 , (unsigned)w->id, w->hwnd);
        return 0;
    case MMD_WM_KILLFOCUS:
        if (!strcmp(w->cls, "EDIT"))
            mmd_send_parent(w, 0x111, 0x200 , (unsigned)w->id, w->hwnd);
        return 0;
    default: return 0;
    }
}

long long SendMessageA(void *hw, unsigned msg, unsigned long long wp,
                       unsigned long long lp)
{
    mmd_window *w = mmd_win_find(hw);
    if (w && w->proc)
        return w->proc(hw, msg, wp, lp);
    if (w)
        return mmd_control_message(w, msg, wp, lp);
    return DefWindowProcA(hw, msg, wp, lp);
}

#define MMD_WM_MOUSEMOVE_IN  0x0200
#define MMD_WM_LBUTTONDOWN   0x0201
#define MMD_WM_LBUTTONUP     0x0202
#define MMD_WM_MOUSEWHEEL_IN 0x020A
#define MMD_WM_COMMAND       0x0111

#define MMD_WM_HSCROLL       0x0114
#define MMD_WM_VSCROLL       0x0115

static void mmd_send_parent(mmd_window *w, unsigned msg, unsigned hi,
                            unsigned lo, void *lp)
{
    void *p = w->parent ? w->parent : w->hwnd;
    if (getenv("MMD_TRACE_UI"))
        fprintf(stderr, "[MMD ui] msg=%03x id=%d lo=%u hi=%u\n",
                msg, w->id, lo & 0xFFFFu, hi);
    SendMessageA(p, msg, (lo & 0xFFFFu) | ((unsigned long long)(hi & 0xFFFFu) << 16),
                 (unsigned long long)(uintptr_t)lp);
}

static int mmd_bar_pos(mmd_window *w, int x, int y)
{
    int scroll = !strcmp(w->cls, "SCROLLBAR");
    int vertical = scroll ? (int)(w->style & 1) : (int)(w->style & 2);
    int edge = scroll ? 13 : 8, span, off;
    if (vertical) { span = w->h - 2 * edge; off = y - edge; }
    else          { span = w->w - 2 * edge; off = x - edge; }
    if (span <= 0 || w->rmax <= w->rmin) return w->rmin;
    if (off < 0) off = 0;
    if (off > span) off = span;
    return w->rmin + (int)((long long)off * (w->rmax - w->rmin) / span);
}

static long long mmd_control_input(mmd_window *w, unsigned msg,
                                   unsigned long long wp, unsigned long long lp)
{
    int x = (int)(short)(lp & 0xFFFFu), y = (int)(short)(lp >> 16);
    (void)wp;
    if (!strcmp(w->cls, "BUTTON")) {
        int type = w->style & 0x0F;
        if (msg == MMD_WM_LBUTTONDOWN) { w->pressed = 1; return 0; }
        if (msg != MMD_WM_LBUTTONUP || !w->pressed) return 0;
        w->pressed = 0;
        if (type == 2 || type == 3 || type == 5 || type == 6)
            w->check = !w->check;
        else if (type == 4 || type == 9) {
            unsigned i;
            w->check = 1;
            for (i = 1; i < mmd_win_n; i++) {
                mmd_window *s = &mmd_win[i];
                if (s->hwnd && s != w && s->parent == w->parent &&
                    !strcmp(s->cls, "BUTTON") &&
                    ((s->style & 0x0F) == 4 || (s->style & 0x0F) == 9))
                    s->check = 0;
            }
        }
        mmd_send_parent(w, MMD_WM_COMMAND, 0, (unsigned)w->id, w->hwnd);
        return 0;
    }
    if (!strcmp(w->cls, "msctls_trackbar32") || !strcmp(w->cls, "SCROLLBAR")) {
        unsigned scroll_msg = ((!strcmp(w->cls, "SCROLLBAR") ? (w->style & 1)
                               : (w->style & 2))) ? MMD_WM_VSCROLL : MMD_WM_HSCROLL;
        if (msg == MMD_WM_MOUSEMOVE_IN) {
            if (!w->pressed) return 0;
            w->pos = mmd_bar_pos(w, x, y);
            mmd_send_parent(w, scroll_msg, (unsigned)w->pos, 5, w->hwnd);
            return 0;
        }
        if (msg == MMD_WM_LBUTTONDOWN) {
            w->pressed = 1;
            w->pos = mmd_bar_pos(w, x, y);
            mmd_send_parent(w, scroll_msg, (unsigned)w->pos, 4, w->hwnd);
            return 0;
        }
        if (msg == MMD_WM_LBUTTONUP && w->pressed) {
            w->pressed = 0;
            w->pos = mmd_bar_pos(w, x, y);
            mmd_send_parent(w, scroll_msg, (unsigned)w->pos, 4, w->hwnd);
        }
        return 0;
    }
    if (!strcmp(w->cls, "COMBOBOX")) {
        if (msg == MMD_WM_LBUTTONDOWN) {
            if (!w->open) w->open = 1;
            else if (y >= 16 && y < 16 + 13 * w->nitems) {
                w->cursel = (y - 16) / 13;
                if (w->cursel >= w->nitems) w->cursel = w->nitems - 1;
                w->open = 0;
                mmd_send_parent(w, MMD_WM_COMMAND, 1, (unsigned)w->id, w->hwnd);
            } else w->open = 0;
            return 0;
        }
        if (msg == MMD_WM_MOUSEWHEEL_IN && w->nitems) {
            int d = ((int)(wp >> 16)) > 0 ? 1 : -1;
            w->cursel += d;
            if (w->cursel < 0) w->cursel = 0;
            if (w->cursel >= w->nitems) w->cursel = w->nitems - 1;
            mmd_send_parent(w, MMD_WM_COMMAND, 1, (unsigned)w->id, w->hwnd);
            return 0;
        }
        return 0;
    }
    if (!strcmp(w->cls, "LISTBOX") && msg == MMD_WM_LBUTTONDOWN) {
        int i2 = y / 13;
        if (i2 < w->nitems) {
            w->cursel = i2;
            mmd_send_parent(w, MMD_WM_COMMAND, 1, (unsigned)w->id, w->hwnd);
        }
        return 0;
    }
    return 0;
}

extern void *GetDC(void *window) __attribute__((weak));
extern int ReleaseDC(void *window, void *handle) __attribute__((weak));
extern void *CreateSolidBrush(uint32_t rgb) __attribute__((weak));
extern void *SelectObject(void *handle, void *item) __attribute__((weak));
extern int TextOutA(void *handle, int x, int y, const char *text, int count) __attribute__((weak));
extern int Rectangle(void *handle, int left, int top, int right, int bottom) __attribute__((weak));
extern uint32_t SetTextColor(void *handle, uint32_t rgb) __attribute__((weak));
extern int GetTextExtentPoint32A(void *handle, const char *text, int count, void *size) __attribute__((weak));

static void mmd_paint_control(mmd_window *w)
{
    if (!GetDC || !ReleaseDC || !CreateSolidBrush || !SelectObject ||
        !TextOutA || !Rectangle || !SetTextColor)
        return;
    void *dc = GetDC(w->hwnd);
    if (!dc) return;
    int is_button = !strcmp(w->cls, "BUTTON");
    int is_edit = !strcmp(w->cls, "EDIT");
    int is_list = !strcmp(w->cls, "LISTBOX") || !strcmp(w->cls, "COMBOBOX");
    uint32_t bg = is_button ? 0xd4d0c8u : (is_edit || is_list ? 0xffffffu : 0xd4d0c8u);
    void *brush = CreateSolidBrush(bg);
    void *old_brush = SelectObject(dc, brush);
    Rectangle(dc, 0, 0, w->w, w->h);
    if (old_brush) SelectObject(dc, old_brush);
    SetTextColor(dc, 0x000000u);
    if (!strcmp(w->cls, "msctls_trackbar32")) {

        void *brush2 = CreateSolidBrush(0x808080u);
        void *old2 = SelectObject(dc, brush2);
        int mid = w->h / 2;
        Rectangle(dc, 3, mid - 2, w->w - 4, mid + 2);
        int span = w->rmax - w->rmin;
        int x = 4 + (span > 0 ? (w->pos - w->rmin) * (w->w - 8) / span : 0);
        void *brush3 = CreateSolidBrush(0xd4d0c8u);
        SelectObject(dc, brush3);
        Rectangle(dc, x, 1, x + 12, w->h - 1);
        if (old2) SelectObject(dc, old2);
    } else if (is_list) {
        int y = 2;
        for (int i = 0; i < w->nitems && i < 16 && y < w->h - 2; i++, y += 14)
            TextOutA(dc, 3, y, w->items[i], (int)strlen(w->items[i]));
    } else if (is_button && (w->style & 0x0000000fu) == 0x00000009u) {

        void *brush2 = CreateSolidBrush(0xffffffu);
        void *old2 = SelectObject(dc, brush2);
        Rectangle(dc, 2, 3, 15, 16);
        if (old2) SelectObject(dc, old2);
        if (w->check) TextOutA(dc, 3, 2, "x", 1);
        if (w->text[0]) TextOutA(dc, 19, 3, w->text, (int)strlen(w->text));
    } else if (w->text[0]) {
        TextOutA(dc, 3, 3, w->text, (int)strlen(w->text));
    }
    ReleaseDC(w->hwnd, dc);
}

static void mmd_paint_menu_bar(mmd_window *w);

void mmd_repaint_controls(void)
{
#ifdef MMD_FLTK_GUI
    mmd_fltk_flush();
    return;
#endif
    for (unsigned i = 0; i < mmd_win_n; i++) {
        mmd_window *w = &mmd_win[i];
        if (w->hwnd && w->visible && !w->parent && w->menu)
            mmd_paint_menu_bar(w);
    }
    for (unsigned i = 1; i < mmd_win_n; i++) {
        mmd_window *w = &mmd_win[i];
        if (w->hwnd && w->visible && !w->native &&
            (w->proc == mmd_builtin_proc))
            mmd_paint_control(w);
    }
}

static long long mmd_builtin_proc(void *hw, unsigned msg,
                                  unsigned long long wp, unsigned long long lp)
{
    mmd_window *w = mmd_win_find(hw);
    if (!w) return 0;
    if (msg==WM_PAINT) {
#ifndef MMD_FLTK_GUI
        mmd_paint_control(w);
#endif
        mmd_update_clear(&w->update);
        return 0;
    }
    if (msg==0x0081 || msg==0x0047) return DefWindowProcA(hw,msg,wp,lp);
    if (msg >= 0x0200 && msg <= 0x020E)
        return mmd_control_input(w, msg, wp, lp);
    return mmd_control_message(w, msg, wp, lp);
}

extern int mmd_utf8_to_w16(const char *s, unsigned short *out, int n);
static void mmd_w16utf8(const unsigned short *w, char *out, unsigned n);

long long SendMessageW(void *hw, unsigned msg, unsigned long long wp,
                       unsigned long long lp)
{
    if (lp && (msg == MMD_WM_SETTEXT || msg == MMD_CB_ADDSTRING ||
               msg == MMD_CB_INSERTSTRING || msg == MMD_CB_SELECTSTRING ||
               msg == MMD_CB_FINDSTRINGEXACT || msg == MMD_LB_ADDSTRING ||
               msg == MMD_LB_INSERTSTRING || msg == MMD_LB_SELECTSTRING ||
               msg == MMD_EM_REPLACESEL)) {
        char utf8[512];
        mmd_w16utf8((const unsigned short *)(uintptr_t)lp, utf8, sizeof(utf8));
        return SendMessageA(hw, msg, wp, (unsigned long long)(uintptr_t)utf8);
    }
    if (lp && (msg == MMD_WM_GETTEXT || msg == MMD_CB_GETLBTEXT || msg == MMD_LB_GETTEXT)) {
        char utf8[512];
        utf8[0] = 0;
        unsigned cap = (msg == MMD_WM_GETTEXT) ? (unsigned)wp : 256u;
        long long n = SendMessageA(hw, msg,
                                   msg == MMD_WM_GETTEXT ? sizeof(utf8) : wp,
                                   (unsigned long long)(uintptr_t)utf8);
        if (n < 0) return n;
        if (cap > 0) {
            int wn = mmd_utf8_to_w16(utf8, (unsigned short *)(uintptr_t)lp, (int)cap);
            return wn > 0 ? wn - 1 : 0;
        }
        return 0;
    }
    return SendMessageA(hw, msg, wp, lp);
}

void *GetDlgItem(void *hw, int id)
{
    mmd_window *p = mmd_win_find(hw);
    unsigned i;
    for (i = 1; i < mmd_win_n; i++)
        if (mmd_win[i].hwnd && mmd_win[i].id == id &&
            (p ? mmd_win[i].parent == hw : !mmd_win[i].parent))
            return mmd_win[i].hwnd;
    return (void *)0;
}

long long SendDlgItemMessageA(void *hw, int id, unsigned msg,
                              unsigned long long wp, unsigned long long lp)
{
    return SendMessageA(GetDlgItem(hw, id), msg, wp, lp);
}

int SetWindowTextA(void *hw, const char *text)
{
    mmd_window *w = mmd_win_find(hw);
    if (!w) return 0;
    return mmd_control_message(w, MMD_WM_SETTEXT, 0, (unsigned long long)(uintptr_t)text);
}

int GetWindowTextA(void *hw, char *text, int max)
{
    mmd_window *w = mmd_win_find(hw);
    int n = 0;
    if (!w || !text || max <= 0) return 0;
    while (n + 1 < max && w->text[n]) { text[n] = w->text[n]; n++; }
    text[n] = 0;
    return n;
}

int GetWindowTextLengthA(void *hw)
{

    return (int)SendMessageA(hw, MMD_WM_GETTEXTLENGTH, 0, 0);
}

extern int mmd_w16_to_utf8(const unsigned short *w, char *out, int n);
extern int mmd_utf8_to_w16(const char *s, unsigned short *out, int n);

static void mmd_w16ascii(const unsigned short *w, char *out, unsigned n)
{
    unsigned i;
    for (i = 0; w && i + 1 < n && w[i]; i++)
        out[i] = (char)(w[i] & 0xFFu);
    out[i] = 0;
}

static void mmd_w16utf8(const unsigned short *w, char *out, unsigned n)
{
    if (!w || !n) return;
    if (mmd_w16_to_utf8(w, out, (int)n) < 0)
        out[0] = 0;
}

void *CreateWindowExW(unsigned ex, const unsigned short *cls,
                      const unsigned short *name, unsigned style,
                      int x, int y, int w, int h, void *parent, void *menu,
                      void *inst, void *param)
{
    char ca[64], na[256];
    mmd_w16ascii(cls, ca, sizeof(ca));
    mmd_w16utf8(name, na, sizeof(na));
    return CreateWindowExA(ex, ca, na, style, x, y, w, h, parent, menu, inst, param);
}

int SetWindowTextW(void *hw, const unsigned short *text)
{
    char a[256];
    mmd_w16utf8(text, a, sizeof(a));
    return SetWindowTextA(hw, a);
}

typedef struct {
    unsigned lStructSize, pad04;
    void *hwndOwner, *hInstance;
    const unsigned short *lpstrFilter, *lpstrCustomFilter;
    unsigned nMaxCustFilter, nFilterIndex;
    unsigned short *lpstrFile; unsigned nMaxFile;
    unsigned short *lpstrFileTitle; unsigned nMaxFileTitle;
    const unsigned short *lpstrInitialDir, *lpstrTitle;
    unsigned Flags;
    unsigned short nFileOffset, nFileExtension;
    const unsigned short *lpstrDefExt;
    long long lCustData;
    void *lpfnHook;
    const unsigned short *lpTemplateName;
    void *pvReserved;
    unsigned dwReserved, FlagsEx;
} mmd_OFNW;

#ifdef MMD_FLTK_GUI

static void mmd_win32_filter_to_fltk(const uint16_t *wflt, char *out, size_t cap)
{
    if (!out || cap == 0) return;
    out[0] = '\0';
    if (!wflt || !wflt[0]) return;
    size_t pos = 0;
    const uint16_t *p = wflt;
    while (*p && pos + 8 < cap) {
        char label[256] = {0}, pat[256] = {0};
        mmd_w16utf8(p, label, sizeof(label));
        while (*p) p++;
        p++;
        if (!*p) break;
        mmd_w16utf8(p, pat, sizeof(pat));
        while (*p) p++;
        p++;

        char fltk_pat[256] = {0};
        if (strchr(pat, ';')) {
            size_t fp = 0;
            int all_star_dot = 1;
            const char *s = pat;
            while (*s) {
                while (*s == ' ' || *s == ';') s++;
                if (!*s) break;
                if (!(s[0] == '*' && s[1] == '.')) { all_star_dot = 0; break; }
                while (*s && *s != ';') s++;
            }
            if (all_star_dot) {
                fp += (size_t)snprintf(fltk_pat + fp, sizeof(fltk_pat) - fp, "*.{");
                s = pat;
                int first = 1;
                while (*s && fp + 4 < sizeof(fltk_pat)) {
                    while (*s == ' ' || *s == ';') s++;
                    if (!*s) break;
                    s += 2;
                    if (!first) fltk_pat[fp++] = ',';
                    first = 0;
                    while (*s && *s != ';' && *s != ' ' && fp + 2 < sizeof(fltk_pat))
                        fltk_pat[fp++] = *s++;
                }
                if (fp + 2 < sizeof(fltk_pat)) { fltk_pat[fp++] = '}'; fltk_pat[fp] = '\0'; }
            } else {
                snprintf(fltk_pat, sizeof(fltk_pat), "%s", pat);
            }
        } else {
            snprintf(fltk_pat, sizeof(fltk_pat), "%s", pat);
        }

        if (strcmp(fltk_pat, "*.*") == 0) continue;
        int n = snprintf(out + pos, cap - pos, "%s%s\t%s", pos ? "\n" : "", label, fltk_pat);
        if (n > 0) pos += (size_t)n;
    }
}
#endif

int GetOpenFileNameW(mmd_OFNW *o)
{
    static char slot_store[1024];
    static char *slot_cursor;
    static int loaded;
    const char *pick;
    char item[512];
    char *p, *q;
    if (!o) return 0;
    if (!loaded) {
        const char *v = getenv("MMD_OPEN_FILE");
        if (v) snprintf(slot_store, sizeof(slot_store), "%s", v);
        slot_cursor = slot_store;
        loaded = 1;
    }
    p = slot_cursor;
    while (p && (*p == ' ' || *p == ',' || *p == ';')) p++;
    if (!p || !*p) {
#ifdef MMD_FLTK_GUI
        if (!getenv("MMD_FRAME_LIMIT") && !getenv("MMD_POST_COMMAND")) {
            char title_u[256] = {0}, dir_u[512] = {0}, flt_u[512] = {0};
            if (o->lpstrTitle) mmd_w16utf8(o->lpstrTitle, title_u, sizeof(title_u));
            if (o->lpstrFilter) mmd_win32_filter_to_fltk(o->lpstrFilter, flt_u, sizeof(flt_u));
            if (o->lpstrInitialDir) {
                mmd_w16utf8(o->lpstrInitialDir, dir_u, sizeof(dir_u));
                for (char *d = dir_u; *d; d++) if (*d == '\\') *d = '/';
            }
            if (mmd_fltk_file_dialog(0, title_u[0] ? title_u : "ファイルを開く",
                                     flt_u[0] ? flt_u : NULL, dir_u[0] ? dir_u : NULL, item, sizeof(item))) {
                goto fill_open_result;
            }
        }
#endif
        return 0;
    }
    q = item;
    while (*p && *p != ',' && *p != ';' && (size_t)(q - item) < sizeof(item) - 1)
        *q++ = *p++;
    *q = 0;
    slot_cursor = p;
#ifdef MMD_FLTK_GUI
fill_open_result:
#endif
    if (o->lpstrFile && o->nMaxFile) {
        mmd_utf8_to_w16(item, o->lpstrFile, (int)o->nMaxFile);

        o->nFileOffset=0; o->nFileExtension=0;
        for (unsigned i=0;o->lpstrFile[i];i++) {
            if (i > 0 && o->lpstrFile[i]=='/') o->lpstrFile[i]='\\';
            if (o->lpstrFile[i]=='\\' || o->lpstrFile[i]=='/') { o->nFileOffset=i+1; o->nFileExtension=0; }
            else if (o->lpstrFile[i]=='.') o->nFileExtension=i+1;
        }
    }
    if (o->lpstrFileTitle && o->nMaxFileTitle) {
        const char *base = strrchr(item, '/');
        const char *back = strrchr(item, '\\');
        if (back && (!base || back>base)) base=back;
        mmd_utf8_to_w16(base ? base + 1 : item, o->lpstrFileTitle, (int)o->nMaxFileTitle);
    }
    pick = item; (void)pick;
    fprintf(stderr, "[MMD dialog] open: %s\n", item);
    return 1;
}

int GetSaveFileNameW(mmd_OFNW *o)
{
    static char slot_store[1024];
    static char *slot_cursor;
    static int loaded;
    char item[512];
    char *p, *q;
    if (!o) return 0;
    if (!loaded) {
        const char *v = getenv("MMD_SAVE_FILE");
        if (v) snprintf(slot_store, sizeof(slot_store), "%s", v);
        slot_cursor = slot_store;
        loaded = 1;
    }
    p = slot_cursor;
    while (p && (*p == ' ' || *p == ',' || *p == ';')) p++;
    if (p && *p) {
        q = item;
        while (*p && *p != ',' && *p != ';' && (size_t)(q - item) < sizeof(item) - 1)
            *q++ = *p++;
        *q = 0;
        slot_cursor = p;
        if (o->lpstrFile && o->nMaxFile)
            mmd_utf8_to_w16(item, o->lpstrFile, (int)o->nMaxFile);
        fprintf(stderr, "[MMD dialog] save: %s\n", item);
        return 1;
    }
#ifdef MMD_FLTK_GUI
    if (!getenv("MMD_FRAME_LIMIT") && !getenv("MMD_POST_COMMAND")) {
        char title_u[256] = {0}, dir_u[512] = {0}, flt_u[512] = {0};
        if (o->lpstrTitle) mmd_w16utf8(o->lpstrTitle, title_u, sizeof(title_u));
        if (o->lpstrFilter) mmd_win32_filter_to_fltk(o->lpstrFilter, flt_u, sizeof(flt_u));
        if (o->lpstrInitialDir) {
            mmd_w16utf8(o->lpstrInitialDir, dir_u, sizeof(dir_u));
            for (char *d = dir_u; *d; d++) if (*d == '\\') *d = '/';
        }
        if (mmd_fltk_file_dialog(1, title_u[0] ? title_u : "名前を付けて保存",
                                 flt_u[0] ? flt_u : NULL, dir_u[0] ? dir_u : NULL, item, sizeof(item))) {
            if (o->lpstrFile && o->nMaxFile) {
                mmd_utf8_to_w16(item, o->lpstrFile, (int)o->nMaxFile);
                o->nFileOffset = 0; o->nFileExtension = 0;
                for (unsigned i = 0; o->lpstrFile[i]; i++) {
                    if (i > 0 && o->lpstrFile[i] == '/') o->lpstrFile[i] = '\\';
                    if (o->lpstrFile[i] == '\\' || o->lpstrFile[i] == '/') {
                        o->nFileOffset = i + 1; o->nFileExtension = 0;
                    } else if (o->lpstrFile[i] == '.') {
                        o->nFileExtension = i + 1;
                    }
                }
            }
            if (o->lpstrFileTitle && o->nMaxFileTitle) {
                const char *base = strrchr(item, '/');
                const char *back = strrchr(item, '\\');
                if (back && (!base || back > base)) base = back;
                mmd_utf8_to_w16(base ? base + 1 : item, o->lpstrFileTitle, (int)o->nMaxFileTitle);
            }
            fprintf(stderr, "[MMD dialog] save: %s\n", item);
            return 1;
        }
        return 0;
    }
#endif
    if (o->lpstrFile && o->lpstrFile[0]) {
        fprintf(stderr, "[MMD dialog] save: (prefilled)\n");
        return 1;
    }
    return 0;
}

int IsDlgButtonChecked(void *parent, int id)
{ return (int)SendMessageA(GetDlgItem(parent, id), MMD_BM_GETCHECK, 0, 0); }

int CheckDlgButton(void *parent, int id, unsigned check)
{
    void *ch = GetDlgItem(parent, id);
    if (!ch) return 0;
    SendMessageA(ch, MMD_BM_SETCHECK, check, 0);
    return 1;
}

int SetDlgItemTextA(void *parent, int id, const char *text)
{
    void *ch = GetDlgItem(parent, id);
    return ch ? SetWindowTextA(ch, text ? text : "") : 0;
}

int GetDlgItemTextA(void *parent, int id, char *buf, int max)
{
    void *ch = GetDlgItem(parent, id);
    if (!ch) { if (buf && max > 0) buf[0] = 0; return 0; }
    return GetWindowTextA(ch, buf, max);
}

long long CallWindowProcA(void *fp, void *hw, unsigned msg,
                          unsigned long long wp, unsigned long long lp)
{
    mmd_window *w;
    if (fp)
        return ((MMD_WNDPROC)fp)(hw, msg, wp, lp);

    w = mmd_win_find(hw);
    if (w)
        return mmd_control_message(w, msg, wp, lp);
    return 0;
}

#define MMD_TIMER_MAX 32
typedef struct {
    int active;
    void *hwnd;
    unsigned long long id;
    unsigned ms;
    LONGLONG next_ms;
    void *proc;
} mmd_timer;
static mmd_timer mmd_timers[MMD_TIMER_MAX];

static void mmd_check_timers(void)
{
    LONGLONG now = 0;
    int have_now = 0;
    for (unsigned i = 0; i < MMD_TIMER_MAX; i++) {
        if (!mmd_timers[i].active) continue;
        if (!have_now) { now = mmd_now_ms(); have_now = 1; }
        if (now >= mmd_timers[i].next_ms) {
            unsigned period = mmd_timers[i].ms ? mmd_timers[i].ms : 10u;
            mmd_timers[i].next_ms = now + (LONGLONG)period;
            PostMessageA(mmd_timers[i].hwnd, 0x0113u ,
                         mmd_timers[i].id, (unsigned long long)(uintptr_t)mmd_timers[i].proc);
        }
    }
}

unsigned long long SetTimer(void *hw, unsigned long long id, unsigned ms, void *proc)
{
    unsigned long long tid = id ? id : 1u;
    unsigned slot = MMD_TIMER_MAX;
    for (unsigned i = 0; i < MMD_TIMER_MAX; i++) {
        if (mmd_timers[i].active && mmd_timers[i].hwnd == hw && mmd_timers[i].id == tid) {
            slot = i;
            break;
        }
        if (!mmd_timers[i].active && slot == MMD_TIMER_MAX) slot = i;
    }
    if (slot < MMD_TIMER_MAX) {
        mmd_timers[slot].active = 1;
        mmd_timers[slot].hwnd = hw;
        mmd_timers[slot].id = tid;
        mmd_timers[slot].ms = ms ? ms : 10u;
        mmd_timers[slot].next_ms = mmd_now_ms() + (LONGLONG)mmd_timers[slot].ms;
        mmd_timers[slot].proc = proc;
    }
    return tid;
}

int KillTimer(void *hw, unsigned long long id)
{
    int killed = 0;
    for (unsigned i = 0; i < MMD_TIMER_MAX; i++) {
        if (mmd_timers[i].active && mmd_timers[i].hwnd == hw && mmd_timers[i].id == id) {
            mmd_timers[i].active = 0;
            killed = 1;
        }
    }
    return killed;
}

void *SetParent(void *hw, void *new_parent)
{
    mmd_window *w = mmd_win_find(hw);
    void *old = w ? w->parent : (void *)0;
    if (w) w->parent = new_parent;
    return old;
}

int SetForegroundWindow(void *hw) { (void)hw; return 1; }
static void *mmd_current_cursor = (void *)(uintptr_t)0x7f00;
void *SetCursor(void *cursor)
{
    void *prev = mmd_current_cursor;
    mmd_current_cursor = cursor;
#ifdef MMD_FLTK_GUI
    mmd_fltk_set_cursor((unsigned)(uintptr_t)cursor);
#endif
    return prev;
}
static int mmd_cursor_display_count = 0;

int SetCursorPos(int x, int y)
{
#ifdef MMD_FLTK_GUI
    for (unsigned i = 1; i < mmd_win_n; i++) {
        if (!mmd_win[i].parent && mmd_win[i].hwnd) {
            mmd_fltk_set_cursor_pos(mmd_win[i].hwnd, x - mmd_win[i].x, y - mmd_win[i].y);
            break;
        }
    }
#else
    (void)x; (void)y;
#endif
    return 1;
}

int ShowCursor(int show)
{
    if (show) mmd_cursor_display_count++;
    else      mmd_cursor_display_count--;
#ifdef MMD_FLTK_GUI
    mmd_fltk_show_cursor(mmd_cursor_display_count >= 0 ? 1 : 0);
#endif
    return mmd_cursor_display_count;
}
int MessageBeep(unsigned type) { (void)type; return 1; }
void *GetCurrentProcess(void) { return (void *)(uintptr_t)0xFFFFFFFFFFFFFFFFull; }
static _Thread_local unsigned mmd_last_error;
unsigned GetLastError(void) { return mmd_last_error; }
void SetLastError(unsigned error) { mmd_last_error=error; }
void *LocalFree(void *p) { return p; }
int IsDebuggerPresent(void) { return 0; }
int timeBeginPeriod(unsigned p) { (void)p; return 0; }
int timeEndPeriod(unsigned p) { (void)p; return 0; }
int AdjustWindowRect(void *rect, unsigned style, int menu) { (void)style; (void)menu; return rect != 0; }
#ifndef MMD_HOST_LIBC
int GradientFill(void *dc, void *grad, unsigned vertices, void *mesh, unsigned meshes,unsigned mode)
{ (void)dc;(void)grad;(void)vertices;(void)mesh;(void)meshes;(void)mode;return 0; }
#endif
unsigned lstrlenA(const char *s) { unsigned n = 0; while (s[n]) n++; return n; }

#ifdef _WIN32
extern unsigned mmd_host_GetModuleFileNameW(unsigned short *buf, unsigned n);
#endif

int GetModuleFileNameW(void *module, unsigned short *buf, unsigned n)
{
    if (!buf || !n) return 0;
#ifdef _WIN32
    (void)module;
    return (int)mmd_host_GetModuleFileNameW(buf, n);
#else
    char path[4096];
    long len = readlink("/proc/self/exe", path, sizeof(path) - 1);
    if (len < 0) return 0;
    path[len] = 0;
    return (unsigned)mmd_utf8_to_w16(path, buf, (int)n);
#endif
}

int SetCurrentDirectoryW(const unsigned short *path)
{
    if (!path) return 0;
#ifdef _WIN32
    return _wchdir((const wchar_t *)path) == 0;
#else
    char p[4096];
    mmd_w16utf8(path, p, sizeof(p));
    for (char *q=p;*q;q++) if (*q=='\\') *q='/';
    return chdir(p) == 0;
#endif
}

void *CreateFileW(const unsigned short *path, unsigned access, unsigned share,
                  void *sa, unsigned disp, unsigned flags, void *tmpl)
{
    int fd, oflags;
    (void)share; (void)sa; (void)flags; (void)tmpl;
    if (!path) return (void *)(uintptr_t)0xFFFFFFFFFFFFFFFFull;
    oflags = (access & 0xC0000000u) == 0xC0000000u ? O_RDWR :
             (access & 0x40000000u) ? O_WRONLY : O_RDONLY;
    if (disp == 1 || disp == 2 || disp == 5)
        oflags |= O_CREAT;
    if (disp == 2) oflags |= O_TRUNC;
    if (disp == 5) oflags |= O_TRUNC;
#ifdef _WIN32
    oflags |= O_BINARY;
    fd = _wopen((const wchar_t *)path, oflags, 0666);
#else
    char p[4096];
    mmd_w16utf8(path, p, sizeof(p));
    for (char *q=p;*q;q++) if (*q=='\\') *q='/';
    fd = open(p, oflags, 0666);
#endif
    return fd < 0 ? (void *)(uintptr_t)0xFFFFFFFFFFFFFFFFull : (void *)(uintptr_t)(fd + 1);
}

int ReadFile(void *handle, void *buf, unsigned count, unsigned *got, void *over)
{
    int fd = (int)(uintptr_t)handle - 1;
    ssize_t r;
    (void)over;
    if (fd < 0) return 0;
    r = read(fd, buf, count);
    if (got) *got = r > 0 ? (unsigned)r : 0;
    return r >= 0;
}

unsigned SetFilePointer(void *handle, int distance, int *high, unsigned move)
{
    int fd = (int)(uintptr_t)handle - 1;
    off_t pos;
    (void)high;
    if (fd < 0) return 0xFFFFFFFFu;
    pos = lseek(fd, distance, move == 1 ? SEEK_CUR : move == 2 ? SEEK_END : SEEK_SET);
    return pos == (off_t)-1 ? 0xFFFFFFFFu : (unsigned)pos;
}

int WriteFile(void *handle, const void *buf, unsigned count, unsigned *wrote, void *over)
{
    int fd = (int)(uintptr_t)handle - 1;
    ssize_t r;
    (void)over;
    if (fd < 0) return 0;
    r = write(fd, buf, count);
    if (wrote) *wrote = r > 0 ? (unsigned)r : 0;
    return r >= 0;
}

int CloseHandle(void *handle)
{
    int fd = (int)(uintptr_t)handle - 1;
#ifdef _WIN32
    if (fd >= 0 && fd < 4096) return close(fd) == 0;
#else
    if (fd >= 0 && fcntl(fd, F_GETFD) >= 0) return close(fd) == 0;
#endif
    return 1;
}

void *CreateWindowExA(unsigned ex, const char *cls, const char *title,
                      unsigned style, int x, int y, int w, int h,
                      void *parent, void *menu, void *inst, void *param);

#define MMD_GWL_WNDPROC   (-4)
#define MMD_GWL_HINSTANCE (-6)
#define MMD_GWL_ID        (-12)
#define MMD_GWL_STYLE     (-16)
#define MMD_GWL_EXSTYLE   (-20)
#define MMD_GWL_USERDATA  (-21)

long long GetWindowLongPtrA(void *hw, int idx)
{
    mmd_window *w = mmd_win_find(hw);
    if (!w) return 0;
    switch (idx) {
    case MMD_GWL_WNDPROC:   return (long long)(uintptr_t)w->proc;
    case MMD_GWL_HINSTANCE: return 0x10000000LL;
    case MMD_GWL_ID:        return w->id;
    case MMD_GWL_STYLE:     return w->style;
    case MMD_GWL_EXSTYLE:   return w->exstyle;
    case MMD_GWL_USERDATA:  return (long long)(intptr_t)w->userdata;
    default:                return 0;
    }
}

long long SetWindowLongPtrA(void *hw, int idx, long long value)
{
    mmd_window *w = mmd_win_find(hw);
    long long old = GetWindowLongPtrA(hw, idx);
    if (!w) return 0;
    switch (idx) {
    case MMD_GWL_STYLE:    w->style = (unsigned)value; break;
    case MMD_GWL_EXSTYLE:  w->exstyle = (unsigned)value; break;
    case MMD_GWL_WNDPROC:  w->proc = (MMD_WNDPROC)(uintptr_t)value; break;
    case MMD_GWL_USERDATA: w->userdata = (void *)(intptr_t)value; break;
    case MMD_GWL_ID:       w->id = (int)value; break;
    default: break;
    }
    return old;
}

int EnableWindow(void *hw, int enable)
{
    mmd_window *w = mmd_win_find(hw);
    int old;
    if (!w) return 0;
    old = w->enabled; w->enabled = enable != 0;
#ifdef MMD_FLTK_GUI
    mmd_fltk_enable_window(hw, w->enabled);
#endif
    return old;
}

int IsWindowEnabled(void *hw)
{
    mmd_window *w = mmd_win_find(hw);
    return w && w->enabled;
}

int IsWindow(void *hw) { return mmd_win_find(hw) != (void *)0; }

void *GetParent(void *hw)
{
    mmd_window *w = mmd_win_find(hw);
    return w ? w->parent : (void *)0;
}

int GetDlgCtrlID(void *hw)
{
    mmd_window *w = mmd_win_find(hw);
    return w ? w->id : 0;
}

int SetWindowPos(void *hw, void *after, int x, int y, int cx, int cy, unsigned flags)
{
    mmd_window *w = mmd_win_find(hw);
    if (!w) return 0;
    mmd_windowpos pos={hw,after,x,y,cx,cy,flags};
    if (!(flags&0x0400))
        SendMessageA(hw,0x0046,0,(uintptr_t)&pos);
    if ((pos.flags&2) || (pos.x==w->x && pos.y==w->y)) pos.flags|=2;
    if ((pos.flags&1) || (pos.cx==w->w && pos.cy==w->h)) pos.flags|=1;
    if (!(pos.flags&2)) { w->x=pos.x;w->y=pos.y; }
    if (!(pos.flags&1)) { w->w=pos.cx;w->h=pos.cy; }
#ifdef MMD_FLTK_GUI
    if (!(pos.flags&2) || !(pos.flags&1)) {
        mmd_fltk_move_resize(hw, w->x, w->y, w->w, w->h);
    }
#elif defined(MMD_HOST_LIBC)
    if (w->native) {
        if (!(pos.flags&2)) SDL_SetWindowPosition(w->native,w->x,w->y);
        if (!(pos.flags&1) && w->w>0 && w->h>0) SDL_SetWindowSize(w->native,w->w,w->h);
    }
#endif
    if (pos.flags&0x0040) ShowWindow(hw,5);
    if (pos.flags&0x0080) ShowWindow(hw,0);
    mmd_position_changed(w,pos.insert_after,pos.flags);
    return 1;
}

int MoveWindow(void *hw, int x, int y, int w, int h, int repaint)
{
    (void)repaint;
    return SetWindowPos(hw, (void *)0, x, y, w, h, 0);
}

int ClientToScreen(void *hw, int point[2])
{
    mmd_window *w = mmd_win_find(hw);
    if (w && point) { point[0] += w->x; point[1] += w->y; }
    return 1;
}

int ScreenToClient(void *hw, int point[2])
{
    mmd_window *w = mmd_win_find(hw);
    if (w && point) { point[0] -= w->x; point[1] -= w->y; }
    return 1;
}

int InvalidateRect(void *hw, const void *rect, int erase)
{
    mmd_window *w=mmd_win_find(hw);
    if (!w) return 0;
    int width=w->w,height=w->h;
#ifdef MMD_FLTK_GUI
    if (!w->parent) mmd_fltk_get_client_size(hw, &width, &height);
#elif defined(MMD_HOST_LIBC)
    if (w->native) SDL_GetWindowSize(w->native,&width,&height);
#endif
    mmd_update_rect r=rect ? *(const mmd_update_rect *)rect :
                            (mmd_update_rect){0,0,width,height};
    if (r.left<0) r.left=0;
    if (r.top<0) r.top=0;
    if (r.right>width) r.right=width;
    if (r.bottom>height) r.bottom=height;
    return mmd_update_add(&w->update,r,erase);
}

typedef struct {
    unsigned cbSize;
    unsigned fMask;
    int nMin, nMax;
    unsigned nPage;
    int nPos, nTrackPos;
} mmd_scrollinfo;

int SetScrollInfo(void *hw, int bar, const mmd_scrollinfo *info, int redraw)
{
    mmd_window *w = mmd_win_find(hw);
    (void)bar; (void)redraw;
    if (!w || !info) return 0;
    if (info->fMask & 0x01u ) {
        w->rmin = info->nMin; w->rmax = info->nMax;
    }
    if (info->fMask & 0x04u )
        w->pos = info->nPos;
#ifdef MMD_FLTK_GUI
    mmd_fltk_set_scroll_info(hw, w->rmin, w->rmax,
                             (info->fMask & 0x02u) ? (int)info->nPage : 1,
                             w->pos);
#endif
    return w->pos;
}

int GetScrollInfo(void *hw, int bar, mmd_scrollinfo *info)
{
    mmd_window *w = mmd_win_find(hw);
    (void)bar;
    if (!w || !info) return 0;
    info->nMin = w->rmin; info->nMax = w->rmax; info->nPos = w->pos;
    info->nTrackPos = w->pos;
    return 1;
}

int SetScrollPos(void *hw, int bar, int pos, int redraw)
{
    mmd_window *w = mmd_win_find(hw);
    int old = 0;
    (void)bar; (void)redraw;
    if (w) {
        old = w->pos; w->pos = pos;
#ifdef MMD_FLTK_GUI
        mmd_fltk_set_scroll_info(hw, w->rmin, w->rmax, 1, w->pos);
#endif
    }
    return old;
}

int GetScrollPos(void *hw, int bar)
{
    mmd_window *w = mmd_win_find(hw);
    (void)bar;
    return w ? w->pos : 0;
}

int EnableScrollBar(void *hw, unsigned flags, unsigned eflags)
{
    (void)hw; (void)flags; (void)eflags;
    return 1;
}

extern const void *mmd_menu_template(const char *name, unsigned *out_size)
    __attribute__((weak));

#define MMD_MENU_MAX_ITEMS 64
#define MMD_MENU_MAX_MENUS 64
typedef struct mmd_menu_item {
    unsigned flags;
    unsigned id;
    char text[96];
    void *submenu;
    int checked, enabled;
} mmd_menu_item;
struct mmd_menu {
    mmd_menu_item items[MMD_MENU_MAX_ITEMS];
    unsigned n;
};
static mmd_menu mmd_menus[MMD_MENU_MAX_MENUS];
static unsigned mmd_menu_used = 0;

static mmd_menu *mmd_menu_alloc(void)
{
    if (mmd_menu_used >= MMD_MENU_MAX_MENUS) return NULL;
    mmd_menu *m = &mmd_menus[mmd_menu_used++];
    memset(m, 0, sizeof(*m));
    return m;
}

static void mmd_utf16_to_utf8(const unsigned short *src, char *dst, unsigned dst_cap)
{
    unsigned o = 0;
    while (*src && o + 4 < dst_cap) {
        unsigned cp;
        unsigned short c = *src++;
        if (c >= 0xd800 && c < 0xdc00 && *src >= 0xdc00 && *src < 0xe000) {
            cp = 0x10000u + ((unsigned)(c - 0xd800) << 10) + (unsigned)(*src - 0xdc00);
            src++;
        } else if (c >= 0xd800 && c < 0xe000) {
            cp = 0xfffd;
        } else {
            cp = c;
        }
        if (cp < 0x80) dst[o++] = (char)cp;
        else if (cp < 0x800) {
            dst[o++] = (char)(0xc0 | (cp >> 6));
            dst[o++] = (char)(0x80 | (cp & 0x3f));
        } else if (cp < 0x10000) {
            dst[o++] = (char)(0xe0 | (cp >> 12));
            dst[o++] = (char)(0x80 | ((cp >> 6) & 0x3f));
            dst[o++] = (char)(0x80 | (cp & 0x3f));
        } else {
            dst[o++] = (char)(0xf0 | (cp >> 18));
            dst[o++] = (char)(0x80 | ((cp >> 12) & 0x3f));
            dst[o++] = (char)(0x80 | ((cp >> 6) & 0x3f));
            dst[o++] = (char)(0x80 | (cp & 0x3f));
        }
    }
    dst[o] = 0;
}

static unsigned mmd_rd16(const unsigned char *p) { return p[0] | ((unsigned)p[1] << 8); }

static void *mmd_load_menu_template(const char *name)
{
    unsigned size = 0;
    if (!mmd_menu_template) return NULL;
    const unsigned char *raw = mmd_menu_template(name, &size);
    if (!raw || size < 4) return NULL;
    mmd_menu *top = mmd_menu_alloc();
    if (!top) return NULL;
    unsigned off = 4;
    mmd_menu *cur = top;
    int prev_sep = 0;
    while (off + 1 < size) {
        unsigned f = mmd_rd16(raw + off);
        if (f == 0 && off + 3 < size && mmd_rd16(raw + off + 2) == 0 &&
            off + 5 < size && mmd_rd16(raw + off + 4) == 0) {
            if (cur->n < MMD_MENU_MAX_ITEMS) {
                mmd_menu_item *it = &cur->items[cur->n++];
                memset(it, 0, sizeof(*it));
                it->flags = 0x0800;
                it->enabled = 1;
            }
            prev_sep = 1;
            off += 6;
            continue;
        }
        if (f & 0x10) {
            const unsigned short *s = (const unsigned short *)(raw + off + 2);
            mmd_menu *sub = mmd_menu_alloc();
            if (!sub) return top;
            if (!prev_sep) cur = top;
            if (cur->n < MMD_MENU_MAX_ITEMS) {
                mmd_menu_item *it = &cur->items[cur->n++];
                memset(it, 0, sizeof(*it));
                it->flags = f | 0x10;
                it->submenu = sub;
                it->enabled = 1;
                mmd_utf16_to_utf8(s, it->text, sizeof(it->text));
            }
            cur = sub;
            prev_sep = 0;
            off += 2;
            while (off + 1 < size && mmd_rd16(raw + off) != 0) off += 2;
            off += 2;
            continue;
        }
        if (off + 3 >= size) break;
        unsigned w = mmd_rd16(raw + off + 2);
        const unsigned short *s = (const unsigned short *)(raw + off + 4);
        if (cur->n < MMD_MENU_MAX_ITEMS) {
            mmd_menu_item *it = &cur->items[cur->n++];
            memset(it, 0, sizeof(*it));
            it->flags = f;
            it->id = w;
            it->checked = !!(f & 0x0008);
            it->enabled = !(f & (0x0001 | 0x0002));
            mmd_utf16_to_utf8(s, it->text, sizeof(it->text));
        }
        prev_sep = 0;
        off += 4;
        while (off + 1 < size && mmd_rd16(raw + off) != 0) off += 2;
        off += 2;
    }
    return top;
}

void *CreateMenu(void) { return mmd_menu_alloc(); }
void *CreatePopupMenu(void) { return mmd_menu_alloc(); }
void *LoadMenuA(void *inst, const void *res) { (void)inst;
    return res ? mmd_load_menu_template((const char *)res) : NULL; }
int DestroyMenu(void *menu) { (void)menu; return 1; }

void *GetMenu(void *hw)
{
    mmd_window *w = mmd_win_find(hw);
    return w ? w->menu : (void *)0;
}

int SetMenu(void *hw, void *menu)
{
    mmd_window *w = mmd_win_find(hw);
    if (!w) return 0;
    w->menu = menu;
#ifdef MMD_FLTK_GUI
    mmd_fltk_sync_all_menus();
#endif
    return 1;
}

void *GetSubMenu(void *menu, int pos)
{
    mmd_menu *m = menu;
    if (!m || pos < 0 || (unsigned)pos >= m->n) return NULL;
    return m->items[pos].submenu;
}

static mmd_menu_item *mmd_menu_find(void *menu, unsigned item, int by_pos)
{
    mmd_menu *m = menu;
    if (!m) return NULL;
    if (by_pos) {
        if (item >= m->n) return NULL;
        return &m->items[item];
    }
    unsigned i;
    for (i = 0; i < m->n; i++) {
        if (!(m->items[i].flags & 0x10) && m->items[i].id == item)
            return &m->items[i];
        if (m->items[i].submenu) {
            mmd_menu_item *found = mmd_menu_find(m->items[i].submenu, item, 0);
            if (found) return found;
        }
    }
    return NULL;
}

int AppendMenuA(void *menu, unsigned flags, uintptr_t id, const char *text)
{
    mmd_menu *m = menu;
    if (!m || m->n >= MMD_MENU_MAX_ITEMS) return 0;
    mmd_menu_item *it = &m->items[m->n++];
    memset(it, 0, sizeof(*it));
    it->flags = flags;
    it->id = (unsigned)id;
    it->enabled = 1;
    if (text) {
        unsigned n = 0;
        while (text[n] && n < sizeof(it->text) - 1) { it->text[n] = text[n]; n++; }
        it->text[n] = 0;
    }
    return 1;
}
int AppendMenuW(void *menu, unsigned flags, uintptr_t id, const unsigned short *text)
{
    if (text) {
        char buf[96];
        mmd_utf16_to_utf8(text, buf, sizeof(buf));
        return AppendMenuA(menu, flags, id, buf);
    }
    return AppendMenuA(menu, flags, id, NULL);
}
unsigned GetMenuState(void *menu, unsigned id, unsigned flags)
{
    mmd_menu_item *it = mmd_menu_find(menu, id, !!(flags & 0x0400));
    if (!it) return (unsigned)-1;
    unsigned st = 0;
    if (it->checked) st |= 0x0008;
    if (!it->enabled) st |= 0x0001;
    if (it->flags & 0x0800) st |= 0x0800;
    return st;
}
int CheckMenuItem(void *menu, unsigned item, unsigned flags)
{
    mmd_menu_item *it = mmd_menu_find(menu, item, !!(flags & 0x0400));
    if (!it) return -1;
    int prev = it->checked ? 0x0008 : 0;
    it->checked = !!(flags & 0x0008);
#ifdef MMD_FLTK_GUI
    mmd_fltk_sync_all_menus();
#endif
    return prev;
}
int EnableMenuItem(void *menu, unsigned item, unsigned flags)
{
    mmd_menu_item *it = mmd_menu_find(menu, item, !!(flags & 0x0400));
    if (!it) return -1;
    int prev = it->enabled ? 0 : 0x0001;
    it->enabled = !(flags & (0x0001 | 0x0002));
#ifdef MMD_FLTK_GUI
    mmd_fltk_sync_all_menus();
#endif
    return prev;
}
int DrawMenuBar(void *hw)
{
    (void)hw;
#ifdef MMD_FLTK_GUI
    mmd_fltk_sync_all_menus();
#endif
    return 1;
}
int SetMenuItemInfoA(void *menu, unsigned item, int byPos, void *info)
{
    if (!info) return 0;
    mmd_menu_item *it = mmd_menu_find(menu, item, byPos);
    if (!it) return 0;
    const unsigned char *p = info;
    unsigned cbSize = p[0] | ((unsigned)p[1] << 8) | ((unsigned)p[2] << 16) | ((unsigned)p[3] << 24);
    unsigned fMask = p[4] | ((unsigned)p[5] << 8) | ((unsigned)p[6] << 16) | ((unsigned)p[7] << 24);
    if (cbSize < 0x48) return 0;

    if (fMask & 0x40u) {
        const char *txt = *(const char *const *)(p + 0x38);
        if (txt) {
            unsigned n = 0;
            while (txt[n] && n < sizeof(it->text) - 1) { it->text[n] = txt[n]; n++; }
            it->text[n] = 0;
        }
    }
    if (fMask & 0x0001u) {
        unsigned state = p[12] | ((unsigned)p[13] << 8) | ((unsigned)p[14] << 16) | ((unsigned)p[15] << 24);
        it->checked = !!(state & 0x0008u);
        it->enabled = !(state & 0x0003u);
    }
    if (fMask & 0x0002u) {
        it->id = p[16] | ((unsigned)p[17] << 8) | ((unsigned)p[18] << 16) | ((unsigned)p[19] << 24);
    }
#ifdef MMD_FLTK_GUI
    mmd_fltk_sync_all_menus();
#endif
    return 1;
}
int ModifyMenuA(void *menu, unsigned fPosition, unsigned fFlags,
                uintptr_t wIDNewItem, const char *lpNewItem)
{
    mmd_menu_item *it = mmd_menu_find(menu, fPosition, !!(fFlags & 0x0400));
    if (!it) return 0;
    if (fFlags & 0x0100) {
    }
    if (lpNewItem) {
        unsigned n = 0;
        while (lpNewItem[n] && n < sizeof(it->text) - 1) { it->text[n] = lpNewItem[n]; n++; }
        it->text[n] = 0;
    }
    if (wIDNewItem) it->id = (unsigned)wIDNewItem;
#ifdef MMD_FLTK_GUI
    mmd_fltk_sync_all_menus();
#endif
    return 1;
}
#ifdef MMD_FLTK_GUI
static void mmd_fltk_collect_menu(mmd_menu *m, const char *prefix,
                                  mmd_fltk_menu_entry *out, char (*paths)[256],
                                  unsigned *count, unsigned max_entries);
#endif
int TrackPopupMenu(void *menu, unsigned flags, int x, int y, int cmd,
                   void *hwnd, const void *rect)
{
    (void)cmd; (void)rect;
#ifdef MMD_FLTK_GUI
    if (!menu) return 0;
    static mmd_fltk_menu_entry entries[256];
    static char paths[256][256];
    unsigned n = 0;
    mmd_fltk_collect_menu((mmd_menu *)menu, "", entries, paths, &n, 256);
    if (n == 0) return 0;
    unsigned picked = mmd_fltk_popup_menu(hwnd, entries, n, x, y);
    if (!picked) return 0;
    if (flags & 0x0100u ) return (int)picked;
    if (hwnd) PostMessageA(hwnd, MMD_WM_COMMAND, picked, 0);
    return 1;
#else
    (void)menu; (void)flags; (void)x; (void)y; (void)hwnd;
    return 0;
#endif
}
int GetMenuItemCount(void *menu) { return menu ? (int)((mmd_menu *)menu)->n : 0; }

static int mmd_menu_text_width(const char *s)
{
    int n = 0;
    for (; *s; s++)
        if ((unsigned char)*s < 0x80 || ((unsigned char)*s & 0xc0) == 0xc0) n++;
    return n * 8;
}

static void mmd_paint_menu_bar(mmd_window *w)
{
    if (!GetDC || !ReleaseDC || !CreateSolidBrush || !SelectObject ||
        !TextOutA || !Rectangle || !SetTextColor || !w->menu)
        return;
    void *dc = GetDC(w->hwnd);
    if (!dc) return;
    mmd_menu *m = w->menu;
    void *brush = CreateSolidBrush(0xd4d0c8u);
    void *old_brush = SelectObject(dc, brush);
    Rectangle(dc, 0, 0, w->w, 24);
    if (old_brush) SelectObject(dc, old_brush);
    SetTextColor(dc, 0x000000u);
    int x = 4;
    unsigned i;
    for (i = 0; i < m->n && m->items[i].text[0]; i++) {
        int n = (int)strlen(m->items[i].text);
        int tw = mmd_menu_text_width(m->items[i].text);
        TextOutA(dc, x, 4, m->items[i].text, n);
        x += tw + 8;
    }
    ReleaseDC(w->hwnd, dc);
    if (mmd_dd_menu && mmd_dd_win == w) mmd_paint_menu_dropdown(w);
}

static int mmd_menu_bar_index(mmd_window *w, int x)
{
    mmd_menu *m = w->menu;
    int cx = 4;
    unsigned i;
    for (i = 0; i < m->n && m->items[i].text[0]; i++) {
        int tw = mmd_menu_text_width(m->items[i].text) + 8;
        if (x >= cx && x < cx + tw) return (int)i;
        cx += tw;
    }
    return -1;
}

static void mmd_paint_menu_dropdown(mmd_window *w)
{
    if (!GetDC || !ReleaseDC || !CreateSolidBrush || !SelectObject ||
        !TextOutA || !Rectangle || !SetTextColor || !mmd_dd_menu)
        return;
    void *dc = GetDC(w->hwnd);
    if (!dc) return;
    mmd_menu *m = mmd_dd_menu;
    int h = (int)m->n * 20;
    void *brush = CreateSolidBrush(0xffffffu);
    void *old = SelectObject(dc, brush);
    Rectangle(dc, mmd_dd_x, mmd_dd_y, mmd_dd_x + mmd_dd_w, mmd_dd_y + h);
    if (old) SelectObject(dc, old);
    unsigned i;
    for (i = 0; i < m->n; i++) {
        int y = mmd_dd_y + (int)i * 20;
        if ((int)i == mmd_dd_item && m->items[i].text[0]) {
            void *b2 = CreateSolidBrush(0x000080u);
            void *o2 = SelectObject(dc, b2);
            Rectangle(dc, mmd_dd_x, y, mmd_dd_x + mmd_dd_w, y + 20);
            if (o2) SelectObject(dc, o2);
            SetTextColor(dc, 0xffffffu);
        } else {
            SetTextColor(dc, 0x000000u);
        }
        if (m->items[i].text[0])
            TextOutA(dc, mmd_dd_x + 4, y + 3, m->items[i].text,
                     (int)strlen(m->items[i].text));
    }
    ReleaseDC(w->hwnd, dc);
}

static int mmd_dd_open_menu(void *top, int x, int y)
{
    mmd_window *w = mmd_win_find(top);
    if (!w || !w->menu || y >= 24) return 0;
    int idx = mmd_menu_bar_index(w, x);
    if (idx < 0) return 0;
    mmd_menu *m = w->menu;
    if (mmd_dd_menu && mmd_dd_win == w && m->items[idx].submenu == mmd_dd_menu) {
        mmd_dd_close();
        return 1;
    }
    mmd_dd_menu = m->items[idx].submenu;
    if (!mmd_dd_menu) return 1;
    mmd_dd_win = w;
    mmd_dd_x = 4;
    {
        int cx = 4;
        unsigned i;
        for (i = 0; i < (unsigned)idx; i++) cx += mmd_menu_text_width(m->items[i].text) + 8;
        mmd_dd_x = cx;
    }
    mmd_dd_y = 24;
    mmd_dd_w = 160;
    {
        unsigned i;
        for (i = 0; i < mmd_dd_menu->n; i++) {
            int tw = mmd_menu_text_width(mmd_dd_menu->items[i].text) + 8;
            if (tw > mmd_dd_w) mmd_dd_w = tw;
        }
    }
    mmd_dd_item = -1;
    return 1;
}

static void mmd_dd_close(void)
{
    mmd_dd_win = NULL;
    mmd_dd_menu = NULL;
    mmd_dd_item = -1;
}

static int mmd_dd_hit(void *top, int x, int y, int *item)
{
    mmd_window *w = mmd_win_find(top);
    if (!mmd_dd_menu || !w || w != mmd_dd_win) { *item = -1; return 0; }
    if (x >= mmd_dd_x && x < mmd_dd_x + mmd_dd_w &&
        y >= mmd_dd_y && y < mmd_dd_y + (int)mmd_dd_menu->n * 20) {
        *item = (y - mmd_dd_y) / 20;
        mmd_dd_item = *item;
        return 1;
    }
    *item = -1;
    mmd_dd_item = -1;
    return 1;
}

static void mmd_dd_select(void *top, int item)
{
    if (!mmd_dd_menu || item < 0 || (unsigned)item >= mmd_dd_menu->n) return;
    mmd_menu_item *it = &mmd_dd_menu->items[item];
    if (!it->text[0] || !it->enabled) return;
    unsigned id = it->id;
    void *hw = top;
    mmd_dd_close();
    PostMessageA(hw, 0x0111 , (unsigned long long)id, 0);
}

int MessageBoxA(void *hw, const char *txt, const char *cap, unsigned type)
{
    (void)hw;
#ifdef MMD_FLTK_GUI
    return mmd_fltk_message_box(cap, txt, type);
#else
    (void)type;
    fprintf(stderr, "[MMD MessageBox] %s | %s\n", cap ? cap : "", txt ? txt : "");
    return 1;
#endif
}

void *LoadIconA(void *inst, const void *id) { (void)inst; (void)id;
    return (void *)(uintptr_t)0x1EC00; }
void *LoadCursorA(void *inst, const void *id)
{
    (void)inst;
    return (void *)(uintptr_t)(id ? (uintptr_t)id : 0x7f00u);
}
#ifndef MMD_HOST_LIBC
void *GetStockObject(int i) { return (void *)(uintptr_t)(0x2000 + i); }
#endif
void *GetModuleHandleA(const char *name) { (void)name;
    return (void *)(uintptr_t)0x10000000ULL; }
int GetSystemMetrics(int idx)
{
    int sw = 1280, sh = 720;
#ifdef MMD_FLTK_GUI
    mmd_fltk_get_screen_size(&sw, &sh);
#endif
    switch (idx) {
    case 0: return sw;
    case 1: return sh;
    case 49: return 1;
    default: return 0;
    }
}

#ifdef MMD_HOST_LIBC
void *mmd_native_window(void *hw)
{
    mmd_window *w = mmd_win_find(hw);
    return w ? w->native : NULL;
}
void *mmd_window_from_native(void *native)
{
    if (!native) return NULL;
    for (unsigned i=1;i<mmd_win_n;i++)
        if (mmd_win[i].native==native) return mmd_win[i].hwnd;
    return NULL;
}

typedef struct { int32_t left,top,right,bottom; } native_rect;
typedef struct { uint32_t length,flags,show; int32_t minx,miny,maxx,maxy; native_rect normal; } native_placement;
int GetClientRect(void *hw,native_rect *rect)
{
    mmd_window *w=mmd_win_find(hw);
    if (!w || !rect) return 0;
#ifdef MMD_FLTK_GUI
    if (!w->parent) {
        int width = w->w, height = w->h;
        mmd_fltk_get_client_size(hw, &width, &height);
        *rect = (native_rect){0, 0, width, height};
        return 1;
    }
#else
    if (w->native) {
        int width,height; SDL_GetWindowSize(w->native,&width,&height);
        *rect=(native_rect){0,0,width,height}; return 1;
    }
#endif
    *rect=(native_rect){0,0,w->w,w->h}; return 1;
}
int GetWindowRect(void *hw,native_rect *rect)
{
    mmd_window *w=mmd_win_find(hw);
    if (!GetClientRect(hw,rect)) return 0;
#ifdef MMD_FLTK_GUI
    if (w && !w->parent) {
        int x = w->x, y = w->y;
        mmd_fltk_get_window_pos(hw, &x, &y);
        rect->left = x; rect->top = y; rect->right += x; rect->bottom += y;
    } else if (w) {
        rect->left += w->x; rect->top += w->y; rect->right += w->x; rect->bottom += w->y;
    }
#else
    if (w && w->native) {
        int x,y; SDL_GetWindowPosition(w->native,&x,&y);
        rect->left=x; rect->top=y; rect->right+=x; rect->bottom+=y;
    } else if (w) {
        rect->left+=w->x; rect->top+=w->y; rect->right+=w->x; rect->bottom+=w->y;
    }
#endif
    return 1;
}
int SetWindowPlacement(void *hw,const native_placement *placement)
{
    mmd_window *w=mmd_win_find(hw);
    if (!w || !w->native || !placement) return 0;
    int width=placement->normal.right-placement->normal.left;
    int height=placement->normal.bottom-placement->normal.top;
#ifdef MMD_FLTK_GUI
    if (width > 0 && height > 0) { w->w = width; w->h = height; }
    w->x = placement->normal.left; w->y = placement->normal.top;
    mmd_fltk_set_placement(hw, w->x, w->y, width, height, placement->show != 0);
    ShowWindow(hw, placement->show);
    return 1;
#else
    if (width>0 && height>0) SDL_SetWindowSize(w->native,width,height);
    SDL_SetWindowPosition(w->native,placement->normal.left,placement->normal.top);
    if (placement->show==3) SDL_MaximizeWindow(w->native);
    ShowWindow(hw,placement->show);
    return 1;
#endif
}
void *GetForegroundWindow(void)
{
#ifdef MMD_FLTK_GUI
    return mmd_fltk_foreground_hwnd();
#else
    SDL_Window *focus=SDL_GetKeyboardFocus();
    for (unsigned i=1;i<mmd_win_n;i++) if (mmd_win[i].native==focus) return mmd_win[i].hwnd;
    return NULL;
#endif
}
void *GetFocus(void)
{
    if (mmd_focus && mmd_win_find(mmd_focus)) return mmd_focus;
    return NULL;
}
void *SetFocus(void *hw)
{
    mmd_window *w = mmd_win_find(hw);
    void *old = mmd_focus;
    if (hw && (!w || !w->enabled)) return NULL;
    if (old == hw) return old;
    mmd_focus = w ? hw : (void *)0;
    if (old && old != hw)
        SendMessageA(old, MMD_WM_KILLFOCUS, (unsigned long long)(uintptr_t)hw, 0);
    if (w)

        SendMessageA(hw, MMD_WM_SETFOCUS, (unsigned long long)(uintptr_t)old, 0);

#ifdef MMD_FLTK_GUI
    mmd_fltk_set_focus(hw);
#else
    while (w && w->parent) w = mmd_win_find(w->parent);
    if (w && w->native) SDL_RaiseWindow(w->native);
#endif
    return old;
}
static int native_key(int vk)
{
#ifdef MMD_FLTK_GUI
    return mmd_fltk_key_state(vk);
#else
    SDL_Keymod modifiers=SDL_GetModState();
    if (vk==16) return (modifiers&KMOD_SHIFT)!=0;
    if (vk==17) return (modifiers&KMOD_CTRL)!=0;
    if (vk==18) return (modifiers&KMOD_ALT)!=0;
    if (vk==1 || vk==2 || vk==4) {
        unsigned buttons=SDL_GetMouseState(NULL,NULL);
        unsigned button=vk==1?SDL_BUTTON_LEFT:vk==2?SDL_BUTTON_RIGHT:SDL_BUTTON_MIDDLE;
        return (buttons&SDL_BUTTON(button))!=0;
    }
    SDL_Keycode key=0;
    if (vk>=65 && vk<=90) key=vk+32;
    else if ((vk>=48 && vk<=57) || vk==32) key=vk;
    else if (vk>=112 && vk<=123) key=SDLK_F1+(vk-112);
    else switch (vk) {
    case 8:key=SDLK_BACKSPACE;break; case 9:key=SDLK_TAB;break; case 13:key=SDLK_RETURN;break;
    case 27:key=SDLK_ESCAPE;break; case 33:key=SDLK_PAGEUP;break; case 34:key=SDLK_PAGEDOWN;break;
    case 35:key=SDLK_END;break; case 36:key=SDLK_HOME;break; case 37:key=SDLK_LEFT;break;
    case 38:key=SDLK_UP;break; case 39:key=SDLK_RIGHT;break; case 40:key=SDLK_DOWN;break;
    case 45:key=SDLK_INSERT;break; case 46:key=SDLK_DELETE;break;
    }
    return key?SDL_GetKeyboardState(NULL)[SDL_GetScancodeFromKey(key)]:0;
#endif
}

short GetKeyState(int vk) { return native_key(vk) ? (short)0xFF80 : 0; }
short GetAsyncKeyState(int vk) { return GetKeyState(vk); }

#endif

int MessageBoxW(void *hw, const wchar_t *txt, const wchar_t *cap, unsigned type)
{
    (void)hw;
    char tbuf[1024], cbuf[256];
    if (txt) { mmd_w16utf8((const unsigned short *)txt, tbuf, sizeof tbuf); }
    else tbuf[0] = 0;
    if (cap) { mmd_w16utf8((const unsigned short *)cap, cbuf, sizeof cbuf); }
    else cbuf[0] = 0;
#ifdef MMD_FLTK_GUI
    return mmd_fltk_message_box(cbuf, tbuf, type);
#else
    (void)type;
    fprintf(stderr, "[MMD MessageBox] %s | %s\n", cbuf, tbuf);
    return 1;
#endif
}

int ValidateRect(void *hwnd, const void *rect)
{
    (void)hwnd; (void)rect;
    return 1;
}

void TerminateProcess(void *process, unsigned exit_code)
{
    (void)process;
    _Exit((int)exit_code);
}

void *SetUnhandledExceptionFilter(void *filter)
{
    (void)filter;
    return NULL;
}

unsigned UnhandledExceptionFilter(void *exception_info)
{
    (void)exception_info;
    return 0;
}

unsigned long StackLimit(void) { return 0; }

int CheckRadioButton(void *hwnd, unsigned first, unsigned last, unsigned check)
{
    if (!hwnd || first > last) return 0;
    for (unsigned id = first; id <= last; id++) {
        void *ch = GetDlgItem(hwnd, (int)id);
        if (ch) SendMessageA(ch, MMD_BM_SETCHECK, (id == check) ? 1u : 0u, 0);
    }
    return 1;
}

void EndDialog(void *hDlg, intptr_t result)
{
    mmd_window *w = mmd_win_find(hDlg);
    if (!w) return;
    w->dlg_ended = 1;
    w->dlg_result = result;
}

int DrawTextA(void *hdc, const char *lpchText, int cchText, void *lprc, unsigned dwDtFormat)
{
    (void)hdc; (void)lpchText; (void)cchText; (void)dwDtFormat;
    if (lprc) {

        const long *r = lprc;
        return (int)(r[3] - r[1]);
    }
    return 0;
}

int FormatMessageA(unsigned dwFlags, const void *lpSource, unsigned dwMsgId,
                   unsigned dwLanguageId, char *lpBuffer, unsigned nSize, void *Arguments)
{
    (void)dwFlags; (void)lpSource; (void)dwLanguageId; (void)Arguments;
    if (!lpBuffer || !nSize) return 0;
    int rc = snprintf(lpBuffer, nSize, "Error %u", dwMsgId);
    return rc < 0 ? 0 : rc;
}

int GetWindowPlacement(void *hwnd, void *lpwndpl)
{
    if (!lpwndpl) return 0;

    unsigned char *p = lpwndpl;
    memset(p, 0, 44);
    int x = 0, y = 0, w = 1280, h = 720;
    mmd_window *o = mmd_win_find(hwnd);
    if (o) {
        x = o->x;
        y = o->y;
        w = o->w > 0 ? o->w : 1280;
        h = o->h > 0 ? o->h : 720;
    }
    if (hwnd) {
        mmd_fltk_get_window_pos(hwnd, &x, &y);
        int cw = 0, ch = 0;
        mmd_fltk_get_client_size(hwnd, &cw, &ch);
        if (cw > 0) w = cw;
        if (ch > 0) h = ch;
    }
    *(uint32_t *)(p + 0)  = 44u;
    *(uint32_t *)(p + 8)  = 1u;
    *(int32_t  *)(p + 28) = x;
    *(int32_t  *)(p + 32) = y;
    *(int32_t  *)(p + 36) = x + w;
    *(int32_t  *)(p + 40) = y + h;
    return 1;
}

int EnumDisplayMonitors(void *hdc, const void *hdcClip, void *lpfnEnum, void *lParam)
{
    (void)hdc; (void)hdcClip;

    if (lpfnEnum == (void *)0x100079f0ULL && lParam) {
        int sw = 1280, sh = 720;
        mmd_fltk_get_screen_size(&sw, &sh);
        int32_t *pw = (int32_t *)((unsigned char *)lParam + 0x3a9c8);
        int32_t *ph = (int32_t *)((unsigned char *)lParam + 0x3a9cc);
        if (sw > *pw) *pw = sw;
        if (sh > *ph) *ph = sh;
    }
    return 1;
}

int SystemParametersInfoA(unsigned uiAction, unsigned uiParam, void *pvParam, unsigned fWinIni)
{
    (void)uiParam; (void)fWinIni;
    if (uiAction == 0x30u && pvParam) {
        int sw = 1280, sh = 720;
        mmd_fltk_get_screen_size(&sw, &sh);
        int32_t *r = (int32_t *)pvParam;
        r[0] = 0; r[1] = 0; r[2] = sw; r[3] = sh;
    }
    return 1;
}

#define MMD_DROP_MAX 8
#define MMD_DROP_FILES_MAX 64
typedef struct {
    int used;
    unsigned count;
    char paths[MMD_DROP_FILES_MAX][512];
} mmd_drop_slot;
static mmd_drop_slot mmd_drops[MMD_DROP_MAX];

static mmd_drop_slot *mmd_drop_from_handle(void *hDrop)
{
    uintptr_t v = (uintptr_t)hDrop;
    if (v < 0x300000u || v >= 0x300000u + MMD_DROP_MAX) return NULL;
    mmd_drop_slot *s = &mmd_drops[v - 0x300000u];
    return s->used ? s : NULL;
}

void mmd_win_post_drop_files(void *hwnd, const char **paths, unsigned count)
{
    if (!hwnd || !paths || count == 0) return;
    unsigned slot = MMD_DROP_MAX;
    for (unsigned i = 0; i < MMD_DROP_MAX; i++) {
        if (!mmd_drops[i].used) { slot = i; break; }
    }
    if (slot == MMD_DROP_MAX) slot = 0;
    mmd_drop_slot *d = &mmd_drops[slot];
    memset(d, 0, sizeof(*d));
    d->used = 1;
    if (count > MMD_DROP_FILES_MAX) count = MMD_DROP_FILES_MAX;
    d->count = count;
    for (unsigned i = 0; i < count; i++) {
        snprintf(d->paths[i], sizeof(d->paths[i]), "%s", paths[i] ? paths[i] : "");
    }
    void *hDrop = (void *)(uintptr_t)(0x300000u + slot);
    fprintf(stderr, "[MMD D&D] posting WM_DROPFILES (%u file(s)): %s\n", count, d->paths[0]);
    PostMessageA(hwnd, 0x0233u , (unsigned long long)(uintptr_t)hDrop, 0);
}

#ifdef MMD_HOST_LIBC
static void mmd_drop_script(void)
{
    static int done = 0;
    if (done || mmd_frames < 8) return;
    const char *e = getenv("MMD_DROP_FILE");
    done = 1;
    if (!e || !*e) return;
    void *hw = mmd_win_n > 1 ? mmd_win[1].hwnd : NULL;
    if (hw) mmd_win_post_drop_files(hw, &e, 1);
}
#endif

int DragAcceptFiles(void *hwnd, int fAccept)
{
    (void)hwnd; (void)fAccept;
    return 1;
}

void DragFinish(void *hDrop)
{
    mmd_drop_slot *d = mmd_drop_from_handle(hDrop);
    if (d) d->used = 0;
}

unsigned DragQueryFileA(void *hDrop, unsigned iFile, char *lpszFileName, unsigned cch)
{
    mmd_drop_slot *d = mmd_drop_from_handle(hDrop);
    if (!d) return 0;
    if (iFile == 0xFFFFFFFFu) return d->count;
    if (iFile >= d->count) return 0;
    const char *src = d->paths[iFile];
    unsigned len = (unsigned)strlen(src);
    if (!lpszFileName || cch == 0) return len;
    unsigned n = len < cch - 1 ? len : cch - 1;
    for (unsigned i = 0; i < n; i++) {
        lpszFileName[i] = (src[i] == '/') ? '\\' : src[i];
    }
    lpszFileName[n] = 0;
    return n;
}

unsigned DragQueryFileW(void *hDrop, unsigned iFile, wchar_t *lpszFileName, unsigned cch)
{
    mmd_drop_slot *d = mmd_drop_from_handle(hDrop);
    if (!d) return 0;
    if (iFile == 0xFFFFFFFFu) return d->count;
    if (iFile >= d->count) return 0;
    const char *src = d->paths[iFile];
    if (!lpszFileName || cch == 0) return (unsigned)strlen(src);
    int wn = mmd_utf8_to_w16(src, (unsigned short *)lpszFileName, (int)cch);
    if (wn <= 0) return 0;
    unsigned short *ws = (unsigned short *)lpszFileName;
    for (int i = 0; i < wn - 1; i++) {
        if (ws[i] == '/') ws[i] = '\\';
    }
    return (unsigned)(wn - 1);
}

extern const void *mmd_dialog_template(const char *name, unsigned *out_size)
    __attribute__((weak));

typedef intptr_t (*mmd_dlgproc)(void *hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);

static uint16_t mmd_dlg_u16(const unsigned char *p, unsigned off)
{
    uint16_t v; memcpy(&v, p + off, 2); return v;
}
static uint32_t mmd_dlg_u32(const unsigned char *p, unsigned off)
{
    uint32_t v; memcpy(&v, p + off, 4); return v;
}
static int16_t mmd_dlg_s16(const unsigned char *p, unsigned off)
{
    int16_t v; memcpy(&v, p + off, 2); return v;
}

static unsigned mmd_dlg_read_sz_or_ord(const unsigned char *buf, unsigned size, unsigned off,
                                       char *out_utf8, unsigned cap, unsigned *out_ord)
{
    if (out_utf8 && cap) out_utf8[0] = 0;
    if (out_ord) *out_ord = 0;
    if (off + 2 > size) return size;
    uint16_t w = mmd_dlg_u16(buf, off);
    if (w == 0) return off + 2;
    if (w == 0xFFFFu) {
        if (off + 4 > size) return size;
        if (out_ord) *out_ord = mmd_dlg_u16(buf, off + 2);
        return off + 4;
    }
    unsigned short wbuf[256];
    unsigned n = 0;
    while (off + 2 <= size) {
        uint16_t c = mmd_dlg_u16(buf, off);
        off += 2;
        if (c == 0) break;
        if (n + 1 < 256) wbuf[n++] = c;
    }
    wbuf[n] = 0;
    if (out_utf8 && cap) mmd_w16utf8(wbuf, out_utf8, cap);
    return off;
}

static const char *mmd_dlg_ord_to_class(unsigned ord, const char *str_cls)
{
    switch (ord) {
    case 0x80u: return "BUTTON";
    case 0x81u: return "EDIT";
    case 0x82u: return "STATIC";
    case 0x83u: return "LISTBOX";
    case 0x84u: return "SCROLLBAR";
    case 0x85u: return "COMBOBOX";
    default:    return (str_cls && *str_cls) ? str_cls : "STATIC";
    }
}

static int mmd_dlu_x(int v) { return (v * 7 + 2) / 4; }
static int mmd_dlu_y(int v) { return (v * 15 + 4) / 8; }

static mmd_window *mmd_create_dialog_from_template(const void *lpTemplateName, void *hParent,
                                                   mmd_dlgproc lpDialogFunc,
                                                   uintptr_t dwInitParam, int is_modal)
{
    mmd_window *dlg = mmd_win_alloc_slot();
    if (!dlg) return NULL;
    dlg->proc = (MMD_WNDPROC)lpDialogFunc;
    dlg->parent = NULL;
    dlg->enabled = 1;
    dlg->visible = 0;
    dlg->is_dialog = 1;
    dlg->dlg_ended = 0;
    dlg->dlg_result = 0;
    snprintf(dlg->cls, sizeof(dlg->cls), "%s", "#32770");

    unsigned rsize = 0;
    const unsigned char *raw = mmd_dialog_template
        ? (const unsigned char *)mmd_dialog_template((const char *)lpTemplateName, &rsize)
        : NULL;

    char dlg_title[256] = "MikuMikuDance";
    int dlg_w = 320, dlg_h = 200;
    unsigned off = 0, cdit = 0;
    int is_ex = 0;

    if (raw && rsize >= 18) {
        uint16_t w0 = mmd_dlg_u16(raw, 0);
        uint16_t w1 = mmd_dlg_u16(raw, 2);
        is_ex = (w0 == 1 && w1 == 0xFFFFu);
        uint32_t style = 0;
        if (is_ex && rsize >= 26) {
            style = mmd_dlg_u32(raw, 12);
            cdit  = mmd_dlg_u16(raw, 16);
            dlg_w = mmd_dlu_x(mmd_dlg_s16(raw, 22));
            dlg_h = mmd_dlu_y(mmd_dlg_s16(raw, 24));
            off = 26;
        } else {
            style = mmd_dlg_u32(raw, 0);
            cdit  = mmd_dlg_u16(raw, 8);
            dlg_w = mmd_dlu_x(mmd_dlg_s16(raw, 14));
            dlg_h = mmd_dlu_y(mmd_dlg_s16(raw, 16));
            off = 18;
        }
        dlg->style = style;
        off = mmd_dlg_read_sz_or_ord(raw, rsize, off, NULL, 0, NULL);
        off = mmd_dlg_read_sz_or_ord(raw, rsize, off, NULL, 0, NULL);
        off = mmd_dlg_read_sz_or_ord(raw, rsize, off, dlg_title, sizeof(dlg_title), NULL);
        if (style & 0x40u ) {
            off += is_ex ? 6u : 2u;
            off = mmd_dlg_read_sz_or_ord(raw, rsize, off, NULL, 0, NULL);
        }
    }

    dlg->w = dlg_w;
    dlg->h = dlg_h;
    snprintf(dlg->text, sizeof(dlg->text), "%s", dlg_title);
#ifdef MMD_FLTK_GUI
    mmd_fltk_create_dialog(dlg->hwnd, hParent, dlg_title, dlg_w, dlg_h, is_modal);
#else
    (void)hParent; (void)is_modal;
#endif

    for (unsigned i = 0; raw && i < cdit && off < rsize; i++) {
        off = (off + 3u) & ~3u;
        uint32_t ist = 0, iex = 0;
        int ix = 0, iy = 0, icx = 0, icy = 0, iid = 0;
        if (is_ex) {
            if (off + 24 > rsize) break;
            iex = mmd_dlg_u32(raw, off + 4);
            ist = mmd_dlg_u32(raw, off + 8);
            ix  = mmd_dlu_x(mmd_dlg_s16(raw, off + 12));
            iy  = mmd_dlu_y(mmd_dlg_s16(raw, off + 14));
            icx = mmd_dlu_x(mmd_dlg_s16(raw, off + 16));
            icy = mmd_dlu_y(mmd_dlg_s16(raw, off + 18));
            iid = (int)mmd_dlg_u32(raw, off + 20);
            off += 24;
        } else {
            if (off + 18 > rsize) break;
            ist = mmd_dlg_u32(raw, off + 0);
            iex = mmd_dlg_u32(raw, off + 4);
            ix  = mmd_dlu_x(mmd_dlg_s16(raw, off + 8));
            iy  = mmd_dlu_y(mmd_dlg_s16(raw, off + 10));
            icx = mmd_dlu_x(mmd_dlg_s16(raw, off + 12));
            icy = mmd_dlu_y(mmd_dlg_s16(raw, off + 14));
            iid = (int)(int16_t)mmd_dlg_u16(raw, off + 16);
            off += 18;
        }
        char str_cls[64] = {0}, itxt[256] = {0};
        unsigned ord_cls = 0;
        off = mmd_dlg_read_sz_or_ord(raw, rsize, off, str_cls, sizeof(str_cls), &ord_cls);
        off = mmd_dlg_read_sz_or_ord(raw, rsize, off, itxt, sizeof(itxt), NULL);
        if (off + 2 <= rsize) {
            uint16_t extra = mmd_dlg_u16(raw, off);
            off += 2u + extra;
        }
        const char *cls = mmd_dlg_ord_to_class(ord_cls, str_cls);

        mmd_window *ch = mmd_win_alloc_slot();
        if (!ch) break;
        ch->proc = mmd_builtin_proc;
        ch->parent = dlg->hwnd;
        ch->id = iid;
        ch->style = ist;
        ch->exstyle = iex;
        ch->x = ix; ch->y = iy; ch->w = icx; ch->h = icy;
        ch->enabled = (ist & 0x08000000u ) == 0;
        ch->visible = (ist & 0x10000000u ) != 0;
        ch->rmax = 100;
        ch->cursel = -1;
        snprintf(ch->cls, sizeof(ch->cls), "%s", cls);
        snprintf(ch->text, sizeof(ch->text), "%s", itxt);
#ifdef MMD_FLTK_GUI
        mmd_fltk_create_control(ch->hwnd, dlg->hwnd, ch->cls, ch->text,
                                ch->style, ch->id, ch->x, ch->y, ch->w, ch->h,
                                ch->visible);
        if (!ch->enabled) mmd_fltk_enable_window(ch->hwnd, 0);
#endif
    }

    if (lpDialogFunc) {
        lpDialogFunc(dlg->hwnd, 0x0110u , 0, (intptr_t)dwInitParam);
    }
    return dlg;
}

intptr_t DialogBoxParamA(void *hInstance, const void *lpTemplateName, void *hParent,
                         mmd_dlgproc lpDialogFunc, uintptr_t dwInitParam)
{
    (void)hInstance;
    if (!lpDialogFunc) return 0;
    mmd_window *dlg = mmd_create_dialog_from_template(lpTemplateName, hParent,
                                                      lpDialogFunc, dwInitParam, 1);
    if (!dlg) return 0;
    void *hdlg = dlg->hwnd;

    ShowWindow(hdlg, 5);
#ifdef MMD_FLTK_GUI
    mmd_fltk_pump();
    mmd_fltk_flush();
#endif

    int scripted = (getenv("MMD_FRAME_LIMIT") || getenv("MMD_POST_COMMAND")) &&
                   !getenv("MMD_DIALOG_INTERACTIVE");
    if (scripted) {
        const char *act = getenv("MMD_DIALOG_ACTION");
        if (act && !strcmp(act, "ok")) {
            SendMessageA(hdlg, MMD_WM_COMMAND, 1 , 0);
        } else if (!dlg->dlg_ended) {
            SendMessageA(hdlg, MMD_WM_COMMAND, 2 , 0);
        }
        intptr_t res = dlg->dlg_result;
        DestroyWindow(hdlg);
        return res;
    }

    while (!dlg->dlg_ended) {
#ifdef MMD_FLTK_GUI
        mmd_fltk_dialog_wait_step(0.015);
#endif
        while (mmd_qh != mmd_qt && !dlg->dlg_ended) {
            MMD_MSG m = mmd_q[mmd_qh & 63];
            mmd_qh++;
            if (m.message == WM_QUIT) {
                dlg->dlg_ended = 1;
                dlg->dlg_result = 0;
                break;
            }
            if (m.hwnd == hdlg && m.message == 0x0010u ) {
                long long r = lpDialogFunc(hdlg, m.message, m.wParam, (intptr_t)m.lParam);
                if (!r && !dlg->dlg_ended) EndDialog(hdlg, 2);
                continue;
            }
            TranslateMessage(&m);
            DispatchMessageA(&m);
        }
    }

    intptr_t res = dlg->dlg_result;
    DestroyWindow(hdlg);
    return res;
}

void *CreateDialogParamA(void *hInstance, const void *lpTemplateName, void *hParent,
                         mmd_dlgproc lpDialogFunc, uintptr_t dwInitParam)
{
    (void)hInstance;
    mmd_window *dlg = mmd_create_dialog_from_template(lpTemplateName, hParent,
                                                      lpDialogFunc, dwInitParam, 0);
    if (!dlg) return NULL;
    ShowWindow(dlg->hwnd, 5);
    return dlg->hwnd;
}

int ChooseColorA(void *lpcc)
{
    if (lpcc) {

        uint32_t *rgb = (uint32_t *)((unsigned char *)lpcc + 24);
#ifdef MMD_FLTK_GUI
        return mmd_fltk_color_chooser(rgb);
#else
        unsigned char *p = lpcc;
        *(unsigned long *)(p + 12) = 0x00000000UL;
        (void)rgb;
#endif
    }
    return 1;
}

#ifdef MMD_FLTK_GUI

static void mmd_fltk_escape_label(const char *src, char *dst, size_t cap)
{
    size_t o = 0;
    for (size_t i = 0; src && src[i] && o + 2 < cap; i++) {
        if (src[i] == '/' || src[i] == '\\') dst[o++] = '\\';
        dst[o++] = src[i];
    }
    dst[o] = 0;
}

static void mmd_fltk_collect_menu(mmd_menu *m, const char *prefix,
                                  mmd_fltk_menu_entry *out, char (*paths)[256],
                                  unsigned *count, unsigned max_entries)
{
    if (!m) return;
    for (unsigned i = 0; i < m->n && *count < max_entries; i++) {
        mmd_menu_item *it = &m->items[i];
        if ((it->flags & 0x0800u) || (!it->text[0] && !it->submenu)) {
            unsigned idx = (*count)++;
            snprintf(paths[idx], 256, "%s/-", prefix[0] ? prefix : "");
            out[idx].path = paths[idx];
            out[idx].id = 0;
            out[idx].is_separator = 1;
            out[idx].checked = 0;
            out[idx].enabled = 1;
            continue;
        }
        char esc[160];
        mmd_fltk_escape_label(it->text, esc, sizeof(esc));
        char full[256];
        if (prefix[0]) snprintf(full, sizeof(full), "%s/%s", prefix, esc);
        else snprintf(full, sizeof(full), "%s", esc);
        if (it->submenu) {
            mmd_fltk_collect_menu((mmd_menu *)it->submenu, full, out, paths,
                                  count, max_entries);
        } else {
            unsigned idx = (*count)++;
            snprintf(paths[idx], 256, "%s", full);
            out[idx].path = paths[idx];
            out[idx].id = it->id;
            out[idx].is_separator = 0;
            out[idx].checked = it->checked;
            out[idx].enabled = it->enabled;
        }
    }
}

static void mmd_fltk_sync_all_menus(void)
{
    static mmd_fltk_menu_entry entries[256];
    static char paths[256][256];
    for (unsigned i = 1; i < mmd_win_n; i++) {
        mmd_window *w = &mmd_win[i];
        if (w->hwnd && !w->parent && w->menu) {
            unsigned n = 0;
            mmd_fltk_collect_menu((mmd_menu *)w->menu, "", entries, paths, &n, 256);
            mmd_fltk_rebuild_menu(w->hwnd, entries, n);
        }
    }
}

void mmd_win_sync_from_fltk_text(void *hwnd, const char *s)
{
    mmd_window *w = mmd_win_find(hwnd);
    if (!w || !s) return;
    snprintf(w->text, sizeof(w->text), "%s", s);
}

void mmd_win_sync_from_fltk_check(void *hwnd, int checked)
{
    mmd_window *w = mmd_win_find(hwnd);
    if (w) w->check = checked ? 1 : 0;
}

void mmd_win_sync_from_fltk_pos(void *hwnd, int pos)
{
    mmd_window *w = mmd_win_find(hwnd);
    if (w) w->pos = pos;
}

void mmd_win_sync_from_fltk_cursel(void *hwnd, int cursel)
{
    mmd_window *w = mmd_win_find(hwnd);
    if (w) w->cursel = cursel;
}

void mmd_win_sync_from_fltk_size(void *hwnd, int width, int height)
{
    mmd_window *w = mmd_win_find(hwnd);
    if (w) { w->w = width; w->h = height; }
}

void mmd_win_invalidate_all(void *hwnd)
{
    if (hwnd) InvalidateRect(hwnd, NULL, 1);
}

void *mmd_win_parent_of(void *hwnd)
{
    mmd_window *w = mmd_win_find(hwnd);
    return w ? w->parent : NULL;
}

int mmd_win_id_of(void *hwnd)
{
    mmd_window *w = mmd_win_find(hwnd);
    return w ? w->id : 0;
}

unsigned mmd_win_style_of(void *hwnd)
{
    mmd_window *w = mmd_win_find(hwnd);
    return w ? w->style : 0;
}

int mmd_win_is_subclassed_edit(void *hwnd)
{
    mmd_window *w = mmd_win_find(hwnd);
    return (w && w->proc && w->proc != mmd_builtin_proc) ? 1 : 0;
}

void mmd_win_uncheck_radio_siblings(void *hwnd)
{
    mmd_window *w = mmd_win_find(hwnd);
    if (!w || !w->parent) return;

    unsigned idx = 0;
    for (unsigned i = 1; i < mmd_win_n; i++) {
        if (&mmd_win[i] == w) { idx = i; break; }
    }
    if (!idx) return;
    unsigned start = idx;
    while (start > 1 && mmd_win[start - 1].parent == w->parent &&
           !strcmp(mmd_win[start - 1].cls, "BUTTON") &&
           (mmd_win[start - 1].style & 0x0Fu) == 0x09u) {
        if (mmd_win[start].style & 0x00020000u ) break;
        start--;
    }
    for (unsigned i = start; i < mmd_win_n; i++) {
        if (i != start && (mmd_win[i].style & 0x00020000u)) break;
        if (mmd_win[i].parent != w->parent ||
            strcmp(mmd_win[i].cls, "BUTTON") ||
            (mmd_win[i].style & 0x0Fu) != 0x09u) break;
        if (mmd_win[i].hwnd != hwnd) {
            mmd_win[i].check = 0;
            mmd_fltk_set_check(mmd_win[i].hwnd, 0);
        }
    }
}
#endif
