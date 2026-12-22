#include "mmd_unit.h"

#define STR_INI_FILENAME        ((char *)0x1012b060ULL)
#define STR_FMT_INT_LINE        ((char *)0x1012b074ULL)
#define STR_FMT_FLT_LINE        ((char *)0x1012b078ULL)
#define STR_INI_WRITE_MODE      ((char *)0x101327d4ULL)
#define STR_FLAG_ONE_LINE       ((char *)0x101327d8ULL)
#define STR_FLAG_ZERO_LINE      ((char *)0x101327dcULL)
#define STR_FMT_WSTR_LINE       ((void *)0x101327e0ULL)

#define STR_EXIT_TITLE_EN       ((char *)0x10132690ULL)
#define STR_EXIT_MSG_CONFIRM_EN ((char *)0x101326a0ULL)
#define STR_EXIT_TITLE_JP       ((char *)0x101326f8ULL)
#define STR_EXIT_MSG_CONFIRM_JP ((char *)0x10132700ULL)
#define STR_EXIT_MSG_DIRTY_EN   ((char *)0x10132758ULL)
#define STR_EXIT_MSG_DIRTY_JP   ((char *)0x10132798ULL)

typedef struct MmdWindowPlacement {
    uint32_t length;
    uint32_t flags;
    uint32_t show_cmd;
    int32_t  min_x;
    int32_t  min_y;
    int32_t  max_x;
    int32_t  max_y;
    int32_t  left;
    int32_t  top;
    int32_t  right;
    int32_t  bottom;
} MmdWindowPlacement;

static inline char *ini_bool_str(int condition)
{
    return condition ? STR_FLAG_ONE_LINE : STR_FLAG_ZERO_LINE;
}

static void save_window_settings_ini(HWND hwnd)
{
    MmdWindowPlacement wp;
    void *fp = NULL;
    uint8_t *app = g_mmd_app_bytes;

    wp.length = sizeof(MmdWindowPlacement);
    GetWindowPlacement(hwnd, &wp);
    SetCurrentDirectoryW(MMD_APP_PTR(app, MMD_OFF_BASE_DIR_W));

    if (fopen_s(&fp, STR_INI_FILENAME, STR_INI_WRITE_MODE) != 0) {
        return;
    }

    fprintf(fp, STR_FMT_INT_LINE, (uint32_t)wp.left);
    fprintf(fp, STR_FMT_INT_LINE, (uint32_t)wp.top);
    fprintf(fp, STR_FMT_INT_LINE, wp.right - wp.left);
    fprintf(fp, STR_FMT_INT_LINE, wp.bottom - wp.top);
    fprintf(fp, ini_bool_str(wp.show_cmd == 3));

    fprintf(fp, STR_FMT_INT_LINE, MMD_APP_FIELD(app, MMD_OFF_SCREEN_WIDTH, uint32_t));
    fprintf(fp, STR_FMT_INT_LINE, MMD_APP_FIELD(app, MMD_OFF_SCREEN_HEIGHT, uint32_t));

    uint32_t display_mode = (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) == 0)
        ? MMD_APP_FIELD(app, 0xa16e8u, uint32_t)
        : MMD_APP_FIELD(app, 0xa1de8u, uint32_t);
    fprintf(fp, STR_FMT_INT_LINE, display_mode);

    fprintf(fp, ini_bool_str(MMD_APP_FIELD(app, MMD_OFF_ENGLISH_UI, char) != '\0'));

    if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) == 0) {
        fprintf(fp, STR_FLAG_ZERO_LINE);
    } else {
        fprintf(fp, STR_FLAG_ONE_LINE);
        mmd_render_019((uint64_t)app);
    }

    fprintf(fp, STR_FMT_INT_LINE, (int)MMD_APP_FIELD(app, 0xa1e0cu, char));
    fprintf(fp, STR_FMT_INT_LINE, MMD_APP_FIELD(app, 0xa1dfcu, uint32_t));
    fprintf(fp, STR_FMT_INT_LINE, MMD_APP_FIELD(app, 0xa1e00u, uint32_t));
    fprintf(fp, STR_FMT_INT_LINE, MMD_APP_FIELD(app, 0xa1e04u, uint32_t));
    fprintf(fp, STR_FMT_INT_LINE, MMD_APP_FIELD(app, 0xa1e08u, uint32_t));

    HWND chk_btn = GetDlgItem(hwnd, 0x212);
    fprintf(fp, ini_bool_str(SendMessageA(chk_btn, BM_GETCHECK, 0, 0) == 1));
    fprintf(fp, STR_FLAG_ONE_LINE);

    fwprintf(fp, STR_FMT_WSTR_LINE, MMD_APP_PTR(app, 0xa1e1cu));
    fwprintf(fp, STR_FMT_WSTR_LINE, MMD_APP_PTR(app, 0xa2dbcu));
    fwprintf(fp, STR_FMT_WSTR_LINE, MMD_APP_PTR(app, 0xa452cu));
    fwprintf(fp, STR_FMT_WSTR_LINE, MMD_APP_PTR(app, 0xa3d5cu));
    fwprintf(fp, STR_FMT_WSTR_LINE, MMD_APP_PTR(app, 0xa358cu));
    fwprintf(fp, STR_FMT_WSTR_LINE, MMD_APP_PTR(app, 0xa25ecu));
    fprintf(fp, STR_FLAG_ONE_LINE);

    fprintf(fp, ini_bool_str(MMD_APP_FIELD(app, 0xa54ccu, char) != '\0'));
    fprintf(fp, STR_FMT_INT_LINE, MMD_APP_FIELD(app, 0xa54d0u, uint32_t));
    fprintf(fp, STR_FLAG_ONE_LINE);
    fprintf(fp, STR_FMT_FLT_LINE, (double)MMD_APP_FIELD(app, 0xa54d4u, float));
    fprintf(fp, STR_FLAG_ONE_LINE);
    fwprintf(fp, STR_FMT_WSTR_LINE, MMD_APP_PTR(app, 0xa4cfcu));
    fprintf(fp, STR_FLAG_ONE_LINE);

    HMENU menu = GetMenu(hwnd);
    fprintf(fp, ini_bool_str((GetMenuState(menu, 0x119, 0) & MF_CHECKED) != 0));
    fprintf(fp, STR_FLAG_ONE_LINE);

    menu = GetMenu(hwnd);
    fprintf(fp, ini_bool_str((GetMenuState(menu, 0x12d, 0) & MF_CHECKED) != 0));

    fclose(fp);
}

LRESULT mmd_main_wndproc(HWND hwnd, uint32_t msg, HDROP wparam, HWND lparam)
{
    uint8_t *app = g_mmd_app_bytes;
    MMD_APP_FIELD(app, MMD_OFF_NEED_REDRAW, uint32_t) = 1;

    switch (msg) {
    case WM_CREATE:
        if ((char)mmd_create_main_controls(hwnd) == '\0') {
            exit(1);
        }
        return 0;

    case WM_DESTROY:
        save_window_settings_ini(hwnd);
        PostQuitMessage(0);
        return 0;

    case WM_SIZE:
        MMD_APP_FIELD(app, MMD_OFF_RESIZE_READY, uint8_t) = 0;
        mmd_ui_mode_refresh((uint64_t)app);
        MMD_APP_FIELD(g_mmd_app_bytes, MMD_OFF_RESIZE_READY, uint8_t) = 1;
        return 0;

    case WM_PAINT:
        mmd_timeline_paint();
        return 0;

    case WM_CLOSE: {
        int is_en = (MMD_APP_FIELD(app, MMD_OFF_ENGLISH_UI, char) != '\0');
        char *text = NULL;
        char *caption = NULL;

        if (MMD_APP_FIELD(app, MMD_OFF_CONFIRM_EXIT, char) != '\0') {
            text    = is_en ? STR_EXIT_MSG_CONFIRM_EN : STR_EXIT_MSG_CONFIRM_JP;
            caption = is_en ? STR_EXIT_TITLE_EN       : STR_EXIT_TITLE_JP;
        } else if (MMD_APP_FIELD(app, MMD_OFF_DIRTY_FLAG, char) != '\0') {
            text    = is_en ? STR_EXIT_MSG_DIRTY_EN   : STR_EXIT_MSG_DIRTY_JP;
            caption = is_en ? STR_EXIT_TITLE_EN       : STR_EXIT_TITLE_JP;
        } else {
            return DefWindowProcA(hwnd, msg, (uint64_t)wparam, (uint64_t)lparam);
        }

        if (MessageBoxA(hwnd, text, caption, 0x40001u) != IDOK) {
            return 0;
        }
        return DefWindowProcA(hwnd, msg, (uint64_t)wparam, (uint64_t)lparam);
    }

    case WM_ERASEBKGND:
        return 0;

    case WM_NOTIFY:
        return mmd_motion_041(hwnd, msg, (uint64_t)wparam, lparam);

    case WM_COMMAND:
        mmd_command_dispatch(lparam, (uint64_t)wparam);
        return 0;

    case WM_TIMER:
        if (wparam == (void *)100) {
            KillTimer(hwnd, 100);
            app = g_mmd_app_bytes;
            mmd_wav_close(MMD_APP_FIELD(app, MMD_OFF_DSOUND_OBJ, uint64_t));
            MMD_APP_FIELD(app, MMD_OFF_SOUND_READY, uint8_t) = 1;
        } else if (wparam == (void *)101) {
            KillTimer(hwnd, 101);
            app = g_mmd_app_bytes;
            char count = (char)(MMD_APP_FIELD(app, MMD_OFF_TIMER_COUNT, char) + 1);
            MMD_APP_FIELD(app, MMD_OFF_TIMER_COUNT, char) = count;
            if (count >= 1 && count <= 3) {
                SetTimer(hwnd, 101, 1500, NULL);
            }
        }
        return 0;

    case WM_HSCROLL:
        mmd_ui_024(lparam, (uint64_t)wparam);
        return 0;

    case WM_VSCROLL:
        mmd_ui_025((uint64_t)app, lparam, (uint64_t)wparam);
        return 0;

    case WM_CTLCOLORSTATIC:
        return mmd_ui_011((uint32_t)(uintptr_t)lparam);

    case WM_MOUSEMOVE:
        mmd_cursor_hit_test((uint32_t)(uintptr_t)lparam & 0xffffu,
                            (uint32_t)((uint64_t)lparam >> 16));
        return 0;

    case WM_LBUTTONDOWN:
        SetCapture(MMD_APP_FIELD(app, MMD_OFF_MAIN_HWND, HWND));
        mmd_ui_021();
        return 0;

    case WM_LBUTTONUP:
        ReleaseCapture();
        mmd_ui_022();
        return 0;

    case WM_LBUTTONDBLCLK:
        mmd_ui_023();
        return 0;

    case WM_RBUTTONDOWN:
    case WM_MBUTTONDOWN:
        SetCapture(MMD_APP_FIELD(app, MMD_OFF_MAIN_HWND, HWND));
        return 0;

    case WM_RBUTTONUP:
    case WM_MBUTTONUP:
        ReleaseCapture();
        return 0;

    case WM_RBUTTONDBLCLK:
        mmd_mouse_drag_control();
        return 0;

    case WM_MOUSEWHEEL:
        mmd_ui_026((uint32_t)((uint64_t)wparam >> 16) & 0xffffu);
        return 0;

    case WM_DROPFILES:
        mmd_drag_drop_files(wparam);
        return 0;

    case WM_PRINTCLIENT:
        mmd_ui_009((uint64_t)app, wparam);
        mmd_ui_004((uint64_t)g_mmd_app_bytes, wparam);
        return 0;

    default:
        return DefWindowProcA(hwnd, msg, (uint64_t)wparam, (uint64_t)lparam);
    }
}
