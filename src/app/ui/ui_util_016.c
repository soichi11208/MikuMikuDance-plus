#include "mmd_unit.h"

uint64_t mmd_ui_show_error_box(int64_t app, DWORD err_code)
{
  HLOCAL msg_buf = NULL;
  char text[256];

  FormatMessageA(0x1300, NULL, err_code, 0x400, (LPSTR)&msg_buf, 0, NULL);
  sprintf_s(text, sizeof(text), "%s: %d:%s\n",
            (const char *)0x101319d0ULL, (int)err_code,
            msg_buf ? (const char *)msg_buf : "");
  MessageBoxA(*(HWND *)(app + MMD_OFF_MAIN_HWND), text, "error", 0);
  LocalFree(msg_buf);
  return 0;
}
