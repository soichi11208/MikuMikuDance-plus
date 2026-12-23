#include "mmd_unit.h"

uint64_t mmd_project_029(int64_t app)
{
  unsigned char mmd_stack_frame[0x128] __attribute__((aligned(16)));
  char flag;
  int64_t *ptr;
  float fx;
  uint32_t u;
  int64_t off;
  uint8_t *str;
  int i;
  int64_t addr;
  byte ok;
  int64_t v;
  byte ch;
  int64_t v0;
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x50)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x90)))

  u = (uint32_t)DAT_140132b98;
  fx = 0.5f;
  i = 0;
  v0 = 0;
  addr = 0;
  do {
    if (-1 < *(int *)(addr + 0x60 + *(int64_t *)(app + 0xa1bd8))) {
      mmd_D3DXMatrixRotationZ(s_buf, *(float *)(addr + 0x54 + *(int64_t *)(app + 0xa1bd8))
                         );
      mmd_D3DXMatrixRotationX(s_buf0, *(float *)(addr + 0x4c + *(int64_t *)(app + 0xa1bd8)))
      ;
      mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
      mmd_D3DXMatrixRotationY(s_buf0, *(float *)(addr + 0x50 + *(int64_t *)(app + 0xa1bd8)))
      ;
      mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
      v = *(int64_t *)(app + 0xa1bd8);
      mmd_D3DXMatrixTranslation
                (s_buf0, *(float *)(addr + 0x40 + v),
                 *(float *)(addr + 0x44 + v),*(float *)(addr + 0x48 + v));
      mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
      v = *(int64_t *)
                (*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8) +
                0x2748);
      if (*(int *)(addr + 0x28 + *(int64_t *)(app + 0xa1bd8)) < 0) {
        mmd_D3DXMatrixTranslation
                  (s_buf0, *(float *)(v + 0x13c), *(float *)(v + 0x140),
                   *(float *)(v + 0x144));
        mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
        str = s_buf;
        mmd_D3DXMatrixMultiply(s_buf, str, (void *)(v + 0x3c));
      } else {
        off = (int64_t)*(int *)(addr + 0x28 + *(int64_t *)(app + 0xa1bd8)) * 0x270;
        mmd_D3DXMatrixTranslation
                  (s_buf0, *(float *)(v + 0x13c + off),
                   *(float *)(v + 0x140 + off),*(float *)(v + 0x144 + off));
        mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
        str = s_buf;
        mmd_D3DXMatrixMultiply(s_buf, str, (void *)(v + off + 0x3c));
      }
      if (*(char *)(app + 0x9fcc0) == '\0') {
        if (i == *(int *)(app + 0xa1ca0)) {
          ch = 0;
          ok = 0;
L1:
          str = (uint8_t *)CONCAT71((int7)((uint64_t)str >> 8), 0xff);
          mmd_physics_debug_color(*(int64_t *)(app + 0x9fcb8), (uint32_t)str, ok, ch);
        }
      } else if ((-1 < *(int *)(app + 0xa1d48)) &&
              (v = (int64_t)*(int *)(app + 0xa1d48) * 0x98, str = NULL,
              i == *(int *)(v + 0x2c + *(int64_t *)(app + 0xa1ca8)) ||
              i == *(int *)(v + 0x28 + *(int64_t *)(app + 0xa1ca8)))) {
        ch = 0x4b;
        ok = 0x4b;
        goto L1;
      }
      v = *(int64_t *)(app + 0xa1bd8);
      flag = *(char *)(addr + 0x30 + v);
      if (flag == '\0') {
        mmd_physics_debug_sphere(*(int64_t **)(app + 0x9fcb8), *(float *)(addr + 0x34 + v),
                      s_buf);
      } else if (flag == '\x01') {
        mmd_physics_debug_box(*(int64_t **)(app + 0x9fcb8), *(float *)(addr + 0x34 + v),
                      *(float *)(addr + 0x38 + v),*(float *)(addr + 0x3c + v),s_buf)
        ;
      } else {
        mmd_physics_debug_capsule(*(int64_t **)(app + 0x9fcb8), *(uint32_t *)(addr + 0x34 + v),
                      *(float *)(addr + 0x38 + v) * fx,s_buf);
      }
      if (*(char *)(app + 0x9fcc0) == '\0') {
        if (i == *(int *)(app + 0xa1ca0)) {
L2:
          mmd_physics_debug_color(*(int64_t *)(app + 0x9fcb8),
                        (uint32_t)CONCAT71((int7)((uint64_t)str >> 8), 0x9b), 0xff, 0);
        }
      } else if ((-1 < *(int *)(app + 0xa1d48)) &&
              (v = (int64_t)*(int *)(app + 0xa1d48) * 0x98, str = NULL,
              i == *(int *)(v + 0x2c + *(int64_t *)(app + 0xa1ca8)) ||
              i == *(int *)(v + 0x28 + *(int64_t *)(app + 0xa1ca8))))
      goto L2;
    }
    if (-1 < *(int *)(v0 + 0x90 + *(int64_t *)(app + 0xa1ca8))) {
      mmd_D3DXMatrixRotationZ(s_buf,
                          *(float *)(v0 + 0x44 + *(int64_t *)(app + 0xa1ca8)));
      mmd_D3DXMatrixRotationX(s_buf0, *(float *)(v0 + 0x3c + *(int64_t *)(app + 0xa1ca8))
                         );
      mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
      mmd_D3DXMatrixScaling(s_buf0, mmd_float_from_bits(u), mmd_float_from_bits(u), mmd_float_from_bits(u));
      mmd_D3DXMatrixMultiply(s_buf, s_buf0, s_buf);
      mmd_D3DXMatrixRotationY(s_buf0, *(float *)(v0 + 0x40 + *(int64_t *)(app + 0xa1ca8))
                         );
      mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
      v = *(int64_t *)(app + 0xa1ca8);
      mmd_D3DXMatrixTranslation
                (s_buf0, *(float *)(v0 + 0x30 + v),
                 *(float *)(v0 + 0x34 + v),*(float *)(v0 + 0x38 + v));
      mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf0);
      ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*ptr + 0x168))(ptr, 0x100, s_buf1);
      mmd_D3DXMatrixMultiply(s_buf, s_buf, s_buf1);
      ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*ptr + 0x160))(ptr, 0x100, s_buf);
      if ((*(byte *)(app + 0x9fcc0) & i == *(int *)(app + 0xa1d48)) == 0) {
        mmd_physics_debug_restore(*(int64_t **)(app + 0x9fcb8));
      } else {
        ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
        (**(code **)(*ptr + 0x1c8))(ptr, 7, 1);
        ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
        (**(code **)(*ptr + 0x1c8))(ptr, 0x89, 1);
        ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
        (**(int (**)(void *, uint32_t, void *, uint32_t, uint32_t, float, uint32_t))(*ptr + 0x158))
                  (ptr, 0, (void *)0, 2, 0xffffffU, 1.0f, 0);
        mmd_accessory_002(*(uint64_t **)(app + 0x9fca8), *(int64_t *)(app + 0xa16e0));
        ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
        (**(code **)(*ptr + 0x1c8))(ptr, 7, 0);
        ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
        (**(code **)(*ptr + 0x1c8))(ptr, 0x89, 0);
      }
      ptr = *(int64_t **)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0);
      (**(code **)(*ptr + 0x160))(ptr, 0x100, s_buf1);
    }
    addr += 0xc0;
    i++;
    v0 += 0x98;
    if (19199999 < addr) {
      return;
    }
  } while( true );
}
