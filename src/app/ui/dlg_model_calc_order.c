#include "mmd_unit.h"

#define IDC_MAIN_MODEL_COMBO  0x1b4
#define IDC_ORDER_LIST        0x274
#define IDC_BTN_MOVE_UP       0x276
#define IDC_BTN_MOVE_DOWN     0x277
#define IDC_BTN_APPLY         0x278

static void move_listbox_entry(HWND list, int from_idx, int to_idx, char *buf)
{
    SendMessageA(list, LB_GETTEXT,      (WPARAM)from_idx, (LPARAM)buf);
    SendMessageA(list, LB_DELETESTRING, (WPARAM)from_idx, 0);
    SendMessageA(list, LB_INSERTSTRING, (WPARAM)to_idx,   (LPARAM)buf);
    SendMessageA(list, LB_SETCURSEL,    (WPARAM)to_idx,   0);
}

static void free_order_buffer(uint8_t *app)
{
    void *buf = MMD_APP_FIELD(app, MMD_OFF_ORDER_TMP_BUF, void *);
    if (buf != NULL) {
        operator_delete__(buf);
        MMD_APP_FIELD(app, MMD_OFF_ORDER_TMP_BUF, void *) = NULL;
    }
}

uint64_t mmd_dlg_model_calc_order(HWND hwnd, int msg, short ctrl_id)
{
    char item_text[112];
    uint8_t *app = g_mmd_app_bytes;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }

        HWND main_hwnd = MMD_APP_FIELD(app, MMD_OFF_MAIN_HWND, HWND);
        int count = (int)SendMessageA(GetDlgItem(main_hwnd, IDC_MAIN_MODEL_COMBO), CB_GETCOUNT, 0, 0);
        DAT_140144600 = count - 1;
        mmd_project_010(hwnd);
        return 0;
    }

    if (msg != WM_COMMAND) {
        return 0;
    }

    HWND list = GetDlgItem(hwnd, IDC_ORDER_LIST);

    if (ctrl_id == IDC_BTN_MOVE_UP) {
        int sel = (int)SendMessageA(list, LB_GETCURSEL, 0, 0);
        if (sel > 0) {
            move_listbox_entry(list, sel, sel - 1, item_text);
            uint32_t *order = MMD_APP_FIELD(g_mmd_app_bytes, MMD_OFF_ORDER_TMP_BUF, uint32_t *);
            uint32_t tmp    = order[sel - 1];
            order[sel - 1]  = order[sel];
            order[sel]      = tmp;
        }
    } else if (ctrl_id == IDC_BTN_MOVE_DOWN) {
        int sel = (int)SendMessageA(list, LB_GETCURSEL, 0, 0);
        if (sel != -1 && sel < DAT_140144600 - 1) {
            move_listbox_entry(list, sel, sel + 1, item_text);
            uint32_t *order = MMD_APP_FIELD(g_mmd_app_bytes, MMD_OFF_ORDER_TMP_BUF, uint32_t *);
            uint32_t tmp    = order[sel + 1];
            order[sel + 1]  = order[sel];
            order[sel]      = tmp;
        }
    } else if (ctrl_id == IDC_BTN_APPLY) {
        int32_t *order = MMD_APP_FIELD(app, MMD_OFF_ORDER_TMP_BUF, int32_t *);
        uint8_t **models = (uint8_t **)(app + MMD_OFF_MODEL_ARRAY);
        for (int i = 0; i < DAT_140144600; i++) {
            uint8_t *model = models[order[i]];
            model[0x3109] = (uint8_t)i;
        }
        EndDialog(hwnd, IDOK);
        free_order_buffer(g_mmd_app_bytes);
    } else if (ctrl_id == IDCANCEL) {
        EndDialog(hwnd, IDCANCEL);
        free_order_buffer(g_mmd_app_bytes);
    }

    return 0;
}
