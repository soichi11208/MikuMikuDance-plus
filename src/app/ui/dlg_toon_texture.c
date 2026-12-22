#include "mmd_unit.h"

uint64_t mmd_dlg_toon_texture(HWND wnd, int arg, short n)
{
  char flag;
  INT_PTR nResult;

  if (arg == WM_INITDIALOG) {
    if (*(int64_t *)(g_mmd_app_ctx + 0xa1de0) != 0) {
      SetWindowPos(wnd, HWND_TOPMOST, 0, 0, 0, 0, 3);
    }
    mmd_project_023(wnd);
    return 0;
  }
  if (arg != 0x111) {
    return 0;
  }
  if (n == 1) {
    flag = mmd_toon_texture_dialog(wnd);
    nResult = 1;
    if (flag != '\0') goto L1;
  } else if (n != 2) {
    return 0;
  }
  nResult = 2;
L1:
  EndDialog(wnd, nResult);
  return 0;
}
