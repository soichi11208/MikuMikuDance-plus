#include "mmd_unit.h"

#define IDC_MAIN_RANGE_START 0x1a9
#define IDC_MAIN_RANGE_END   0x1aa
#define IDC_SCALE_FACTOR     0x25d
#define IDC_RANGE_START      0x2ae
#define IDC_RANGE_END        0x2af
#define IDC_CHK_BONE         0x2b0
#define IDC_CHK_MORPH        0x2b1
#define IDC_CHK_CAMERA       0x2b2
#define STR_DEFAULT_SCALE    0x1012fa14

uint64_t mmd_dlg_time_scale(HWND hwnd, int msg, short ctrl_id)
{
    char text_buf[256];
    uint8_t *app = g_mmd_app_bytes;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }

        HWND main_hwnd = MMD_APP_FIELD(app, MMD_OFF_MAIN_HWND, HWND);

        GetWindowTextA(GetDlgItem(main_hwnd, IDC_MAIN_RANGE_START), text_buf, 8);
        atoi(text_buf);
        sprintf_s(text_buf, sizeof(text_buf), "%d");
        HWND edit_start = GetDlgItem(hwnd, IDC_RANGE_START);
        SendMessageA(edit_start, EM_REPLACESEL, 0, (LPARAM)text_buf);

        GetWindowTextA(GetDlgItem(main_hwnd, IDC_MAIN_RANGE_END), text_buf, 8);
        atoi(text_buf);
        sprintf_s(text_buf, sizeof(text_buf), "%d");
        SendMessageA(GetDlgItem(hwnd, IDC_RANGE_END), EM_REPLACESEL, 0, (LPARAM)text_buf);

        HWND edit_scale = GetDlgItem(hwnd, IDC_SCALE_FACTOR);
        SendMessageA(edit_scale, EM_REPLACESEL, 0, STR_DEFAULT_SCALE);
        SetFocus(edit_scale);
        SendMessageA(edit_scale, EM_SETSEL, 0, 3);

        SendMessageA(GetDlgItem(hwnd, IDC_CHK_BONE),   BM_SETCHECK, 1, 0);
        SendMessageA(GetDlgItem(hwnd, IDC_CHK_MORPH),  BM_SETCHECK, 1, 0);
        SendMessageA(GetDlgItem(hwnd, IDC_CHK_CAMERA), BM_SETCHECK, 1, 0);

        SetFocus(edit_start);
        int len = GetWindowTextLengthA(edit_start);
        SendMessageA(edit_start, EM_SETSEL, 0, (LPARAM)len);
        return 0;
    }

    if (msg == WM_COMMAND) {
        if (ctrl_id == IDOK) {
            mmd_render_012(hwnd);
            EndDialog(hwnd, IDOK);
        } else if (ctrl_id == IDCANCEL) {
            EndDialog(hwnd, IDCANCEL);
        }
    }

    return 0;
}
