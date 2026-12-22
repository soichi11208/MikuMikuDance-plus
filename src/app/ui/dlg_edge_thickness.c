#include "mmd_unit.h"

#define IDC_EDGE_SLIDER     0x271
#define IDC_EDGE_EDIT       0x272
#define EDGE_EDIT_SUBPROC   0x10056d30

uint64_t mmd_dlg_edge_thickness(HWND hwnd, int msg, short ctrl_id)
{
    char text_buf[256];
    uint8_t *app = g_mmd_app_bytes;
    float scale = 100.0f;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }

        HWND edit = GetDlgItem(hwnd, IDC_EDGE_EDIT);
        MMD_APP_FIELD(app, MMD_OFF_EDGE_ORIG_PROC, LONG_PTR) =
            GetWindowLongPtrA(edit, GWLP_WNDPROC);
        SetWindowLongPtrA(edit, GWLP_WNDPROC, EDGE_EDIT_SUBPROC);

        sprintf_s(text_buf, sizeof(text_buf), "%3.2f");
        SendMessageA(edit, EM_REPLACESEL, 0, (LPARAM)text_buf);

        HWND slider = GetDlgItem(hwnd, IDC_EDGE_SLIDER);
        SendMessageA(slider, TBM_SETRANGEMIN, 0, 0);
        SendMessageA(slider, TBM_SETRANGEMAX, 0, 200);
        SendMessageA(slider, TBM_SETTICFREQ, 100, 0);

        float pos = MMD_APP_FIELD(app, MMD_OFF_EDGE_THICKNESS, float) * scale;
        SendMessageA(slider, TBM_SETPOS, 1, (LPARAM)(int)pos);
        return 0;
    }

    if (msg == WM_COMMAND) {
        if (ctrl_id == IDCANCEL) {
            DestroyWindow(hwnd);
            MMD_APP_FIELD(app, MMD_OFF_EDGE_DLG_HWND, uint64_t) = 0;
            return 1;
        }
        return 0;
    }

    if (msg == WM_HSCROLL) {
        MMD_APP_FIELD(app, MMD_OFF_NEED_REDRAW, uint32_t) = 1;

        HWND slider = GetDlgItem(hwnd, IDC_EDGE_SLIDER);
        int pos = (int)SendMessageA(slider, TBM_GETPOS, 0, 0);
        float thickness = (float)pos / scale;

        float *edge_params = (float *)(app + MMD_OFF_EDGE_THICKNESS);
        edge_params[0] = thickness;
        edge_params[1] = thickness;
        edge_params[2] = thickness;
        edge_params[3] = thickness;

        HWND edit = GetDlgItem(hwnd, IDC_EDGE_EDIT);
        int text_len = GetWindowTextLengthA(edit);
        SendMessageA(edit, EM_SETSEL, 0, (LPARAM)text_len);
        sprintf_s(text_buf, sizeof(text_buf), "%3.2f");
        SendMessageA(edit, EM_REPLACESEL, 0, (LPARAM)text_buf);
        return 1;
    }

    return 0;
}
