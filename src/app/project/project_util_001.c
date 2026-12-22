#include "mmd_unit.h"

uint64_t mmd_project_001(int64_t app, HWND wnd, HDC dc, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  LOGFONTA *lplf;
  HFONT h;
  HGDIOBJ h_00;
#define s_val0 (*((tagRECT *)(mmd_stack_frame + 0x10)))
#define s_buf (*((CHAR (*)[256])(mmd_stack_frame + 0x20)))

  (*(uint64_t*)((char*)&s_val0 + 0)) = *ptr;
  (*(uint64_t*)((char*)&s_val0 + 8)) = ptr[1];
  GetWindowTextA(wnd, s_buf, 0x100);
  SetBkMode(dc, 1);
  lplf = GlobalAlloc(0x40, 0x3c);
  if (*(char *)(app + 0xa1b90) == '\0') {
    strcpy_s(lplf->lfFaceName, 0x20, &DAT_14012b4f8);
    lplf->lfHeight = 0xc;
  } else {
    strcpy_s(lplf->lfFaceName, 0x20, "Tahoma");
    lplf->lfHeight = 0xd;
  }
  lplf->lfWeight = 700;
  lplf->lfWidth = 0;
  lplf->lfEscapement = 0;
  lplf->lfItalic = '\0';
  lplf->lfUnderline = '\0';
  lplf->lfCharSet = 0x80;
  h = CreateFontIndirectA(lplf);
  h_00 = SelectObject(dc, h);
  DrawTextA(dc, s_buf, -1, &s_val0, 0x25);
  SelectObject(dc, h_00);
  DeleteObject(h);
  GlobalFree(lplf);
  return;
}
