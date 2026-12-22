#include "fltk_window.h"
#ifdef MMD_VULKAN_BACKEND
#include "renderer_backend.h"
#endif

#include <FL/Fl.H>
#include <FL/Fl_Box.H>
#include <FL/Fl_Button.H>
#include <FL/Fl_Check_Button.H>
#include <FL/Fl_Choice.H>
#include <FL/Fl_Color_Chooser.H>
#include <FL/Fl_Double_Window.H>
#include <FL/Fl_Hold_Browser.H>
#include <FL/Fl_Input.H>
#include <FL/Fl_Menu_Bar.H>
#include <FL/Fl_Menu_Button.H>
#include <FL/Fl_Native_File_Chooser.H>
#include <FL/Fl_Round_Button.H>
#include <FL/Fl_Scrollbar.H>
#include <FL/Fl_Slider.H>
#include <FL/fl_ask.H>
#include <FL/fl_draw.H>
#ifdef _WIN32
#include <FL/platform.H>
#endif

#include <cairo.h>
#include <glib.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <unordered_map>
#include <vector>

#ifdef _WIN32

extern "C" int mmd_PostMessageA(void *hw, unsigned msg, unsigned long long wp,
                                unsigned long long lp);
extern "C" long long mmd_SendMessageA(void *hw, unsigned msg, unsigned long long wp,
                                      unsigned long long lp);
#define PostMessageA mmd_PostMessageA
#define SendMessageA mmd_SendMessageA
#endif

namespace {

constexpr unsigned kWM_MOVE          = 0x0003;
constexpr unsigned kWM_SIZE          = 0x0005;
constexpr unsigned kWM_SETFOCUS      = 0x0007;
constexpr unsigned kWM_KILLFOCUS     = 0x0008;
constexpr unsigned kWM_CLOSE         = 0x0010;
constexpr unsigned kWM_QUIT          = 0x0012;
constexpr unsigned kWM_KEYDOWN       = 0x0100;
constexpr unsigned kWM_KEYUP         = 0x0101;
constexpr unsigned kWM_CHAR          = 0x0102;
constexpr unsigned kWM_SYSKEYDOWN    = 0x0104;
constexpr unsigned kWM_SYSKEYUP      = 0x0105;
constexpr unsigned kWM_COMMAND       = 0x0111;
constexpr unsigned kWM_HSCROLL       = 0x0114;
constexpr unsigned kWM_VSCROLL       = 0x0115;
constexpr unsigned kWM_MOUSEMOVE     = 0x0200;
constexpr unsigned kWM_LBUTTONDOWN   = 0x0201;
constexpr unsigned kWM_LBUTTONUP     = 0x0202;
constexpr unsigned kWM_LBUTTONDBLCLK = 0x0203;
constexpr unsigned kWM_RBUTTONDOWN   = 0x0204;
constexpr unsigned kWM_RBUTTONUP     = 0x0205;
constexpr unsigned kWM_RBUTTONDBLCLK = 0x0206;
constexpr unsigned kWM_MBUTTONDOWN   = 0x0207;
constexpr unsigned kWM_MBUTTONUP     = 0x0208;
constexpr unsigned kWM_MOUSEWHEEL    = 0x020A;

constexpr unsigned kMK_LBUTTON = 0x0001;
constexpr unsigned kMK_RBUTTON = 0x0002;
constexpr unsigned kMK_SHIFT   = 0x0004;
constexpr unsigned kMK_CONTROL = 0x0008;
constexpr unsigned kMK_MBUTTON = 0x0010;

constexpr unsigned kLBN_SELCHANGE = 1;
constexpr unsigned kLBN_DBLCLK    = 2;
constexpr unsigned kCBN_SELCHANGE = 1;
constexpr unsigned kEN_CHANGE     = 0x0300;
constexpr unsigned kEN_UPDATE     = 0x0400;

constexpr unsigned kSB_THUMBPOSITION = 4;
constexpr unsigned kSB_THUMBTRACK    = 5;
constexpr unsigned kSB_ENDSCROLL     = 8;

static unsigned long long make_lparam(int x, int y) {
    return (unsigned long long)(uint16_t)(int16_t)x |
           ((unsigned long long)(uint16_t)(int16_t)y << 16);
}

static unsigned mouse_mk_flags() {
    unsigned f = 0;
    int st = Fl::event_state();
    if (st & FL_BUTTON1) f |= kMK_LBUTTON;
    if (st & FL_BUTTON2) f |= kMK_MBUTTON;
    if (st & FL_BUTTON3) f |= kMK_RBUTTON;
    if (st & FL_SHIFT)   f |= kMK_SHIFT;
    if (st & FL_CTRL)    f |= kMK_CONTROL;
    return f;
}

static std::string to_utf8(const char *s) {
    if (!s || !*s) return {};
    size_t len = std::strlen(s);
    if (g_utf8_validate(s, (gssize)len, nullptr)) {
        return std::string(s, len);
    }
    gsize written = 0;
    gchar *out = g_convert_with_fallback(s, (gssize)len, "UTF-8", "CP932",
                                         "?", nullptr, &written, nullptr);
    if (!out) return std::string(s, len);
    std::string res(out, written);
    g_free(out);
    return res;
}

static std::string to_cp932(const char *s) {
    if (!s || !*s) return {};
    size_t len = std::strlen(s);
    gsize written = 0;
    gchar *out = g_convert_with_fallback(s, (gssize)len, "CP932", "UTF-8",
                                         "?", nullptr, &written, nullptr);
    if (!out) return std::string(s, len);
    std::string res(out, written);
    g_free(out);
    return res;
}

static int fltk_to_vk(int key) {
    if (key >= 'a' && key <= 'z') return key - 'a' + 'A';
    if (key >= 'A' && key <= 'Z') return key;
    if (key >= '0' && key <= '9') return key;
    if (key >= FL_KP + '0' && key <= FL_KP + '9') return 0x60 + (key - (FL_KP + '0'));
    if (key >= FL_F + 1 && key <= FL_F + 12) return 0x70 + (key - (FL_F + 1));
    switch (key) {
    case ' ':           return 0x20;
    case FL_BackSpace:  return 0x08;
    case FL_Tab:        return 0x09;
    case FL_Enter:
    case FL_KP_Enter:   return 0x0D;
    case FL_Escape:     return 0x1B;
    case FL_Page_Up:    return 0x21;
    case FL_Page_Down:  return 0x22;
    case FL_End:        return 0x23;
    case FL_Home:       return 0x24;
    case FL_Left:       return 0x25;
    case FL_Up:         return 0x26;
    case FL_Right:      return 0x27;
    case FL_Down:       return 0x28;
    case FL_Insert:     return 0x2D;
    case FL_Delete:     return 0x2E;
    case FL_Shift_L:
    case FL_Shift_R:    return 0x10;
    case FL_Control_L:
    case FL_Control_R:  return 0x11;
    case FL_Alt_L:
    case FL_Alt_R:      return 0x12;
    case FL_KP + '*':   return 0x6A;
    case FL_KP + '+':   return 0x6B;
    case FL_KP + '-':   return 0x6D;
    case FL_KP + '.':   return 0x6E;
    case FL_KP + '/':   return 0x6F;
    case '+': case '=': return 0xBB;
    case ',':           return 0xBC;
    case '-':           return 0xBD;
    case '.':           return 0xBE;
    case '/':           return 0xBF;
    default:            return 0;
    }
}

static std::vector<std::string> parse_dnd_paths(const char *raw) {
    std::vector<std::string> out;
    if (!raw || !*raw) return out;
    std::string s(raw);
    size_t pos = 0;
    while (pos < s.size()) {
        size_t eol = s.find('\n', pos);
        if (eol == std::string::npos) eol = s.size();
        std::string line = s.substr(pos, eol - pos);
        pos = eol + 1;
        while (!line.empty() && (line.back() == '\r' || line.back() == ' ' || line.back() == '\t'))
            line.pop_back();
        size_t lead = 0;
        while (lead < line.size() && (line[lead] == ' ' || line[lead] == '\t')) lead++;
        if (lead > 0) line.erase(0, lead);
        if (line.empty() || line[0] == '#') continue;

        if (line.rfind("file://", 0) == 0) {
            line.erase(0, 7);
            if (line.rfind("localhost/", 0) == 0) line.erase(0, 9);
            std::string dec;
            dec.reserve(line.size());
            for (size_t i = 0; i < line.size(); i++) {
                if (line[i] == '%' && i + 2 < line.size()) {
                    auto hex = [](char c) -> int {
                        if (c >= '0' && c <= '9') return c - '0';
                        if (c >= 'a' && c <= 'f') return c - 'a' + 10;
                        if (c >= 'A' && c <= 'F') return c - 'A' + 10;
                        return -1;
                    };
                    int hi = hex(line[i + 1]), lo = hex(line[i + 2]);
                    if (hi >= 0 && lo >= 0) {
                        dec.push_back((char)((hi << 4) | lo));
                        i += 2;
                        continue;
                    }
                }
                dec.push_back(line[i]);
            }
            line = std::move(dec);
        }
        if (!line.empty()) out.push_back(std::move(line));
    }
    return out;
}

static Fl_Cursor map_win32_cursor(unsigned id) {
    switch (id) {
    case 0x7f00: return FL_CURSOR_DEFAULT;
    case 0x7f01: return FL_CURSOR_INSERT;
    case 0x7f02: return FL_CURSOR_WAIT;
    case 0x7f03: return FL_CURSOR_CROSS;
    case 0x7f82: return FL_CURSOR_NWSE;
    case 0x7f83: return FL_CURSOR_NESW;
    case 0x7f84: return FL_CURSOR_WE;
    case 0x7f85: return FL_CURSOR_NS;
    case 0x7f86: return FL_CURSOR_MOVE;
    case 0x7f88: return FL_CURSOR_NONE;
    case 0x7f89: return FL_CURSOR_HAND;
    default:     return FL_CURSOR_DEFAULT;
    }
}

static int vk_to_fltk(int vk) {
    if (vk >= 'A' && vk <= 'Z') return vk - 'A' + 'a';
    if (vk >= '0' && vk <= '9') return vk;
    if (vk >= 0x70 && vk <= 0x7B) return FL_F + 1 + (vk - 0x70);
    switch (vk) {
    case 0x20: return ' ';
    case 0x08: return FL_BackSpace;
    case 0x09: return FL_Tab;
    case 0x0D: return FL_Enter;
    case 0x1B: return FL_Escape;
    case 0x21: return FL_Page_Up;
    case 0x22: return FL_Page_Down;
    case 0x23: return FL_End;
    case 0x24: return FL_Home;
    case 0x25: return FL_Left;
    case 0x26: return FL_Up;
    case 0x27: return FL_Right;
    case 0x28: return FL_Down;
    case 0x2D: return FL_Insert;
    case 0x2E: return FL_Delete;
    default:   return 0;
    }
}

static bool g_inited = false;
static bool g_dark_mode = true;
static bool g_dark_mode_inited = false;
static bool g_syncing = false;
static void *g_prev_focus_hwnd = nullptr;
static void *g_capture_hwnd = nullptr;
static bool g_mouse_btn[3] = {false, false, false};
static Fl_Cursor g_active_cursor = FL_CURSOR_DEFAULT;
static bool g_cursor_visible = true;

struct ThemePalette {
    Fl_Color win_bg;
    Fl_Color dlg_bg;
    Fl_Color menu_bg;
    Fl_Color menu_fg;
    Fl_Color menu_sel;
    Fl_Color btn_bg;
    Fl_Color btn_down;
    Fl_Color btn_toggle_sel;
    Fl_Color btn_fg;
    Fl_Color input_bg;
    Fl_Color input_fg;
    Fl_Color input_cursor;
    Fl_Color input_sel;
    Fl_Color choice_bg;
    Fl_Color choice_fg;
    Fl_Color list_bg;
    Fl_Color list_fg;
    Fl_Color list_sel;
    Fl_Color check_box_bg;
    Fl_Color check_sel;
    Fl_Color dlg_fg;
    Fl_Color slider_track;
    Fl_Color slider_knob;
    Fl_Color scroll_track;
    Fl_Color scroll_knob;
};

static void init_default_dark_mode() {
    if (g_dark_mode_inited) return;
    g_dark_mode_inited = true;
    const char *env = std::getenv("MMD_THEME");
    if (env && (std::strcmp(env, "light") == 0 || std::strcmp(env, "LIGHT") == 0 ||
                std::strcmp(env, "0") == 0)) {
        g_dark_mode = false;
    } else {
        g_dark_mode = true;
    }
}

static ThemePalette active_palette() {
    init_default_dark_mode();
    if (g_dark_mode) {
        return {
             fl_rgb_color(0x1e, 0x21, 0x28),
             fl_rgb_color(0x22, 0x26, 0x2e),
             fl_rgb_color(0x25, 0x29, 0x32),
             fl_rgb_color(0xe6, 0xea, 0xf2),
             fl_rgb_color(0x25, 0x63, 0xeb),
             fl_rgb_color(0x36, 0x3b, 0x46),
             fl_rgb_color(0x48, 0x51, 0x64),
             fl_rgb_color(0x25, 0x63, 0xeb),
             fl_rgb_color(0xee, 0xf2, 0xf8),
             fl_rgb_color(0x18, 0x1c, 0x23),
             fl_rgb_color(0xf0, 0xf4, 0xfa),
             fl_rgb_color(0x60, 0xa5, 0xfa),
             fl_rgb_color(0x25, 0x63, 0xeb),
             fl_rgb_color(0x20, 0x24, 0x2d),
             fl_rgb_color(0xe6, 0xea, 0xf2),
             fl_rgb_color(0x19, 0x1d, 0x24),
             fl_rgb_color(0xe6, 0xea, 0xf2),
             fl_rgb_color(0x25, 0x63, 0xeb),
             fl_rgb_color(0x18, 0x1c, 0x23),
             fl_rgb_color(0x3b, 0x82, 0xf6),
             fl_rgb_color(0xe6, 0xea, 0xf2),
             fl_rgb_color(0x1b, 0x1f, 0x27),
             fl_rgb_color(0x7c, 0x87, 0x99),
             fl_rgb_color(0x22, 0x26, 0x2e),
             fl_rgb_color(0x5a, 0x64, 0x76),
        };
    }
    return {
         fl_rgb_color(0x28, 0x2c, 0x34),
         fl_rgb_color(0xee, 0xf0, 0xf4),
         fl_rgb_color(0xf0, 0xf2, 0xf5),
         fl_rgb_color(0x1a, 0x1e, 0x24),
         fl_rgb_color(0x3b, 0x82, 0xf6),
         fl_rgb_color(0xe4, 0xe7, 0xec),
         fl_rgb_color(0xc8, 0xd2, 0xe0),
         fl_rgb_color(0x93, 0xc5, 0xfd),
         fl_rgb_color(0x18, 0x1c, 0x22),
         FL_WHITE,
         fl_rgb_color(0x11, 0x14, 0x18),
         fl_rgb_color(0x11, 0x14, 0x18),
         fl_rgb_color(0x3b, 0x82, 0xf6),
         FL_WHITE,
         fl_rgb_color(0x14, 0x18, 0x1e),
         FL_WHITE,
         fl_rgb_color(0x14, 0x18, 0x1e),
         fl_rgb_color(0x3b, 0x82, 0xf6),
         fl_rgb_color(0xff, 0xff, 0xff),
         fl_rgb_color(0x25, 0x63, 0xeb),
         fl_rgb_color(0x18, 0x1c, 0x22),
         fl_rgb_color(0x2c, 0x32, 0x3c),
         fl_rgb_color(0xdc, 0xe2, 0xec),
         fl_rgb_color(0x30, 0x34, 0x3c),
         fl_rgb_color(0x90, 0x98, 0xa8),
    };
}

static void apply_global_fltk_colors() {
    init_default_dark_mode();
    if (g_dark_mode) {
        Fl::background(0x28, 0x2c, 0x34);
        Fl::background2(0x18, 0x1c, 0x23);
        Fl::foreground(0xe6, 0xea, 0xf2);
    } else {
        Fl::background(0xe8, 0xea, 0xee);
        Fl::background2(0xff, 0xff, 0xff);
        Fl::foreground(0x1e, 0x22, 0x2a);
    }
}

static void apply_win32_dark_titlebar(Fl_Window *w, bool dark) {
#ifdef _WIN32
    if (!w || !w->shown()) return;
    HWND hwnd = fl_xid(w);
    if (!hwnd) return;
    using DwmSetFn = HRESULT (WINAPI *)(HWND, DWORD, LPCVOID, DWORD);
    static DwmSetFn fn = nullptr;
    static bool tried = false;
    if (!tried) {
        tried = true;
        HMODULE h = LoadLibraryA("dwmapi.dll");
        if (h) fn = reinterpret_cast<DwmSetFn>(GetProcAddress(h, "DwmSetWindowAttribute"));
    }
    if (!fn) return;
    BOOL val = dark ? TRUE : FALSE;

    if (FAILED(fn(hwnd, 20, &val, sizeof(val)))) {
        fn(hwnd, 19, &val, sizeof(val));
    }
#else
    (void)w; (void)dark;
#endif
}

class MmdMainWin;
class MmdDialogWin;
class MmdCanvas;
class MmdViewport;

struct ControlRecord {
    void *hwnd = nullptr;
    void *parent_hwnd = nullptr;
    Fl_Double_Window *host_win = nullptr;
    MmdMainWin *top = nullptr;
    bool in_dialog = false;
    Fl_Widget *widget = nullptr;
    std::string cls;
    unsigned style = 0;
    int id = 0;
    int raw_w = 0, raw_h = 0;
    bool is_combo = false;
    bool is_list = false;
    bool is_edit = false;
    bool is_slider = false;
    bool is_scrollbar = false;
    bool is_check = false;
    bool is_radio = false;
    bool is_vert = false;
    int rmin = 0, rmax = 100, page = 1, pos = 0;
    std::vector<std::string> combo_items;
};

static std::unordered_map<void *, MmdMainWin *> g_top_map;
static std::unordered_map<void *, MmdDialogWin *> g_dlg_map;
static std::unordered_map<void *, ControlRecord *> g_ctrl_map;

class MmdCanvas : public Fl_Widget {
public:
    void *top_hwnd;
    int cw, ch;
    cairo_surface_t *gdi_surf = nullptr;
    std::vector<uint8_t> gdi_rgb;
    bool gdi_dirty = true;
    int last_phys_x = 0, last_phys_y = 0;
    int warp_dx = 0, warp_dy = 0;
    bool warp_active = false;

    MmdCanvas(void *hw, int X, int Y, int W, int H)
        : Fl_Widget(X, Y, W, H), top_hwnd(hw), cw(std::max(W, 1)), ch(std::max(H, 1)) {
        alloc_gdi(cw, ch);
    }

    ~MmdCanvas() override {
        if (gdi_surf) cairo_surface_destroy(gdi_surf);
    }

    void alloc_gdi(int W, int H) {
        W = std::max(W, 1);
        H = std::max(H, 1);
        cairo_surface_t *ns = cairo_image_surface_create(CAIRO_FORMAT_RGB24, W, H);
        cairo_t *cr = cairo_create(ns);
        cairo_set_source_rgb(cr, 0.16, 0.18, 0.21);
        cairo_paint(cr);
        if (gdi_surf) {
            cairo_set_source_surface(cr, gdi_surf, 0, 0);
            cairo_paint(cr);
            cairo_surface_destroy(gdi_surf);
        }
        cairo_destroy(cr);
        gdi_surf = ns;
        cw = W;
        ch = H;
        gdi_rgb.assign((size_t)cw * ch * 3, 0x28);
        gdi_dirty = true;
    }

    void resize(int X, int Y, int W, int H) override {
        Fl_Widget::resize(X, Y, W, H);
        if (W > 0 && H > 0 && (W != cw || H != ch)) {
            alloc_gdi(W, H);
        }
    }

    int sample_luma(int cx, int cy) {
        if (!gdi_surf) return 40;
        if (cx < 0) cx = 0;
        if (cy < 0) cy = 0;
        if (cx >= cw) cx = cw - 1;
        if (cy >= ch) cy = ch - 1;
        cairo_surface_flush(gdi_surf);
        const uint8_t *data = cairo_image_surface_get_data(gdi_surf);
        int stride = cairo_image_surface_get_stride(gdi_surf);
        const uint8_t *px = data + cy * stride + cx * 4;
        return (px[2] * 299 + px[1] * 587 + px[0] * 114) / 1000;
    }

    void sync_gdi_rgb() {
        if (!gdi_dirty || !gdi_surf) return;
        cairo_surface_flush(gdi_surf);
        const uint8_t *src = cairo_image_surface_get_data(gdi_surf);
        int stride = cairo_image_surface_get_stride(gdi_surf);
        gdi_rgb.resize((size_t)cw * ch * 3);
        uint8_t *dst = gdi_rgb.data();
        for (int row = 0; row < ch; row++) {
            const uint8_t *s = src + row * stride;
            uint8_t *d = dst + (size_t)row * cw * 3;
            for (int col = 0; col < cw; col++) {
                d[col * 3 + 0] = s[col * 4 + 2];
                d[col * 3 + 1] = s[col * 4 + 1];
                d[col * 3 + 2] = s[col * 4 + 0];
            }
        }
        gdi_dirty = false;
    }

    void draw() override {
        sync_gdi_rgb();
        if (!gdi_rgb.empty()) {
            fl_draw_image(gdi_rgb.data(), x(), y(), cw, ch, 3);
        }
    }

    void apply_virtual_warp(int target_x, int target_y) {
        bool dragging = g_mouse_btn[0] || g_mouse_btn[1] || g_mouse_btn[2] || (g_capture_hwnd != nullptr);
        if (dragging) {
            warp_dx = target_x - last_phys_x;
            warp_dy = target_y - last_phys_y;
            warp_active = true;
            void *target = g_capture_hwnd ? g_capture_hwnd : top_hwnd;
            PostMessageA(target, kWM_MOUSEMOVE, mouse_mk_flags(), make_lparam(target_x, target_y));
        } else {
            warp_dx = 0;
            warp_dy = 0;
            warp_active = false;
        }
    }

    int handle_client(int ev, int cx, int cy) {
        void *target = g_capture_hwnd ? g_capture_hwnd : top_hwnd;

        switch (ev) {
        case FL_ENTER:
            last_phys_x = cx;
            last_phys_y = cy;
            if (!g_mouse_btn[0] && !g_mouse_btn[1] && !g_mouse_btn[2]) {
                warp_dx = 0;
                warp_dy = 0;
                warp_active = false;
            }
            PostMessageA(target, kWM_MOUSEMOVE, mouse_mk_flags(),
                         make_lparam(cx + warp_dx, cy + warp_dy));
            return 1;
        case FL_LEAVE:
            return 1;
        case FL_PUSH: {
            Fl::focus(this);
            last_phys_x = cx;
            last_phys_y = cy;
            if (!g_mouse_btn[0] && !g_mouse_btn[1] && !g_mouse_btn[2]) {
                warp_dx = 0;
                warp_dy = 0;
                warp_active = false;
            }
            int btn = Fl::event_button();
            if (btn == FL_LEFT_MOUSE)        g_mouse_btn[0] = true;
            else if (btn == FL_RIGHT_MOUSE)  g_mouse_btn[1] = true;
            else if (btn == FL_MIDDLE_MOUSE) g_mouse_btn[2] = true;
            unsigned mk = mouse_mk_flags();
            if (g_mouse_btn[0]) mk |= kMK_LBUTTON;
            if (g_mouse_btn[1]) mk |= kMK_RBUTTON;
            if (g_mouse_btn[2]) mk |= kMK_MBUTTON;

            PostMessageA(target, kWM_MOUSEMOVE, mk, make_lparam(cx, cy));
            unsigned msg = (btn == FL_LEFT_MOUSE)
                               ? (Fl::event_clicks() ? kWM_LBUTTONDBLCLK : kWM_LBUTTONDOWN)
                               : (btn == FL_RIGHT_MOUSE
                                      ? (Fl::event_clicks() ? kWM_RBUTTONDBLCLK : kWM_RBUTTONDOWN)
                                      : kWM_MBUTTONDOWN);
            PostMessageA(target, msg, mk, make_lparam(cx, cy));
            return 1;
        }
        case FL_DRAG:
        case FL_MOVE: {
            last_phys_x = cx;
            last_phys_y = cy;
            if (ev == FL_MOVE && !g_mouse_btn[0] && !g_mouse_btn[1] && !g_mouse_btn[2]) {
                warp_dx = 0;
                warp_dy = 0;
                warp_active = false;
            }
            int vx = cx + warp_dx;
            int vy = cy + warp_dy;
            PostMessageA(target, kWM_MOUSEMOVE, mouse_mk_flags(), make_lparam(vx, vy));
            return 1;
        }
        case FL_RELEASE: {
            last_phys_x = cx;
            last_phys_y = cy;
            int vx = cx + warp_dx;
            int vy = cy + warp_dy;
            int btn = Fl::event_button();
            if (btn == FL_LEFT_MOUSE)        g_mouse_btn[0] = false;
            else if (btn == FL_RIGHT_MOUSE)  g_mouse_btn[1] = false;
            else if (btn == FL_MIDDLE_MOUSE) g_mouse_btn[2] = false;
            unsigned mk = mouse_mk_flags();
            unsigned msg = (btn == FL_LEFT_MOUSE) ? kWM_LBUTTONUP
                           : (btn == FL_RIGHT_MOUSE ? kWM_RBUTTONUP : kWM_MBUTTONUP);
            PostMessageA(target, msg, mk, make_lparam(vx, vy));
            if (!g_mouse_btn[0] && !g_mouse_btn[1] && !g_mouse_btn[2]) {
                warp_dx = 0;
                warp_dy = 0;
                warp_active = false;
            }
            return 1;
        }
        case FL_MOUSEWHEEL: {
            int dy = -Fl::event_dy();
            if (dy != 0) {
                unsigned long long wp =
                    ((unsigned long long)(uint16_t)(int16_t)(dy * 120) << 16) | mouse_mk_flags();
                PostMessageA(target, kWM_MOUSEWHEEL, wp, make_lparam(cx, cy));
            }
            return 1;
        }
        case FL_FOCUS:
            if (g_prev_focus_hwnd && g_prev_focus_hwnd != top_hwnd) {
                SendMessageA(g_prev_focus_hwnd, kWM_KILLFOCUS, (uintptr_t)top_hwnd, 0);
            }
            g_prev_focus_hwnd = top_hwnd;
            return 1;
        case FL_UNFOCUS:
            g_mouse_btn[0] = g_mouse_btn[1] = g_mouse_btn[2] = false;
            warp_dx = 0;
            warp_dy = 0;
            warp_active = false;
            return 1;
        case FL_KEYDOWN: {
            int key = Fl::event_key();
            int vk = fltk_to_vk(key);
            bool sys = (Fl::event_state() & FL_ALT) != 0;
            bool ctrl = (Fl::event_state() & FL_CTRL) != 0;
            if (vk) {
                PostMessageA(top_hwnd, sys ? kWM_SYSKEYDOWN : kWM_KEYDOWN, (unsigned)vk, 1);
            }
            const char *txt = Fl::event_text();
            if (txt && txt[0] && !sys && !ctrl) {
                if ((unsigned char)txt[0] >= 0x20 && (unsigned char)txt[0] < 0x7F && !txt[1]) {
                    PostMessageA(top_hwnd, kWM_CHAR, (unsigned char)txt[0], 0x40000001ULL);
                } else if ((unsigned char)txt[0] >= 0x80) {

                    std::string cp = to_cp932(txt);
                    for (unsigned char b : cp) {
                        PostMessageA(top_hwnd, kWM_CHAR, b, 0x40000001ULL);
                    }
                }
            }
            return (vk || (txt && txt[0])) ? 1 : 0;
        }
        case FL_KEYUP: {
            int vk = fltk_to_vk(Fl::event_key());
            if (vk) {
                bool sys = (Fl::event_state() & FL_ALT) != 0;
                PostMessageA(top_hwnd, sys ? kWM_SYSKEYUP : kWM_KEYUP,
                             (unsigned)vk, 0xC0000001ULL);
                return 1;
            }
            return 0;
        }
        case FL_DND_ENTER:
        case FL_DND_DRAG:
        case FL_DND_RELEASE:
            return 1;
        case FL_PASTE: {
            auto paths = parse_dnd_paths(Fl::event_text());
            if (!paths.empty()) {
                std::vector<const char *> ptrs;
                ptrs.reserve(paths.size());
                for (const auto &p : paths) ptrs.push_back(p.c_str());
                mmd_win_post_drop_files(top_hwnd, ptrs.data(), (unsigned)ptrs.size());
                return 1;
            }
            return 0;
        }
        default:
            return Fl_Widget::handle(ev);
        }
    }

    int handle(int ev) override {
        return handle_client(ev, Fl::event_x() - x(), Fl::event_y() - y());
    }
};

class MmdViewport : public Fl_Widget {
public:
    MmdCanvas *canvas;
    int menu_h;
    std::vector<uint8_t> vp_rgb;
    int vp_w = 0, vp_h = 0;
    bool has_vp = false;

    MmdViewport(MmdCanvas *c, int mh)
        : Fl_Widget(0, mh, 1, 1), canvas(c), menu_h(mh) {
        hide();
    }

    void present_3d(const uint8_t *pixels, int width, int height, int pitch,
                    const int32_t *src_rect, const int32_t *dst_rect) {
        if (!pixels || width <= 0 || height <= 0 || !src_rect || !dst_rect) return;
        int sx0 = src_rect[0], sy0 = src_rect[1], sx1 = src_rect[2], sy1 = src_rect[3];
        int dx0 = dst_rect[0], dy0 = dst_rect[1], dx1 = dst_rect[2], dy1 = dst_rect[3];
        int sw = sx1 - sx0, sh = sy1 - sy0;
        int dw = dx1 - dx0, dh = dy1 - dy0;
        if (sw <= 0 || sh <= 0 || dw <= 0 || dh <= 0) return;

        int nx = dx0, ny = dy0 + menu_h;
        if (x() != nx || y() != ny || w() != dw || h() != dh) {
            resize(nx, ny, dw, dh);
        }
        if (!visible()) show();

        vp_w = dw;
        vp_h = dh;
        vp_rgb.resize((size_t)dw * dh * 3);

        if (sw == dw && sh == dh && sx0 >= 0 && sy0 >= 0 &&
            sx0 + sw <= width && sy0 + sh <= height) {
            for (int row = 0; row < dh; row++) {
                const uint8_t *s = pixels + (size_t)(sy0 + row) * pitch + (size_t)sx0 * 4;
                uint8_t *d = vp_rgb.data() + (size_t)row * dw * 3;
                for (int col = 0; col < dw; col++) {
                    d[col * 3 + 0] = s[col * 4 + 2];
                    d[col * 3 + 1] = s[col * 4 + 1];
                    d[col * 3 + 2] = s[col * 4 + 0];
                }
            }
        } else {
            for (int row = 0; row < dh; row++) {
                int sy = sy0 + (int)((int64_t)row * sh / dh);
                sy = std::clamp(sy, 0, height - 1);
                const uint8_t *s = pixels + (size_t)sy * pitch;
                uint8_t *d = vp_rgb.data() + (size_t)row * dw * 3;
                for (int col = 0; col < dw; col++) {
                    int sx = sx0 + (int)((int64_t)col * sw / dw);
                    sx = std::clamp(sx, 0, width - 1);
                    const uint8_t *p = s + (size_t)sx * 4;
                    d[col * 3 + 0] = p[2];
                    d[col * 3 + 1] = p[1];
                    d[col * 3 + 2] = p[0];
                }
            }
        }
        has_vp = true;
        redraw();
    }

    void draw() override {
        if (has_vp && !vp_rgb.empty() && vp_w > 0 && vp_h > 0) {
            fl_draw_image(vp_rgb.data(), x(), y(), vp_w, vp_h, 3);
        }
    }

    int handle(int ev) override {
        if (!canvas) return 0;
        return canvas->handle_client(ev, Fl::event_x() - canvas->x(),
                                     Fl::event_y() - canvas->y());
    }
};

class MmdMainWin : public Fl_Double_Window {
public:
    void *hwnd;
    int menu_h;
    Fl_Menu_Bar *menubar = nullptr;
    MmdCanvas *canvas = nullptr;
    MmdViewport *viewport = nullptr;
    bool internal_resize = false;

    MmdMainWin(void *hw, int W, int H, const char *title, bool with_menu)
        : Fl_Double_Window(W, H + (with_menu ? MMD_FLTK_MENU_H : 0)),
          hwnd(hw),
          menu_h(with_menu ? MMD_FLTK_MENU_H : 0) {
        copy_label(to_utf8(title ? title : "MikuMikuDance").c_str());
        ThemePalette pal = active_palette();
        color(pal.win_bg);

        begin();
        if (menu_h > 0) {
            menubar = new Fl_Menu_Bar(0, 0, W, menu_h);
            menubar->box(FL_FLAT_BOX);
            menubar->color(pal.menu_bg);
            menubar->textcolor(pal.menu_fg);
            menubar->textsize(12);
            menubar->selection_color(pal.menu_sel);
        }
        canvas = new MmdCanvas(hw, 0, menu_h, W, H);
        viewport = new MmdViewport(canvas, menu_h);
        end();
        resizable(canvas);
        size_range(640, 480);

        callback([](Fl_Widget *w, void *) {
            auto *win = static_cast<MmdMainWin *>(w);
            PostMessageA(win->hwnd, kWM_CLOSE, 0, 0);
            PostMessageA(win->hwnd, kWM_QUIT, 0, 0);
        });
    }

    void resize(int X, int Y, int W, int H) override {
        int old_cw = w();
        int old_ch = h() - menu_h;
        Fl_Double_Window::resize(X, Y, W, H);
        if (menubar) menubar->resize(0, 0, W, menu_h);
        int new_ch = std::max(H - menu_h, 1);
        if (canvas) canvas->resize(0, menu_h, W, new_ch);
        if (!internal_resize && (W != old_cw || new_ch != old_ch)) {
            mmd_win_sync_from_fltk_size(hwnd, W, new_ch);
            SendMessageA(hwnd, kWM_SIZE, 0, make_lparam(W, new_ch));
        }
    }

    int handle(int ev) override {
        if (ev == FL_DND_ENTER || ev == FL_DND_DRAG || ev == FL_DND_RELEASE) {
            return 1;
        }
        if (ev == FL_PASTE) {
            auto paths = parse_dnd_paths(Fl::event_text());
            if (!paths.empty()) {
                std::vector<const char *> ptrs;
                ptrs.reserve(paths.size());
                for (const auto &p : paths) ptrs.push_back(p.c_str());
                mmd_win_post_drop_files(hwnd, ptrs.data(), (unsigned)ptrs.size());
                return 1;
            }
        }
        return Fl_Double_Window::handle(ev);
    }
};

class MmdDialogWin : public Fl_Double_Window {
public:
    void *hwnd;
    bool is_modal;

    MmdDialogWin(void *hw, int W, int H, const char *title, bool modal)
        : Fl_Double_Window(std::max(W, 120), std::max(H, 60)),
          hwnd(hw),
          is_modal(modal) {
        copy_label(to_utf8(title ? title : "MikuMikuDance").c_str());
        color(active_palette().dlg_bg);
        if (modal) set_modal();
        else set_non_modal();

        callback([](Fl_Widget *w, void *) {
            auto *d = static_cast<MmdDialogWin *>(w);
            PostMessageA(d->hwnd, kWM_COMMAND, 2 , 0);
            PostMessageA(d->hwnd, kWM_CLOSE, 0, 0);
        });
    }

    int handle(int ev) override {
        if (ev == FL_KEYDOWN && Fl::event_key() == FL_Escape) {
            PostMessageA(hwnd, kWM_COMMAND, 2 , 0);
            return 1;
        }
        return Fl_Double_Window::handle(ev);
    }
};

static Fl_Double_Window *find_host_window(void *hwnd, int *out_menu_h,
                                          MmdCanvas **out_canvas,
                                          MmdMainWin **out_top,
                                          bool *out_is_dialog) {
    auto tit = g_top_map.find(hwnd);
    if (tit != g_top_map.end()) {
        if (out_menu_h) *out_menu_h = tit->second->menu_h;
        if (out_canvas) *out_canvas = tit->second->canvas;
        if (out_top) *out_top = tit->second;
        if (out_is_dialog) *out_is_dialog = false;
        return tit->second;
    }
    auto dit = g_dlg_map.find(hwnd);
    if (dit != g_dlg_map.end()) {
        if (out_menu_h) *out_menu_h = 0;
        if (out_canvas) *out_canvas = nullptr;
        if (out_top) *out_top = nullptr;
        if (out_is_dialog) *out_is_dialog = true;
        return dit->second;
    }
    return nullptr;
}

class MmdCheckButton : public Fl_Check_Button {
public:
    MmdCanvas *canvas;
    int menu_h;
    MmdCheckButton(int X, int Y, int W, int H, MmdCanvas *c, int mh)
        : Fl_Check_Button(X, Y, W, H), canvas(c), menu_h(mh) {
        ThemePalette pal = active_palette();
        box(FL_NO_BOX);
        down_box(FL_GTK_DOWN_BOX);
        color(pal.check_box_bg);
        selection_color(pal.check_sel);
        labelsize(11);
        align(FL_ALIGN_LEFT | FL_ALIGN_INSIDE | FL_ALIGN_CLIP);
    }
    void draw() override {
        if (canvas) {
            int luma = canvas->sample_luma(x() + w() / 2, y() - menu_h + h() / 2);
            labelcolor(luma < 130 ? FL_WHITE : fl_rgb_color(0x18, 0x1c, 0x22));
        }
        Fl_Check_Button::draw();
    }
};

class MmdRoundButton : public Fl_Round_Button {
public:
    MmdCanvas *canvas;
    int menu_h;
    MmdRoundButton(int X, int Y, int W, int H, MmdCanvas *c, int mh)
        : Fl_Round_Button(X, Y, W, H), canvas(c), menu_h(mh) {
        ThemePalette pal = active_palette();
        box(FL_NO_BOX);
        down_box(FL_ROUND_DOWN_BOX);
        color(pal.check_box_bg);
        selection_color(pal.check_sel);
        labelsize(11);
        align(FL_ALIGN_LEFT | FL_ALIGN_INSIDE | FL_ALIGN_CLIP);
    }
    void draw() override {
        if (canvas) {
            int luma = canvas->sample_luma(x() + w() / 2, y() - menu_h + h() / 2);
            labelcolor(luma < 130 ? FL_WHITE : fl_rgb_color(0x18, 0x1c, 0x22));
        }
        Fl_Round_Button::draw();
    }
};

class MmdInput : public Fl_Input {
public:
    ControlRecord *rec;
    MmdInput(int X, int Y, int W, int H, ControlRecord *r)
        : Fl_Input(X, Y, W, H), rec(r) {
        ThemePalette pal = active_palette();
        box(W <= 48 ? FL_BORDER_BOX : FL_DOWN_BOX);
        color(pal.input_bg);
        textcolor(pal.input_fg);
        cursor_color(pal.input_cursor);
        textsize(W <= 40 ? 9 : (H <= 18 ? 10 : 11));
        selection_color(pal.input_sel);
        when(FL_WHEN_CHANGED | FL_WHEN_ENTER_KEY_ALWAYS);
    }

    int handle(int ev) override {
        if (ev == FL_FOCUS) {
            void *prev = g_prev_focus_hwnd;
            g_prev_focus_hwnd = rec->hwnd;
            if (prev && prev != rec->hwnd) {
                SendMessageA(rec->hwnd, kWM_SETFOCUS, (uintptr_t)prev, 0);
            }
            return Fl_Input::handle(ev);
        }
        if (ev == FL_UNFOCUS) {
            std::string cp = to_cp932(value());
            mmd_win_sync_from_fltk_text(rec->hwnd, cp.c_str());
            SendMessageA(rec->hwnd, kWM_KILLFOCUS, (uintptr_t)rec->parent_hwnd, 0);
            return Fl_Input::handle(ev);
        }
        if (ev == FL_KEYDOWN && (Fl::event_state() & FL_CTRL) &&
            (Fl::event_key() == 'a' || Fl::event_key() == 'A')) {
            insert_position(0, size());
            return 1;
        }
        if (ev == FL_KEYDOWN && Fl::event_key() == FL_Escape) {
            if (rec->in_dialog) {
                PostMessageA(rec->parent_hwnd, kWM_COMMAND, 2 , 0);
            } else if (rec->top && rec->top->canvas) {
                Fl::focus(rec->top->canvas);
            }
            return 1;
        }
        if (ev == FL_KEYDOWN &&
            (Fl::event_key() == FL_Enter || Fl::event_key() == FL_KP_Enter)) {
            std::string cp = to_cp932(value());
            mmd_win_sync_from_fltk_text(rec->hwnd, cp.c_str());
            if (rec->in_dialog && !mmd_win_is_subclassed_edit(rec->hwnd)) {
                PostMessageA(rec->parent_hwnd, kWM_COMMAND, 1 , 0);
            } else {
                SendMessageA(rec->hwnd, kWM_KEYDOWN, 0x0D , 1);
                if (rec->top && rec->top->canvas) Fl::focus(rec->top->canvas);
            }
            return 1;
        }
        int r = Fl_Input::handle(ev);
        if (ev == FL_KEYDOWN || ev == FL_PASTE) {
            std::string cp = to_cp932(value());
            mmd_win_sync_from_fltk_text(rec->hwnd, cp.c_str());
        }
        return r;
    }
};

class MmdSlider : public Fl_Slider {
public:
    ControlRecord *rec;
    MmdSlider(int X, int Y, int W, int H, ControlRecord *r, bool vert)
        : Fl_Slider(X, Y, W, H), rec(r) {
        ThemePalette pal = active_palette();
        type(vert ? FL_VERT_NICE_SLIDER : FL_HOR_NICE_SLIDER);
        box(FL_NO_BOX);
        slider(FL_GTK_UP_BOX);
        slider_size(0.10);
        color(pal.slider_track);
        selection_color(pal.slider_knob);
        step(1.0);
        when(FL_WHEN_CHANGED | FL_WHEN_RELEASE);
    }

    int handle(int ev) override {
        int r = Fl_Slider::handle(ev);
        if (ev == FL_RELEASE && !g_syncing) {
            int p = (int)std::lround(value());
            rec->pos = p;
            mmd_win_sync_from_fltk_pos(rec->hwnd, p);
            unsigned msg = rec->is_vert ? kWM_VSCROLL : kWM_HSCROLL;
            SendMessageA(rec->parent_hwnd, msg,
                         ((unsigned long long)(uint16_t)p << 16) | kSB_THUMBPOSITION,
                         (uintptr_t)rec->hwnd);
            SendMessageA(rec->parent_hwnd, msg, kSB_ENDSCROLL, (uintptr_t)rec->hwnd);
            SendMessageA(rec->hwnd, kWM_LBUTTONUP, 0, 0);
            if (rec->top && rec->top->canvas) Fl::focus(rec->top->canvas);
        }
        return r;
    }
};

static int effective_height(const ControlRecord *r, int h) {
    if (r->is_combo) {
        return (h > 28) ? 20 : std::max(h, 18);
    }
    return std::max(h, 10);
}

static void on_button_cb(Fl_Widget *, void *ud) {
    if (g_syncing) return;
    auto *r = static_cast<ControlRecord *>(ud);
    if (r->is_check) {
        auto *cb = static_cast<Fl_Button *>(r->widget);
        int checked = cb->value() ? 1 : 0;
        mmd_win_sync_from_fltk_check(r->hwnd, checked);
        PostMessageA(r->parent_hwnd, kWM_COMMAND, (unsigned)r->id, (uintptr_t)r->hwnd);
    } else if (r->is_radio) {
        auto *rb = static_cast<Fl_Button *>(r->widget);
        if ((r->style & 0x0Fu) == 0x09u) {
            mmd_win_uncheck_radio_siblings(r->hwnd);
            rb->value(1);
            mmd_win_sync_from_fltk_check(r->hwnd, 1);
        } else {
            mmd_win_sync_from_fltk_check(r->hwnd, rb->value() ? 1 : 0);
        }
        PostMessageA(r->parent_hwnd, kWM_COMMAND, (unsigned)r->id, (uintptr_t)r->hwnd);
    } else {
        PostMessageA(r->parent_hwnd, kWM_COMMAND, (unsigned)r->id, (uintptr_t)r->hwnd);
    }
    if (r->top && r->top->canvas) Fl::focus(r->top->canvas);
}

static void on_list_cb(Fl_Widget *w, void *ud) {
    if (g_syncing) return;
    auto *r = static_cast<ControlRecord *>(ud);
    auto *br = static_cast<Fl_Hold_Browser *>(w);
    int idx = br->value() - 1;
    mmd_win_sync_from_fltk_cursel(r->hwnd, idx);
    unsigned code = Fl::event_clicks() ? kLBN_DBLCLK : kLBN_SELCHANGE;
    PostMessageA(r->parent_hwnd, kWM_COMMAND,
                 ((unsigned long long)code << 16) | (unsigned)r->id,
                 (uintptr_t)r->hwnd);
}

static std::string browser_line_text(const char *raw) {
    std::string u = to_utf8(raw ? raw : "");
    if (!u.empty() && u[0] == '@') u.insert(0, "@.");
    return u;
}

static void on_choice_cb(Fl_Widget *w, void *ud) {
    if (g_syncing) return;
    auto *r = static_cast<ControlRecord *>(ud);
    auto *ch = static_cast<Fl_Choice *>(w);
    int idx = ch->value();
    mmd_win_sync_from_fltk_cursel(r->hwnd, idx);
    PostMessageA(r->parent_hwnd, kWM_COMMAND,
                 ((unsigned long long)kCBN_SELCHANGE << 16) | (unsigned)r->id,
                 (uintptr_t)r->hwnd);
    if (r->top && r->top->canvas) Fl::focus(r->top->canvas);
}

static void on_input_cb(Fl_Widget *w, void *ud) {
    if (g_syncing) return;
    auto *r = static_cast<ControlRecord *>(ud);
    auto *in = static_cast<Fl_Input *>(w);
    std::string cp = to_cp932(in->value());
    mmd_win_sync_from_fltk_text(r->hwnd, cp.c_str());
    PostMessageA(r->parent_hwnd, kWM_COMMAND,
                 ((unsigned long long)kEN_UPDATE << 16) | (unsigned)r->id,
                 (uintptr_t)r->hwnd);
    PostMessageA(r->parent_hwnd, kWM_COMMAND,
                 ((unsigned long long)kEN_CHANGE << 16) | (unsigned)r->id,
                 (uintptr_t)r->hwnd);
}

static void on_slider_cb(Fl_Widget *w, void *ud) {
    if (g_syncing) return;
    auto *r = static_cast<ControlRecord *>(ud);
    auto *sl = static_cast<Fl_Slider *>(w);
    int p = (int)std::lround(sl->value());
    r->pos = p;
    mmd_win_sync_from_fltk_pos(r->hwnd, p);
    unsigned msg = r->is_vert ? kWM_VSCROLL : kWM_HSCROLL;
    SendMessageA(r->parent_hwnd, msg,
                 ((unsigned long long)(uint16_t)p << 16) | kSB_THUMBTRACK,
                 (uintptr_t)r->hwnd);
}

static void on_scrollbar_cb(Fl_Widget *w, void *ud) {
    if (g_syncing) return;
    auto *r = static_cast<ControlRecord *>(ud);
    auto *sb = static_cast<Fl_Scrollbar *>(w);
    int p = sb->value();
    r->pos = p;
    mmd_win_sync_from_fltk_pos(r->hwnd, p);
    unsigned msg = r->is_vert ? kWM_VSCROLL : kWM_HSCROLL;
    SendMessageA(r->parent_hwnd, msg,
                 ((unsigned long long)(uint16_t)p << 16) | kSB_THUMBTRACK,
                 (uintptr_t)r->hwnd);
}

static void rebuild_choice_items(ControlRecord *r) {
    if (!r || !r->is_combo || !r->widget) return;
    auto *ch = static_cast<Fl_Choice *>(r->widget);
    int prev = ch->value();
    bool saved = g_syncing;
    g_syncing = true;
    ch->clear();
    for (const auto &raw : r->combo_items) {
        std::string u = to_utf8(raw.c_str());

        std::string esc;
        esc.reserve(u.size() + 8);
        for (char c : u) {
            if (c == '/' || c == '\\' || c == '&' || c == '_') esc.push_back('\\');
            esc.push_back(c);
        }
        if (esc.empty()) esc = " ";
        ch->add(esc.c_str());
    }
    if (prev >= 0 && prev < (int)r->combo_items.size()) ch->value(prev);
    else if (!r->combo_items.empty()) ch->value(0);
    ch->redraw();
    g_syncing = saved;
}

struct MenuCbData {
    void *top_hwnd;
    unsigned id;
};
static std::vector<MenuCbData *> g_menu_cbs;

static void on_menu_cb(Fl_Widget *, void *ud) {
    auto *d = static_cast<MenuCbData *>(ud);
    if (!d) return;
#ifdef MMD_VULKAN_BACKEND
    if (d->id == MMD_CMD_RENDERER_VULKAN) {
        mmd_renderer_request_mode(MMD_RENDERER_VULKAN);
        return;
    }
    if (d->id == MMD_CMD_RENDERER_DXVK) {
        mmd_renderer_request_mode(MMD_RENDERER_DXVK);
        return;
    }
#endif
    if (d->id == MMD_CMD_THEME_DARK) {
        mmd_fltk_set_dark_mode(1);
        return;
    }
    if (d->id == MMD_CMD_THEME_LIGHT) {
        mmd_fltk_set_dark_mode(0);
        return;
    }
    PostMessageA(d->top_hwnd, kWM_COMMAND, d->id, 0);
}

static void apply_control_theme(ControlRecord *r, const ThemePalette &pal) {
    if (!r || !r->widget) return;
    Fl_Widget *w = r->widget;
    if (r->cls == "BUTTON") {
        unsigned btype = r->style & 0x0Fu;
        bool pushlike = (r->style & 0x1000u ) != 0;
        if (pushlike && (btype == 0x02u || btype == 0x03u || btype == 0x04u || btype == 0x09u)) {
            w->color(pal.btn_bg);
            w->selection_color(pal.btn_toggle_sel);
            w->labelcolor(pal.btn_fg);
        } else if (btype == 0x02u || btype == 0x03u || btype == 0x04u || btype == 0x09u) {
            w->color(pal.check_box_bg);
            w->selection_color(pal.check_sel);
            if (r->in_dialog) w->labelcolor(pal.dlg_fg);
        } else if (btype == 0x07u) {
            w->labelcolor(r->in_dialog ? pal.dlg_fg : FL_WHITE);
        } else {
            w->color(pal.btn_bg);
            w->selection_color(pal.btn_down);
            w->labelcolor(pal.btn_fg);
        }
    } else if (r->is_edit) {
        auto *in = static_cast<Fl_Input *>(w);
        in->color(pal.input_bg);
        in->textcolor(pal.input_fg);
        in->cursor_color(pal.input_cursor);
        in->selection_color(pal.input_sel);
    } else if (r->is_combo) {
        auto *ch = static_cast<Fl_Choice *>(w);
        ch->color(pal.choice_bg);
        ch->textcolor(pal.choice_fg);
        ch->selection_color(pal.menu_sel);
    } else if (r->is_list) {
        auto *br = static_cast<Fl_Hold_Browser *>(w);
        br->color(pal.list_bg);
        br->textcolor(pal.list_fg);
        br->selection_color(pal.list_sel);
    } else if (r->is_slider) {
        w->color(pal.slider_track);
        w->selection_color(pal.slider_knob);
    } else if (r->is_scrollbar) {
        w->color(pal.scroll_track);
        w->selection_color(pal.scroll_knob);
    } else {
        w->labelcolor(r->in_dialog ? pal.dlg_fg : FL_WHITE);
    }
    w->redraw();
}

static void update_theme_menus() {
    for (auto &kv : g_top_map) {
        MmdMainWin *win = kv.second;
        if (!win || !win->menubar) continue;
        Fl_Menu_Bar *mb = win->menubar;
        const Fl_Menu_Item *dk = mb->find_item("テーマ(&T)/ダークモード");
        const Fl_Menu_Item *lt = mb->find_item("テーマ(&T)/ライトモード");
        if (dk) {
            if (g_dark_mode) const_cast<Fl_Menu_Item *>(dk)->setonly();
            else const_cast<Fl_Menu_Item *>(dk)->clear();
        }
        if (lt) {
            if (!g_dark_mode) const_cast<Fl_Menu_Item *>(lt)->setonly();
            else const_cast<Fl_Menu_Item *>(lt)->clear();
        }
        mb->redraw();
    }
}

}

extern "C" {

void mmd_fltk_init(void) {
    if (g_inited) return;
    g_inited = true;

#ifndef _WIN32

    const char *sdl_drv = std::getenv("SDL_VIDEODRIVER");
    if (sdl_drv && std::strcmp(sdl_drv, "x11") == 0 && !std::getenv("FLTK_BACKEND")) {
        setenv("FLTK_BACKEND", "x11", 0);
    }
#endif

    Fl::scheme("gtk+");
    apply_global_fltk_colors();
    Fl::visual(FL_DOUBLE | FL_RGB);
}

int mmd_fltk_get_dark_mode(void) {
    init_default_dark_mode();
    return g_dark_mode ? 1 : 0;
}

void mmd_fltk_set_dark_mode(int dark) {
    init_default_dark_mode();
    bool want = (dark != 0);
    if (g_dark_mode == want) {
        update_theme_menus();
        return;
    }
    g_dark_mode = want;
    apply_global_fltk_colors();
    ThemePalette pal = active_palette();

    for (auto &kv : g_top_map) {
        MmdMainWin *win = kv.second;
        if (!win) continue;
        win->color(pal.win_bg);
        if (win->menubar) {
            win->menubar->color(pal.menu_bg);
            win->menubar->textcolor(pal.menu_fg);
            win->menubar->selection_color(pal.menu_sel);
            win->menubar->redraw();
        }
        apply_win32_dark_titlebar(win, g_dark_mode);
        if (win->canvas) win->canvas->gdi_dirty = true;
        mmd_win_invalidate_all(win->hwnd);
        win->redraw();
    }
    for (auto &kv : g_dlg_map) {
        MmdDialogWin *dlg = kv.second;
        if (!dlg) continue;
        dlg->color(pal.dlg_bg);
        apply_win32_dark_titlebar(dlg, g_dark_mode);
        dlg->redraw();
    }
    for (auto &kv : g_ctrl_map) {
        apply_control_theme(kv.second, pal);
    }
    update_theme_menus();
    Fl::flush();
}

void mmd_fltk_pump(void) {
    if (!g_inited) return;
    Fl::check();
}

void mmd_fltk_flush(void) {
    if (!g_inited) return;
    Fl::flush();
}

void mmd_fltk_dialog_wait_step(double seconds) {
    if (!g_inited) return;
    Fl::wait(seconds);
}

void mmd_fltk_create_toplevel(void *hwnd, const char *title, int x, int y,
                              int w, int h, int has_menu, int visible) {
    mmd_fltk_init();
    if (w <= 0) w = 1280;
    if (h <= 0) h = 720;
    auto *win = new MmdMainWin(hwnd, w, h, title, has_menu != 0);
    if (x != (int)0x80000000 && y != (int)0x80000000) {
        win->position(x, y);
    }
    g_top_map[hwnd] = win;
    if (visible) {
        win->show();
        apply_win32_dark_titlebar(win, g_dark_mode);
        Fl::check();
    }
}

void mmd_fltk_create_dialog(void *hwnd, void *owner_hwnd, const char *title,
                            int w, int h, int modal) {
    mmd_fltk_init();
    auto *dlg = new MmdDialogWin(hwnd, w, h, title, modal != 0);
    Fl_Double_Window *owner = nullptr;
    if (owner_hwnd) {
        owner = find_host_window(owner_hwnd, nullptr, nullptr, nullptr, nullptr);
    }
    if (!owner && !g_top_map.empty()) owner = g_top_map.begin()->second;
    if (owner) {
        int px = owner->x() + std::max((owner->w() - dlg->w()) / 2, 0);
        int py = owner->y() + std::max((owner->h() - dlg->h()) / 2, 0);
        dlg->position(px, py);
    }
    dlg->end();
    g_dlg_map[hwnd] = dlg;
}

void mmd_fltk_create_control(void *hwnd, void *parent_hwnd, const char *cls,
                             const char *text, unsigned style, int id,
                             int x, int y, int w, int h, int visible) {
    int menu_h = 0;
    MmdCanvas *canvas = nullptr;
    MmdMainWin *top = nullptr;
    bool in_dialog = false;
    Fl_Double_Window *host = find_host_window(parent_hwnd, &menu_h, &canvas, &top, &in_dialog);
    if (!host) return;

    auto *r = new ControlRecord();
    r->hwnd = hwnd;
    r->parent_hwnd = parent_hwnd;
    r->host_win = host;
    r->top = top;
    r->in_dialog = in_dialog;
    r->cls = cls ? cls : "";
    r->style = style;
    r->id = id;
    r->raw_w = w;
    r->raw_h = h;

    int fy = y + menu_h;
    int fw = std::max(w, 8);
    int fh = std::max(h, 10);

    host->begin();
    Fl_Widget *wid = nullptr;

    if (r->cls == "BUTTON") {
        unsigned btype = style & 0x0Fu;
        bool pushlike = (style & 0x1000u ) != 0;
        if (pushlike && (btype == 0x02u || btype == 0x03u || btype == 0x04u || btype == 0x09u)) {
            r->is_check = (btype == 0x02u || btype == 0x03u);
            r->is_radio = (btype == 0x04u || btype == 0x09u);
            auto *bt = new Fl_Button(x, fy, fw, fh);
            bt->type(FL_TOGGLE_BUTTON);
            bt->box(FL_GTK_UP_BOX);
            bt->down_box(FL_GTK_DOWN_BOX);
            bt->color(fl_rgb_color(0xe4, 0xe7, 0xec));
            bt->selection_color(fl_rgb_color(0x93, 0xc5, 0xfd));
            bt->labelcolor(fl_rgb_color(0x18, 0x1c, 0x22));
            bt->labelsize((fh <= 18 || fw <= 36) ? 10 : 11);
            bt->align(FL_ALIGN_CENTER | FL_ALIGN_INSIDE | FL_ALIGN_CLIP);
            bt->clear_visible_focus();
            bt->callback(on_button_cb, r);
            wid = bt;
        } else if (btype == 0x02u || btype == 0x03u) {
            r->is_check = true;
            auto *cb = new MmdCheckButton(x, fy, fw, fh, canvas, menu_h);
            if (in_dialog) cb->labelcolor(fl_rgb_color(0x18, 0x1c, 0x22));
            cb->callback(on_button_cb, r);
            wid = cb;
        } else if (btype == 0x04u || btype == 0x09u) {
            r->is_radio = true;
            auto *rb = new MmdRoundButton(x, fy, fw, fh, canvas, menu_h);
            if (in_dialog) rb->labelcolor(fl_rgb_color(0x18, 0x1c, 0x22));
            rb->callback(on_button_cb, r);
            wid = rb;
        } else if (btype == 0x07u) {
            auto *bx = new Fl_Box(x, fy, fw, fh);
            bx->box(in_dialog ? FL_ENGRAVED_FRAME : FL_NO_BOX);
            bx->labelsize(11);
            bx->labelcolor(in_dialog ? fl_rgb_color(0x18, 0x1c, 0x22) : FL_WHITE);
            bx->align(FL_ALIGN_TOP_LEFT | FL_ALIGN_INSIDE);
            wid = bx;
        } else {
            auto *bt = new Fl_Button(x, fy, fw, fh);
            bt->box(FL_GTK_UP_BOX);
            bt->down_box(FL_GTK_DOWN_BOX);
            bt->color(fl_rgb_color(0xe4, 0xe7, 0xec));
            bt->selection_color(fl_rgb_color(0xc8, 0xd2, 0xe0));
            bt->labelcolor(fl_rgb_color(0x18, 0x1c, 0x22));
            bt->labelsize((fh <= 18 || fw <= 36) ? 10 : 11);
            bt->align(FL_ALIGN_CENTER | FL_ALIGN_INSIDE | FL_ALIGN_CLIP);
            bt->clear_visible_focus();
            bt->callback(on_button_cb, r);
            wid = bt;
        }
    } else if (r->cls == "EDIT") {
        r->is_edit = true;
        auto *in = new MmdInput(x, fy, fw, fh, r);
        if (style & 0x0800u ) in->readonly(1);
        in->callback(on_input_cb, r);
        wid = in;
    } else if (r->cls == "COMBOBOX") {
        r->is_combo = true;
        int eh = effective_height(r, fh);
        auto *ch = new Fl_Choice(x, fy, fw, eh);
        ch->box(FL_GTK_DOWN_BOX);
        ch->color(FL_WHITE);
        ch->textcolor(fl_rgb_color(0x14, 0x18, 0x1e));
        ch->textsize(11);
        ch->clear_visible_focus();
        ch->callback(on_choice_cb, r);
        wid = ch;
    } else if (r->cls == "LISTBOX") {
        r->is_list = true;
        auto *br = new Fl_Hold_Browser(x, fy, fw, fh);
        br->box(FL_DOWN_BOX);
        br->color(FL_WHITE);
        br->textcolor(fl_rgb_color(0x14, 0x18, 0x1e));
        br->selection_color(fl_rgb_color(0x3b, 0x82, 0xf6));
        br->textsize(11);
        br->callback(on_list_cb, r);
        wid = br;
    } else if (r->cls == "msctls_trackbar32") {
        r->is_slider = true;
        r->is_vert = (style & 0x0002u ) != 0;
        auto *sl = new MmdSlider(x, fy, fw, fh, r, r->is_vert);
        sl->bounds(0.0, 100.0);
        sl->value(0.0);
        sl->clear_visible_focus();
        sl->callback(on_slider_cb, r);
        wid = sl;
    } else if (r->cls == "SCROLLBAR") {
        r->is_scrollbar = true;
        r->is_vert = (style & 0x0001u ) != 0;
        auto *sb = new Fl_Scrollbar(x, fy, fw, fh);
        sb->type(r->is_vert ? FL_VERTICAL : FL_HORIZONTAL);
        sb->box(FL_FLAT_BOX);
        sb->color(fl_rgb_color(0x30, 0x34, 0x3c));
        sb->slider(FL_GTK_UP_BOX);
        sb->selection_color(fl_rgb_color(0x90, 0x98, 0xa8));
        sb->clear_visible_focus();
        sb->callback(on_scrollbar_cb, r);
        wid = sb;
    } else {
        auto *bx = new Fl_Box(x, fy, fw, fh);
        bx->box(FL_NO_BOX);
        bx->labelsize(11);
        bx->labelcolor(in_dialog ? fl_rgb_color(0x18, 0x1c, 0x22) : FL_WHITE);
        unsigned ss = style & 0x1Fu;
        Fl_Align al = FL_ALIGN_INSIDE | FL_ALIGN_CLIP | FL_ALIGN_WRAP;
        if (ss == 1u)      al |= FL_ALIGN_CENTER;
        else if (ss == 2u) al |= FL_ALIGN_RIGHT;
        else               al |= FL_ALIGN_LEFT;
        bx->align(al);
        wid = bx;
    }

    host->end();
    r->widget = wid;
    g_ctrl_map[hwnd] = r;
    apply_control_theme(r, active_palette());

    if (text && *text) {
        mmd_fltk_set_text(hwnd, text);
    }
    if (style & 0x08000000u ) wid->deactivate();
    if (visible) wid->show();
    else wid->hide();
}

void mmd_fltk_destroy_window(void *hwnd) {
    auto it = g_ctrl_map.find(hwnd);
    if (it != g_ctrl_map.end()) {
        ControlRecord *r = it->second;
        if (r->widget && r->host_win) {
            r->host_win->remove(r->widget);
            delete r->widget;
        }
        delete r;
        g_ctrl_map.erase(it);
        return;
    }
    auto dit = g_dlg_map.find(hwnd);
    if (dit != g_dlg_map.end()) {
        MmdDialogWin *dlg = dit->second;

        for (auto cit = g_ctrl_map.begin(); cit != g_ctrl_map.end(); ) {
            if (cit->second->parent_hwnd == hwnd) {
                ControlRecord *r = cit->second;
                if (r->widget) { dlg->remove(r->widget); delete r->widget; }
                delete r;
                cit = g_ctrl_map.erase(cit);
            } else {
                ++cit;
            }
        }
        dlg->hide();
        g_dlg_map.erase(dit);
        delete dlg;
        Fl::check();
        return;
    }
    auto tit = g_top_map.find(hwnd);
    if (tit != g_top_map.end()) {
        MmdMainWin *win = tit->second;
        win->hide();
        g_top_map.erase(tit);
        delete win;
    }
}

void mmd_fltk_show_window(void *hwnd, int visible) {
    Fl_Double_Window *host = find_host_window(hwnd, nullptr, nullptr, nullptr, nullptr);
    if (host) {
        if (visible) {
            host->show();
            apply_win32_dark_titlebar(host, g_dark_mode);
            Fl::check();
        } else {
            host->hide();
        }
        return;
    }
    auto it = g_ctrl_map.find(hwnd);
    if (it != g_ctrl_map.end() && it->second->widget) {
        if (visible) it->second->widget->show();
        else it->second->widget->hide();
    }
}

void mmd_fltk_enable_window(void *hwnd, int enabled) {
    auto it = g_ctrl_map.find(hwnd);
    if (it != g_ctrl_map.end() && it->second->widget) {
        if (enabled) it->second->widget->activate();
        else it->second->widget->deactivate();
        it->second->widget->redraw();
    }
}

void mmd_fltk_move_resize(void *hwnd, int x, int y, int w, int h) {
    auto tit = g_top_map.find(hwnd);
    if (tit != g_top_map.end()) {
        MmdMainWin *win = tit->second;
        win->internal_resize = true;
        win->resize(x, y, std::max(w, 1), std::max(h, 1) + win->menu_h);
        win->internal_resize = false;
        return;
    }
    auto dit = g_dlg_map.find(hwnd);
    if (dit != g_dlg_map.end()) {
        dit->second->resize(x, y, std::max(w, 1), std::max(h, 1));
        return;
    }
    auto it = g_ctrl_map.find(hwnd);
    if (it != g_ctrl_map.end() && it->second->widget) {
        ControlRecord *r = it->second;
        r->raw_w = w;
        r->raw_h = h;
        int eh = effective_height(r, h);
        int mh = r->top ? r->top->menu_h : 0;
        r->widget->resize(x, y + mh, std::max(w, 8), eh);
        if (r->cls == "BUTTON" && !r->is_check && !r->is_radio) {
            r->widget->labelsize((eh <= 18 || w <= 36) ? 10 : 11);
        } else if (r->is_edit) {
            static_cast<Fl_Input *>(r->widget)->textsize(eh <= 18 ? 10 : 11);
        }
        r->widget->redraw();
    }
}

void mmd_fltk_set_text(void *hwnd, const char *text) {
    std::string u = to_utf8(text ? text : "");
    Fl_Double_Window *host = find_host_window(hwnd, nullptr, nullptr, nullptr, nullptr);
    if (host) {
        host->copy_label(u.c_str());
        return;
    }
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->widget) return;
    ControlRecord *r = it->second;
    bool saved = g_syncing;
    g_syncing = true;
    if (r->is_edit) {
        auto *in = static_cast<Fl_Input *>(r->widget);
        if (!in->value() || u != in->value()) {
            in->value(u.c_str());
            in->insert_position(0);
            in->redraw();
        }
    } else if (!r->is_combo && !r->is_list && !r->is_slider && !r->is_scrollbar) {
        r->widget->copy_label(u.c_str());
        r->widget->redraw();
    }
    g_syncing = saved;
}

void mmd_fltk_set_focus(void *hwnd) {
    auto tit = g_top_map.find(hwnd);
    if (tit != g_top_map.end()) {
        if (tit->second->canvas) Fl::focus(tit->second->canvas);
        return;
    }
    auto dit = g_dlg_map.find(hwnd);
    if (dit != g_dlg_map.end()) {
        Fl::focus(dit->second);
        return;
    }
    auto it = g_ctrl_map.find(hwnd);
    if (it != g_ctrl_map.end() && it->second->widget) {
        Fl::focus(it->second->widget);
    }
}

static void apply_window_cursor() {
    Fl_Cursor cur = g_cursor_visible ? g_active_cursor : FL_CURSOR_NONE;
    for (auto &kv : g_top_map) {
        if (kv.second && kv.second->shown()) kv.second->cursor(cur);
    }
    for (auto &kv : g_dlg_map) {
        if (kv.second && kv.second->shown()) kv.second->cursor(cur);
    }
}

void mmd_fltk_set_cursor(unsigned cursor_id) {
    if (!g_inited) return;
    g_active_cursor = map_win32_cursor(cursor_id);
    apply_window_cursor();
}

void mmd_fltk_show_cursor(int visible) {
    if (!g_inited) return;
    bool v = (visible != 0);
    if (g_cursor_visible == v) return;
    g_cursor_visible = v;
    apply_window_cursor();
}

void mmd_fltk_set_cursor_pos(void *top_hwnd, int client_x, int client_y) {
    auto tit = g_top_map.find(top_hwnd);
    if (tit == g_top_map.end() || !tit->second->canvas) return;
    tit->second->canvas->apply_virtual_warp(client_x, client_y);
}

void mmd_fltk_get_client_size(void *hwnd, int *w, int *h) {
    int mh = 0;
    Fl_Double_Window *host = find_host_window(hwnd, &mh, nullptr, nullptr, nullptr);
    if (host) {
        if (w) *w = host->w();
        if (h) *h = std::max(host->h() - mh, 1);
    }
}

void mmd_fltk_get_screen_size(int *w, int *h) {
    mmd_fltk_init();
    int max_w = 0, max_h = 0;
    int count = Fl::screen_count();
    if (count < 1) count = 1;
    for (int i = 0; i < count; i++) {
        int sx = 0, sy = 0, sw = 0, sh = 0;
        Fl::screen_xywh(sx, sy, sw, sh, i);
        if (sw > max_w) max_w = sw;
        if (sh > max_h) max_h = sh;
    }
    if (max_w < 1280) max_w = 1280;
    if (max_h < 720)  max_h = 720;
    if (max_w > 3840) max_w = 3840;
    if (max_h > 2160) max_h = 2160;
    if (w) *w = max_w;
    if (h) *h = max_h;
}

void mmd_fltk_get_window_pos(void *hwnd, int *x, int *y) {
    Fl_Double_Window *host = find_host_window(hwnd, nullptr, nullptr, nullptr, nullptr);
    if (host) {
        if (x) *x = host->x();
        if (y) *y = host->y();
    }
}

void mmd_fltk_set_placement(void *hwnd, int x, int y, int w, int h, int show) {
    auto tit = g_top_map.find(hwnd);
    if (tit == g_top_map.end()) return;
    MmdMainWin *win = tit->second;
    win->internal_resize = true;
    if (w > 0 && h > 0) win->resize(x, y, w, h + win->menu_h);
    else win->position(x, y);
    win->internal_resize = false;
    if (show) win->show();
    else win->hide();
}

void *mmd_fltk_foreground_hwnd(void) {
    Fl_Window *fw = Fl::first_window();
    for (auto &kv : g_dlg_map) {
        if (kv.second == fw) return kv.first;
    }
    for (auto &kv : g_top_map) {
        if (kv.second == fw) return kv.first;
    }
    return g_top_map.empty() ? nullptr : g_top_map.begin()->first;
}

void mmd_fltk_set_capture(void *hwnd) { g_capture_hwnd = hwnd; }
void mmd_fltk_release_capture(void) { g_capture_hwnd = nullptr; }

void mmd_fltk_set_check(void *hwnd, int state) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->widget) return;
    ControlRecord *r = it->second;
    bool saved = g_syncing;
    g_syncing = true;
    if (r->is_check || r->is_radio) {
        static_cast<Fl_Button *>(r->widget)->value(state ? 1 : 0);
        r->widget->redraw();
    }
    g_syncing = saved;
}

void mmd_fltk_set_slider_range(void *hwnd, int rmin, int rmax) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_slider) return;
    ControlRecord *r = it->second;
    r->rmin = rmin;
    r->rmax = rmax;
    bool saved = g_syncing;
    g_syncing = true;
    auto *sl = static_cast<Fl_Slider *>(r->widget);
    if (r->is_vert) sl->bounds((double)rmin, (double)rmax);
    else sl->bounds((double)rmin, (double)rmax);
    sl->redraw();
    g_syncing = saved;
}

void mmd_fltk_set_slider_pos(void *hwnd, int pos) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_slider) return;
    ControlRecord *r = it->second;
    r->pos = pos;
    bool saved = g_syncing;
    g_syncing = true;
    auto *sl = static_cast<Fl_Slider *>(r->widget);
    sl->value((double)pos);
    sl->redraw();
    g_syncing = saved;
}

void mmd_fltk_set_scroll_info(void *hwnd, int rmin, int rmax, int page, int pos) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_scrollbar) return;
    ControlRecord *r = it->second;
    r->rmin = rmin;
    r->rmax = rmax;
    r->page = std::max(page, 1);
    r->pos = pos;
    bool saved = g_syncing;
    g_syncing = true;
    auto *sb = static_cast<Fl_Scrollbar *>(r->widget);
    int total = std::max(rmax - rmin + 1, 1);
    sb->value(pos, std::min(r->page, total), rmin, total);
    sb->redraw();
    g_syncing = saved;
}

void mmd_fltk_combo_reset(void *hwnd) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_combo) return;
    it->second->combo_items.clear();
    rebuild_choice_items(it->second);
}

void mmd_fltk_combo_add(void *hwnd, const char *text) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_combo) return;
    it->second->combo_items.emplace_back(text ? text : "");
    rebuild_choice_items(it->second);
}

void mmd_fltk_combo_insert(void *hwnd, int idx, const char *text) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_combo) return;
    auto &v = it->second->combo_items;
    if (idx < 0 || idx >= (int)v.size()) v.emplace_back(text ? text : "");
    else v.insert(v.begin() + idx, text ? text : "");
    rebuild_choice_items(it->second);
}

void mmd_fltk_combo_delete(void *hwnd, int idx) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_combo) return;
    auto &v = it->second->combo_items;
    if (idx >= 0 && idx < (int)v.size()) {
        v.erase(v.begin() + idx);
        rebuild_choice_items(it->second);
    }
}

void mmd_fltk_combo_set_cursel(void *hwnd, int idx) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_combo) return;
    bool saved = g_syncing;
    g_syncing = true;
    auto *ch = static_cast<Fl_Choice *>(it->second->widget);
    if (idx >= 0 && idx < ch->size() - 1) ch->value(idx);
    else ch->value(-1);
    ch->redraw();
    g_syncing = saved;
}

void mmd_fltk_list_reset(void *hwnd) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_list) return;
    bool saved = g_syncing;
    g_syncing = true;
    auto *br = static_cast<Fl_Hold_Browser *>(it->second->widget);
    br->clear();
    br->redraw();
    g_syncing = saved;
}

void mmd_fltk_list_add(void *hwnd, const char *text) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_list) return;
    bool saved = g_syncing;
    g_syncing = true;
    auto *br = static_cast<Fl_Hold_Browser *>(it->second->widget);
    std::string line = browser_line_text(text);
    br->add(line.c_str());
    br->redraw();
    g_syncing = saved;
}

void mmd_fltk_list_insert(void *hwnd, int idx, const char *text) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_list) return;
    bool saved = g_syncing;
    g_syncing = true;
    auto *br = static_cast<Fl_Hold_Browser *>(it->second->widget);
    std::string line = browser_line_text(text);
    if (idx < 0 || idx >= br->size()) br->add(line.c_str());
    else br->insert(idx + 1, line.c_str());
    br->redraw();
    g_syncing = saved;
}

void mmd_fltk_list_delete(void *hwnd, int idx) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_list) return;
    bool saved = g_syncing;
    g_syncing = true;
    auto *br = static_cast<Fl_Hold_Browser *>(it->second->widget);
    if (idx >= 0 && idx < br->size()) {
        br->remove(idx + 1);
        br->redraw();
    }
    g_syncing = saved;
}

void mmd_fltk_list_set_cursel(void *hwnd, int idx) {
    auto it = g_ctrl_map.find(hwnd);
    if (it == g_ctrl_map.end() || !it->second->is_list) return;
    bool saved = g_syncing;
    g_syncing = true;
    auto *br = static_cast<Fl_Hold_Browser *>(it->second->widget);
    if (idx >= 0 && idx < br->size()) br->select(idx + 1);
    else br->deselect();
    br->redraw();
    g_syncing = saved;
}

unsigned mmd_fltk_popup_menu(void *top_hwnd, const mmd_fltk_menu_entry *entries,
                             unsigned count, int screen_x, int screen_y) {
    if (!entries || count == 0) return 0;
    if (std::getenv("MMD_FRAME_LIMIT") || std::getenv("MMD_POST_COMMAND")) {
        return 0;
    }
    mmd_fltk_init();
    int mh = 0;
    Fl_Double_Window *host = find_host_window(top_hwnd, &mh, nullptr, nullptr, nullptr);
    if (!host && !g_top_map.empty()) host = g_top_map.begin()->second;
    if (!host) return 0;

    Fl_Menu_Button popup_btn(0, 0, 1, 1);
    {
        ThemePalette pal = active_palette();
        popup_btn.color(pal.menu_bg);
        popup_btn.textcolor(pal.menu_fg);
        popup_btn.selection_color(pal.menu_sel);
    }
    popup_btn.textsize(12);
    for (unsigned i = 0; i < count; i++) {
        const auto &e = entries[i];
        if (!e.path || !*e.path) continue;
        if (e.is_separator) {
            if (popup_btn.size() >= 2) {
                int prev = popup_btn.size() - 2;
                const Fl_Menu_Item *mi = popup_btn.menu();
                if (mi && mi[prev].label()) {
                    const_cast<Fl_Menu_Item &>(mi[prev]).flags |= FL_MENU_DIVIDER;
                }
            }
            continue;
        }
        std::string u = to_utf8(e.path);
        int flags = 0;
        if (e.checked) flags |= FL_MENU_TOGGLE | FL_MENU_VALUE;
        if (!e.enabled) flags |= FL_MENU_INACTIVE;
        popup_btn.add(u.c_str(), 0, nullptr, (void *)(uintptr_t)e.id, flags);
    }
    if (!popup_btn.menu() || popup_btn.size() <= 1) return 0;

    int lx = screen_x - host->x();
    int ly = screen_y - host->y();
    if (lx < 0 || ly < 0 || lx > host->w() || ly > host->h()) {
        lx = Fl::event_x();
        ly = Fl::event_y();
    }
    const Fl_Menu_Item *picked = popup_btn.menu()->popup(lx, ly);
    if (!picked) return 0;
    return (unsigned)(uintptr_t)picked->user_data();
}

void mmd_fltk_rebuild_menu(void *top_hwnd, const mmd_fltk_menu_entry *entries,
                           unsigned count) {
    auto tit = g_top_map.find(top_hwnd);
    if (tit == g_top_map.end() || !tit->second->menubar) return;
    Fl_Menu_Bar *mb = tit->second->menubar;
    mb->clear();
    for (auto *p : g_menu_cbs) delete p;
    g_menu_cbs.clear();

    for (unsigned i = 0; i < count; i++) {
        const auto &e = entries[i];
        if (!e.path || !*e.path) continue;
        std::string u = to_utf8(e.path);
        int flags = 0;
        if (e.is_separator) {

            if (mb->size() >= 2) {
                int prev = mb->size() - 2;
                if (prev >= 0) {
                    const Fl_Menu_Item *mi = mb->menu();
                    if (mi && mi[prev].label()) {
                        const_cast<Fl_Menu_Item &>(mi[prev]).flags |= FL_MENU_DIVIDER;
                    }
                }
            }
            continue;
        }
        if (e.checked) flags |= FL_MENU_TOGGLE | FL_MENU_VALUE;
        if (!e.enabled) flags |= FL_MENU_INACTIVE;
        auto *cb = new MenuCbData{top_hwnd, e.id};
        g_menu_cbs.push_back(cb);
        mb->add(u.c_str(), 0, on_menu_cb, cb, flags);
    }
#ifdef MMD_VULKAN_BACKEND
    {
        int mode = mmd_renderer_get_mode();
        auto *cbVk = new MenuCbData{top_hwnd, MMD_CMD_RENDERER_VULKAN};
        auto *cbDx = new MenuCbData{top_hwnd, MMD_CMD_RENDERER_DXVK};
        g_menu_cbs.push_back(cbVk);
        g_menu_cbs.push_back(cbDx);
        mb->add("レンダラー(&R)/Vulkan (Native)", 0, on_menu_cb, cbVk,
                FL_MENU_RADIO | (mode == MMD_RENDERER_VULKAN ? FL_MENU_VALUE : 0));
#ifdef _WIN32
        mb->add("レンダラー(&R)/DirectX 9 (Native)", 0, on_menu_cb, cbDx,
                FL_MENU_RADIO | (mode == MMD_RENDERER_DXVK ? FL_MENU_VALUE : 0));
#else
        mb->add("レンダラー(&R)/DirectX 9 (DXVK)", 0, on_menu_cb, cbDx,
                FL_MENU_RADIO | (mode == MMD_RENDERER_DXVK ? FL_MENU_VALUE : 0));
#endif
    }
#endif
    {
        init_default_dark_mode();
        auto *cbDark = new MenuCbData{top_hwnd, MMD_CMD_THEME_DARK};
        auto *cbLight = new MenuCbData{top_hwnd, MMD_CMD_THEME_LIGHT};
        g_menu_cbs.push_back(cbDark);
        g_menu_cbs.push_back(cbLight);
        mb->add("テーマ(&T)/ダークモード", 0, on_menu_cb, cbDark,
                FL_MENU_RADIO | (g_dark_mode ? FL_MENU_VALUE : 0));
        mb->add("テーマ(&T)/ライトモード", 0, on_menu_cb, cbLight,
                FL_MENU_RADIO | (!g_dark_mode ? FL_MENU_VALUE : 0));
    }
    mb->redraw();
}

#ifdef MMD_VULKAN_BACKEND
void mmd_fltk_update_renderer_menu(int active_mode) {
    for (auto &kv : g_top_map) {
        MmdMainWin *win = kv.second;
        if (!win || !win->menubar) continue;
        Fl_Menu_Bar *mb = win->menubar;
        const Fl_Menu_Item *vkItem = mb->find_item("レンダラー(&R)/Vulkan (Native)");
#ifdef _WIN32
        const Fl_Menu_Item *dxItem = mb->find_item("レンダラー(&R)/DirectX 9 (Native)");
#else
        const Fl_Menu_Item *dxItem = mb->find_item("レンダラー(&R)/DirectX 9 (DXVK)");
#endif
        if (vkItem) {
            if (active_mode == MMD_RENDERER_VULKAN) const_cast<Fl_Menu_Item *>(vkItem)->setonly();
            else const_cast<Fl_Menu_Item *>(vkItem)->clear();
        }
        if (dxItem) {
            if (active_mode == MMD_RENDERER_DXVK) const_cast<Fl_Menu_Item *>(dxItem)->setonly();
            else const_cast<Fl_Menu_Item *>(dxItem)->clear();
        }
        mb->redraw();
    }
}
#endif

void *mmd_fltk_get_gdi_surface(void *top_hwnd, int *out_w, int *out_h) {
    auto tit = g_top_map.find(top_hwnd);
    if (tit == g_top_map.end() || !tit->second->canvas) return nullptr;
    MmdCanvas *c = tit->second->canvas;
    if (out_w) *out_w = c->cw;
    if (out_h) *out_h = c->ch;
    return c->gdi_surf;
}

void mmd_fltk_mark_gdi_dirty(void *top_hwnd) {
    auto tit = g_top_map.find(top_hwnd);
    if (tit == g_top_map.end() || !tit->second->canvas) return;
    tit->second->canvas->gdi_dirty = true;

    tit->second->redraw();
}

int mmd_fltk_present_3d(void *top_hwnd, const unsigned char *pixels,
                        int width, int height, int pitch,
                        const int32_t *src_rect, const int32_t *dst_rect) {
    auto tit = g_top_map.find(top_hwnd);
    if (tit == g_top_map.end() || !tit->second->viewport) return 0;
    tit->second->viewport->present_3d(pixels, width, height, pitch, src_rect, dst_rect);
    Fl::flush();
    return 1;
}

int mmd_fltk_key_state(int vk) {
    if (!g_inited) return 0;
    if (vk == 0x01) return g_mouse_btn[0] ? 1 : 0;
    if (vk == 0x02) return g_mouse_btn[1] ? 1 : 0;
    if (vk == 0x04) return g_mouse_btn[2] ? 1 : 0;

    if (dynamic_cast<Fl_Input *>(Fl::focus()) != nullptr) return 0;
    int st = Fl::event_state();
    if (vk == 0x10) return (st & FL_SHIFT) != 0;
    if (vk == 0x11) return (st & FL_CTRL) != 0;
    if (vk == 0x12) return (st & FL_ALT) != 0;
    int fk = vk_to_fltk(vk);
    return fk ? Fl::get_key(fk) : 0;
}

int mmd_fltk_file_dialog(int save, const char *title, const char *filter_desc,
                         const char *initial_dir, char *out_path, int out_cap) {
    if (!out_path || out_cap <= 0) return 0;
    mmd_fltk_init();
    Fl_Native_File_Chooser chooser(
        save ? Fl_Native_File_Chooser::BROWSE_SAVE_FILE
             : Fl_Native_File_Chooser::BROWSE_FILE);
    std::string utitle = to_utf8(title ? title : (save ? "保存" : "開く"));
    chooser.title(utitle.c_str());
    if (filter_desc && *filter_desc) {
        std::string uf = to_utf8(filter_desc);
        chooser.filter(uf.c_str());
    }
    if (initial_dir && *initial_dir) {
        std::string ud = to_utf8(initial_dir);
        chooser.directory(ud.c_str());
    }
    if (save) chooser.options(Fl_Native_File_Chooser::SAVEAS_CONFIRM);
    if (chooser.show() != 0) return 0;
    const char *fn = chooser.filename();
    if (!fn || !*fn) return 0;
    std::snprintf(out_path, (size_t)out_cap, "%s", fn);
    return 1;
}

int mmd_fltk_message_box(const char *caption, const char *text, unsigned type) {
    std::string ucap = to_utf8(caption ? caption : "MikuMikuDance");
    std::string utxt = to_utf8(text ? text : "");
    std::fprintf(stderr, "[MMD MessageBox] %s | %s\n", ucap.c_str(), utxt.c_str());

    if (std::getenv("MMD_FRAME_LIMIT") || std::getenv("MMD_POST_COMMAND")) {
        return 1;
    }
    mmd_fltk_init();
    fl_message_title(ucap.c_str());
    unsigned buttons = type & 0x0Fu;
    if (buttons == 4 ) {
        int r = fl_choice("%s", "いいえ", "はい", nullptr, utxt.c_str());
        return r == 1 ? 6  : 7 ;
    }
    if (buttons == 1 ) {
        int r = fl_choice("%s", "キャンセル", "OK", nullptr, utxt.c_str());
        return r == 1 ? 1  : 2 ;
    }
    fl_message("%s", utxt.c_str());
    return 1;
}

int mmd_fltk_color_chooser(uint32_t *rgb_inout) {
    if (!rgb_inout) return 0;
    if (std::getenv("MMD_FRAME_LIMIT") || std::getenv("MMD_POST_COMMAND")) {
        return 1;
    }
    mmd_fltk_init();
    uint32_t c = *rgb_inout;
    unsigned char r = c & 0xFFu;
    unsigned char g = (c >> 8) & 0xFFu;
    unsigned char b = (c >> 16) & 0xFFu;
    if (!fl_color_chooser("色の選択", r, g, b)) return 0;
    *rgb_inout = (uint32_t)r | ((uint32_t)g << 8) | ((uint32_t)b << 16);
    return 1;
}

}
