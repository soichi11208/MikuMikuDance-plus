#include "mmd_unit.h"

#define IDC_BIAS_X          0x259
#define IDC_BIAS_Y          0x25a
#define IDC_BIAS_Z          0x25b
#define STR_DEFAULT_ZERO    0x1012fa10

uint64_t mmd_dlg_screen_size(HWND hwnd, int msg, short ctrl_id)
{
    char text_buf[256];
    uint8_t *app = g_mmd_app_bytes;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }

        HWND edit_x = GetDlgItem(hwnd, IDC_BIAS_X);
        SendMessageA(edit_x, EM_REPLACESEL, 0, STR_DEFAULT_ZERO);
        SendMessageA(GetDlgItem(hwnd, IDC_BIAS_Y), EM_REPLACESEL, 0, STR_DEFAULT_ZERO);
        SendMessageA(GetDlgItem(hwnd, IDC_BIAS_Z), EM_REPLACESEL, 0, STR_DEFAULT_ZERO);

        SetFocus(edit_x);
        int len = GetWindowTextLengthA(edit_x);
        SendMessageA(edit_x, EM_SETSEL, 0, (LPARAM)len);
        return 0;
    }

    if (msg == WM_COMMAND) {
        if (ctrl_id == IDOK) {
            GetWindowTextA(GetDlgItem(hwnd, IDC_BIAS_X), text_buf, 20);
            MMD_APP_FIELD(app, MMD_OFF_CENTER_BIAS_X, float) = (float)atof(text_buf);

            GetWindowTextA(GetDlgItem(hwnd, IDC_BIAS_Y), text_buf, 20);
            MMD_APP_FIELD(app, MMD_OFF_CENTER_BIAS_Y, float) = (float)atof(text_buf);

            GetWindowTextA(GetDlgItem(hwnd, IDC_BIAS_Z), text_buf, 20);
            MMD_APP_FIELD(app, MMD_OFF_CENTER_BIAS_Z, float) = (float)atof(text_buf);

            EndDialog(hwnd, IDOK);
        } else if (ctrl_id == IDCANCEL) {
            EndDialog(hwnd, IDCANCEL);
        }
    }

    return 0;
}
