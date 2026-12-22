#include "mmd_unit.h"

#define IDC_SHIFT_OFFSET    0x268
#define STR_DEFAULT_SHIFT   0x1012b384

uint64_t mmd_dlg_frame_shift(HWND hwnd, int msg, short ctrl_id)
{
    char text_buf[256];
    uint8_t *app = g_mmd_app_bytes;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }

        HWND edit = GetDlgItem(hwnd, IDC_SHIFT_OFFSET);
        SendMessageA(edit, EM_REPLACESEL, 0, STR_DEFAULT_SHIFT);
        SetFocus(edit);
        int len = GetWindowTextLengthA(edit);
        SendMessageA(edit, EM_SETSEL, 0, (LPARAM)len);
        return 0;
    }

    if (msg == WM_COMMAND) {
        if (ctrl_id == IDOK) {
            GetWindowTextA(GetDlgItem(hwnd, IDC_SHIFT_OFFSET), text_buf, 20);
            MMD_APP_FIELD(app, MMD_OFF_FRAME_SHIFT, int) = atoi(text_buf);
            EndDialog(hwnd, IDOK);
        } else if (ctrl_id == IDCANCEL) {
            EndDialog(hwnd, IDCANCEL);
        }
    }

    return 0;
}
