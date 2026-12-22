#include "mmd_unit.h"

uint64_t mmd_motion_009(int64_t app, uint32_t arg)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  uint32_t *ptr;
  int64_t off;
  int64_t addr;
  int64_t v;
  uint32_t i;
  char *str;
  int val;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  ptr = *(uint32_t **)(app + 0x3e0);
  v = 0;
  val = 0;
  i = *ptr;
  addr = v;
  while( true ) {
    if (arg <= i) {
      addr = (int64_t)val;
      if (arg == ptr[addr * 6]) {
        *(uint8_t *)(ptr + addr * 6 + 3) = *(uint8_t *)(app + 0xa1dd0);
        *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 0x10 + addr * 0x18) =
             *(uint32_t *)(app + 0xa1dcc);
        *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + addr * 0x18) = 1;
      } else {
        i = 1;
        if (ptr[6] != 0) {
          v = 0x18;
          do {
            v += 0x18;
            i++;
            if (239999 < v) {
              if (*(char *)(app + 0xa1b90) == '\0') {
                sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
                str = &DAT_14012fb60;
              } else {
                sprintf_s(s_buf0, 0x100,
                          "You cannot regist over %dpoint.\nPlease execute \'delete unused frame\'")
                ;
                str = "register frame";
              }
              MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf0, str, 0);
              return;
            }
          } while (*(int *)(v + (int64_t)ptr) != 0);
        }
        v = (int64_t)(int)i;
        ptr[(int64_t)(int)ptr[addr * 6 + 1] * 6 + 2] = i;
        *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 4 + v * 0x18) =
             *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 4 + addr * 0x18);
        *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 4 + addr * 0x18) = i;
        *(int *)(*(int64_t *)(app + 0x3e0) + 8 + v * 0x18) = val;
        *(uint32_t *)(*(int64_t *)(app + 0x3e0) + v * 0x18) = arg;
        *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0xc + v * 0x18) =
             *(uint8_t *)(app + 0xa1dd0);
        *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 0x10 + v * 0x18) =
             *(uint32_t *)(app + 0xa1dcc);
        *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + v * 0x18) = 1;
        i = *(uint32_t *)(app + 0x9f038);
        if (*(uint32_t *)(app + 0x9f038) < arg) {
          i = arg;
        }
        *(uint32_t *)(app + 0x9f038) = i;
      }
      return;
    }
    val = *(int *)(v + 8 + (int64_t)ptr);
    off = (int64_t)val;
    if (val == 0) break;
    v = off * 0x18;
    i = ptr[off * 6];
    addr = off;
  }
  i = 1;
  if (ptr[6] != 0) {
    v = 0x18;
    do {
      v += 0x18;
      i++;
      if (239999 < v) {
        if (*(char *)(app + 0xa1b90) == '\0') {
          sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
          str = &DAT_14012fb60;
        } else {
          sprintf_s(s_buf0, 0x100,
                    "You cannot regist over %dpoint.\nPlease execute \'delete unused frame\'");
          str = "register frame";
        }
        MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf0, str, 0);
        return;
      }
    } while (*(int *)(v + (int64_t)ptr) != 0);
  }
  v = (int64_t)(int)i;
  ptr[(int64_t)(int)addr * 6 + 2] = i;
  *(int *)(*(int64_t *)(app + 0x3e0) + 4 + v * 0x18) = (int)addr;
  *(uint32_t *)(*(int64_t *)(app + 0x3e0) + v * 0x18) = arg;
  *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0xc + v * 0x18) =
       *(uint8_t *)(app + 0xa1dd0);
  *(uint32_t *)(*(int64_t *)(app + 0x3e0) + 0x10 + v * 0x18) =
       *(uint32_t *)(app + 0xa1dcc);
  *(uint8_t *)(*(int64_t *)(app + 0x3e0) + 0x14 + v * 0x18) = 1;
  if (arg <= *(uint32_t *)(app + 0x9f038)) {
    return;
  }
  *(uint32_t *)(app + 0x9f038) = arg;
  return;
}
