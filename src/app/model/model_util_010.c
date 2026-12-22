#include "mmd_unit.h"

uint64_t mmd_dshow_graph_init(int64_t *ctx, int arg, HWND wnd, char n)
{
  unsigned char mmd_stack_frame[0xc8] __attribute__((aligned(16)));
  LPVOID *ppv;
  LPVOID *ppv_00;
  int val;
  int64_t *ptr;
  char *lpText;
  int64_t *node;
  int64_t *item;
#define s_val0 (*((int *)(mmd_stack_frame + 0x14)))
#define s_ptr0 (*((int64_t * *)(mmd_stack_frame + 0x18)))
#define s_buf (*((int (*)[2])(mmd_stack_frame + 0x20)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x28)))
#define s_ptr2 (*((int64_t * *)(mmd_stack_frame + 0x30)))
#define s_ptr3 (*((int64_t * *)(mmd_stack_frame + 0x38)))
#define s_ptr4 (*((int64_t * *)(mmd_stack_frame + 0x40)))
#define s_ptr5 (*((int64_t * *)(mmd_stack_frame + 0x48)))
#define s_ptr6 (*((int64_t * *)(mmd_stack_frame + 0x50)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val4 (*((uint64_t *)(mmd_stack_frame + 0x64)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x6c)))

  node = NULL;
  *(int *)((int64_t)ctx + 0xc4) = arg;
  *(uint32_t *)(ctx + 0x18) = 0;
  if ((int64_t *)*ctx != NULL) {
    (**(code **)(*(int64_t *)*ctx + 0x10))((int64_t *)*ctx);
    *ctx = 0;
  }
  if ((int64_t *)ctx[0xb] != NULL) {
    (**(code **)(*(int64_t *)ctx[0xb] + 0x10))((int64_t *)ctx[0xb]);
    ctx[0xb] = 0;
  }
  if ((int64_t *)ctx[1] != NULL) {
    (**(code **)(*(int64_t *)ctx[1] + 0x10))((int64_t *)ctx[1]);
    ctx[1] = 0;
  }
  if ((int64_t *)ctx[8] != NULL) {
    (**(code **)(*(int64_t *)ctx[8] + 0x10))((int64_t *)ctx[8]);
    ctx[8] = 0;
  }
  ppv = (LPVOID *)(ctx + 4);
  if ((int64_t *)ctx[4] != NULL) {
    (**(code **)(*(int64_t *)ctx[4] + 0x10))((int64_t *)ctx[4]);
    *ppv = (LPVOID)0x0;
  }
  ppv_00 = (LPVOID *)(ctx + 3);
  if ((int64_t *)ctx[3] != NULL) {
    (**(code **)(*(int64_t *)ctx[3] + 0x10))((int64_t *)ctx[3]);
    *ppv_00 = (LPVOID)0x0;
  }
  CoCreateInstance((IID *)&DAT_140129e58, (LPUNKNOWN)0x0, 3, (IID *)&DAT_140129ef8, ppv_00);
  CoCreateInstance((IID *)&DAT_14012a4a0, (LPUNKNOWN)0x0, 3, (IID *)&DAT_140129ee8, ppv);
  (**(code **)(*(int64_t *)*ppv_00 + 0x18))(*ppv_00, *ppv, L"File Source");
  item = *ppv;
  ptr = node;
  if (item != NULL) {
    s_ptr3 = NULL;
    s_ptr1 = NULL;
    val = (**(code **)(*item + 0x50))(item, &s_ptr3);
    if (val < 0) {
      ptr = NULL;
    } else {
      val = (**(code **)(*s_ptr3 + 0x18))(s_ptr3, 1, &s_ptr0, s_buf);
      item = node;
      if (val == 0) {
        do {
          s_val0 = 3;
          (**(code **)(*s_ptr0 + 0x48))(s_ptr0, &s_val0);
          if (s_val0 == 1) {
            if ((int)item == 0) {
              s_ptr1 = s_ptr0;
              goto L1;
            }
            item = (int64_t *)(uint64_t)((int)item - 1);
          }
          (**(code **)(*s_ptr0 + 0x10))(s_ptr0);
          val = (**(code **)(*s_ptr3 + 0x18))(s_ptr3, 1, &s_ptr0, s_buf);
        } while (val == 0);
        (**(code **)(*s_ptr3 + 0x10))(s_ptr3);
        ptr = s_ptr1;
      } else {
L1:
        (**(code **)(*s_ptr3 + 0x10))(s_ptr3);
        ptr = s_ptr1;
      }
    }
  }
  ctx[8] = (int64_t)ptr;
  (*(code *)**(uint64_t **)*ppv)(*ppv, &DAT_14012af40, &s_ptr6);
  memset(&s_val1, 0, 0x28);
  s_val1 = 0x28;
  s_val2 = 10;
  s_val3 = 10;
  s_val4 = 0x200001;
  s_val5 = 400;
  (**(code **)(*s_ptr6 + 0x18))(s_ptr6, &s_val1, 0x28, 30.0f);
  if (s_ptr6 != NULL) {
    (**(code **)(*s_ptr6 + 0x10))(s_ptr6);
    s_ptr6 = NULL;
  }
  s_ptr5 = NULL;
  CoCreateInstance((IID *)&DAT_140129e68, (LPUNKNOWN)0x0, 1, (IID *)&DAT_140129ec8, &s_ptr5);
  s_ptr2 = NULL;
  (**(code **)(*s_ptr5 + 0x18))(s_ptr5, &DAT_140129e78, &s_ptr2, 0);
  (**(code **)(*s_ptr2 + 0x28))(s_ptr2);
  s_val0 = 0;
  s_ptr0 = NULL;
  (**(code **)(*s_ptr2 + 0x18))(s_ptr2, 1, &s_ptr0, &s_val0);
  while( true ) {
    if (s_ptr0 == NULL) {
      EnableWindow(wnd, 0);
      if (s_ptr2 != NULL) {
        (**(code **)(*s_ptr2 + 0x10))(s_ptr2);
        s_ptr2 = NULL;
      }
      if (s_ptr5 != NULL) {
        (**(code **)(*s_ptr5 + 0x10))(s_ptr5);
      }
      return;
    }
    if (arg == 0) break;
    arg--;
    if (s_ptr0 != NULL) {
      (**(code **)(*s_ptr0 + 0x10))(s_ptr0);
    }
    s_val0 = 0;
    s_ptr0 = NULL;
    (**(code **)(*s_ptr2 + 0x18))(s_ptr2);
  }
  val = (**(code **)(*s_ptr0 + 0x40))(s_ptr0, 0, 0, &DAT_140129ee8);
  if (val < 0) {
    lpText = "This codec cannot use in DirectShow.";
    if (n == '\0') {
      lpText = &DAT_14012a668;
    }
    MessageBoxA(wnd, lpText, "DirectShow", 0);
  } else {
    val = (*(code *)**(uint64_t **)*ctx)((uint64_t *)*ctx, &DAT_140129f48, ctx + 1);
    if (val > -1) {
      val = (**(code **)(*(int64_t *)ctx[1] + 0x18))((int64_t *)ctx[1], 4, wnd);
      if (val != 0) {
        EnableWindow(wnd, 0);
        return;
      }
      EnableWindow(wnd, 1);
      (**(code **)(*(int64_t *)ctx[3] + 0x18))((int64_t *)ctx[3], *ctx, L"Compressor");
      item = (int64_t *)*ctx;
      ptr = node;
      if (item != NULL) {
        s_ptr1 = NULL;
        val = (**(code **)(*item + 0x50))(item, &s_ptr1);
        if (val > -1) {
          val = (**(code **)(*s_ptr1 + 0x18))(s_ptr1, 1, &s_ptr4, &s_ptr3);
          item = node;
          while (ptr = node, val == 0) {
            s_buf[0] = 3;
            (**(code **)(*s_ptr4 + 0x48))(s_ptr4, s_buf);
            if (s_buf[0] == 0) {
              ptr = s_ptr4;
              if ((int)item == 0) break;
              item = (int64_t *)(uint64_t)((int)item - 1);
            }
            (**(code **)(*s_ptr4 + 0x10))(s_ptr4);
            val = (**(code **)(*s_ptr1 + 0x18))(s_ptr1, 1, &s_ptr4, &s_ptr3);
          }
          (**(code **)(*s_ptr1 + 0x10))(s_ptr1);
        }
      }
      ctx[0xb] = (int64_t)ptr;
      (**(code **)(*(int64_t *)ctx[3] + 0x58))((int64_t *)ctx[3], ctx[8], ptr);
      return;
    }
  }
  EnableWindow(wnd, 0);
  return;
}
