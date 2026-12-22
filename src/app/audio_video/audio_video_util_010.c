#include "mmd_unit.h"

uint64_t mmd_wav_draw_waveform(int64_t *ctx, int arg, int n)
{
  int val;
  HPEN pHVar2;
  HBRUSH h;
  HGDIOBJ h_00;
  HGDIOBJ h_01;
  int x;
  int64_t i;
  int64_t j;
  int count;
  int right;

  right = n - 10;
  count = arg * 0xd + -0x65;
  pHVar2 = CreatePen(0, 1, 0xffffff);
  h = CreateSolidBrush(0xffffff);
  h_00 = SelectObject((HDC)ctx[2], pHVar2);
  h_01 = SelectObject((HDC)ctx[2], h);
  Rectangle((HDC)ctx[2], 0, 0, right, 0x32);
  SelectObject((HDC)ctx[2], h_00);
  DeleteObject(pHVar2);
  pHVar2 = CreatePen(0, 1, 0xff0000);
  SelectObject((HDC)ctx[2], pHVar2);
  x = 0;
  j = (int64_t)count;
  i = (int64_t)right;
  if (right > 0) {
    do {
      val = x + count;
      if (val > -1 && val < (int)ctx[0x50]) {
        MoveToEx((HDC)ctx[2], x, (int)*(char *)(j + *ctx), (LPPOINT)0x0);
        LineTo((HDC)ctx[2], x, (int)*(char *)(ctx[1] + j));
      }
      x++;
      j++;
      i--;
    } while (i != 0);
  }
  SelectObject((HDC)ctx[2], h_00);
  DeleteObject(pHVar2);
  pHVar2 = CreatePen(0, 1, 0);
  SelectObject((HDC)ctx[2], pHVar2);
  MoveToEx((HDC)ctx[2], 0, 0x19, (LPPOINT)0x0);
  LineTo((HDC)ctx[2], right, 0x19);
  SelectObject((HDC)ctx[2], h_00);
  SelectObject((HDC)ctx[2], h_01);
  DeleteObject(pHVar2);
                    DeleteObject(h);
  return;
}
