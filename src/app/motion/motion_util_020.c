#include "mmd_unit.h"

uint64_t mmd_motion_020(int64_t ctx, int arg, int n, int flags, int mode)
{
  HPEN pHVar1;
  HGDIOBJ h;

  pHVar1 = CreatePen(0, 2, 0xff);
  h = SelectObject(*(HDC *)(ctx + 0x308), pHVar1);
  *(char *)(ctx + 0x9e4d7) = (char)flags;
  *(char *)(ctx + 0x9e4d8) = '\x7f' - (char)mode;
  *(char *)(ctx + 0x9e4d6) = '\x7f' - (char)n;
  *(char *)(ctx + 0x9e4d5) = (char)arg;
  MoveToEx(*(HDC *)(ctx + 0x308), arg - 3, 0x7c - n, (LPPOINT)0x0);
  LineTo(*(HDC *)(ctx + 0x308), arg + 3, 0x82 - n);
  MoveToEx(*(HDC *)(ctx + 0x308), arg + 3, 0x7c - n, (LPPOINT)0x0);
  LineTo(*(HDC *)(ctx + 0x308), arg - 3, 0x82 - n);
  MoveToEx(*(HDC *)(ctx + 0x308), flags - 3, 0x7c - mode, (LPPOINT)0x0);
  LineTo(*(HDC *)(ctx + 0x308), flags + 3, 0x82 - mode);
  MoveToEx(*(HDC *)(ctx + 0x308), flags + 3, 0x7c - mode, (LPPOINT)0x0);
  LineTo(*(HDC *)(ctx + 0x308), flags - 3, 0x82 - mode);
  SelectObject(*(HDC *)(ctx + 0x308), h);
  DeleteObject(pHVar1);
  pHVar1 = CreatePen(0, 0, 0);
  SelectObject(*(HDC *)(ctx + 0x308), pHVar1);
  MoveToEx(*(HDC *)(ctx + 0x308), 0, 0x7f, (LPPOINT)0x0);
  LineTo(*(HDC *)(ctx + 0x308), arg, 0x7f - n);
  MoveToEx(*(HDC *)(ctx + 0x308), 0x7f, 0, (LPPOINT)0x0);
  LineTo(*(HDC *)(ctx + 0x308), flags, 0x7f - mode);
  SelectObject(*(HDC *)(ctx + 0x308), h);
                    DeleteObject(pHVar1);
  return;
}
