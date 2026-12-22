#include "mmd_unit.h"

#define UNK_140130f78 (*(char *)0x10130f78ULL)
#define UNK_140130f88 (*(char *)0x10130f88ULL)
#define UNK_140130fc8 (*(char *)0x10130fc8ULL)
#define UNK_140130fd8 (*(char *)0x10130fd8ULL)
typedef uint32_t mmd_call_i_piiiiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef void mmd_call_v_(void);

uint64_t mmd_avi_export_compressed(uint64_t *mmd_abi_arg_0)
{
  unsigned char mmd_stack_frame[0x58] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;

  int val;
  int64_t off;
  uint8_t flag;
  uint32_t u;
  uint32_t flags;
  void *a6;
#define s_buf (*((uint32_t (*)[2])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_val1 (*((int *)(mmd_stack_frame + 0x1c)))
#define s_val2 (*((int *)(mmd_stack_frame + 0x20)))
#define s_val3 (*((uint64_t *)(mmd_stack_frame + 0x24)))
#define s_val4 (*((int *)(mmd_stack_frame + 0x2c)))

  u = GetSystemMetrics(1);
  val = *(int *)((int64_t)a0 + 0xa18fc);
  flags = GetSystemMetrics(0);
  if ((int)flags < *(int *)((int64_t)a0 + 0xa18f8) || (int)u < val) {
    if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
      MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130fd8, &UNK_140130fc8, 0);
    } else {
      MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130f88, &UNK_140130f78, 0);
    }
  } else {
    *(uint8_t *)((int64_t)a0 + 0xa11e4) = 1;
    mmd_render_022(a0);
    mmd_render_023((uint64_t)a0);
    off = *(int64_t *)((int64_t)a0 + 0xa16e0);
    *(uint64_t *)((int64_t)a0 + 0xa1dc0) = *(uint64_t *)((int64_t)a0 + 0xa16c8);
    if (*(char *)(off + 0x3a9e0) == '\0') {
      if (*(int64_t *)(off + 0x3aa28) == 0) {
        u = (**(mmd_call_i_piiiiiipp **)(**(int64_t **)(off + 0x3a9c0) + 0xe0))
                          (*(int64_t **)(off + 0x3a9c0), *(uint32_t *)(off + 0x3a9c8),
                           *(uint32_t *)(off + 0x3a9cc),*(uint32_t *)(off + 0x3aa40),0,0,1,
                           (int64_t *)(off + 0x3aa28), NULL);
        if (u != 0) {
          *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9e0) = 1;
        }
      }
      off = *(int64_t *)((int64_t)a0 + 0xa16e0);
      if (*(char *)(off + 0x3a9e0) == '\0') {
        (**(mmd_call_i_pip **)(**(int64_t **)(off + 0x3a9c0) + 0x128))
                  (*(int64_t **)(off + 0x3a9c0), 0, *(void **)(off + 0x3aa28));
      }
    }
    mmd_ui_007((uint64_t)a0);
    memset(&s_val0, 0, 0x28);
    s_val1 = *(int *)((int64_t)a0 + 0xa1e10) * *(int *)((int64_t)a0 + 0xa18f8);
    s_val2 = *(int *)((int64_t)a0 + 0xa18fc);
    s_val0 = 0x28;
    s_val3 = 0x200001;
    s_val4 = *(int *)((int64_t)a0 + 0xa1e10) * *(int *)((int64_t)a0 + 0xa18f8) * s_val2 * 4;
    if ((*(byte *)((int64_t)a0 + 0xa1b30) & *(int *)((int64_t)a0 + 0xa1b24) == 0) == 0) {
      a6 = NULL;
    } else {
      a6 = (void *)((int64_t)a0 + 0xd8);
    }
    flag = mmd_dshow_avi_record(*(void **)((int64_t)a0 + 0xa16d8), *(void **)((int64_t)a0 + 0xa16c8),
                          (uint32_t)*(byte *)((int64_t)a0 + 0xa1b90),
                          (uint64_t)((int64_t)a0 + 0x9fa98), (uint64_t)&s_val0,
                          *(uint32_t *)((int64_t)a0 + 0xa1b2c),a6,
                          (float)((*(int *)((int64_t)a0 + 0xa1b28) -
                                  *(int *)((int64_t)a0 + 0xa1b24)) + 1) / 30.0);
    if (flag != '\0') {
      _wsopen_s(s_buf, (void *)((int64_t)a0 + 0x9fa98), 0x8301, 0x40, 0x80);
      _close(s_buf[0]);
      if (*(char *)((int64_t)a0 + 0x9f310) != '\0') {
        mmd_av_002((uint64_t)a0);
      }
      *(int *)((int64_t)a0 + 0x9fcec) = *(int *)((int64_t)a0 + 0x1450);
      if (*(int *)((int64_t)a0 + 0xa1b24) != *(int *)((int64_t)a0 + 0x1450)) {
        *(int *)((int64_t)a0 + 0x1450) = *(int *)((int64_t)a0 + 0xa1b24);
        mmd_motion_025((uint64_t)a0);
        mmd_ui_006((uint64_t)a0);
      }
      *(uint8_t *)((int64_t)a0 + 0x9fce8) = 1;
      timeBeginPeriod(1);
      (**(mmd_call_v_ **)(**(int64_t **)(*(int64_t *)((int64_t)a0 + 0x9fcb8) + 0x78) + 0x20))();
    }
  }
  return;
}
