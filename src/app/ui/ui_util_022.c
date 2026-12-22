#include "mmd_unit.h"

uint64_t mmd_ui_022(void)
{
  char flag;
  int64_t app;

  app = g_mmd_app_ctx;
  flag = *(char *)(g_mmd_app_ctx + 0xa10f9);
  *(uint8_t *)(g_mmd_app_ctx + 0xcc) = 0;
  *(uint8_t *)(app + 0xa54d8) = 1;
  if (flag != '\0') {
    if (*(void **)(app + 0xa13c8) != NULL) {
      operator_delete__(*(void **)(app + 0xa13c8));
      *(uint64_t *)(app + 0xa13c8) = 0;
    }
    if (*(void **)(app + 0xa13d8) != NULL) {
      operator_delete__(*(void **)(app + 0xa13d8));
      *(uint64_t *)(app + 0xa13d8) = 0;
    }
    if (*(void **)(app + 0xa1388) != NULL) {
      operator_delete__(*(void **)(app + 0xa1388));
      *(uint64_t *)(app + 0xa1388) = 0;
    }
    if (*(void **)(app + 0xa1398) != NULL) {
      operator_delete__(*(void **)(app + 0xa1398));
      *(uint64_t *)(app + 0xa1398) = 0;
    }
    if (*(void **)(app + 0xa13f8) != NULL) {
      operator_delete__(*(void **)(app + 0xa13f8));
      *(uint64_t *)(app + 0xa13f8) = 0;
    }
    if (*(void **)(app + 0xa13a8) != NULL) {
      operator_delete__(*(void **)(app + 0xa13a8));
      *(uint64_t *)(app + 0xa13a8) = 0;
    }
    if (*(void **)(app + 0xa13e8) != NULL) {
      operator_delete__(*(void **)(app + 0xa13e8));
      *(uint64_t *)(app + 0xa13e8) = 0;
    }
    *(uint8_t *)(app + 0xa10f9) = 0;
    *(uint8_t *)(app + 0xa137f) = 0;
    mmd_motion_017(app);
    mmd_motion_018(app);
    *(uint8_t *)(app + 0x9e4d9) = 0;
    return;
  }
  *(uint8_t *)(app + 0x9e4d9) = 0;
  return;
}
