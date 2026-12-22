#include "mmd_unit.h"

uint64_t mmd_startup_005(int64_t ctx)
{
  HPEN pHVar1;
  HBRUSH h;
  HGDIOBJ h_00;
  HGDIOBJ h_01;

  pHVar1 = CreatePen(0, 1, 0xffffff);
  h = CreateSolidBrush(0xffffff);
  h_00 = SelectObject(*(HDC *)(ctx + 0x2f8), pHVar1);
  h_01 = SelectObject(*(HDC *)(ctx + 0x2f8), h);
  SelectObject(*(HDC *)(ctx + 0x308), pHVar1);
  SelectObject(*(HDC *)(ctx + 0x308), h);
  Rectangle(*(HDC *)(ctx + 0x2f8), 0, 0, *(int *)(*(int64_t *)(ctx + 0xa16e0) + 0x3a9c8), 0x31)
  ;
  Rectangle(*(HDC *)(ctx + 0x308), 0, 0, 0x7f, 0x7f);
  SelectObject(*(HDC *)(ctx + 0x2f8), h_00);
  SelectObject(*(HDC *)(ctx + 0x308), h_00);
  DeleteObject(pHVar1);
  SelectObject(*(HDC *)(ctx + 0x2f8), h_01);
  SelectObject(*(HDC *)(ctx + 0x308), h_01);
  DeleteObject(h);
  pHVar1 = CreatePen(0, 1, 0);
  SelectObject(*(HDC *)(ctx + 0x2f8), pHVar1);
  MoveToEx(*(HDC *)(ctx + 0x2f8), 0, 0x19, (LPPOINT)0x0);
  LineTo(*(HDC *)(ctx + 0x2f8), *(int *)(*(int64_t *)(ctx + 0xa16e0) + 0x3a9c8), 0x19);
  SelectObject(*(HDC *)(ctx + 0x2f8), h_00);
                    DeleteObject(pHVar1);
  return;
}
