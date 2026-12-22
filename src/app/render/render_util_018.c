#include "mmd_unit.h"

LRESULT mmd_render_018(HWND wnd, uint32_t arg, HDC dc, LPARAM n)
{
  unsigned char mmd_stack_frame[0x98] __attribute__((aligned(16)));
  int64_t app;
  HDC hdc;
  LRESULT LVar2;
#define s_val0 (*((tagRECT *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((tagPAINTSTRUCT *)(mmd_stack_frame + 0x20)))

  app = g_mmd_app_ctx;
  if (arg < 0x201) {
    if (arg == 0x200) {
      *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
      mmd_viewport_gizmo_hover((uint32_t)n & 0xffff, (uint32_t)((uint64_t)n >> 0x10));
    } else if (arg == 3) {
      mmd_render_020(g_mmd_app_ctx);
    } else if (arg == 5) {
      *(uint32_t *)(g_mmd_app_ctx + 0xa1e18) = 1;
      mmd_render_020(app);
      mmd_ui_003(g_mmd_app_ctx);
    } else if (arg == 0xf) {
      GetClientRect(wnd, &s_val0);
      hdc = BeginPaint(wnd, &s_val1);
      BitBlt(hdc, 0, 0, s_val0.right, *(int *)(g_mmd_app_ctx + 0xa1df0), NULL, 0, 0, 0x42);
      BitBlt(hdc, 0, 0, *(int *)(g_mmd_app_ctx + 0xa1dec), s_val0.bottom, NULL, 0, 0, 0x42);
      BitBlt(hdc, *(int *)(g_mmd_app_ctx + 0xa1df4), 0, s_val0.right, s_val0.bottom, NULL, 0, 0,
             0x42);
      BitBlt(hdc, 0, *(int *)(g_mmd_app_ctx + 0xa1df8), s_val0.right, s_val0.bottom, NULL, 0, 0,
             0x42);
      mmd_ui_004(g_mmd_app_ctx, hdc);
      EndPaint(wnd, &s_val1);
    } else if (arg == 0x10) {
      mmd_render_019(g_mmd_app_ctx);
    } else {
      if (arg != 0x111) goto L1;
      mmd_render_021((short)dc);
    }
  } else if (arg == 0x201) {
    SetCapture(*(HWND *)(g_mmd_app_ctx + 0xa1de0));
  } else if (arg == 0x202) {
    ReleaseCapture();
  } else if (arg == 0x206) {
    mmd_mouse_drag_control();
  } else if (arg == 0x20a) {
    *(float *)(g_mmd_app_ctx + 0xa1900) =
         (float)(int)(short)((uint64_t)dc >> 0x10) * 0.05f +
         *(float *)(g_mmd_app_ctx + 0xa1900);
    mmd_ui_006(app);
  } else {
    if (arg != 0x318) {
L1:
      LVar2 = DefWindowProcA(wnd, arg, (WPARAM)dc, n);
      return LVar2;
    }
    mmd_ui_004(g_mmd_app_ctx, dc);
  }
  return 0;
}
