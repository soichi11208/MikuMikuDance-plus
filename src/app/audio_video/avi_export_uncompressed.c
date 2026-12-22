#include "mmd_unit.h"

#define UNK_14012b0b8 (*(char *)0x1012b0b8ULL)
#define UNK_14012b100 (*(char *)0x1012b100ULL)
#define UNK_14012f828 (*(char *)0x1012f828ULL)
#define UNK_14012f840 (*(char *)0x1012f840ULL)
#define UNK_140130ea0 (*(char *)0x10130ea0ULL)
#define UNK_140130eb0 (*(char *)0x10130eb0ULL)
#define UNK_140130ef8 (*(char *)0x10130ef8ULL)
#define UNK_140130f00 (*(char *)0x10130f00ULL)
#define UNK_140130f58 (*(char *)0x10130f58ULL)
#define UNK_140130f68 (*(char *)0x10130f68ULL)
typedef uint32_t mmd_call_i_piiiiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef void mmd_call_v_(void);

uint64_t mmd_avi_export_uncompressed(uint64_t *mmd_abi_arg_0)
{
  unsigned char mmd_stack_frame[0xb8] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;

  int val;
  int count;
  int64_t off;
  uint8_t flag;
  uint32_t u;
  void *mem;
  uint8_t *a2;
#define s_buf (*((uint32_t (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x20)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x24)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x28)))
#define s_val4 (*((int *)(mmd_stack_frame + 0x2c)))
#define s_val5 (*((int *)(mmd_stack_frame + 0x30)))
#define s_val6 (*((uint64_t *)(mmd_stack_frame + 0x34)))
#define s_val7 (*((int *)(mmd_stack_frame + 0x3c)))
#define s_buf0 (*((uint8_t (*)[56])(mmd_stack_frame + 0x58)))

  u = _wsopen_s(s_buf, (void *)((int64_t)a0 + 0x9fa98), 0x8301, 0x40, 0x80);
  if (u == 0) {
    _close(s_buf[0]);
    s_val1 = *(int *)((int64_t)a0 + 0xa18f8);
    s_val2 = *(int *)((int64_t)a0 + 0xa18fc);
    off = *(int64_t *)((int64_t)a0 + 0xa16e0);
    s_val0 = 0;
    val = *(int *)(off + 0x3a9c8);
    *(int *)((int64_t)a0 + 660000) = val;
    count = *(int *)(off + 0x3a9cc);
    *(int *)((int64_t)a0 + 0xa1224) = count;
    if (val < s_val1 || count < s_val2) {
      *(int *)(off + 0x3a9e8) = s_val1;
      *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9ec) =
           *(uint32_t *)((int64_t)a0 + 0xa18fc);
      *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9c8) =
           *(uint32_t *)((int64_t)a0 + 0xa18f8);
      *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9cc) =
           *(uint32_t *)((int64_t)a0 + 0xa18fc);
      mmd_render_023((uint64_t)a0);
    }
    AdjustWindowRect(&s_val0, 0x80c00000, 0);
    a2 = &UNK_140130f58;
    if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
      a2 = &UNK_140130f68;
    }
    strcpy_s(s_buf0, 0x32, a2);
    mem = CreateWindowExA(0, &UNK_14012b100, s_buf0, 0x80ca0000, 100, 100,
                             s_val1 - (int)s_val0, s_val2 - (*(uint32_t*)((char*)&s_val0 + 4)), NULL,
                             NULL, *(void **)a0, NULL);
    *(void **)((int64_t)a0 + 0xa1dc0) = mem;
    if (mem == NULL) {
      if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
        MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_14012f828, &UNK_14012f840, 0);
      } else {
        MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_14012f828, &UNK_14012b0b8, 0);
      }
    } else {
      ShowWindow(mem, 5);
      UpdateWindow(*(void **)((int64_t)a0 + 0xa1dc0));
      off = *(int64_t *)((int64_t)a0 + 0xa16e0);
      if (*(char *)(off + 0x3a9e0) == '\0') {
        if ((*(int64_t *)(off + 0x3aa28) == 0) &&
           (u = (**(mmd_call_i_piiiiiipp **)(**(int64_t **)(off + 0x3a9c0) + 0xe0))
                              (*(int64_t **)(off + 0x3a9c0), *(uint32_t *)(off + 0x3a9c8),
                               *(uint32_t *)(off + 0x3a9cc),*(uint32_t *)(off + 0x3aa40),0,0,1,
                               (int64_t *)(off + 0x3aa28), NULL), u != 0)) {
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9e0) = 1;
        }
        off = *(int64_t *)((int64_t)a0 + 0xa16e0);
        if (*(char *)(off + 0x3a9e0) == '\0') {
          (**(mmd_call_i_pip **)(**(int64_t **)(off + 0x3a9c0) + 0x128))
                    (*(int64_t **)(off + 0x3a9c0), 0, *(void **)(off + 0x3aa28));
        }
      }
      mmd_ui_007((uint64_t)a0);
      InvalidateRect(*(void **)((int64_t)a0 + 0xa16c8), (void *)((int64_t)a0 + 0xa1dec), 0);
      memset(&s_val3, 0, 0x28);
      s_val4 = *(int *)((int64_t)a0 + 0xa18f8);
      s_val5 = *(int *)((int64_t)a0 + 0xa18fc);
      s_val7 = s_val5 * s_val4 * 4;
      s_val3 = 0x28;
      s_val6 = 0x200001;
      if ((*(byte *)((int64_t)a0 + 0xa1b30) & *(int *)((int64_t)a0 + 0xa1b24) == 0) == 0) {
        mem = NULL;
      } else {
        mem = (void *)((int64_t)a0 + 0xd8);
      }
      flag = mmd_dshow_avi_record(*(void **)((int64_t)a0 + 0xa16d8), *(void **)((int64_t)a0 + 0xa16c8),
                            (uint32_t)*(byte *)((int64_t)a0 + 0xa1b90), (int64_t)a0 + 0x9fa98,
                            (uint64_t)&s_val3, *(uint32_t *)((int64_t)a0 + 0xa1b2c), mem,
                            (float)((*(int *)((int64_t)a0 + 0xa1b28) -
                                    *(int *)((int64_t)a0 + 0xa1b24)) + 1) / 30.0);
      if (flag != '\0') {
        if (*(char *)((int64_t)a0 + 0x9f310) != '\0') {
          mmd_av_002((uint64_t)a0);
        }
        mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x198);
        EnableWindow(mem, 0);
        ShowWindow(*(void **)((int64_t)a0 + 0xa16c8), 0);
        ShowWindow(*(void **)((int64_t)a0 + 0xa16c8), 0);
        if (*(void **)((int64_t)a0 + 0xa1de0) != NULL) {
          ShowWindow(*(void **)((int64_t)a0 + 0xa1de0), 0);
        }
        *(int *)((int64_t)a0 + 0x9fcec) = *(int *)((int64_t)a0 + 0x1450);
        if (*(int *)((int64_t)a0 + 0xa1b24) != *(int *)((int64_t)a0 + 0x1450)) {
          *(int *)((int64_t)a0 + 0x1450) = *(int *)((int64_t)a0 + 0xa1b24);
          mmd_motion_025((uint64_t)a0);
          mmd_ui_006((uint64_t)a0);
        }
        *(uint8_t *)((int64_t)a0 + 0x9fce8) = 1;
        timeBeginPeriod(1);
        {
          void *ds_obj = *(void **)(*(int64_t *)((int64_t)a0 + 0x9fcb8) + 0x78);
          if (ds_obj) (**(void (**)(void *))(*(int64_t *)ds_obj + 0x20))(ds_obj);
        }
      }
    }
  } else if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
    MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130f00, &UNK_140130ef8, 0);
  } else {
    MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130eb0, &UNK_140130ea0, 0);
  }
  return;
}
