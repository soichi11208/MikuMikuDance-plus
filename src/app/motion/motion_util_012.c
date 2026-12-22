#include "mmd_unit.h"

uint64_t mmd_motion_012(int64_t app, int *ptr)
{
  unsigned char mmd_stack_frame[0x148] __attribute__((aligned(16)));
  uint32_t *node;
  int val;
  int64_t off;
  int64_t addr;
  uint32_t extraout_var;
  uint64_t v;
  uint32_t extraout_var_00;
  int64_t v0;
  uint32_t i;
  char *str;
  uint32_t u;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[256])(mmd_stack_frame + 0x30)))

  node = *(uint32_t **)(app + 1000);
  val = 0;
  u = *(int *)(app + 0x1450) + *ptr;
  if (*node < u) {
    v0 = 0;
    addr = 0;
    do {
      val = *(int *)(v0 + 8 + (int64_t)node);
      off = (int64_t)val;
      if (val == 0) {
        i = 1;
        if (node[9] != 0) {
          v0 = 0x24;
          do {
            v0 += 0x24;
            i++;
            if (359999 < v0) {
              if (*(char *)(app + 0xa1b90) == '\0') {
                sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
                str = &DAT_14012fb60;
              } else {
                sprintf_s(s_buf0, 0x100,
                          "You cannot regist over %dpoint.\nPlease execute \'delete unused frame\'")
                ;
                str = "register frame";
              }
              val = MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf0, str, 0);
              return CONCAT44(extraout_var, val) & 0xffffffffffffff00;
            }
          } while (*(int *)(v0 + (int64_t)node) != 0);
        }
        v0 = (int64_t)(int)i;
        node[(int64_t)(int)addr * 9 + 2] = i;
        *(int *)(*(int64_t *)(app + 1000) + 4 + v0 * 0x24) = (int)addr;
        *(uint32_t *)(*(int64_t *)(app + 1000) + 8 + v0 * 0x24) = 0;
        *(uint32_t *)(*(int64_t *)(app + 1000) + v0 * 0x24) = u;
        *(char *)(*(int64_t *)(app + 1000) + 0x20 + v0 * 0x24) = (char)ptr[6];
        *(int *)(*(int64_t *)(app + 1000) + 0x1c + v0 * 0x24) = ptr[5];
        *(int *)(*(int64_t *)(app + 1000) + 0xc + v0 * 0x24) = ptr[1];
        addr = *(int64_t *)(app + 1000);
        *(int *)(addr + 0x10 + v0 * 0x24) = ptr[2];
        *(int *)(addr + 0x14 + v0 * 0x24) = ptr[3];
        *(int *)(addr + 0x18 + v0 * 0x24) = ptr[4];
        *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21 + v0 * 0x24) = 1;
        i = *(uint32_t *)(app + 0x9f038);
        if (*(uint32_t *)(app + 0x9f038) < u) {
          i = u;
        }
        *(uint32_t *)(app + 0x9f038) = i;
        return CONCAT71((uint7)(uint3)(i >> 8), 1);
      }
      v0 = off * 0x24;
      addr = off;
    } while (node[off * 9] < u);
  }
  addr = (int64_t)val;
  if (u == node[addr * 9]) {
    *(char *)(node + addr * 9 + 8) = (char)ptr[6];
    *(int *)(*(int64_t *)(app + 1000) + 0x1c + addr * 0x24) = ptr[5];
    *(int *)(*(int64_t *)(app + 1000) + 0xc + addr * 0x24) = ptr[1];
    v0 = *(int64_t *)(app + 1000);
    *(int *)(v0 + 0x10 + addr * 0x24) = ptr[2];
    *(int *)(v0 + 0x14 + addr * 0x24) = ptr[3];
    *(int *)(v0 + 0x18 + addr * 0x24) = ptr[4];
    v = *(uint64_t *)(app + 1000);
    *(uint8_t *)(v + 0x21 + addr * 0x24) = 1;
  } else {
    i = 1;
    if (node[9] != 0) {
      v0 = 0x24;
      do {
        v0 += 0x24;
        i++;
        if (359999 < v0) {
          if (*(char *)(app + 0xa1b90) == '\0') {
            sprintf_s(s_buf0, 0x100, &DAT_14012faf0);
            str = &DAT_14012fb60;
          } else {
            sprintf_s(s_buf0, 0x100,
                      "You cannot regist over %dpoint.\nPlease execute \'delete unused frame\'");
            str = "register frame";
          }
          val = MessageBoxA(*(HWND *)(app + 0xa16c8), s_buf0, str, 0);
          return CONCAT44(extraout_var_00, val) & 0xffffffffffffff00;
        }
      } while (*(int *)(v0 + (int64_t)node) != 0);
    }
    v0 = (int64_t)(int)i;
    node[(int64_t)(int)node[addr * 9 + 1] * 9 + 2] = i;
    *(uint32_t *)(*(int64_t *)(app + 1000) + 4 + v0 * 0x24) =
         *(uint32_t *)(*(int64_t *)(app + 1000) + 4 + addr * 0x24);
    *(uint32_t *)(*(int64_t *)(app + 1000) + 4 + addr * 0x24) = i;
    *(int *)(*(int64_t *)(app + 1000) + 8 + v0 * 0x24) = val;
    *(uint32_t *)(*(int64_t *)(app + 1000) + v0 * 0x24) = u;
    *(char *)(*(int64_t *)(app + 1000) + 0x20 + v0 * 0x24) = (char)ptr[6];
    *(int *)(*(int64_t *)(app + 1000) + 0x1c + v0 * 0x24) = ptr[5];
    *(int *)(*(int64_t *)(app + 1000) + 0xc + v0 * 0x24) = ptr[1];
    addr = *(int64_t *)(app + 1000);
    *(int *)(addr + 0x10 + v0 * 0x24) = ptr[2];
    *(int *)(addr + 0x14 + v0 * 0x24) = ptr[3];
    *(int *)(addr + 0x18 + v0 * 0x24) = ptr[4];
    *(uint8_t *)(*(int64_t *)(app + 1000) + 0x21 + v0 * 0x24) = 1;
    i = *(uint32_t *)(app + 0x9f038);
    if (*(uint32_t *)(app + 0x9f038) < u) {
      i = u;
    }
    v = (uint64_t)i;
    *(uint32_t *)(app + 0x9f038) = i;
  }
  return CONCAT71((int7)(v >> 8), 1);
}
