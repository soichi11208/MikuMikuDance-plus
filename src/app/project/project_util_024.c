#include "mmd_unit.h"

uint8_t mmd_toon_texture_dialog(HWND wnd)
{
  unsigned char mmd_stack_frame[0x678] __attribute__((aligned(16)));
  char flag;
  int64_t off;
  wchar_t addr;
  int64_t app;
  HWND hWnd;
  uint64_t v;
  int64_t v0;
  char *lpCaption;
  wchar_t *wptr;
  int i;
  int64_t j;
  uint8_t ok;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((wchar_t * *)(mmd_stack_frame + 0x30)))
#define s_wbuf (*((wchar_t (*)[128])(mmd_stack_frame + 0x40)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x140)))
#define s_wbuf0 (*((wchar_t (*)[256])(mmd_stack_frame + 0x240)))
#define s_wbuf1 (*((wchar_t (*)[256])(mmd_stack_frame + 0x440)))

  app = g_mmd_app_ctx;
  v0 = 0;
  ok = 1;
  i = 1;
  j = 10;
  do {
    hWnd = GetDlgItem(wnd, i + 0x2c4);
    GetWindowTextA(hWnd, (LPSTR)s_wbuf, 0x100);
    sprintf_s(s_buf0, 0x100, "toon%02d.bmp");
    wptr = s_wbuf;
    off = -(int64_t)wptr;
    do {
      addr = *wptr;
      flag = *(char *)((int64_t)wptr + (int64_t)(s_buf0 + off));
      if ((char)addr != flag) break;
      wptr = (wchar_t *)((int64_t)wptr + 1);
    } while (flag != '\0');
    if ((char)addr != flag) {
      off = *(int64_t *)(app + 0xa16e0);
      wcscpy_s(s_wbuf0, 0x100, L"");
      if ((char)s_wbuf[0] != '\0') {
        mmd_model_006(off, (LPCSTR)s_wbuf, s_wbuf0);
      }
      s_ptr0 = s_wbuf0;
      swprintf_s(s_wbuf1, 0x100, L"%s%s");
      if (s_wbuf1[0] != L'\0') {
        v = mmd_texture_cache_load(*(int64_t *)(app + 0xa16e0), s_wbuf1);
        if ((char)v != '\0') {
          strcpy_s((char *)(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8)
                            + 0x3780 + v0), 100, (char *)s_wbuf);
          goto L1;
        }
      }
      s_ptr0 = s_wbuf;
      ok = 0;
      if (*(char *)(app + 0xa1b90) == '\0') {
        sprintf_s(s_buf0, 0x100, &DAT_1401310f0);
        lpCaption = &DAT_140131148;
      } else {
        sprintf_s(s_buf0, 0x100,
                  "Cannot find \'%s\'.\n\nPlease put \'%s\' in the same folder as model file (*.pmd)."
                 );
        lpCaption = "toon texture";
      }
      MessageBoxA(wnd, s_buf0, lpCaption, 0);
    }
L1:
    i++;
    v0 += 100;
    j--;
    if (j == 0) {
      return ok;
    }
  } while( true );
}
