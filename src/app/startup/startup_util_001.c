#include "mmd_unit.h"

typedef void mmd_call_v_(void);
typedef void mmd_call_v_ppppi(void *, void *, void *, void *, uint32_t);

void mmd_startup_001(void *a0)
{
  uint8_t buf[48];
  bool flag;
  uint32_t u;
  int tmp_buf [2];
  uint8_t buf0 [8];
  uint8_t buf1 [8];

  if (*(int64_t **)((int64_t)a0 + 200) != NULL) {
    (**(void (**)(void *))(**(int64_t **)((int64_t)a0 + 200) + 0x30))(*(void **)((int64_t)a0 + 200));
  }
  if (*(int64_t *)((int64_t)a0 + 0xb8) != 0) {
    flag = false;
    do {
      (**(mmd_call_v_ppppi **)(**(int64_t **)((int64_t)a0 + 0xb8) + 0x40))
                (*(int64_t **)((int64_t)a0 + 0xb8), tmp_buf, buf1, buf0, 0);
      (**(void (**)(void *, int, uint64_t, uint64_t))(**(int64_t **)((int64_t)a0 + 0xb8) + 0x60))
                (*(void **)((int64_t)a0 + 0xb8), tmp_buf[0], *(uint64_t *)buf1, *(uint64_t *)buf0);
      if (tmp_buf[0] - 1U < 3) {
        flag = true;
      }
      u = PeekMessageA(buf, NULL, 0, 0, 1);
      while (u != 0) {
        TranslateMessage(buf);
        DispatchMessageA(buf);
        u = PeekMessageA(buf, NULL, 0, 0, 1);
      }
    } while (!flag);
    (**(void (**)(void *))(**(int64_t **)((int64_t)a0 + 0x88) + 0x48))(*(void **)((int64_t)a0 + 0x88));
  }
  if (*(int64_t **)((int64_t)a0 + 0xb8) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0xb8) + 0x10))(*(void **)((int64_t)a0 + 0xb8));
    *(uint64_t *)((int64_t)a0 + 0xb8) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x88) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x88) + 0x10))(*(void **)((int64_t)a0 + 0x88));
    *(uint64_t *)((int64_t)a0 + 0x88) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0xa0) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0xa0) + 0x10))(*(void **)((int64_t)a0 + 0xa0));
    *(uint64_t *)((int64_t)a0 + 0xa0) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0xa8) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0xa8) + 0x10))(*(void **)((int64_t)a0 + 0xa8));
    *(uint64_t *)((int64_t)a0 + 0xa8) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0xb0) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0xb0) + 0x10))(*(void **)((int64_t)a0 + 0xb0));
    *(uint64_t *)((int64_t)a0 + 0xb0) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x98) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x98) + 0x10))(*(void **)((int64_t)a0 + 0x98));
    *(uint64_t *)((int64_t)a0 + 0x98) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x90) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x90) + 0x10))(*(void **)((int64_t)a0 + 0x90));
    *(uint64_t *)((int64_t)a0 + 0x90) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x88) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x88) + 0x10))(*(void **)((int64_t)a0 + 0x88));
    *(uint64_t *)((int64_t)a0 + 0x88) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x80) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x80) + 0x10))(*(void **)((int64_t)a0 + 0x80));
    *(uint64_t *)((int64_t)a0 + 0x80) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x78) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x78) + 0x10))(*(void **)((int64_t)a0 + 0x78));
    *(uint64_t *)((int64_t)a0 + 0x78) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x70) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x70) + 0x10))(*(void **)((int64_t)a0 + 0x70));
    *(uint64_t *)((int64_t)a0 + 0x70) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x68) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x68) + 0x10))(*(void **)((int64_t)a0 + 0x68));
    *(uint64_t *)((int64_t)a0 + 0x68) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x60) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x60) + 0x10))(*(void **)((int64_t)a0 + 0x60));
    *(uint64_t *)((int64_t)a0 + 0x60) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x58) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x58) + 0x10))(*(void **)((int64_t)a0 + 0x58));
    *(uint64_t *)((int64_t)a0 + 0x58) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x50) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x50) + 0x10))(*(void **)((int64_t)a0 + 0x50));
    *(uint64_t *)((int64_t)a0 + 0x50) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x48) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x48) + 0x10))(*(void **)((int64_t)a0 + 0x48));
    *(uint64_t *)((int64_t)a0 + 0x48) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x40) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x40) + 0x10))(*(void **)((int64_t)a0 + 0x40));
    *(uint64_t *)((int64_t)a0 + 0x40) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x38) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x38) + 0x10))(*(void **)((int64_t)a0 + 0x38));
    *(uint64_t *)((int64_t)a0 + 0x38) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x30) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x30) + 0x10))(*(void **)((int64_t)a0 + 0x30));
    *(uint64_t *)((int64_t)a0 + 0x30) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x28) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x28) + 0x10))(*(void **)((int64_t)a0 + 0x28));
    *(uint64_t *)((int64_t)a0 + 0x28) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 200) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 200) + 0x10))(*(void **)((int64_t)a0 + 200));
    *(uint64_t *)((int64_t)a0 + 200) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x20) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x20) + 0x10))(*(void **)((int64_t)a0 + 0x20));
    *(uint64_t *)((int64_t)a0 + 0x20) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x18) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x18) + 0x10))(*(void **)((int64_t)a0 + 0x18));
    *(uint64_t *)((int64_t)a0 + 0x18) = 0;
  }
  if (*(void **)((int64_t)a0 + 0x10) != NULL) {
    operator_delete(*(void **)((int64_t)a0 + 0x10));
    *(uint64_t *)((int64_t)a0 + 0x10) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 8) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 8) + 0x10))(*(void **)((int64_t)a0 + 8));
    *(uint64_t *)((int64_t)a0 + 8) = 0;
  }
  if (*(int64_t **)a0 != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)a0 + 0x10))(*(void **)a0);
    *(uint64_t *)a0 = 0;
  }
}
