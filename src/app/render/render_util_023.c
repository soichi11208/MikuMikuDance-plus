#include "mmd_unit.h"

uint64_t mmd_render_023(int64_t app)
{
  int64_t *ptr;
  UINT UVar2;
  HMENU hMenu;

  if (*(int64_t **)(app + 0x9fa78) != NULL) {
    (**(code **)(**(int64_t **)(app + 0x9fa78) + 0x10))(*(int64_t **)(app + 0x9fa78));
    *(uint64_t *)(app + 0x9fa78) = 0;
  }
  if (*(int64_t **)(app + 0x9f2c0) != NULL) {
    (**(code **)(**(int64_t **)(app + 0x9f2c0) + 0x10))(*(int64_t **)(app + 0x9f2c0));
    *(uint64_t *)(app + 0x9f2c0) = 0;
  }
  if (*(int64_t **)(app + 0x9f2c8) != NULL) {
    (**(code **)(**(int64_t **)(app + 0x9f2c8) + 0x10))(*(int64_t **)(app + 0x9f2c8));
    *(uint64_t *)(app + 0x9f2c8) = 0;
  }
  if (*(int64_t **)(app + 0x9fa88) != NULL) {
    (**(code **)(**(int64_t **)(app + 0x9fa88) + 0x10))(*(int64_t **)(app + 0x9fa88));
    *(uint64_t *)(app + 0x9fa88) = 0;
  }
  if (*(int64_t **)(app + 0x9fa90) != NULL) {
    (**(code **)(**(int64_t **)(app + 0x9fa90) + 0x10))(*(int64_t **)(app + 0x9fa90));
    *(uint64_t *)(app + 0x9fa90) = 0;
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa28) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa28) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa28));
    *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa28) = 0;
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa38) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa38) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa38));
    *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa38) = 0;
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa30) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa30) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa30));
    *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa30) = 0;
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa58) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa58) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa58));
    *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa58) = 0;
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa48) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa48) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa48));
    *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa48) = 0;
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa60) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa60) + 0x10))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa60));
    *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa60) = 0;
  }
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa70) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70) + 0x228))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70));
  }

  (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0) + 0x80))(
      *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0),
      (void *)(*(int64_t *)(app + 0xa16e0) + 0x3a9e8));
  mmd_model_001(*(int64_t *)(app + 0xa16e0));
  hMenu = GetMenu(*(HWND *)(app + 0xa16c8));
  UVar2 = GetMenuState(hMenu, 0x115, 0);
  ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
  (**(code **)(*ptr + 0x1c8))(ptr, 0xa1, (UVar2 & 8) != 0);
  if (*(int64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3aa70) != 0) {
    (**(code **)(**(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70) + 0x230))(*(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3aa70));
  }
  if (*(char *)(app + 0xa11e4) == '\0') {
    mmd_ui_007(app);
  } else {
    mmd_render_020(app);
  }
  *(uint8_t *)(app + 0x9fd78) = 0;
  *(uint8_t *)(app + 0x9fe78) = 0;
  *(uint8_t *)(app + 0x9ff78) = 0;
  return;
}
