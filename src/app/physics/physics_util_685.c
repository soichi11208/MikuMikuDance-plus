#include "mmd_unit.h"

uint64_t mmd_bt_685(_EXCEPTION_POINTERS *self)
{
  _XcptFilter(self->ExceptionRecord->ExceptionCode, self);
  return;
}
