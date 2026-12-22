#include "mmd_unit.h"

#define IDC_MAIN_MODEL_COMBO  0x1b4
#define IDC_MAIN_DISP_COMBO   0x1c1
#define IDC_MAIN_OP_COMBO     0x1da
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

uint64_t mmd_dlg_model_draw_order(HWND hwnd, int msg, short ctrl_id)
{
    char item_text[112];
    uint8_t *app = g_mmd_app_bytes;

    if (msg == WM_INITDIALOG) {
        if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
            SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE);
        }

        HWND main_hwnd = MMD_APP_FIELD(app, MMD_OFF_MAIN_HWND, HWND);
        HWND model_cb  = GetDlgItem(main_hwnd, IDC_MAIN_MODEL_COMBO);
        int count      = (int)SendMessageA(model_cb, CB_GETCOUNT, 0, 0);

        uint64_t alloc_bytes = ((uint64_t)(int64_t)count > (UINT64_MAX / 4u))
            ? UINT64_MAX
            : (uint64_t)(int64_t)count * 4u;
        DAT_140144604 = count;
        MMD_APP_FIELD(app, MMD_OFF_ORDER_TMP_BUF, void *) = operator_new(alloc_bytes);

        HWND list = GetDlgItem(hwnd, IDC_ORDER_LIST);
        for (int i = 1; i < DAT_140144604; i++) {
            SendMessageA(model_cb, CB_GETLBTEXT, (WPARAM)i, (LPARAM)item_text);
            SendMessageA(list,     LB_ADDSTRING, 0,         (LPARAM)item_text);
        }
        mmd_project_009();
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
            uint32_t tmp    = order[sel];
            order[sel]      = order[sel + 1];
            order[sel + 1]  = tmp;
        }
    } else if (ctrl_id == IDC_BTN_MOVE_DOWN) {
        int sel = (int)SendMessageA(list, LB_GETCURSEL, 0, 0);
        if (sel != -1 && sel < DAT_140144604 - 2) {
            move_listbox_entry(list, sel, sel + 1, item_text);
            uint32_t *order = MMD_APP_FIELD(g_mmd_app_bytes, MMD_OFF_ORDER_TMP_BUF, uint32_t *);
            uint32_t tmp    = order[sel + 2];
            order[sel + 2]  = order[sel + 1];
            order[sel + 1]  = tmp;
        }
    } else if (ctrl_id == IDC_BTN_APPLY) {
        HWND main_hwnd = MMD_APP_FIELD(app, MMD_OFF_MAIN_HWND, HWND);
        HWND cb_model  = GetDlgItem(main_hwnd, IDC_MAIN_MODEL_COMBO);
        HWND cb_op     = GetDlgItem(main_hwnd, IDC_MAIN_OP_COMBO);
        HWND cb_disp   = GetDlgItem(main_hwnd, IDC_MAIN_DISP_COMBO);

        SendMessageA(cb_model, CB_RESETCONTENT, 0, 0);
        SendMessageA(cb_op,    CB_RESETCONTENT, 0, 0);
        SendMessageA(cb_disp,  CB_RESETCONTENT, 0, 0);

        if (MMD_APP_FIELD(app, MMD_OFF_ENGLISH_UI, char) == '\0') {
            SendMessageW(cb_model, CB_ADDSTRING, 0, 0x1012b6d0);
            SendMessageW(cb_op,    CB_ADDSTRING, 0, 0x1012b770);
            SendMessageW(cb_disp,  CB_ADDSTRING, 0, 0x1012b740);
        } else {
            SendMessageA(cb_model, CB_ADDSTRING, 0, 0x1012b6b8);
            SendMessageA(cb_op,    CB_ADDSTRING, 0, 0x1012b768);
            SendMessageA(cb_disp,  CB_ADDSTRING, 0, 0x1012b73c);
        }

        for (int i = 0; i < DAT_140144604 - 1; i++) {
            SendMessageA(list,     LB_GETTEXT,   (WPARAM)i, (LPARAM)item_text);
            SendMessageA(cb_model, CB_ADDSTRING, 0,         (LPARAM)item_text);
            SendMessageA(cb_op,    CB_ADDSTRING, 0,         (LPARAM)item_text);
            SendMessageA(cb_disp,  CB_ADDSTRING, 0,         (LPARAM)item_text);
        }
        SendMessageA(cb_model, CB_SETCURSEL, 0, 0);

        app = g_mmd_app_bytes;
        int32_t *order = MMD_APP_FIELD(app, MMD_OFF_ORDER_TMP_BUF, int32_t *);
        uint8_t **models_base = (uint8_t **)(app + 0xbe0u);
        for (int i = 1; i < DAT_140144604; i++) {
            uint8_t *model = models_base[order[i]];
            model[0x3108] = (uint8_t)i;
        }

        mmd_motion_026((int64_t)app);
        EndDialog(hwnd, IDOK);
        free_order_buffer(g_mmd_app_bytes);
    } else if (ctrl_id == IDCANCEL) {
        EndDialog(hwnd, IDCANCEL);
        free_order_buffer(g_mmd_app_bytes);
    }

    return 0;
}
