#include "mmd_unit.h"

void mmd_ui_010(HDC a0, int a1, int a2, int a3, int a4, COLORREF a5, COLORREF a6)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  void *mem;
  void *obj;
  void *vp;
  void *vp0;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_val4 (*((short *)(mmd_stack_frame + 0x20)))
#define s_val5 (*((uint16_t *)(mmd_stack_frame + 0x22)))
#define s_val6 (*((short *)(mmd_stack_frame + 0x24)))
#define s_val7 (*((uint16_t *)(mmd_stack_frame + 0x26)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x2c)))
#define s_val10 (*((short *)(mmd_stack_frame + 0x30)))
#define s_val11 (*((uint16_t *)(mmd_stack_frame + 0x32)))
#define s_val12 (*((short *)(mmd_stack_frame + 0x34)))
#define s_val13 (*((uint16_t *)(mmd_stack_frame + 0x36)))

  if (a5 == a6) {
    mem = CreatePen(0, 1, a5);
    obj = CreateSolidBrush(a5);
    vp = SelectObject(a0, mem);
    vp0 = SelectObject(a0, obj);
    Rectangle(a0, a1, a2, a3, a4);
    SelectObject(a0, vp);
    DeleteObject(mem);
    SelectObject(a0, vp0);
    DeleteObject(obj);
  } else {
    s_val4 = (uint16_t)a5 * 0x100;
    s_val7 = 0;
    s_val13 = 0;
    s_val0 = 0;
    s_val6 = (short)(a5 >> 0x10) * 0x100;
    s_val5 = (uint16_t)a5 & 0xff00;
    s_val10 = (uint16_t)a6 * 0x100;
    s_val11 = (uint16_t)a6 & 0xff00;
    s_val12 = (short)(a6 >> 0x10) * 0x100;
    s_val9 = a4;
    s_val1 = 1;
    s_val2 = a1;
    s_val3 = a2;
    s_val8 = a3;
    GradientFill(a0, &s_val2, 2, &s_val0, 1, 1);
  }
  mem = CreatePen(0, 1, 0);
  obj = SelectObject(a0, mem);
  MoveToEx(a0, a1, a2, NULL);
  LineTo(a0, a3, a2);
  LineTo(a0, a3, a4);
  LineTo(a0, a1, a4);
  LineTo(a0, a1, a2);
  SelectObject(a0, obj);
  DeleteObject(mem);
}
