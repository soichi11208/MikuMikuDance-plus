#include "mmd_unit.h"

#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012e5e0 (*(char *)0x1012e5e0ULL)
#define UNK_14012e600 (*(char *)0x1012e600ULL)
#define UNK_14012e648 (*(char *)0x1012e648ULL)
#define UNK_14012e660 (*(char *)0x1012e660ULL)

void mmd_motion_028(int64_t a0)
{
  unsigned char mmd_stack_frame[0x48] __attribute__((aligned(16)));
  int64_t off;
  uint8_t flag;
  void *mem;
  void *a1;
  void *obj;
  void *vp;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x18)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x1c)))

  if (*(char *)(a0 + 0x2d8) != '\0') {
    off = *(int64_t *)(a0 + 0xd0);
    *(uint64_t *)(off + 0x48) = 0;
    *(uint64_t *)(off + 600) = 0;
    *(uint64_t *)(off + 0x28) = 0;
    *(uint64_t *)(off + 0x270) = 0;
    flag = mmd_wav_open(*(void **)(a0 + 0xd0), (void *)(a0 + 0xd8), (void *)(a0 + 0xa02a0));
    if (flag == '\0') {
      *(uint8_t *)(a0 + 0xa16ec) = 0;
      mmd_swprintf_utf16_strings((void *)(a0 + 0xd8), 0x100, &UNK_14012a3bc);
      mem = CreatePen(0, 1, 0xffffff);
      a1 = CreateSolidBrush(0xffffff);
      obj = SelectObject(*(void **)(a0 + 0x2f8), mem);
      vp = SelectObject(*(void **)(a0 + 0x2f8), a1);
      Rectangle(*(void **)(a0 + 0x2f8), 0, 0, 0xef, 0x31);
      SelectObject(*(void **)(a0 + 0x2f8), obj);
      SelectObject(*(void **)(a0 + 0x2f8), vp);
      DeleteObject(mem);
      DeleteObject(a1);
      mem = CreatePen(0, 1, 0);
      SelectObject(*(void **)(a0 + 0x2f8), mem);
      MoveToEx(*(void **)(a0 + 0x2f8), 0, 0x19, NULL);
      LineTo(*(void **)(a0 + 0x2f8), 0xef, 0x19);
      SelectObject(*(void **)(a0 + 0x2f8), obj);
      DeleteObject(mem);
      s_val0 = 6;
      s_val1 = 100;
      s_val2 = 0xf7;
      s_val3 = 0x97;
      InvalidateRect(*(void **)(a0 + 0xa16c8), &s_val0, 0);
    } else {
      wcscpy_s((void *)(a0 + 0xd8), 0x100, (void *)(*(int64_t *)(a0 + 0xd0) + 0x50));
      mmd_wav_load_header(*(uint64_t *)(a0 + 0xd0));
      *(uint8_t *)(a0 + 0xa16ec) = 1;
      mmd_wav_draw_waveform(*(void **)(a0 + 0xd0), *(uint32_t *)(a0 + 0x144c), *(uint32_t *)(a0 + 0xa16e8));
      s_val2 = *(int *)(a0 + 0xa16e8) - 3;
      s_val0 = 6;
      s_val1 = 0x5f;
      s_val3 = 0x92;
      InvalidateRect(*(void **)(a0 + 0xa16c8), &s_val0, 0);
      mmd_motion_017(a0);
      mmd_av_011(*(uint64_t *)(a0 + 0xd0), *(uint32_t *)(a0 + 0xa54d0));
    }
    return;
  }
  if (*(char *)(a0 + 0xa1b90) != '\0') {
    MessageBoxA(*(void **)(a0 + 0xa16c8), &UNK_14012e600, &UNK_14012e5e0, 0);
    return;
  }
  MessageBoxA(*(void **)(a0 + 0xa16c8), &UNK_14012e660, &UNK_14012e648, 0);
}
