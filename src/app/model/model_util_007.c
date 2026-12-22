#include "mmd_unit.h"

uint64_t mmd_resolve_userfile_path(wchar_t *wpath, wchar_t *wstr)
{
  unsigned char mmd_stack_frame[0x248] __attribute__((aligned(16)));
  wchar_t off;
  wchar_t *wptr;
  uint64_t i;
#define s_buf (*((uint8_t (*)[28])(mmd_stack_frame + 0x10)))
#define s_wbuf (*((short (*)[2])(mmd_stack_frame + 0x2c)))
#define s_wbuf0 (*((wchar_t (*)[256])(mmd_stack_frame + 0x30)))

  wcscpy_s(s_wbuf0, 0x100, wstr);
  if (s_wbuf0[0] == L'\0') {
L1:
    *wpath = L'\0';
  } else {
    wptr = wcsstr(s_wbuf0, L"UserFile");
    if (wptr == NULL) {
      i = 0xffffffffffffffff;
      wptr = s_wbuf0;
      do {
        if (i == 0) break;
        i--;
        off = *wptr;
        wptr++;
      } while (off != L'\0');
      if (s_wbuf[~i] != 0x5c) goto L1;
    } else {
      *wptr = L'\0';
    }
    wcscpy_s(wpath, 0x100, s_wbuf0);
  }
  return;
}
