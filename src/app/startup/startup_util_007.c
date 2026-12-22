#include "mmd_unit.h"

#define UNK_14012b300 (*(char *)0x1012b300ULL)
#define UNK_14012b304 (*(char *)0x1012b304ULL)
#define UNK_14012b308 (*(char *)0x1012b308ULL)
#define UNK_14012b30c (*(char *)0x1012b30cULL)
#define UNK_14012b310 (*(char *)0x1012b310ULL)
#define UNK_14012b318 (*(char *)0x1012b318ULL)
#define UNK_14012b31c (*(char *)0x1012b31cULL)
#define UNK_14012b320 (*(char *)0x1012b320ULL)
#define UNK_14012b324 (*(char *)0x1012b324ULL)
#define UNK_14012b328 (*(char *)0x1012b328ULL)
#define UNK_14012b32c (*(char *)0x1012b32cULL)
#define UNK_14012b330 (*(char *)0x1012b330ULL)
#define UNK_14012b334 (*(char *)0x1012b334ULL)
#define UNK_14012b338 (*(char *)0x1012b338ULL)
#define UNK_14012b33c (*(char *)0x1012b33cULL)
#define UNK_14012b340 (*(char *)0x1012b340ULL)
#define UNK_14012b344 (*(char *)0x1012b344ULL)
#define UNK_14012b348 (*(char *)0x1012b348ULL)
#define UNK_14012b34c (*(char *)0x1012b34cULL)
#define UNK_14012b350 (*(char *)0x1012b350ULL)
#define UNK_14012b354 (*(char *)0x1012b354ULL)
#define UNK_14012b358 (*(char *)0x1012b358ULL)
#define UNK_14012b35c (*(char *)0x1012b35cULL)
#define UNK_14012b360 (*(char *)0x1012b360ULL)
#define UNK_14012b364 (*(char *)0x1012b364ULL)
#define UNK_14012b368 (*(char *)0x1012b368ULL)
#define UNK_14012b36c (*(char *)0x1012b36cULL)
#define UNK_14012b370 (*(char *)0x1012b370ULL)
#define UNK_14012b374 (*(char *)0x1012b374ULL)
#define UNK_14012b378 (*(char *)0x1012b378ULL)
#define UNK_14012b37c (*(char *)0x1012b37cULL)
#define UNK_14012b380 (*(char *)0x1012b380ULL)
#define UNK_14012b384 (*(char *)0x1012b384ULL)
#define UNK_14012b388 (*(char *)0x1012b388ULL)
#define UNK_14012b38c (*(char *)0x1012b38cULL)
#define UNK_14012b390 (*(char *)0x1012b390ULL)
#define UNK_14012b394 (*(char *)0x1012b394ULL)
#define UNK_14012b398 (*(char *)0x1012b398ULL)
#define UNK_14012b39c (*(char *)0x1012b39cULL)
#define UNK_14012b3a0 (*(char *)0x1012b3a0ULL)
#define UNK_14012b3a4 (*(char *)0x1012b3a4ULL)
#define UNK_14012b3a8 (*(char *)0x1012b3a8ULL)
#define UNK_14012b3ac (*(char *)0x1012b3acULL)
#define UNK_14012b3b4 (*(char *)0x1012b3b4ULL)
#define UNK_14012b3bc (*(char *)0x1012b3bcULL)
#define UNK_14012b3c4 (*(char *)0x1012b3c4ULL)
#define UNK_14012b3cc (*(char *)0x1012b3ccULL)
#define UNK_14012b3d8 (*(char *)0x1012b3d8ULL)
#define UNK_14012b3f0 (*(char *)0x1012b3f0ULL)
#define UNK_14012b404 (*(char *)0x1012b404ULL)
#define UNK_14012b408 (*(char *)0x1012b408ULL)
#define UNK_14012b410 (*(char *)0x1012b410ULL)
#define UNK_14012b414 (*(char *)0x1012b414ULL)
#define UNK_14012b418 (*(char *)0x1012b418ULL)
#define UNK_14012b420 (*(char *)0x1012b420ULL)
#define UNK_14012b430 (*(char *)0x1012b430ULL)
#define UNK_14012b440 (*(char *)0x1012b440ULL)
#define UNK_14012b448 (*(char *)0x1012b448ULL)
#define UNK_14012b450 (*(char *)0x1012b450ULL)
#define UNK_14012b460 (*(char *)0x1012b460ULL)
#define UNK_14012b478 (*(char *)0x1012b478ULL)
extern int mmd_native_surface_dc(void *, void **);
extern int mmd_native_surface_release_dc(void *, void *);
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_pi(void *, uint32_t);
typedef uint32_t mmd_call_i_piiiiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef uint32_t mmd_call_i_pippi(void *, uint32_t, void *, void *, uint32_t);
typedef uint32_t mmd_call_i_pp(void *, void *);

uint8_t mmd_startup_007(int64_t a0)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  uint64_t *a7;
  uint8_t flag;
  int64_t *ptr;
  uint8_t ok;
  uint32_t u;
  void *a1;
  void *mem;
  void *obj;
  void *vp;
  uint8_t *str;
  int64_t off;
  void *vp0;
  int64_t *node;
  int64_t *buf [2];
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x10)))
#define s_val0 (*((int64_t *)(mmd_stack_frame + 0x18)))
#define s_buf0 (*((uint8_t (*)[8])(mmd_stack_frame + 0x20)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x28)))

  off = 0;
  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  u = (**(mmd_call_i_piiiiiipp **)(*ptr + 0xb8))(ptr, 0x200, 0x200, 1, 0, 0x16, 2, buf, NULL);
  if (u != 0) {
    return '\0';
  }
  (**(mmd_call_i_pip **)(*buf[0] + 0x90))(buf[0], 0, &node);
  mmd_native_surface_dc(node, &vp0);
  a1 = CreatePen(0, 1, 0);
  mem = CreateSolidBrush(0);
  obj = SelectObject(vp0, a1);
  vp = SelectObject(vp0, mem);
  Rectangle(vp0, 0, 0, 0x200, 0x200);
  SelectObject(vp0, vp);
  DeleteObject(mem);
  SelectObject(vp0, obj);
  DeleteObject(a1);
  mmd_ui_012(a0, &UNK_14012b300, vp0, 0x1e, 0, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b304, vp0, 0x1e, 0x10, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b308, vp0, 0x1e, 0x20, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b30c, vp0, 0x1e, 0x30, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b310, vp0, 0x1e, 0x40, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b30c, vp0, 0x1e, 0x80, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b318, vp0, 0x1e, 0x90, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b31c, vp0, 0x1e, 0xa0, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b320, vp0, 0x1e, 0xb0, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b324, vp0, 0x1e, 0xc0, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b328, vp0, 0x1e, 0xd0, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b32c, vp0, 0x1e, 0x100, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b330, vp0, 0x1e, 0x110, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b334, vp0, 0x1e, 0x120, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 0x130, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b33c, vp0, 0x1e, 0x140, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x150, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b344, vp0, 0x1e, 0x160, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b330, vp0, 0x1e, 0x170, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b348, vp0, 0x1e, 0x180, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 400, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x1a0, 0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b34c, vp0, 0x1e, 0, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b350, vp0, 0x1e, 0x10, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b354, vp0, 0x1e, 0x20, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 0x30, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b358, vp0, 0x1e, 0x40, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b350, vp0, 0x1e, 0x50, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b35c, vp0, 0x1e, 0x60, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b33c, vp0, 0x1e, 0x70, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b360, vp0, 0x1e, 0x80, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b364, vp0, 0x1e, 0x90, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b368, vp0, 0x1e, 0xa0, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b36c, vp0, 0x1e, 0xb0, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b35c, vp0, 0x1e, 0xc0, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b350, vp0, 0x1e, 0xd0, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b34c, vp0, 0x1e, 0xe0, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b34c, vp0, 0x1e, 0xf0, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 0x100, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b370, vp0, 0x1e, 0x110, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b370, vp0, 0x1e, 0x120, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b330, vp0, 0x1e, 0x130, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b358, vp0, 0x1e, 0x140, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b374, vp0, 0x1e, 0x150, 0x20, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b34c, vp0, 0x1e, 0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 0x10, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b348, vp0, 0x1e, 0x20, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b36c, vp0, 0x1e, 0x30, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 0x40, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b358, vp0, 0x1e, 0x50, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b378, vp0, 0x1e, 0x70, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x80, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b350, vp0, 0x1e, 0xa0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b348, vp0, 0x1e, 0xb0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b364, vp0, 0x1e, 0xc0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b33c, vp0, 0x1e, 0xd0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 0xe0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b378, vp0, 0x1e, 0x100, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x110, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b334, vp0, 0x1e, 0x120, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b360, vp0, 0x1e, 0x130, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b370, vp0, 0x1e, 0x140, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b36c, vp0, 0x1e, 0x150, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b350, vp0, 0x1e, 0x160, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b348, vp0, 0x1e, 0x170, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b34c, vp0, 0x1e, 0x180, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b338, vp0, 0x1e, 400, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b37c, vp0, 0x1e, 0x1a0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x1b0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b380, vp0, 0x1e, 0x1c0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x1d0, 0x40, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b384, vp0, 0x1e, 0, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b388, vp0, 0x1e, 0x10, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b38c, vp0, 0x1e, 0x20, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b390, vp0, 0x1e, 0x30, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b394, vp0, 0x1e, 0x40, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b398, vp0, 0x1e, 0x50, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b39c, vp0, 0x1e, 0x60, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a0, vp0, 0x1e, 0x70, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a4, vp0, 0x1e, 0x80, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a8, vp0, 0x1e, 0x90, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3ac, vp0, 0x1e, 0xa0, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b378, vp0, 0x1e, 0xf0, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x100, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3b4, vp0, 0x1e, 0x120, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b378, vp0, 0x1e, 0x170, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x180, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3bc, vp0, 0x1e, 0x1a0, 0x60, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3c4, vp0, 0x1e, 0, 0x80, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3cc, vp0, 0x1e, 0x60, 0x80, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3d8, vp0, 0x1e, 0xb0, 0x80, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3f0, vp0, 0x1e, 0, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b404, vp0, 0x1e, 0x100, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b33c, vp0, 0x1e, 0x110, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b350, vp0, 0x1e, 0x120, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b374, vp0, 0x1e, 0x130, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b360, vp0, 0x1e, 0x140, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b348, vp0, 0x1e, 0x150, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b364, vp0, 0x1e, 0x160, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b408, vp0, 0x1e, 0x180, 0xa0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b384, vp0, 0x1e, 0, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b388, vp0, 0x1e, 0x10, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b38c, vp0, 0x1e, 0x20, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b390, vp0, 0x1e, 0x30, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b394, vp0, 0x1e, 0x40, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b398, vp0, 0x1e, 0x50, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b39c, vp0, 0x1e, 0x60, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a0, vp0, 0x1e, 0x70, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a4, vp0, 0x1e, 0x80, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a8, vp0, 0x1e, 0x90, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b410, vp0, 0x1e, 0xa0, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b414, vp0, 0x1e, 0xd0, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b418, vp0, 0x1e, 0xe0, 0xc0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b420, vp0, 0x1e, 0, 0xe0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b430, vp0, 0x1e, 0xd0, 0xe0, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b384, vp0, 0x1e, 0, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b388, vp0, 0x1e, 0x10, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b38c, vp0, 0x1e, 0x20, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b390, vp0, 0x1e, 0x30, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b394, vp0, 0x1e, 0x40, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b398, vp0, 0x1e, 0x50, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b39c, vp0, 0x1e, 0x60, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a0, vp0, 0x1e, 0x70, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a4, vp0, 0x1e, 0x80, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b3a8, vp0, 0x1e, 0x90, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b440, vp0, 0x1e, 0xa0, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x120, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b340, vp0, 0x1e, 0x150, 0x100, 0, 0, 0xff, '\x01');
  mmd_ui_012(a0, &UNK_14012b448, vp0, 0x1e, 0x180, 0x100, 0, 0, 0xff, '\x01');
  mmd_native_surface_release_dc(node, vp0);
  DeleteDC(vp0);
  if (node != NULL) {
    (**(mmd_call_i_p **)(*node + 0x10))(node);
    node = NULL;
  }
  a7 = (uint64_t *)(a0 + 0x9fd70);
  ptr = (int64_t *)*a7;
  if (ptr != NULL) {
    (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
    *a7 = 0;
  }
  ptr = *(int64_t **)(*(int64_t *)(a0 + 0xa16e0) + 0x3a9c0);
  u = (**(mmd_call_i_piiiiiipp **)(*ptr + 0xb8))(ptr, 0x200, 0x200, 1, 0, 0x15, 1, a7, NULL);
  if ((int)u < 0) {
    str = &UNK_14012b460;
    if (*(char *)(a0 + 0xa1b90) == '\0') {
      str = &UNK_14012b478;
    }
    MessageBoxA(*(void **)(a0 + 0xa16c8), str, &UNK_14012b450, 0);
    ok = '\0';
  } else {
    (**(mmd_call_i_pippi **)(*(int64_t *)*a7 + 0x98))((int64_t *)*a7, 0, s_buf, NULL, 0x8000);
    (**(mmd_call_i_pippi **)(*buf[0] + 0x98))(buf[0], 0, s_buf0, NULL, 0);
    do {
      flag = *(uint8_t *)(off + s_val1);
      *(uint16_t *)(off + s_val0) = 0xffff;
      *(uint8_t *)(off + 2 + s_val0) = 0xff;
      *(uint8_t *)(off + 3 + s_val0) = flag;
      off += 4;
    } while (off < 0x100000);
    (**(mmd_call_i_pi **)(*buf[0] + 0xa0))(buf[0], 0);
    (**(mmd_call_i_pi **)(*(int64_t *)*a7 + 0xa0))((int64_t *)*a7, 0);
    if (buf[0] != NULL) {
      (**(mmd_call_i_p **)(*buf[0] + 0x10))(buf[0]);
    }
    ok = '\x01';
  }
  return ok;
}
