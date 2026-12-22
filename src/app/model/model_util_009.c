#include "mmd_unit.h"

int mmd_dshow_enum_codecs(HWND wnd, char arg)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  WCHAR WVar1;
  HRESULT HVar2;
  int val;
  LPSTR lpMultiByteStr;
  LRESULT LVar4;
  int64_t i;
  LPCWSTR pWVar6;
  uint32_t buf [2];
  int64_t *ptr;
#define s_ptr0 (*((int64_t * *)(mmd_stack_frame + 0x10)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x18)))
#define s_ptr2 (*((int64_t * *)(mmd_stack_frame + 0x20)))
#define s_wbuf (*((uint16_t (*)[4])(mmd_stack_frame + 0x28)))
#define s_val0 (*((LPCWSTR *)(mmd_stack_frame + 0x30)))

  SendMessageA(wnd, 0x14b, 0, 0);
  s_ptr2 = NULL;
  HVar2 = CoCreateInstance((IID *)&DAT_140129e68, (LPUNKNOWN)0x0, 1, (IID *)&DAT_140129ec8, &s_ptr2);
  if (HVar2 < 0) {
    MessageBoxA(wnd, "Failed to create system enumerator", "DirectShow", 0);
    return 0;
  }
  s_ptr0 = NULL;
  val = (**(code **)(*s_ptr2 + 0x18))(s_ptr2, &DAT_140129e78, &s_ptr0, 0);
  if (val < 0) {
    MessageBoxA(wnd, "Failed to create class enumerator", "DirectShow", 0);
    return 0;
  }
  (**(code **)(*s_ptr0 + 0x28))(s_ptr0);
  buf[0] = 0;
  ptr = NULL;
  (**(code **)(*s_ptr0 + 0x18))(s_ptr0, 1, &ptr, buf);
  do {
    if (ptr == NULL) {
      if (arg == '\0') {
        LVar4 = SendMessageW(wnd, 0x143, 0, 0x1012a620);
        val = (int)LVar4;
      } else {
        LVar4 = SendMessageA(wnd, 0x143, 0, 0x1012a618);
        val = (int)LVar4;
      }
      SendMessageA(wnd, 0x14e, (int64_t)val, 0);
      if (s_ptr0 != NULL) {
        (**(code **)(*s_ptr0 + 0x10))(s_ptr0);
        s_ptr0 = NULL;
      }
      if (s_ptr2 != NULL) {
        (**(code **)(*s_ptr2 + 0x10))(s_ptr2);
      }
      return val;
    }
    s_ptr1 = NULL;
    val = (**(code **)(*ptr + 0x48))(ptr, 0, 0, &DAT_1401289b0, &s_ptr1);
    if (val > -1) {
      s_wbuf[0] = 8;
      val = (**(code **)(*s_ptr1 + 0x18))(s_ptr1, L"FriendlyName", s_wbuf, 0);
      if (val == 0) {
        val = WideCharToMultiByte(3, 0, s_val0, -1, NULL, 0, NULL, (LPBOOL)0x0);
        lpMultiByteStr = operator_new((int64_t)val);
        i = -1;
        pWVar6 = s_val0;
        do {
          if (i == 0) break;
          i--;
          WVar1 = *pWVar6;
          pWVar6++;
        } while (WVar1 != L'\0');
        WideCharToMultiByte(3, 0, s_val0, ~(uint32_t)i, lpMultiByteStr, val, NULL, (LPBOOL)0x0);
        SendMessageA(wnd, 0x143, 0, (LPARAM)lpMultiByteStr);
        operator_delete(lpMultiByteStr);
        Ordinal_6(s_val0);
      }
    }
    if (s_ptr1 != NULL) {
      (**(code **)(*s_ptr1 + 0x10))(s_ptr1);
      s_ptr1 = NULL;
    }
    if (ptr != NULL) {
      (**(code **)(*ptr + 0x10))(ptr);
    }
    buf[0] = 0;
    ptr = NULL;
    (**(code **)(*s_ptr0 + 0x18))(s_ptr0, 1, &ptr, buf);
  } while( true );
}
