#include "mmd_unit.h"

typedef uint32_t mmd_call_i_piiip(void *, uint32_t, uint32_t, uint32_t, void *);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef void mmd_call_v_(void);

uint64_t mmd_project_006(uint64_t *mmd_abi_arg_0)
{
  void *a0 = (void *)mmd_abi_arg_0;

  int64_t *a4;
  int64_t *ptr;
  int64_t off;
  void *mem;

  timeEndPeriod(1);
  *(uint8_t *)((int64_t)a0 + 0x368) = 0;
  mmd_motion_027((uint64_t)a0);
  *(uint8_t *)((int64_t)a0 + 0x9fc98) = 0;
  **(uint8_t **)((int64_t)a0 + 0x9fce0) = 1;
  mmd_startup_001(*(void **)((int64_t)a0 + 0xa16d8));
  a4 = (int64_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3aa30);
  if (*a4 == 0) {
    ptr = *(int64_t **)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9c0);
    (**(mmd_call_i_piiip **)(*ptr + 0x90))(ptr, 0, 0, 0, a4);
  }
  off = *(int64_t *)((int64_t)a0 + 0xa16e0);
  if (*(char *)(off + 0x3a9e0) == '\0') {
    (**(mmd_call_i_pip **)(**(int64_t **)(off + 0x3a9c0) + 0x128))
              (*(int64_t **)(off + 0x3a9c0), 0, *(void **)(off + 0x3aa30));
  }
  if (*(char *)((int64_t)a0 + 0xa1e0d) == '\0') {
    off = *(int64_t *)((int64_t)a0 + 0xa16e0);
    if (*(int *)((int64_t)a0 + 0xa1224) < *(int *)(off + 0x3a9cc) ||
        *(int *)((int64_t)a0 + 660000) < *(int *)(off + 0x3a9c8)) {
      *(int *)(off + 0x3a9e8) = *(int *)((int64_t)a0 + 660000);
      *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9ec) =
           *(uint32_t *)((int64_t)a0 + 0xa1224);
      *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9c8) =
           *(uint32_t *)((int64_t)a0 + 660000);
      *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3a9cc) =
           *(uint32_t *)((int64_t)a0 + 0xa1224);
      mmd_render_023((uint64_t)a0);
    }
    DestroyWindow(*(void **)((int64_t)a0 + 0xa1dc0));
  } else {
    *(uint8_t *)((int64_t)a0 + 0xa11e4) = 0;
    mmd_render_022(a0);
    mmd_render_023((uint64_t)a0);
    *(uint8_t *)((int64_t)a0 + 0xa1e0d) = 0;
  }
  *(uint64_t *)((int64_t)a0 + 0xa1dc0) = 0;
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x198);
  EnableWindow(mem, 1);
  mmd_ui_007((uint64_t)a0);
  mmd_motion_025((uint64_t)a0);
  mmd_ui_006((uint64_t)a0);
  if (*(int64_t **)((int64_t)a0 + 0x9fa88) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x9fa88) + 0x10))(*(void **)((int64_t)a0 + 0x9fa88));
    *(uint64_t *)((int64_t)a0 + 0x9fa88) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x9fa90) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x9fa90) + 0x10))(*(void **)((int64_t)a0 + 0x9fa90));
    *(uint64_t *)((int64_t)a0 + 0x9fa90) = 0;
  }
  if (*(void **)((int64_t)a0 + 0xa0298) != NULL) {
    operator_delete(*(void **)((int64_t)a0 + 0xa0298));
    *(uint64_t *)((int64_t)a0 + 0xa0298) = 0;
  }
  if (*(char *)((int64_t)a0 + 0xa1e0d) == '\0') {
    ShowWindow(*(void **)((int64_t)a0 + 0xa16c8), 5);
    if (*(void **)((int64_t)a0 + 0xa1de0) != NULL) {
      ShowWindow(*(void **)((int64_t)a0 + 0xa1de0), 5);
    }
  }
  return;
}
