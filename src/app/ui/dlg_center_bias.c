#include "mmd_unit.h"

#define IDC_SCREEN_WIDTH    0x26d
#define IDC_SCREEN_HEIGHT   0x26e

uint64_t mmd_dlg_center_bias(HWND hwnd, int msg, short ctrl_id)
{
    char text_buf[256];
    uint8_t *app = g_mmd_app_bytes;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }

        HWND edit_w = GetDlgItem(hwnd, IDC_SCREEN_WIDTH);
        sprintf_s(text_buf, sizeof(text_buf), "%3d");
        SendMessageA(edit_w, EM_REPLACESEL, 0, (LPARAM)text_buf);

        HWND edit_h = GetDlgItem(hwnd, IDC_SCREEN_HEIGHT);
        sprintf_s(text_buf, sizeof(text_buf), "%3d");
        SendMessageA(edit_h, EM_REPLACESEL, 0, (LPARAM)text_buf);

        SetFocus(edit_w);
        int len = GetWindowTextLengthA(edit_w);
        SendMessageA(edit_w, EM_SETSEL, 0, (LPARAM)len);
        return 0;
    }

    if (msg == WM_COMMAND) {
        if (ctrl_id == IDOK) {
            GetWindowTextA(GetDlgItem(hwnd, IDC_SCREEN_WIDTH), text_buf, 20);
            int width = atoi(text_buf);

            GetWindowTextA(GetDlgItem(hwnd, IDC_SCREEN_HEIGHT), text_buf, 20);
            int height = atoi(text_buf);

            uint8_t *engine_ctx = MMD_APP_FIELD(app, MMD_OFF_ENGINE_CTX, uint8_t *);
            int max_width  = *(int *)(engine_ctx + 0x3aa7cu);
            int max_height = *(int *)(engine_ctx + 0x3aa80u);

            if (width > max_width || height > max_height) {
                char *msg_text = (MMD_APP_FIELD(app, MMD_OFF_ENGLISH_UI, char) != '\0')
                    ? "too big for your PC!"
                    : &DAT_14012f9e8;
                MessageBoxA(hwnd, msg_text, "", 0);
            } else {
                MMD_APP_FIELD(app, MMD_OFF_SCREEN_WIDTH, int)  = width;
                MMD_APP_FIELD(app, MMD_OFF_SCREEN_HEIGHT, int) = height;
                EndDialog(hwnd, IDOK);
            }
        } else if (ctrl_id == IDCANCEL) {
            EndDialog(hwnd, IDCANCEL);
        }
    }

    return 0;
}
