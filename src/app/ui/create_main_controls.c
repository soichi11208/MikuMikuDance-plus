#include "mmd_unit.h"

#include "mmd_d3d_native_calls.h"
#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_14012a3b0 (*(char *)0x1012a3b0ULL)
#define UNK_14012a570 (*(char *)0x1012a570ULL)
#define UNK_14012a580 (*(char *)0x1012a580ULL)
#define UNK_14012b208 (*(char *)0x1012b208ULL)
#define UNK_14012b378 (*(char *)0x1012b378ULL)
#define UNK_14012b37c (*(char *)0x1012b37cULL)
#define UNK_14012b380 (*(char *)0x1012b380ULL)
#define UNK_14012b384 (*(char *)0x1012b384ULL)
#define UNK_14012b450 (*(char *)0x1012b450ULL)
#define UNK_14012b490 (*(char *)0x1012b490ULL)
#define UNK_14012b4c0 (*(char *)0x1012b4c0ULL)
#define UNK_14012b4d8 (*(char *)0x1012b4d8ULL)
#define UNK_14012b4ec (*(char *)0x1012b4ecULL)
#define UNK_14012b4f8 (*(char *)0x1012b4f8ULL)
#define UNK_14012b508 (*(char *)0x1012b508ULL)
#define UNK_14012b518 (*(char *)0x1012b518ULL)
#define UNK_14012b528 (*(char *)0x1012b528ULL)
#define UNK_14012b534 (*(char *)0x1012b534ULL)
#define UNK_14012b53c (*(char *)0x1012b53cULL)
#define UNK_14012b540 (*(char *)0x1012b540ULL)
#define UNK_14012b544 (*(char *)0x1012b544ULL)
#define UNK_14012b548 (*(char *)0x1012b548ULL)
#define UNK_14012b550 (*(char *)0x1012b550ULL)
#define UNK_14012b554 (*(char *)0x1012b554ULL)
#define UNK_14012b558 (*(char *)0x1012b558ULL)
#define UNK_14012b560 (*(char *)0x1012b560ULL)
#define UNK_14012b570 (*(char *)0x1012b570ULL)
#define UNK_14012b580 (*(char *)0x1012b580ULL)
#define UNK_14012b588 (*(char *)0x1012b588ULL)
#define UNK_14012b590 (*(char *)0x1012b590ULL)
#define UNK_14012b598 (*(char *)0x1012b598ULL)
#define UNK_14012b5a8 (*(char *)0x1012b5a8ULL)
#define UNK_14012b5b0 (*(char *)0x1012b5b0ULL)
#define UNK_14012b5c0 (*(char *)0x1012b5c0ULL)
#define UNK_14012b5d0 (*(char *)0x1012b5d0ULL)
#define UNK_14012b600 (*(char *)0x1012b600ULL)
#define UNK_14012b610 (*(char *)0x1012b610ULL)
#define UNK_14012b698 (*(char *)0x1012b698ULL)
#define UNK_14012b6f0 (*(char *)0x1012b6f0ULL)
#define UNK_14012b6f8 (*(char *)0x1012b6f8ULL)
#define UNK_14012b6fc (*(char *)0x1012b6fcULL)
#define UNK_14012b708 (*(char *)0x1012b708ULL)
#define UNK_14012b710 (*(char *)0x1012b710ULL)
#define UNK_14012b718 (*(char *)0x1012b718ULL)
#define UNK_14012b720 (*(char *)0x1012b720ULL)
#define UNK_14012b728 (*(char *)0x1012b728ULL)
#define UNK_14012b748 (*(char *)0x1012b748ULL)
#define UNK_14012b74c (*(char *)0x1012b74cULL)
#define UNK_14012b750 (*(char *)0x1012b750ULL)
#define UNK_14012b760 (*(char *)0x1012b760ULL)
#define UNK_14012b778 (*(char *)0x1012b778ULL)
#define UNK_14012b780 (*(char *)0x1012b780ULL)
#define UNK_14012b788 (*(char *)0x1012b788ULL)
#define UNK_14012b790 (*(char *)0x1012b790ULL)
#define UNK_14012b798 (*(char *)0x1012b798ULL)
#define UNK_14012b7a0 (*(char *)0x1012b7a0ULL)
#define UNK_14012b7a8 (*(char *)0x1012b7a8ULL)
#define UNK_14012b7b0 (*(char *)0x1012b7b0ULL)
#define UNK_14012b7b8 (*(char *)0x1012b7b8ULL)
#define UNK_14012b7c0 (*(char *)0x1012b7c0ULL)
#define UNK_14012b7c8 (*(char *)0x1012b7c8ULL)
#define UNK_14012b7d8 (*(char *)0x1012b7d8ULL)
#define UNK_14012b7e8 (*(char *)0x1012b7e8ULL)
#define UNK_14012b7f8 (*(char *)0x1012b7f8ULL)
#define UNK_14012b808 (*(char *)0x1012b808ULL)
#define UNK_14012b810 (*(char *)0x1012b810ULL)
#define UNK_14012b814 (*(char *)0x1012b814ULL)
#define UNK_14012b818 (*(char *)0x1012b818ULL)
#define UNK_14012b820 (*(char *)0x1012b820ULL)
#define UNK_14012b828 (*(char *)0x1012b828ULL)
#define UNK_14012b838 (*(char *)0x1012b838ULL)
#define UNK_14012b848 (*(char *)0x1012b848ULL)
#define UNK_14012b854 (*(char *)0x1012b854ULL)
#define UNK_14012b860 (*(char *)0x1012b860ULL)
#define UNK_14012b868 (*(char *)0x1012b868ULL)
#define UNK_14012b870 (*(char *)0x1012b870ULL)
#define UNK_14012b878 (*(char *)0x1012b878ULL)
#define UNK_14012b880 (*(char *)0x1012b880ULL)
#define UNK_14012b888 (*(char *)0x1012b888ULL)
#define UNK_14012b890 (*(char *)0x1012b890ULL)
#define UNK_14012b894 (*(char *)0x1012b894ULL)
#define UNK_14012b8a0 (*(char *)0x1012b8a0ULL)
#define UNK_14012b8c0 (*(char *)0x1012b8c0ULL)
#define UNK_14012b8d8 (*(char *)0x1012b8d8ULL)
#define UNK_14012b8f8 (*(char *)0x1012b8f8ULL)
#define UNK_14012b918 (*(char *)0x1012b918ULL)
#undef _DAT_1401445f8
#define _DAT_1401445f8 (*(uint64_t * *)0x101445f8ULL)
typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piiiipp(void *, uint32_t, uint32_t, uint32_t, uint32_t, void *, void *);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);

uint8_t mmd_create_main_controls(HWND a0)
{
  unsigned char mmd_stack_frame[0x308] __attribute__((aligned(16)));
  uint32_t u;
  int val;
  uint64_t *app;
  uint8_t flag;
  void *mem;
  void *obj;
  void *vp;
  void *vp0;
  void *a1;
  void *vp1;
  uint64_t off;
  int64_t addr;
  uint32_t flags;
  uint32_t i;
  uint32_t a2;
  int64_t j;
  int64_t *ptr;
  uint32_t len;
  uint8_t *str;
  uint32_t cnt;
  float fx;
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x10)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x1c)))
#define s_ptr0 (*((uint8_t * *)(mmd_stack_frame + 0x48)))
#define s_buf (*((uint32_t (*)[6])(mmd_stack_frame + 0x60)))
#define s_buf0 (*((uint8_t (*)[328])(mmd_stack_frame + 0x78)))
#define s_buf1 (*((uint8_t (*)[256])(mmd_stack_frame + 0x1c0)))

  app = _DAT_1401445f8;
  DragAcceptFiles(a0, 1);
  flag = mmd_engine_device_create((void *)app[0x142dc], a0, *(uint8_t *)(app + 0x14372), (void *)*app);
  if ((flag != '\0') &&
     (flag = mmd_physics_engine_init((void *)app[0x13f97], app[0x142dc]), flag != '\0')) {
    mem = GetDC(a0);
    obj = CreateCompatibleDC(mem);
    app[0x5f] = obj;
    obj = CreateCompatibleBitmap(mem, *(uint32_t *)(app[0x142dc] + 0x3a9c8), 0x32);
    app[0x60] = obj;
    SelectObject((void *)app[0x5f], obj);
    obj = CreateCompatibleDC(mem);
    app[0x5c] = obj;
    obj = CreateCompatibleBitmap
                       (mem, *(uint32_t *)(app[0x142dc] + 0x3a9c8),
                        *(uint32_t *)(app[0x142dc] + 0x3a9cc));
    app[0x5d] = obj;
    obj = CreateCompatibleBitmap
                       (mem, *(uint32_t *)(app[0x142dc] + 0x3a9c8),
                        *(uint32_t *)(app[0x142dc] + 0x3a9cc));
    app[0x5e] = obj;
    SelectObject((void *)app[0x5c], (void *)app[0x5d]);
    obj = CreateCompatibleDC(mem);
    app[0x61] = obj;
    obj = CreateCompatibleBitmap(mem, 0x80, 0x80);
    app[0x62] = obj;
    SelectObject((void *)app[0x61], obj);
    obj = CreateCompatibleDC(mem);
    SelectObject(obj, (void *)app[0x5e]);
    vp = CreatePen(0, 1, *(uint32_t *)(app + 0x142c7));
    vp0 = CreateSolidBrush(*(uint32_t *)(app + 0x142c7));
    a1 = SelectObject(obj, vp);
    vp1 = SelectObject(obj, vp0);
    Rectangle(obj, 0, 0, *(uint32_t *)(app[0x142dc] + 0x3a9c8), *(uint32_t *)(app[0x142dc] + 0x3a9cc));
    SelectObject(obj, a1);
    SelectObject(obj, vp1);
    DeleteObject(vp);
    DeleteObject(vp0);
    vp = CreatePen(0, 1, *(uint32_t *)((int64_t)app + 0xa164c));
    vp0 = CreateSolidBrush(*(uint32_t *)((int64_t)app + 0xa164c));
    SelectObject(obj, vp);
    SelectObject(obj, vp0);
    cnt = 0xf;
    Rectangle(obj, 1, 0xf, 0x5a, *(uint32_t *)(app[0x142dc] + 0x3a9cc));
    Rectangle(obj, 0x5a, 1, *(uint32_t *)(app[0x142dc] + 0x3a9c8), 0xf);
    SelectObject(obj, a1);
    SelectObject(obj, vp1);
    DeleteObject(vp);
    DeleteObject(vp0);
    vp = CreatePen(0, 1, *(uint32_t *)(app + 0x142ca));
    vp0 = CreateSolidBrush(*(uint32_t *)(app + 0x142ca));
    SelectObject(obj, vp);
    SelectObject(obj, vp0);
    a2 = 0xf;
    i = 0xf;
    if (0xf < *(int *)(app[0x142dc] + 0x3a9cc)) {
      do {
        Rectangle(obj, 1, i, 0x5a, i + 0xf);
        i += 0x1c;
      } while ((int)i < *(int *)(app[0x142dc] + 0x3a9cc));
    }
    SelectObject(obj, a1);
    SelectObject(obj, vp1);
    DeleteObject(vp);
    DeleteObject(vp0);
    i = *(uint32_t *)(app + 0x142bd);
    u = *(uint32_t *)((int64_t)app + 0xa15ec);
    len = i >> 0x10 & 0xff;
    flags = i >> 8 & 0xff;
    i = ((uint32_t)(int64_t)
                    ((float)flags - (float)(int)(flags - (u >> 8 & 0xff)) * 0.08281938) & 0xff
             ) << 8 | ((uint32_t)(int64_t)
                             ((float)len -
                             (float)(int)(len - (u >> 0x10 & 0xff)) * 0.08281938) & 0xff) <<
                      0x10 |
             (uint32_t)(int64_t)
                   ((float)(i & 0xff) -
                   (float)(int)((i & 0xff) - (u & 0xff)) * 0.08281938) & 0xff;
    vp = CreatePen(0, 1, i);
    vp0 = CreateSolidBrush(i);
    SelectObject(obj, vp);
    SelectObject(obj, vp0);
    Rectangle(obj, 0, 0, 0x59, 0xf);
    SelectObject(obj, a1);
    SelectObject(obj, vp1);
    DeleteObject(vp);
    DeleteObject(vp0);
    vp = CreatePen(0, 1, *(uint32_t *)((int64_t)app + 0xa163c));
    vp0 = CreateSolidBrush(*(uint32_t *)((int64_t)app + 0xa163c));
    SelectObject(obj, vp);
    SelectObject(obj, vp0);
    i = a2;
    if (0xf < *(int *)(app[0x142dc] + 0x3a9cc)) {
      do {
        Rectangle(obj, 0x5b, i, *(uint32_t *)(app[0x142dc] + 0x3a9c8), i + 0xf);
        i += 0x1c;
      } while ((int)i < *(int *)(app[0x142dc] + 0x3a9cc));
    }
    SelectObject(obj, a1);
    SelectObject(obj, vp1);
    DeleteObject(vp);
    DeleteObject(vp0);
    vp = CreatePen(0, 1, *(uint32_t *)((int64_t)app + 0xa1654));
    SelectObject(obj, vp);
    if (0xf < *(int *)(app[0x142dc] + 0x3a9cc)) {
      do {
        MoveToEx(obj, 1, a2, NULL);
        LineTo(obj, 0x5a, a2);
        a2 += 0xe;
      } while ((int)a2 < *(int *)(app[0x142dc] + 0x3a9cc));
    }
    SelectObject(obj, a1);
    DeleteObject(vp);
    vp = CreatePen(0, 1, *(uint32_t *)(app + 0x142c8));
    SelectObject(obj, vp);
    if (0xf < *(int *)(app[0x142dc] + 0x3a9cc)) {
      do {
        MoveToEx(obj, 0x5b, cnt, NULL);
        LineTo(obj, *(uint32_t *)(app[0x142dc] + 0x3a9c8), cnt);
        cnt += 0xe;
      } while ((int)cnt < *(int *)(app[0x142dc] + 0x3a9cc));
    }
    SelectObject(obj, a1);
    DeleteObject(vp);
    ReleaseDC(a0, mem);
    DeleteDC(obj);
    mem = CreateCompatibleDC(NULL);
    SelectObject(mem, (void *)app[0x5e]);
    BitBlt((void *)app[0x5c], 0, 0, *(uint32_t *)(app[0x142dc] + 0x3a9c8),
           *(uint32_t *)(app[0x142dc] + 0x3a9cc),mem,0,0,0xcc0020);
    DeleteDC(mem);
    mmd_startup_005((uint64_t)app);
    off = mmd_wav_dsound_init(app[0x1a], (uint64_t)a0, app[0x5f], (uint32_t)*(byte *)(app + 0x14372));
    *(char *)(app + 0x5b) = (char)off;
    SetCurrentDirectoryW((void *)((int64_t)app + 0xa16ee));
    mem = LoadBitmapA((void *)*app, (void *)0x65);
    app[99] = mem;
    mem = LoadBitmapA((void *)*app, (void *)0x77);
    app[100] = mem;
    i = CoInitialize(NULL);
    if ((int)i < 0) {
      MessageBoxA(a0, &UNK_14012a580, &UNK_14012a570, 0);
    } else {
      mem = operator_new(1);
      app[0x13f9c] = mem;
      memset(app + 0x143af, 0, 0x44);
      *(uint32_t *)(app + 0x143b1) = 0x3f800000;
      *(uint32_t *)((int64_t)app + 0xa1d8c) = 0x3f800000;
      *(uint32_t *)(app + 0x143b2) = 0x3f800000;
      *(uint32_t *)((int64_t)app + 0xa1d94) = 0x3f800000;
      *(uint32_t *)((int64_t)app + 0xa1d84) = 0x3f000000;
      *(uint32_t *)((int64_t)app + 0xa1da4) = 0x3f800000;
      flag = mmd_startup_006((uint64_t)app);
      if (flag != '\0') {
        i = (**(mmd_call_i_piiiipp **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0xd0))
                           (*(int64_t **)(app[0x142dc] + 0x3a9c0), 28000, 8, 0x144, 1, app + 0x13fac
                            , NULL);
        if (i == 0) {
          (**(mmd_call_i_piiiipp **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0xd0))
                    (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0xa8, 8, 0x144, 1, app + 0x1420e,
                     NULL);
          (**(mmd_call_i_piiiipp **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0xd0))
                    (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0xa8, 8, 0x144, 1, app + 0x1420f,
                     NULL);
          (**(mmd_call_i_piiiipp **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0xd0))
                    (*(int64_t **)(app[0x142dc] + 0x3a9c0), 280000, 8, 0x144, 1, app + 0x13fa9,
                     NULL);
          ptr = *(int64_t **)(app[0x142dc] + 0x3a9c0);
          (**(mmd_call_i_piiiipp **)(*ptr + 0xd0))
                    (ptr, 200000, 8, 0x44, 1, (void *)(app[0x142dc] + 0x3a9d8), NULL);
          (**(mmd_call_i_piiiipp **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0xd0))
                    (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0xa8, 8, 0x144, 1, app + 0x13e5a,
                     NULL);
          mem = DrawDibOpen();
          app[0x13e57] = mem;
          (**(mmd_call_i_piiiipp **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0xd0))
                    (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0xa8, 8, 0x144, 1, app + 0x13e64,
                     NULL);
          mem = FindResourceA((void *)*app, (void *)0x66, &UNK_14012a3b0);
          i = SizeofResource(NULL, mem);
          mem = LoadResource((void *)*app, mem);
          mem = LockResource(mem);
          i = D3DXCreateTextureFromFileInMemoryEx
                             (*(void **)(app[0x142dc] + 0x3a9c0), mem, i, 0xffffffff,
                              0xffffffff, 1, 0, 0, 1, 0xffffffff, 0xffffffff, 0, NULL, NULL,
                              app + 0x13fab);
          if (i != 0) {
            str = &UNK_14012b4c0;
            if (*(char *)(app + 0x14372) == '\0') {
              str = &UNK_14012b4d8;
            }
            MessageBoxA((void *)app[0x142d9], str, &UNK_14012b450, 0);
          }
          mem = FindResourceA((void *)*app, (void *)0x72, &UNK_14012a3b0);
          i = SizeofResource(NULL, mem);
          mem = LoadResource((void *)*app, mem);
          mem = LockResource(mem);
          D3DXCreateTextureFromFileInMemoryEx
                    (*(void **)(app[0x142dc] + 0x3a9c0), mem, i, 0xffffffff, 0xffffffff, 1, 0, 0,
                     1, 0xffffffff, 0xffffffff, 0, NULL, NULL, app + 0x14012);
          mmd_load_toon_texture(app);
          flag = mmd_startup_007((uint64_t)app);
          if ((flag != '\0') &&
             (flag = mmd_axis_mesh_init((void *)app[0x13f95], app[0x142dc]), flag != '\0')) {
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0xd7, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0xdd, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0xec, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0xf3, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0xfe, 8);
            mem = operator_new(840000);
            app[0x7a] = mem;
            memset(mem, 0, 840000);
            mem = operator_new(400000);
            app[0x7b] = mem;
            memset(mem, 0, 400000);
            mem = operator_new(240000);
            app[0x7c] = mem;
            memset(mem, 0, 240000);
            mem = operator_new(360000);
            app[0x7d] = mem;
            memset(mem, 0, 360000);
            j = 0xff;
            ptr = app + 0x7e;
            do {
              mem = operator_new(600000);
              *ptr = (int64_t)mem;
              memset(mem, 0, 600000);
              *(uint8_t *)((int64_t)mem + 0xc) = 1;
              *(uint32_t *)(*ptr + 0x10) = 0xffffffff;
              j--;
              *(uint32_t *)(*ptr + 0x34) = 0x3f800000;
              *(uint32_t *)(*ptr + 0x38) = 0x3f800000;
              ptr[0x13c8a] = 0;
              ptr++;
            } while (j != 0);
            *(uint32_t *)(app[0x7a] + 0xc) = 0xc2340000;
            *(uint32_t *)(app[0x7a] + 0x14) = 0x41200000;
            *(uint8_t *)(app[0x7a] + 0x40) = 0;
            *(uint32_t *)(app[0x7a] + 0x44) = 0x1e;
            j = 0;
            do {
              addr = j + 0x54;
              *(uint32_t *)(j + 0x4c + app[0x7a]) = 0xffffffff;
              *(uint8_t *)(j + 0x28 + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x2e + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x34 + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x3a + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x29 + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x2f + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x35 + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x3b + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x2a + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x30 + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x36 + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x3c + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x2b + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x31 + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x37 + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x3d + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x2c + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x32 + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x38 + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x3e + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x2d + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x33 + app[0x7a]) = 0x14;
              *(uint8_t *)(j + 0x39 + app[0x7a]) = 0x6b;
              *(uint8_t *)(j + 0x3f + app[0x7a]) = 0x6b;
              j = addr;
            } while (addr < 840000);
            *(uint32_t *)((int64_t)app + 0x9f0b4) = 0x41f00000;
            *(uint32_t *)(app + 0x13e08) = 0xbf000000;
            *(uint32_t *)((int64_t)app + 0x9f044) = 0xbf800000;
            *(uint32_t *)(app + 0x13e09) = 0x3f000000;
            memset((void *)((int64_t)app + 0x9f04c), 0, 0x68);
            *(uint32_t *)((int64_t)app + 0x9f08c) = *(uint32_t *)(app + 0x13e08);
            *(uint64_t *)((int64_t)app + 0x9f04c) = 3;
            *(uint32_t *)(app + 0x13e12) = *(uint32_t *)((int64_t)app + 0x9f044);
            *(uint64_t *)((int64_t)app + 0x9f054) = 0;
            *(uint32_t *)((int64_t)app + 0x9f094) = *(uint32_t *)(app + 0x13e09);
            *(uint32_t *)(app + 0x13e0e) = 0x3f1a1cac;
            *(uint32_t *)((int64_t)app + 0x9f074) = 0x3f1a1cac;
            *(uint32_t *)(app + 0x13e0f) = 0x3f1a1cac;
            *(uint32_t *)(app + 0x13e0c) = 0x3f1a1cac;
            *(uint32_t *)((int64_t)app + 0x9f064) = 0x3f1a1cac;
            *(uint32_t *)(app + 0x13e0d) = 0x3f1a1cac;
            (**(mmd_call_i_pip **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0x198))
                      (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0,
                       (void *)((int64_t)app + 0x9f04c));
            (**(mmd_call_i_pii **)(**(int64_t **)(app[0x142dc] + 0x3a9c0) + 0x1a8))
                      (*(int64_t **)(app[0x142dc] + 0x3a9c0), 0, 1);
            *(uint32_t *)(app[0x7b] + 0x18) = 0x3f1a1cac;
            *(uint32_t *)(app[0x7b] + 0x1c) = 0x3f1a1cac;
            *(uint32_t *)(app[0x7b] + 0x20) = 0x3f1a1cac;
            *(uint32_t *)(app[0x7b] + 0xc) = 0xbf000000;
            *(uint32_t *)(app[0x7b] + 0x10) = 0xbf800000;
            *(uint32_t *)(app[0x7b] + 0x14) = 0x3f000000;
            if (*(char *)(app[0x142dc] + 0x3aa44) == '\0') {
              *(uint8_t *)(app[0x7c] + 0xc) = 0;
            } else {
              *(uint8_t *)(app[0x7c] + 0xc) = 1;
            }
            *(uint32_t *)(app[0x7c] + 0x10) = 0x3c3851ec;
            *(uint32_t *)(app[0x7d] + 0x1c) = 10;
            *(uint32_t *)(app[0x7d] + 0xc) = 0x411ccccd;
            *(uint32_t *)(app[0x7d] + 0x14) = 0xbf800000;
            s_buf[0] = 0x158;
            SystemParametersInfoA(0x29, 0x158, s_buf, 0);
            memcpy(app + 0x1428a, s_buf0, 0x3c);
            if (*(char *)(app + 0x14372) == '\0') {
              str = &UNK_14012b4f8;
              i = 0xc;
            } else {
              str = &UNK_14012b4ec;
              i = 0xd;
            }
            mem = CreateFontA(i, 0, 0, 0, 400, 0, 0, 0, 0x80, 0, 0, 2, 0x31, str);
            app[0x14292] = mem;
            mem = GetDlgItem((void *)app[0x142d9], 0x1b8);
            SendMessageA(mem, BM_SETCHECK, 0, 0);
            mem = GetDlgItem((void *)app[0x142d9], 0x1b9);
            SendMessageA(mem, BM_SETCHECK, 0, 0);
            AVIFileInit();
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b508, 0x58000000,
                                     *(int *)(app + 0x142dd) / 2 - 0x4b,0x18,0x3c,0x12,a0,
                                     (void *)0x190, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b528, 0x58000000,
                                     *(int *)(app + 0x142dd) / 2 + 5,0x18,0x3c,0x12,a0,
                                     (void *)0x191, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000001,
                                     *(int *)(app + 0x142dd) / 2 - 0x19,0x42,0x32,0x14,a0,
                                     (void *)0x1a1, (void *)*app, NULL);
            off = GetWindowLongPtrA(mem, 0xfffffffc);
            app[0x1431e] = off;
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            CreateWindowExW(0, &UNK_14012b518, &UNK_14012b53c, 0x50000000,
                            *(int *)(app + 0x142dd) / 2 - 0x2f,0x42,0x14,0x14,a0,(void *)0x1a2,
                            (void *)*app, NULL);
            CreateWindowExW(0, &UNK_14012b518, &UNK_14012b540, 0x50000000,
                            *(int *)(app + 0x142dd) / 2 + 0x1b,0x42,0x14,0x14,a0,(void *)0x1a3,
                            (void *)*app, NULL);
            CreateWindowExA(0, &UNK_14012b548, &UNK_14012b544, 0x50000000,
                            *(int *)(app + 0x142dd) / 2 - 0x6b,0x44,0x14,0x16,a0,(void *)0x215,
                            (void *)*app, NULL);
            CreateWindowExA(0, &UNK_14012b548, &UNK_14012b550, 0x50000000,
                            *(int *)(app + 0x142dd) / 2 + 0x57,0x44,0x14,0x16,a0,(void *)0x214,
                            (void *)*app, NULL);
            CreateWindowExA(0, &UNK_14012b548, &UNK_14012b554, 0x50000000,
                            *(int *)(app + 0x142dd) / 2 - 0x6b,0x44,0x14,0x16,a0,(void *)0x22e,
                            (void *)*app, NULL);
            CreateWindowExA(0, &UNK_14012b548, &UNK_14012b558, 0x50000000,
                            *(int *)(app + 0x142dd) / 2 + 0x57,0x44,0x14,0x16,a0,(void *)0x22f,
                            (void *)*app, NULL);
            CreateWindowExA(0, &UNK_14012b560, &UNK_14012a2b0, 0x50000001, 0xe8, 0xfa, 0x10, 300, a0,
                            (void *)0x1ab, (void *)*app, NULL);
            CreateWindowExA(0, &UNK_14012b560, &UNK_14012a2b0, 0x50000000, 0x46, 400, 0xa3, 0x10, a0,
                            (void *)0x1ac, (void *)*app, NULL);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b570, 0x50000000, 8, 0x280, 0x3c, 0x12, a0
                                     , (void *)0x1ad, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b580, 0x50000000, 0x8c, 0xaa, 0x32, 0x12,
                                     a0, (void *)0x1a0, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b588, 0x50000000, 0xc3, 0xaa, 0x32, 0x12,
                                     a0, (void *)0x1a7, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b590, 0x50000000, 6, 0xaa, 0x28, 0x12, a0,
                                     (void *)0x1a4, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b598, 0x58000000, 0x31, 0xaa, 0x28, 0x12,
                                     a0, (void *)0x1a5, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b5a8, 0x58000000, 0x5c, 0xaa, 0x28, 0x12,
                                     a0, (void *)0x1a6, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000001, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1a9, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000001, 0x52, 0xc4, 0x32
                                     , 0xe, a0, (void *)0x1aa, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b5b0, 0x50000000, 0x8c, 0xc3, 0x32, 0x12,
                                     a0, (void *)0x19f, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b5c0, 0x58000000, 0xc3, 0xc3, 0x32, 0x12,
                                     a0, (void *)0x1a8, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0xc3, 0xc3, 0x32, 0x12,
                                     a0, (void *)0x1b2, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            if (*(char *)(app + 0x14372) == '\0') {
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b5f0);
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b5f8);
            } else {
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b5dc);
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b5e4);
            }
            SendMessageA(mem, CB_SETCURSEL, 0, 0);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b600, 0x58000000, 0x90, 0x1a, 0x3c, 0x12,
                                     a0, (void *)0x1b0, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b610, 0x58000000, 0x90, 0x34, 0x3c, 0x12,
                                     a0, (void *)0x1af, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b590, 0x58000000, 0x90, 0x4e, 0x3c, 0x12,
                                     a0, (void *)0x1ae, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1b1, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            if (*(char *)(app + 0x14372) == '\0') {
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b680);
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b688);
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b690);
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b698);
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b6a0);
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b6a8);
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b6b0);
            } else {
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b620);
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b630);
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b640);
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b650);
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b660);
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b670);
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b67c);
            }
            SendMessageA(mem, CB_SETCURSEL, 3, 0);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003, 0x1dd, 0x32, 0x3c, 0xe,
                                     a0, (void *)0x212, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1b4, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            if (*(char *)(app + 0x14372) == '\0') {
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b6d0);
            } else {
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b6b8);
            }
            SendMessageA(mem, CB_SETCURSEL, 0, 0);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b6f0, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1b3
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b588, 0x58000000,
                                     *(int *)(app + 0x142dd) + 0x4c,0x18,0x3c,0x12,a0,
                                     (void *)0x1b5, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x58000003, 0x1dd, 0x32, 0x3c, 0xe,
                                     a0, (void *)0x1b7, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b6f8, 0x58001003, 0x1dd, 0x32, 0x3c, 0xe,
                                     a0, (void *)0x1b8, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b6fc, 0x58001003, 0x1dd, 0x32, 0x3c, 0xe,
                                     a0, (void *)0x1b9, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b708, 0x58000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1b6
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b710, 0x58000000,
                                     *(int *)(app + 0x142dd) + 0x4c,0x18,0x3c,0x12,a0,
                                     (void *)0x1ba, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x58200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1bb, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x58000009, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1bc, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x58000009, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1bd, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b718, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1c3
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b720, 0x50001003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1be
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SendMessageA(mem, BM_SETCHECK, 1, 0);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1bf
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 1);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 0x7d);
            off = GetWindowLongPtrA(mem, 0xfffffffc);
            app[0x143ae] = off;
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b708, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1c4
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1c1, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            if (*(char *)(app + 0x14372) == '\0') {
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b740);
            } else {
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b73c);
            }
            SendMessageA(mem, CB_SETCURSEL, 0, 0);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1c2, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000001, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1c0, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b748, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1c6
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b74c, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1c5
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000010,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1c7
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 0xff);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1cd, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000010,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1c8
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 0xff);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1ce, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000010,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1c9
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 0xff);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1cf, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000001,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1ca
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0xffffffffffffff9c);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SendMessageA(mem, TBM_SETTICFREQ, 1000, 0);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1d0, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000001,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1cb
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0xffffffffffffff9c);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SendMessageA(mem, TBM_SETTICFREQ, 1000, 0);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1d1, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000001,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1cc
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0xffffffffffffff9c);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SendMessageA(mem, TBM_SETTICFREQ, 1000, 0);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1d2, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b750, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1d4
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b718, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1d3
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b748, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1d6
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b74c, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1d5
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b748, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1e9
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b74c, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1e8
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b748, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x237
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b74c, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x236
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1d7, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b6f0, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1d8
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b588, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0x4c,0x18,0x3c,0x12,a0,
                                     (void *)0x1d9, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1dc
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1e6
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b760, 0x50001003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1dd
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1da, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            if (*(char *)(app + 0x14372) == '\0') {
              SendMessageW(mem, CB_ADDSTRING, 0, 0x1012b770);
            } else {
              SendMessageA(mem, CB_ADDSTRING, 0, 0x1012b768);
            }
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x50200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1db, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1de, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1df, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1e0, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1e1, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1e2, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1e3, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1e4, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1e5, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b750, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1e7
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b778, 0x50000000, 0x197, 0x75, 0x28, 0x12
                                     , a0, (void *)0x192, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b780, 0x50000000, 0x1c1, 0x75, 0x27, 0x12
                                     , a0, (void *)0x193, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b788, 0x50000000, 0x1ea, 0x75, 0x27, 0x12
                                     , a0, (void *)0x194, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b790, 0x50000000, 0x197, 0x89, 0x28, 0x12
                                     , a0, (void *)0x195, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b798, 0x50000000, 0x1c1, 0x89, 0x27, 0x12
                                     , a0, (void *)0x196, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7a0, 0x50000000, 0x1ea, 0x89, 0x27, 0x12
                                     , a0, (void *)0x197, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7a8, 0x50001003, 0x19f, 0x20, 0x32, 0x1c
                                     , a0, (void *)0x198, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7b0, 0x50001003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x217
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000001, 0x19c, 0x4b,
                                     0x32, 0xe, a0, (void *)0x199, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000001, 0x1e2, 0x4b,
                                     0x32, 0xe, a0, (void *)0x19a, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003, 0x1dd, 0x1b, 0x3c, 0xe,
                                     a0, (void *)0x19b, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003, 0x1dd, 0x32, 0x3c, 0xe,
                                     a0, (void *)0x19c, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003, 500, 0x32, 0x3c, 0xe, a0
                                     , (void *)0x213, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003, 0x1dd, 0x32, 0x3c, 0xe,
                                     a0, (void *)0x19d, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012a2b0, 0x50000003, 0x1dd, 0x32, 0x3c, 0xe,
                                     a0, (void *)0x19e, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7b8, 0x40001003, 8, 0x14, 0x3c, 0x1c, a0,
                                     (void *)0x1ea, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b698, 0x40001003, 0x48, 0x14, 0x3c, 0x1c,
                                     a0, (void *)0x1ed, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7c0, 0x40001003, 0x88, 0x14, 0x3c, 0x1c,
                                     a0, (void *)0x1ec, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7c8, 0x40001003, 8, 0x37, 0x3c, 0x16, a0,
                                     (void *)0x1eb, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7d8, 0x40000000, 0x48, 0x37, 0x3c, 0x16,
                                     a0, (void *)0x1ee, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7e8, 0x40000000, 0x88, 0x37, 0x3c, 0x16,
                                     a0, (void *)0x1f5, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b590, 0x40000000, 8, 0x5a, 0x3c, 0x16, a0,
                                     (void *)0x1f0, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b610, 0x40000000, 0x48, 0x5a, 0x3c, 0x16,
                                     a0, (void *)0x1f1, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b7f8, 0x40000000, 0x88, 0x5a, 0x3c, 0x16,
                                     a0, (void *)0x1f2, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b708, 0x40000000, 0x1e, 0x7a, 0x3c, 0x1c,
                                     a0, (void *)0x1f4, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b718, 0x40000000, 0x76, 0x7a, 0x3c, 0x1c,
                                     a0, (void *)0x1ef, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b808, 0x40001003, 0x48, 0x14, 0x3c, 0x1c,
                                     a0, (void *)0x1f3, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b748, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1f7
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b74c, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x1f6
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b748, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x211
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b74c, 0x40000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x210
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x40200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1fd, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x40000000, 0xcc, 0x3c, 0x5e, 0x12,
                                     a0, (void *)0x1fe, (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x40000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1ff, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b810, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x200, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b814, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x201, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x40200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x1f8, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x40000000, 0xcc, 0x7d, 0x5e, 0x12,
                                     a0, (void *)0x1f9, (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x40000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x1fa, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b810, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x1fb, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b814, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x1fc, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x40200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x202, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x40000000, 0x132, 0x3c, 0x5e, 0x12
                                     , a0, (void *)0x203, (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x40000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x204, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b810, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x205, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b814, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x206, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b5d0, &UNK_14012a2b0, 0x40200003, 0x90, 0x78, 0x50, 100,
                                     a0, (void *)0x207, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x40000000, 0x132, 0x3c, 0x5e, 0x12
                                     , a0, (void *)0x208, (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x40000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x209, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b810, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x20a, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b814, 0x40000000, 0xce, 0x69, 0x10, 0x10,
                                     a0, (void *)0x20b, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b818, 0x40000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x20c, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b818, 0x40000000, 0xe6, 0x55, 0x3c, 0x12,
                                     a0, (void *)0x20d, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b818, 0x40000000, 0x14c, 0x14, 0x3c, 0x12
                                     , a0, (void *)0x20f, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b818, 0x40000000, 0x14c, 0x14, 0x3c, 0x12
                                     , a0, (void *)0x20e, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000002, 0xc, 0x18, 0x3c, 0x12,
                                     a0, (void *)0x216, (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 100);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b820, 0x50001003, 8, 0x14, 0x3c, 0x1c, a0,
                                     (void *)0x232, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b828, 0x50001003, 8, 0x14, 0x3c, 0x1c, a0,
                                     (void *)0x233, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b838, 0x50001003, 8, 0x14, 0x3c, 0x1c, a0,
                                     (void *)0x234, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b728, &UNK_14012a2b0, 0x50000001,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x230
                                     , (void *)*app, NULL);
            SendMessageA(mem, TBM_SETRANGEMIN, 0, 0);
            SendMessageA(mem, TBM_SETRANGEMAX, 0, 9999);
            SendMessageA(mem, TBM_SETTICFREQ, 1000, 0);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055a10);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000081, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x231, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b708, 0x50000000, 0xe6, 0x55, 0x3c, 0x12,
                                     a0, (void *)0x235, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b848, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x218, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b378, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x219, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b37c, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x21a, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b380, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x21b, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b378, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x21c, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b37c, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x21d, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b380, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x21e, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b854, 0x50000000, 0xe6, 0x14, 0x3c, 0x12,
                                     a0, (void *)0x21f, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000082, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x220, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000082, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x221, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000082, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x222, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000082, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x223, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000082, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x224, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000082, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x225, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000082, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x226, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b860, 0x50001003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x227
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b868, 0x50001003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x228
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b870, 0x50001003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x22d
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b878, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x22b
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExA(0x20000, &UNK_14012b534, &UNK_14012a2b0, 0x50000001, 10, 0xc4, 0x32,
                                     0xe, a0, (void *)0x22a, (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            SetWindowLongPtrA(mem, 0xfffffffc, 0x10055970);
            SetWindowTextA(mem, &UNK_14012b384);
            mem = CreateWindowExA(0, &UNK_14012b548, &UNK_14012b880, 0x50000000,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x229
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            mem = CreateWindowExW(0, &UNK_14012b518, &UNK_14012b888, 0x50001003,
                                     *(int *)(app + 0x142dd) + 0xc,0x18,0x3c,0x12,a0,(void *)0x22c
                                     , (void *)*app, NULL);
            SendMessageA(mem, 0x30, app[0x14292], 1);
            sprintf_s(s_buf1, 0x100, &UNK_14012b890, (int)(*(float *)(app + 0x13e0e) * 256.0));
            mem = GetDlgItem(a0, 0x1cd);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf1);
            sprintf_s(s_buf1, 0x100, &UNK_14012b890,
                      (int)(*(float *)((int64_t)app + 0x9f074) * 256.0));
            mem = GetDlgItem(a0, 0x1ce);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf1);
            sprintf_s(s_buf1, 0x100, &UNK_14012b890, (int)(*(float *)(app + 0x13e0f) * 256.0));
            mem = GetDlgItem(a0, 0x1cf);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf1);
            sprintf_s(s_buf1, 0x100, &UNK_14012b894, (double)*(float *)(app + 0x13e08));
            mem = GetDlgItem(a0, 0x1d0);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf1);
            sprintf_s(s_buf1, 0x100, &UNK_14012b894, (double)*(float *)((int64_t)app + 0x9f044)
                     );
            mem = GetDlgItem(a0, 0x1d1);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf1);
            sprintf_s(s_buf1, 0x100, &UNK_14012b894, (double)*(float *)(app + 0x13e09));
            mem = GetDlgItem(a0, 0x1d2);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf1);
            sprintf_s(s_buf1, 0x100, &UNK_14012b890, (int)*(float *)((int64_t)app + 0x9f0b4));
            mem = GetDlgItem(a0, 0x1c0);
            SendMessageA(mem, EM_REPLACESEL, 0, (uint64_t)s_buf1);
            fx = *(float *)((int64_t)app + 0x9f0b4);
            mem = GetDlgItem(a0, 0x1bf);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)fx);
            mem = GetDlgItem(a0, 0x1a1);
            SendMessageA(mem, EM_REPLACESEL, 0, 0x1012b384);
            fx = *(float *)(app + 0x13e0e);
            mem = GetDlgItem(a0, 0x1c7);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(fx * 256.0));
            fx = *(float *)((int64_t)app + 0x9f074);
            mem = GetDlgItem(a0, 0x1c8);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(fx * 256.0));
            fx = *(float *)(app + 0x13e0f);
            mem = GetDlgItem(a0, 0x1c9);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(fx * 256.0));
            fx = *(float *)(app + 0x13e08);
            mem = GetDlgItem(a0, 0x1ca);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(fx * 100.0));
            fx = *(float *)((int64_t)app + 0x9f044);
            mem = GetDlgItem(a0, 0x1cb);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(fx * 100.0));
            fx = *(float *)(app + 0x13e09);
            mem = GetDlgItem(a0, 0x1cc);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)(fx * 100.0));
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xfd, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xd9, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xdc, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xda, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xca, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xcb, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xdb, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xde, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xf9, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xfa, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xfb, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0xfc, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0x120, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0x121, 1);
            mem = GetMenu(a0);
            EnableMenuItem(mem, 0x124, 1);
            i = 0xe0;
            do {
              mem = GetMenu(a0);
              EnableMenuItem(mem, i, 1);
              i++;
            } while ((int)i < 0xe8);
            i = 0x111;
            do {
              mem = GetMenu(a0);
              EnableMenuItem(mem, i, 1);
              i++;
            } while ((int)i < 0x114);
            if (*(char *)(app[0x142dc] + 0x3a9e0) == '\0') {
              mem = GetMenu(a0);
              EnableMenuItem(mem, 0x115, 1);
            } else {
              mem = GetMenu(a0);
              CheckMenuItem(mem, 0x115, 8);
            }
            if (*(char *)(app[0x142dc] + 0x3aa44) == '\0') {
              mem = GetMenu(a0);
              EnableMenuItem(mem, 0x117, 1);
              *(uint32_t *)(app + 0x143ba) = 0;
              *(uint8_t *)(app + 0x1421f) = 0;
            } else {
              mem = GetMenu(a0);
              CheckMenuItem(mem, 0x117, 8);
              *(uint32_t *)(app + 0x143ba) = 1;
              *(uint8_t *)(app + 0x1421f) = 1;
            }
            if (*(char *)((int64_t)app + 0xa54cc) != '\0') {
              mem = GetMenu(a0);
              CheckMenuItem(mem, 299, 8);
              mem = GetDlgItem(a0, 0x228);
              SendMessageA(mem, BM_SETCHECK, 1, 0);
            }
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0x11d, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0x125, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0x127, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0x12a, 8);
            mem = GetMenu(a0);
            CheckMenuItem(mem, 0x10d, 8);
            val = *(int *)(app + 0x14a9a);
            mem = GetDlgItem(a0, 0x216);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(100 - val));
            mem = GetDlgItem(a0, 0x22d);
            SendMessageA(mem, BM_SETCHECK, 1, 0);
            mem = GetDlgItem(a0, 499);
            SendMessageA(mem, BM_SETCHECK, 1, 0);
            mem = GetMenu(a0);
            mem = GetSubMenu(mem, 7);
            s_val0 = 0x50;
            s_val1 = 1;
            s_val2 = 3;
            SetMenuItemInfoA(mem, 2, 0x400, &s_val0);
            DrawMenuBar(a0);
            mem = GetMenu(a0);
            mem = GetSubMenu(mem, 2);
            s_val1 = 0x40;
            if (*(char *)(app + 0x14372) == '\0') {
              s_ptr0 = &UNK_14012b8d8;
              if (*(char *)(app[0x142dc] + 0x3aa7a) == '\0') {
                s_ptr0 = &UNK_14012b8f8;
              }
            } else {
              s_ptr0 = &UNK_14012b8a0;
              if (*(char *)(app[0x142dc] + 0x3aa7a) == '\0') {
                s_ptr0 = &UNK_14012b8c0;
              }
            }
            SetMenuItemInfoA(mem, 0x1d, 0x400, &s_val0);
            mem = GetDlgItem(a0, 0x233);
            SendMessageA(mem, BM_SETCHECK, 1, 0);
            fx = 10000.0 - *(float *)((int64_t)app + 0xa1dcc) * 100000.0;
            i = (uint32_t)fx;
            if (0.5 <= fx - (float)(int)i) {
              i++;
            }
            mem = GetDlgItem(a0, 0x230);
            SendMessageA(mem, TBM_SETPOS, 1, (int64_t)(int)i);
            sprintf_s(s_buf1, 0x100, &UNK_14012b918, i);
            mem = GetDlgItem(a0, 0x231);
            SetWindowTextA(mem, s_buf1);
            return '\x01';
          }
        } else {
          str = &UNK_14012b208;
          if (*(char *)(app + 0x14372) == '\0') {
            str = &UNK_14012b490;
          }
          sprintf_s(s_buf1, 0x100, str);
          MessageBoxA((void *)app[0x142d9], s_buf1, &UNK_14012b450, 0);
        }
      }
    }
  }
  return '\0';
}
