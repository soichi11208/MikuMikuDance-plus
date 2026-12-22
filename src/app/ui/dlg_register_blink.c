#include "mmd_unit.h"

#define IDC_BLINK_MIN_FRAME 0x26a
#define IDC_BLINK_MAX_FRAME 0x26b

uint64_t mmd_dlg_register_blink(HWND hwnd, int msg, short ctrl_id)
{
    char text_buf[256];
    uint8_t *app = g_mmd_app_bytes;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }
        return 0;
    }

    if (msg == WM_COMMAND) {
        if (ctrl_id == IDOK) {
            GetWindowTextA(GetDlgItem(hwnd, IDC_BLINK_MIN_FRAME), text_buf, 20);
            MMD_APP_FIELD(app, MMD_OFF_BLINK_MIN, int) = atoi(text_buf);

            GetWindowTextA(GetDlgItem(hwnd, IDC_BLINK_MAX_FRAME), text_buf, 20);
            MMD_APP_FIELD(app, MMD_OFF_BLINK_MAX, int) = atoi(text_buf);

            EndDialog(hwnd, IDOK);
        } else if (ctrl_id == IDCANCEL) {
            EndDialog(hwnd, IDCANCEL);
        }
    }

    return 0;
}
