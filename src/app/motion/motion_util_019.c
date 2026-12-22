#include "mmd_unit.h"

uint64_t mmd_motion_019(int64_t ctx, int arg, int n, int flags, int mode)
{
  float fx;
  int x;
  HPEN h;
  HGDIOBJ h_00;
  int x_00;
  int i;
  int y;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;

  i = 1;
  y = 0x7e;
  h = CreatePen(0, 1, 0xff0000);
  h_00 = SelectObject(*(HDC *)(ctx + 0x308), h);
  fx = 100.0f;
  x = 0;
  do {
    ft = (float)i / fx;
    fy = (float)arg * ft;
    fz = (float)n * ft;
    fw = (float)(flags - arg) * ft + (float)arg;
    fs = (float)(mode - n) * ft + (float)n;
    fy = (fw - fy) * ft + fy;
    fz = (fs - fz) * ft + fz;
    x_00 = (int)((((((float)(0x80 - flags) * ft + (float)flags) - fw) * ft + fw) -
                 fy) * ft + fy);
    MoveToEx(*(HDC *)(ctx + 0x308), x, y, (LPPOINT)0x0);
    y = 0x7e - (int)((((((float)(0x80 - mode) * ft + (float)mode) - fs) * ft + fs)
                     - fz) * ft + fz);
    LineTo(*(HDC *)(ctx + 0x308), x_00, y);
    i++;
    x = x_00;
  } while (i < 100);
  SelectObject(*(HDC *)(ctx + 0x308), h_00);
                    DeleteObject(h);
  return;
}
