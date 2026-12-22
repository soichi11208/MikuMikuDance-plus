#include "mmd_unit.h"

#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012a454 (*(char *)0x1012a454ULL)
#define UNK_14012af68 (*(char *)0x1012af68ULL)
#define UNK_14012af88 (*(char *)0x1012af88ULL)
#define UNK_14012b890 (*(char *)0x1012b890ULL)
#define UNK_14012b894 (*(char *)0x1012b894ULL)
#define UNK_14012b918 (*(char *)0x1012b918ULL)
#define UNK_14012d740 (*(char *)0x1012d740ULL)
#define UNK_14012d818 (*(char *)0x1012d818ULL)
#define UNK_14012d828 (*(char *)0x1012d828ULL)
#define UNK_14012d840 (*(char *)0x1012d840ULL)
#define UNK_14012dea8 (*(char *)0x1012dea8ULL)
#define UNK_14012dec0 (*(char *)0x1012dec0ULL)
#define UNK_14012ff20 (*(char *)0x1012ff20ULL)
#define UNK_14012ff38 (*(char *)0x1012ff38ULL)
#define UNK_1401307e0 (*(char *)0x101307e0ULL)
#define UNK_140130850 (*(char *)0x10130850ULL)
#define UNK_140130860 (*(char *)0x10130860ULL)
#define UNK_140130880 (*(char *)0x10130880ULL)
#define UNK_140130890 (*(char *)0x10130890ULL)
#define UNK_140130980 (*(char *)0x10130980ULL)
#define UNK_1401309c0 (*(char *)0x101309c0ULL)
#define UNK_140130a10 (*(char *)0x10130a10ULL)
#define UNK_140130ae0 (*(char *)0x10130ae0ULL)
#define UNK_140130bb8 (*(char *)0x10130bb8ULL)
#define UNK_140130bd0 (*(char *)0x10130bd0ULL)
#define UNK_140130c78 (*(char *)0x10130c78ULL)
#define UNK_140130c90 (*(char *)0x10130c90ULL)
#define UNK_140130ca8 (*(char *)0x10130ca8ULL)
#define UNK_140130cd8 (*(char *)0x10130cd8ULL)
#define UNK_140130d28 (*(char *)0x10130d28ULL)
#define UNK_140130d50 (*(char *)0x10130d50ULL)
#define UNK_140130d78 (*(char *)0x10130d78ULL)
#define UNK_140130dc0 (*(char *)0x10130dc0ULL)
typedef void mmd_call_v_(void);
typedef void mmd_call_v_pp(void *, void *);
typedef void mmd_call_v_pqi(void *, uint64_t, uint32_t);

uint64_t mmd_pmm_load_v1(uint64_t *mmd_abi_arg_0)
{
  unsigned char mmd_stack_frame[0x1028] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;

  uint32_t *a1;
  uint32_t *ptr;
  float fx;
  uint32_t u;
  short val;
  char flag;
  char ok;
  int count;
  uint64_t *node;
  uint32_t *item;
  uint8_t ch;
  uint32_t i;
  uint32_t flags;
  void *mem;
  void *obj;
  int64_t *cur;
  char *str;
  int64_t j;
  uint64_t k;
  int *p0;
  short *wptr;
  float *fv;
  byte idx;
  char *p;
  int64_t *p1;
  int64_t off;
  uint64_t step;
  uint64_t i0;
  float *fp_cur;
  uint8_t *cp0;
  uint8_t *a2;
  uint64_t i1;
  uint16_t len;
  int ret;
  bool b0;
#define s_val0 (*((byte *)(mmd_stack_frame + 0x10)))
#define s_buf (*((byte (*)[3])(mmd_stack_frame + 0x11)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x14)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_buf0 (*((byte (*)[4])(mmd_stack_frame + 0x1c)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x20)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x24)))
#define s_buf1 (*((byte (*)[8])(mmd_stack_frame + 0x28)))
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x30)))
#define s_buf2 (*((uint32_t (*)[2])(mmd_stack_frame + 0x38)))
#define s_val5 (*((int64_t *)(mmd_stack_frame + 0x40)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_buf3 (*((uint32_t (*)[2])(mmd_stack_frame + 0x68)))
#define s_ptr1 (*((uint32_t * *)(mmd_stack_frame + 0x70)))
#define s_val14 (*((uint64_t *)(mmd_stack_frame + 0x80)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x88)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_ptr2 (*((int * *)(mmd_stack_frame + 0x90)))
#define s_buf4 (*((uint32_t (*)[2])(mmd_stack_frame + 0xa0)))
#define s_val16 (*((int64_t *)(mmd_stack_frame + 0xa8)))
#define s_ptr3 (*((uint8_t * *)(mmd_stack_frame + 0xb8)))
#define s_ptr4 (*((uint8_t * *)(mmd_stack_frame + 0xd0)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0xd8)))
#define s_ptr5 (*((uint8_t * *)(mmd_stack_frame + 0xe0)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xe8)))
#define s_ptr6 (*((uint8_t * *)(mmd_stack_frame + 0xf0)))
#define s_ptr7 (*((uint8_t * *)(mmd_stack_frame + 0xf8)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_ptr8 (*((uint8_t * *)(mmd_stack_frame + 0x108)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x140)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x144)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x148)))
#define s_buf5 (*((char (*)[256])(mmd_stack_frame + 0x150)))
#define s_buf6 (*((uint8_t (*)[32])(mmd_stack_frame + 0x250)))
#define s_buf7 (*((char (*)[112])(mmd_stack_frame + 0x270)))
#define s_buf8 (*((char (*)[256])(mmd_stack_frame + 0x2e0)))
#define s_buf9 (*((uint8_t (*)[512])(mmd_stack_frame + 0x3e0)))
#define s_buf10 (*((uint8_t (*)[512])(mmd_stack_frame + 0x5e0)))
#define s_buf11 (*((uint8_t (*)[1008])(mmd_stack_frame + 0x7e0)))
#define s_buf12 (*((uint8_t (*)[512])(mmd_stack_frame + 0xbd0)))
#define s_buf13 (*((uint8_t (*)[512])(mmd_stack_frame + 0xdd0)))

  *(uint8_t *)((int64_t)a0 + 0xa1b31) = 0;
  s_ptr0 = a0;
  i = _wsopen_s(&s_val1, (void *)((int64_t)a0 + 0xa1924), 0x8000, 0x40, 0x80);
  if (i != 0) {
    if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
      sprintf_s(s_buf5, 0x100, &UNK_14012ff38, i);
      cp0 = &UNK_140130880;
    } else {
      sprintf_s(s_buf5, 0x100, &UNK_14012ff20, i);
      cp0 = &UNK_140130850;
    }
    MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), s_buf5, cp0, 0);
    return;
  }
  *(uint8_t *)((int64_t)a0 + 0xa54d8) = 0;
  mmd_resolve_userfile_path((void *)((int64_t)a0 + 0xa02a0), (void *)((int64_t)a0 + 0xa1924));
  _read(s_val1, s_buf5, 0x1e);
  mem = strstr(s_buf5, &UNK_140130c90);
  if (mem == NULL) {
    if (*(char *)((int64_t)a0 + 0xa1b90) != '\0') {
      MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130ca8, &UNK_140130850, 0);
      _close(s_val1);
      return;
    }
    MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130cd8, &UNK_140130880, 0);
    _close(s_val1);
    return;
  }
  j = 5;
  b0 = false;
  str = (char *)((int64_t)mem + 0x14);
  p = "0001";
  do {
    if (j == 0) break;
    j--;
    b0 = *str == *p;
    str++;
    p++;
  } while (b0);
  if (!b0) {
    j = 5;
    b0 = false;
    str = (char *)((int64_t)mem + 0x14);
    p = "0002";
    do {
      if (j == 0) break;
      j--;
      b0 = *str == *p;
      str++;
      p++;
    } while (b0);
    if (b0) {
      mmd_pmm_load_v2(a0, s_val1);
      return;
    }
    if (*(char *)((int64_t)a0 + 0xa1b90) != '\0') {
      MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130d28, &UNK_140130850, 0);
      _close(s_val1);
      return;
    }
    MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), &UNK_140130d50, &UNK_140130880, 0);
    _close(s_val1);
    return;
  }
  p1 = (int64_t *)((int64_t)a0 + 0xbe8);
  i1 = 0;
  j = 0xff;
  s_val14 = p1;
  do {
    mem = (void *)*p1;
    if (mem != NULL) {
      mmd_model_018((uint64_t)mem);
      operator_delete(mem);
      *p1 = 0;
    }
    p1++;
    j--;
  } while (j != 0);
  if (*(void **)((int64_t)a0 + 0x3d0) != NULL) {
    operator_delete(*(void **)((int64_t)a0 + 0x3d0));
    *(uint64_t *)((int64_t)a0 + 0x3d0) = 0;
  }
  if (*(void **)((int64_t)a0 + 0x3d8) != NULL) {
    operator_delete(*(void **)((int64_t)a0 + 0x3d8));
    *(uint64_t *)((int64_t)a0 + 0x3d8) = 0;
  }
  if (*(void **)((int64_t)a0 + 0x3e0) != NULL) {
    operator_delete(*(void **)((int64_t)a0 + 0x3e0));
    *(uint64_t *)((int64_t)a0 + 0x3e0) = 0;
  }
  if (*(void **)((int64_t)a0 + 1000) != NULL) {
    operator_delete(*(void **)((int64_t)a0 + 1000));
    *(uint64_t *)((int64_t)a0 + 1000) = 0;
  }
  j = 0xff;
  p1 = (int64_t *)((int64_t)a0 + 0x3f0);
  do {
    if ((void *)p1[0x13c8a] != NULL) {
      mmd_startup_004((void *)p1[0x13c8a]);
      p1[0x13c8a] = 0;
    }
    if ((void *)*p1 != NULL) {
      operator_delete((void *)*p1);
      *p1 = 0;
    }
    p1++;
    j--;
  } while (j != 0);
  *(uint32_t *)((int64_t)a0 + 0xa1b50) = 0;
  *(uint32_t *)((int64_t)a0 + 0xa1378) = 1;
  *(uint32_t *)((int64_t)a0 + 0xa1400) = 0;
  *(uint32_t *)((int64_t)a0 + 0xa1404) = 0xffffffff;
  *(uint32_t *)((int64_t)a0 + 0xa1408) = 0;
  *(uint64_t *)((int64_t)a0 + 0xa1440) = 0;
  *(uint64_t *)((int64_t)a0 + 0xa1438) = 0;
  *(uint64_t *)((int64_t)a0 + 0xa142c) = 0;
  *(uint64_t *)((int64_t)a0 + 0xa1424) = 0;
  *(uint64_t *)((int64_t)a0 + 0xa1418) = 0;
  *(uint64_t *)((int64_t)a0 + 0xa1410) = 0;
  *(uint32_t *)((int64_t)a0 + 0xa1448) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa1434) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa1420) = 0x3f800000;
  *(uint32_t *)((int64_t)a0 + 0xa140c) = 0x3f800000;
  *(uint8_t *)((int64_t)a0 + 0x9fca0) = 0;
  mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
  CheckMenuItem(mem, 0xf7, 0);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x217);
  SendMessageA(mem, 0xf1, 0, 0);
  *(uint64_t *)((int64_t)a0 + 0xa1dcc) = 0x3c3851ec;
  if (*(void **)((int64_t)a0 + 0x9f2e8) != NULL) {
    AVIStreamGetFrameClose(*(void **)((int64_t)a0 + 0x9f2e8));
    *(uint64_t *)((int64_t)a0 + 0x9f2e8) = 0;
  }
  if (*(void **)((int64_t)a0 + 0x9f2e0) != NULL) {
    AVIStreamRelease(*(void **)((int64_t)a0 + 0x9f2e0));
    *(uint64_t *)((int64_t)a0 + 0x9f2e0) = 0;
  }
  if (*(void **)((int64_t)a0 + 0x9f2d8) != NULL) {
    AVIFileRelease(*(void **)((int64_t)a0 + 0x9f2d8));
    *(uint64_t *)((int64_t)a0 + 0x9f2d8) = 0;
  }
  *(uint32_t *)((int64_t)a0 + 0x13ec) = 0;
  mmd_swprintf_utf16_strings((void *)((int64_t)a0 + 0x9f0b8), 0x100, &UNK_14012a3bc);
  if (*(int64_t **)((int64_t)a0 + 0x9f2c0) != NULL) {

    (*(uint32_t (**)(void *))(**(int64_t **)((int64_t)a0 + 0x9f2c0) + 0x10))
        (*(void **)((int64_t)a0 + 0x9f2c0));
    *(uint64_t *)((int64_t)a0 + 0x9f2c0) = 0;
  }
  _read(s_val1, (void *)((int64_t)a0 + 0xa18f8), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0xa18fc), 4);
  _read(s_val1, &s_val7, 4);
  if (*(int64_t *)((int64_t)a0 + 0xa1de0) == 0) {
    *(uint32_t *)((int64_t)a0 + 0xa16e8) = s_val7;
  }
  _read(s_val1, (void *)((int64_t)a0 + 0x9f0b4), 4);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 1) {
    *(uint8_t *)((int64_t)a0 + 0x328) = 1;
  } else {
    *(uint8_t *)((int64_t)a0 + 0x328) = 0;
  }
  _read(s_val1, s_buf, 1);
  *(bool *)((int64_t)a0 + 0x329) = s_buf[0] == 1;
  _read(s_val1, s_buf, 1);
  *(bool *)((int64_t)a0 + 0x32a) = s_buf[0] == 1;
  _read(s_val1, s_buf, 1);
  *(bool *)((int64_t)a0 + 0x32b) = s_buf[0] == 1;
  _read(s_val1, s_buf, 1);
  *(bool *)((int64_t)a0 + 0x32c) = s_buf[0] == 1;
  _read(s_val1, s_buf, 1);
  *(bool *)((int64_t)a0 + 0x32d) = s_buf[0] == 1;
  strcpy_s(s_buf5, 0x100, &UNK_14012a2b0);
  i = 0x1de;
  do {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), i);
    flags = GetWindowTextLengthA(mem);
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), i);
    SendMessageA(mem, 0xb1, 0, (int64_t)(int)flags);
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), i);
    SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
    i++;
  } while ((int)i < 0x1e5);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b8);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b9);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1dd);
  SendMessageA(mem, 0xf1, 0, 0);
  mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
  CheckMenuItem(mem, 0xfe, 0);
  mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
  EnableMenuItem(mem, 0x120, 1);
  mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
  EnableMenuItem(mem, 0x121, 1);
  *(uint8_t *)((int64_t)a0 + 0x9fca2) = 0;
  _read(s_val1, (void *)((int64_t)a0 + 0x13e0), 1);
  _read(s_val1, s_buf0, 1);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b4);
  SendMessageA(mem, 0x14b, 0, 0);
  if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b4);
    SendMessageW(mem, 0x143, 0, 0x1012b6d0);
  } else {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b4);
    SendMessageA(mem, 0x143, 0, 0x1012b6b8);
  }
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1da);
  SendMessageA(mem, 0x14b, 0, 0);
  if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1da);
    SendMessageW(mem, 0x143, 0, 0x1012b770);
  } else {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1da);
    SendMessageA(mem, 0x143, 0, 0x1012b768);
  }
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c1);
  SendMessageA(mem, 0x14b, 0, 0);
  if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c1);
    SendMessageW(mem, 0x143, 0, 0x1012b740);
  } else {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c1);
    SendMessageA(mem, 0x143, 0, 0x1012b73c);
  }
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c2);
  SendMessageA(mem, 0x14b, 0, 0);
  idx = 0;
  if (s_buf0[0] != 0) {
    do {
      _read(s_val1, s_buf5, 0x14);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b4);
      SendMessageA(mem, 0x143, 0, (uint64_t)s_buf5);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1da);
      SendMessageA(mem, 0x143, 0, (uint64_t)s_buf5);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c1);
      SendMessageA(mem, 0x143, 0, (uint64_t)s_buf5);
      idx++;
    } while (idx < s_buf0[0]);
  }
  s_buf1[0] = 0;
  if (s_buf0[0] != 0) {
    do {
      obj = (void *)((int64_t)a0 + 0xa02a0);
      _read(s_val1, &s_val0, 1);
      mem = operator_new(0x96488);
      *(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) = mem;
      memset(*(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8), 0, 0x96488);
      mmd_model_release(*(uint64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8));
      _read(s_val1, s_buf6, 0x14);
      _read(s_val1, s_buf5, 0x100);
      k = *(uint64_t *)((int64_t)a0 + 0xa16e0);
      wcscpy_s(s_buf10, 0x100, &UNK_14012a3bc);
      if (s_buf5[0] != '\0') {
        mmd_pmm_path_helper(k, s_buf5, s_buf10, obj);
      }
      ch = mmd_pmd_load(*(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8),
                            *(uint64_t *)((int64_t)a0 + 0xa16c8),s_buf10,
                            *(uint64_t *)((int64_t)a0 + 0xa16e0),'\0',
                            *(uint8_t *)((int64_t)a0 + 0xa1b90),
                            *(uint64_t *)((int64_t)a0 + 0x9fcb8),obj);
      if (ch == '\0') {
        if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
          sprintf_s(s_buf11, 1000, &UNK_140130dc0, s_buf6);
          cp0 = &UNK_140130880;
        } else {
          sprintf_s(s_buf11, 1000, &UNK_140130d78, s_buf6);
          cp0 = &UNK_140130850;
        }
        MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), s_buf11, cp0, 0);
        SetCurrentDirectoryW((void *)((int64_t)a0 + 0xa16ee));
        mmd_swprintf_utf16_strings(s_buf9, 0x100, &UNK_14012a3bc);
        memset(s_buf4, 0, 0x98);
        s_val16 = *(int64_t *)((int64_t)a0 + 0xa1de0);
        s_buf4[0] = 0x98;
        if (s_val16 == 0) {
          s_val16 = *(int64_t *)((int64_t)a0 + 0xa16c8);
        }
        s_ptr3 = &UNK_14012d740;
        s_ptr4 = s_buf9;
        s_val17 = 0x100;
        s_val19 = 0x1000;
        mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
        i = GetMenuState(mem, 0x12d, 0);
        if ((i & 8) == 0) {
          s_ptr6 = &UNK_14012af68;
        } else {
          s_ptr6 = (uint8_t *)((int64_t)a0 + 0xa1e1c);
        }
        s_ptr5 = s_buf13;
        s_ptr7 = &UNK_14012d828;
        s_ptr8 = &UNK_14012d818;
        if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
          s_ptr7 = &UNK_14012d840;
        }
        s_val18 = 0x100;
        i = GetOpenFileNameW(s_buf4);
        if (i == 0) {
          _close(s_val1);
          mmd_project_reset((uint64_t)a0);
          mmd_ui_mode_refresh((uint64_t)a0);
          return;
        }
        mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
        i = GetMenuState(mem, 0x12d, 0);
        if ((i & 8) != 0) {
          wcscpy_s((void *)((int64_t)a0 + 0xa06a0), 1000, s_buf9);
          if (*(short *)((int64_t)a0 + 0xa06a0) != 0) {
            k = 0xffffffffffffffff;
            wptr = (short *)((int64_t)a0 + 0xa06a0);
            do {
              if (k == 0) break;
              k--;
              val = *wptr;
              wptr++;
            } while (val != 0);
            wptr = (short *)((int64_t)a0 + ~k * 2 + 0xa069c);
            if (*wptr != 0x5c) {
              k = (int64_t)wptr + (-0x400 - (int64_t)obj);
              do {
                k -= 2;
                wptr--;
                if ((int64_t)(k & 0xfffffffffffffffe) < 1) {
                  *(uint16_t *)((int64_t)a0 + 0xa06a0) = 0;
                  goto L1;
                }
              } while (*wptr != 0x5c);
            }
            *wptr = 0;
          }
L1:
          wcscpy_s((void *)((int64_t)a0 + 0xa1e1c), 1000, (void *)((int64_t)a0 + 0xa06a0));
        }
        ch = mmd_pmd_load(*(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8),
                              *(uint64_t *)((int64_t)a0 + 0xa16c8),s_buf9,
                              *(uint64_t *)((int64_t)a0 + 0xa16e0),'\0',
                              *(uint8_t *)((int64_t)a0 + 0xa1b90),
                              *(uint64_t *)((int64_t)a0 + 0x9fcb8),obj);
        if (ch == '\0') {
          if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
            a2 = &UNK_140130880;
            cp0 = &UNK_140130890;
          } else {
            a2 = &UNK_140130850;
            cp0 = &UNK_140130860;
          }
          MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), cp0, a2, 0);
        }
      }
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3108), 1);
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8);
      *(uint8_t *)(j + 0x3109) = *(uint8_t *)(j + 0x3108);
      *(uint32_t *)((int64_t)a0 + 0xa1400) =
           (uint32_t)*(byte *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3108
                          );
      _read(s_val1, s_buf, 1);
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8);
      if (s_buf[0] == 1) {
        *(uint8_t *)(j + 0x3119) = 1;
      } else {
        *(uint8_t *)(j + 0x3119) = 0;
      }
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x311c), 4);
      off = 0x3130;
      j = 4;
      do {
        _read(s_val1,
              (void *)(off + *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8)), 4)
        ;
        off += 4;
        j--;
      } while (j != 0);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2778), 1);
      k = (uint64_t)s_val0;
      step = 0;
      if (*(char *)(*(int64_t *)((int64_t)a0 + k * 8 + 0xbe8) + 0x2778) != '\0') {
        do {
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)
                    (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2770);
          if (s_buf[0] == 1) {
            *(uint8_t *)(j + 100 + step * 0x65) = 1;
          } else {
            *(uint8_t *)(j + 100 + step * 0x65) = 0;
          }
          k = (uint64_t)s_val0;
          idx = (char)step + 1;
          step = (uint64_t)idx;
        } while (idx < *(byte *)(*(int64_t *)((int64_t)a0 + k * 8 + 0xbe8) + 0x2778));
      }
      _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + k * 8 + 0xbe8) + 0x3548), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x354c), 4);
      k = 0;
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8);
      if (0 < *(int *)(j + 0x3110)) {
        do {
          off = k * 0x3c;
          _read(s_val1, (void *)(off + *(int64_t *)(j + 0x2790)), 0xc);
          j = 4;
          step = i1;
          do {
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + off + 0xc + step), 1);
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + off + 0x10 + step), 1);
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + off + 0x14 + step), 1);
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + off + 0x18 + step), 1);
            step++;
            j--;
          } while (j != 0);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2790
                          ) + 0x1c + off), 0x1d);
          len = (short)k + 1;
          k = (uint64_t)len;
          j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8);
        } while ((int)(uint32_t)len < *(int *)(j + 0x3110));
      }
      _read(s_val1, &s_val3, 4);
      k = i1;
      if ((int)s_val3 > 0) {
        do {
          _read(s_val1, &s_val4, 4);
          _read(s_val1,
                (void *)((uint64_t)s_val4 * 0x3c +
                        *(int64_t *)
                         (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2790)
                        ), 0xc);
          j = 4;
          step = i1;
          do {
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + (uint64_t)s_val4 * 0x3c + 0xc + step), 1);
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + (uint64_t)s_val4 * 0x3c + 0x10 + step), 1);
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + (uint64_t)s_val4 * 0x3c + 0x14 + step), 1);
            _read(s_val1,
                  (void *)(*(int64_t *)
                            (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                            0x2790) + (uint64_t)s_val4 * 0x3c + 0x18 + step), 1);
            step++;
            j--;
          } while (j != 0);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2790
                          ) + 0x1c + (uint64_t)s_val4 * 0x3c), 0x1d);
          i = (int)k + 1;
          k = (uint64_t)i;
        } while ((int)i < (int)s_val3);
      }
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8);
      k = i1;
      if (0 < *(int *)(j + 0x310c)) {
        do {
          _read(s_val1, (void *)(*(int64_t *)(j + 0x2798) + (int64_t)(int)k * 0x14),
                0x11);
          i = (int)k + 1;
          k = (uint64_t)i;
          j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8);
        } while ((int)i < *(int *)(j + 0x310c));
      }
      _read(s_val1, &s_val3, 4);
      k = i1;
      if ((int)s_val3 > 0) {
        do {
          _read(s_val1, s_buf2, 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2798
                          ) + (uint64_t)s_buf2[0] * 0x14), 0x11);
          i = (int)k + 1;
          k = (uint64_t)i;
        } while ((int)i < (int)s_val3);
      }
      _read(s_val1,
            *(void **)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x27a0),
            0xd);
      k = i1;
      step = i1;
      if (0 < *(int *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3114)) {
        do {
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)
                    (*(int64_t *)
                      (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x27a0) +
                    0x10);
          if (s_buf[0] == 1) {
            *(uint8_t *)(step + j) = 1;
          } else {
            *(uint8_t *)(step + j) = 0;
          }
          i = (int)k + 1;
          k = (uint64_t)i;
          step++;
        } while ((int)i <
                 *(int *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3114)
                );
      }
      _read(s_val1, s_buf, 1);
      j = *(int64_t *)
                (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x27a0);
      if (s_buf[0] == 1) {
        *(uint8_t *)(j + 0x18) = 1;
      } else {
        *(uint8_t *)(j + 0x18) = 0;
      }
      _read(s_val1, &s_val3, 4);
      k = i1;
      if ((int)s_val3 > 0) {
        do {
          _read(s_val1, &s_val2, 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x27a0
                          ) + (uint64_t)s_val2 * 0x28), 0xd);
          step = i1;
          i0 = i1;
          if (0 < *(int *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3114
                          )) {
            do {
              _read(s_val1, s_buf, 1);
              j = *(int64_t *)
                        (*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x27a0
                          ) + 0x10 + (uint64_t)s_val2 * 0x28);
              if (s_buf[0] == 1) {
                *(uint8_t *)(i0 + j) = 1;
              } else {
                *(uint8_t *)(i0 + j) = 0;
              }
              i = (int)step + 1;
              step = (uint64_t)i;
              i0++;
            } while ((int)i <
                     *(int *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) +
                             0x3114));
          }
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)
                    (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x27a0);
          if (s_buf[0] == 1) {
            *(uint8_t *)(j + 0x18 + (uint64_t)s_val2 * 0x28) = 1;
          } else {
            *(uint8_t *)(j + 0x18 + (uint64_t)s_val2 * 0x28) = 0;
          }
          i = (int)k + 1;
          k = (uint64_t)i;
        } while ((int)i < (int)s_val3);
      }
      i0 = (uint64_t)s_val0;
      j = *(int64_t *)((int64_t)a0 + i0 * 8 + 0xbe8);
      k = i1;
      step = i1;
      if (0 < *(int *)(j + 0x3110)) {
        do {
          off = (int64_t)(int)step * 0x270;
          _read(s_val1, (void *)(*(int64_t *)(j + 0x2748) + 0x148 + off), 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2748
                          ) + 0x14c + off), 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2748
                          ) + 0x150 + off), 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2748
                          ) + 0x154 + off), 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2748
                          ) + 0x158 + off), 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2748
                          ) + 0x15c + off), 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2748
                          ) + 0x160 + off), 4);
          _read(s_val1,
                (void *)(*(int64_t *)
                          (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2748
                          ) + 0x154 + off), 4);
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)
                    (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3128);
          if (s_buf[0] == 1) {
            *(uint8_t *)(k + j) = 1;
          } else {
            *(uint8_t *)(k + j) = 0;
          }
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)
                    (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3120);
          if (s_buf[0] == 1) {
            *(uint8_t *)(k + j) = 1;
          } else {
            *(uint8_t *)(k + j) = 0;
          }
          i0 = (uint64_t)s_val0;
          i = (int)step + 1;
          step = (uint64_t)i;
          k++;
          j = *(int64_t *)((int64_t)a0 + i0 * 8 + 0xbe8);
        } while ((int)i < *(int *)(j + 0x3110));
      }
      j = *(int64_t *)((int64_t)a0 + i0 * 8 + 0xbe8);
      k = i1;
      if (0 < *(int *)(j + 0x310c)) {
        do {
          _read(s_val1,
                (void *)((int64_t)(int)k * 0xc0 + 0x38 + *(int64_t *)(j + 0x2758)), 4);
          i0 = (uint64_t)s_val0;
          i = (int)k + 1;
          j = *(int64_t *)((int64_t)a0 + i0 * 8 + 0xbe8);
          k = (uint64_t)i;
        } while ((int)i < *(int *)(j + 0x310c));
      }
      k = i1;
      step = i1;
      if (0 < *(int *)(*(int64_t *)((int64_t)a0 + i0 * 8 + 0xbe8) + 0x3114)) {
        do {
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)
                    (*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x2750);
          if (s_buf[0] == 1) {
            *(uint8_t *)(j + 0x1a + step) = 1;
          } else {
            *(uint8_t *)(j + 0x1a + step) = 0;
          }
          i = (int)k + 1;
          k = (uint64_t)i;
          step += 0x20;
        } while ((int)i <
                 *(int *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0xbe8) + 0x3114)
                );
      }
      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      EnableMenuItem(mem, 0x120, 0);
      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      EnableMenuItem(mem, 0x121, 0);
      s_buf1[0] = s_buf1[0] + 1;
    } while (s_buf1[0] < s_buf0[0]);
  }
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = *(void **)((int64_t)a0 + 0xa16c8);
  if (*(char *)((int64_t)a0 + 0x328) == '\0') {
    if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
      mem = GetDlgItem(mem, 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b680);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b688);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b690);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b698);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b6b0);
    } else {
      mem = GetDlgItem(mem, 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b620);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b630);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b640);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b650);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b67c);
    }
    idx = *(byte *)(*(int64_t *)
                        ((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x13e0) * 8 + 0xbe8) +
                      0x3108);
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b4);
    SendMessageA(mem, 0x14e, (uint64_t)idx, 0);
    mmd_model_024(*(void **)((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x13e0) * 8 + 0xbe8)
                 );
  } else {
    if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
      mem = GetDlgItem(mem, 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b680);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b688);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b690);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b698);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b6a0);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b6a8);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageW(mem, 0x143, 0, 0x1012b6b0);
    } else {
      mem = GetDlgItem(mem, 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b620);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b630);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b640);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b650);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b660);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b670);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
      SendMessageA(mem, 0x143, 0, 0x1012b67c);
    }
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b4);
    SendMessageA(mem, 0x14e, 0, 0);
  }
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b1);
  SendMessageA(mem, 0x14e, 3, 0);
  mem = operator_new(840000);
  *(void **)((int64_t)a0 + 0x3d0) = mem;
  memset(mem, 0, 840000);
  mem = operator_new(400000);
  *(void **)((int64_t)a0 + 0x3d8) = mem;
  memset(mem, 0, 400000);
  mem = operator_new(240000);
  *(void **)((int64_t)a0 + 0x3e0) = mem;
  memset(mem, 0, 240000);
  mem = operator_new(360000);
  *(void **)((int64_t)a0 + 1000) = mem;
  memset(mem, 0, 360000);
  if (*(char *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3aa44) == '\0') {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0xc) = 0;
  } else {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0xc) = 1;
  }
  *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0x10) = 0x3c3851ec;
  *(uint32_t *)((int64_t)a0 + 0xa1dd0) = 1;
  *(uint8_t *)((int64_t)a0 + 0xa10f8) = 0;
  *(uint32_t *)(*(int64_t *)((int64_t)a0 + 1000) + 0x1c) = 10;
  *(uint32_t *)(*(int64_t *)((int64_t)a0 + 1000) + 0xc) = 0x411ccccd;
  *(uint32_t *)(*(int64_t *)((int64_t)a0 + 1000) + 0x14) = 0xbf800000;
  k = i1;
  do {
    k += 0xa8;
    *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x3d0) + -0x5c + k) = 0xffffffff;
    *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x3d0) - 8 + k) = 0xffffffff;
  } while ((int64_t)k < 840000);
  j = 0xff;
  p1 = (int64_t *)((int64_t)a0 + 0x3f0);
  do {
    mem = operator_new(600000);
    *p1 = (int64_t)mem;
    memset(mem, 0, 600000);
    *(uint8_t *)((int64_t)mem + 0xc) = 1;
    *(uint32_t *)(*p1 + 0x10) = 0xffffffff;
    j--;
    *(uint32_t *)(*p1 + 0x34) = 0x3f800000;
    *(uint32_t *)(*p1 + 0x38) = 0x3f800000;
    p1[0x13c8a] = 0;
    p1++;
  } while (j != 0);
  _read(s_val1, *(void **)((int64_t)a0 + 0x3d0), 0x28);
  j = 6;
  k = i1;
  do {
    _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x28 + k), 1);
    _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x2e + k), 1);
    _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x34 + k), 1);
    _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x3a + k), 1);
    k++;
    j--;
  } while (j != 0);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 1) {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x40) = 1;
  } else {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x40) = 0;
  }
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x44), 4);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 1) {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x48) = 1;
  } else {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x48) = 0;
  }
  _read(s_val1, &s_val3, 4);
  k = i1;
  if ((int)s_val3 > 0) {
    do {
      _read(s_val1, &s_val2, 4);
      _read(s_val1,
            (void *)((uint64_t)s_val2 * 0x54 + *(int64_t *)((int64_t)a0 + 0x3d0)), 0x28);
      j = 6;
      step = i1;
      do {
        _read(s_val1,
              (void *)((uint64_t)s_val2 * 0x54 + *(int64_t *)((int64_t)a0 + 0x3d0) + 0x28 +
                      step), 1);
        _read(s_val1,
              (void *)((uint64_t)s_val2 * 0x54 + *(int64_t *)((int64_t)a0 + 0x3d0) + 0x2e +
                      step), 1);
        _read(s_val1,
              (void *)((uint64_t)s_val2 * 0x54 + *(int64_t *)((int64_t)a0 + 0x3d0) + 0x34 +
                      step), 1);
        _read(s_val1,
              (void *)((uint64_t)s_val2 * 0x54 + *(int64_t *)((int64_t)a0 + 0x3d0) + 0x3a +
                      step), 1);
        step++;
        j--;
      } while (j != 0);
      _read(s_val1, s_buf, 1);
      if (s_buf[0] == 1) {
        *(uint8_t *)((uint64_t)s_val2 * 0x54 + 0x40 + *(int64_t *)((int64_t)a0 + 0x3d0))
             = 1;
      } else {
        *(uint8_t *)((uint64_t)s_val2 * 0x54 + 0x40 + *(int64_t *)((int64_t)a0 + 0x3d0))
             = 0;
      }
      _read(s_val1,
            (void *)((uint64_t)s_val2 * 0x54 + 0x44 + *(int64_t *)((int64_t)a0 + 0x3d0)), 4);
      _read(s_val1, s_buf, 1);
      if (s_buf[0] == 1) {
        *(uint8_t *)((uint64_t)s_val2 * 0x54 + 0x48 + *(int64_t *)((int64_t)a0 + 0x3d0))
             = 1;
      } else {
        *(uint8_t *)((uint64_t)s_val2 * 0x54 + 0x48 + *(int64_t *)((int64_t)a0 + 0x3d0))
             = 0;
      }
      i = (int)k + 1;
      k = (uint64_t)i;
    } while ((int)i < (int)s_val3);
  }
  _read(s_val1, (void *)((int64_t)a0 + 0x36c), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x370), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x374), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x340), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x344), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0xa1900), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x348), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x34c), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x350), 4);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 1) {
    *(uint8_t *)((int64_t)a0 + 0x354) = 1;
  } else {
    *(uint8_t *)((int64_t)a0 + 0x354) = 0;
  }
  fx = *(float *)((int64_t)a0 + 0x9f0b4);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1bf);
  SendMessageA(mem, 0x405, 1, (int64_t)fx);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c0);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c0);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b890, (int)*(float *)((int64_t)a0 + 0x9f0b4));
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c0);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
  b0 = *(char *)((int64_t)a0 + 0x354) == '\0';
  if (b0) {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1be);
  } else {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1be);
  }
  SendMessageA(mem, 0xf1, (uint64_t)b0, 0);
  _read(s_val1, *(void **)((int64_t)a0 + 0x3d8), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 4), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 8), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x18), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x1c), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x20), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0xc), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x10), 4);
  _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x14), 4);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 1) {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x24) = 1;
  } else {
    *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x24) = 0;
  }
  _read(s_val1, &s_val3, 4);
  if ((int)s_val3 > 0) {
    do {
      _read(s_val1, &s_val2, 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 4 + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 8 + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x18 + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x1c + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x20 + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0xc + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x10 + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x14 + (uint64_t)s_val2 * 0x28), 4);
      _read(s_val1, s_buf, 1);
      if (s_buf[0] == 1) {
        *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x24 + (uint64_t)s_val2 * 0x28)
             = 1;
      } else {
        *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3d8) + 0x24 + (uint64_t)s_val2 * 0x28)
             = 0;
      }
      i = (int)i1 + 1;
      i1 = (uint64_t)i;
    } while ((int)i < (int)s_val3);
  }
  _read(s_val1, (void *)((int64_t)a0 + 0x9f070), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x9f074), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x9f078), 4);
  fp_cur = (float *)((int64_t)a0 + 0x9f040);
  _read(s_val1, fp_cur, 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x9f044), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x9f048), 4);
  fx = *(float *)((int64_t)a0 + 0x9f070);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c7);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.0p8f));
  fx = *(float *)((int64_t)a0 + 0x9f074);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c8);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.0p8f));
  fx = *(float *)((int64_t)a0 + 0x9f078);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c9);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.0p8f));
  fx = *fp_cur;
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ca);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.9p6f));
  fx = *(float *)((int64_t)a0 + 0x9f044);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cb);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.9p6f));
  fx = *(float *)((int64_t)a0 + 0x9f048);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cc);
  SendMessageA(mem, 0x405, 1, (int64_t)(int)(fx * 0x1.9p6f));
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cd);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cd);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b890, (int)(*(float *)((int64_t)a0 + 0x9f070) * 0x1.0p8f));
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cd);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ce);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ce);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b890, (int)(*(float *)((int64_t)a0 + 0x9f074) * 0x1.0p8f));
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ce);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cf);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cf);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b890, (int)(*(float *)((int64_t)a0 + 0x9f078) * 0x1.0p8f));
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1cf);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d0);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d0);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b894, (double)*fp_cur);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d0);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d1);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d1);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b894, (double)*(float *)((int64_t)a0 + 0x9f044));
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d1);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d2);
  i = GetWindowTextLengthA(mem);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d2);
  SendMessageA(mem, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b894, (double)*(float *)((int64_t)a0 + 0x9f048));
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d2);
  SendMessageA(mem, 0xc2, 0, (uint64_t)s_buf5);
  _read(s_val1, (void *)((int64_t)a0 + 0x9f03c), 1);
  _read(s_val1, (void *)((int64_t)a0 + 0x9e518), 4);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d7);
  SendMessageA(mem, 0x14b, 0, 0);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1db);
  SendMessageA(mem, 0x14b, 0, 0);
  _read(s_val1, s_buf0, 1);
  b0 = s_buf0[0] == 0;
  if (b0) {
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
  } else {
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
  }
  EnableMenuItem(mem, 0xf9, (uint32_t)b0);
  idx = 0;
  if (s_buf0[0] != 0) {
    do {
      _read(s_val1, s_buf5, 100);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d7);
      SendMessageA(mem, 0x143, 0, (uint64_t)s_buf5);
      idx++;
    } while (idx < s_buf0[0]);
  }
  idx = 0;
  i1 = 0;
  mem = (void *)((int64_t)a0 + 0xa02a0);
  if (s_buf0[0] != 0) {
    do {
      _read(s_val1, &s_val0, 1);
      obj = operator_new(0x4c0);
      *(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) = obj;
      memset(*(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840), 0, 0x4c0);
      node = *(uint64_t **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840);
      *node = 0;
      *(uint8_t *)(node + 0x44) = 1;
      *(uint32_t *)((int64_t)node + 0x23c) = 0x3f800000;
      *(uint64_t *)((int64_t)node + 0x224) = 0;
      *(uint64_t *)((int64_t)node + 0x22c) = 0;
      *(uint64_t *)((int64_t)node + 0x234) = 0;
      *(uint32_t *)(node + 0x48) = 0xffffffff;
      *(uint32_t *)((int64_t)node + 0x244) = 0;
      *(uint16_t *)((int64_t)node + 0x4ac) = 0;
      *(uint8_t *)((int64_t)node + 0x4ae) = 0;
      node[2] = 0;
      node[3] = 0;
      node[1] = 0;
      node[0x96] = 0x3f800000;
      *(uint32_t *)(node + 0x97) = 0xffffffff;
      *(uint8_t *)((int64_t)node + 0x4bc) = 0;
      _read(s_val1, s_buf7, 100);
      _read(s_val1, s_buf5, 0x100);
      k = *(uint64_t *)((int64_t)a0 + 0xa16e0);
      wcscpy_s(s_buf10, 0x100, &UNK_14012a3bc);
      if (s_buf5[0] != '\0') {
        mmd_pmm_path_helper(k, s_buf5, s_buf10, mem);
      }
      ch = mmd_x_accessory_load(*(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840),
                            *(void **)((int64_t)a0 + 0xa16c8),
                            *(uint64_t *)((int64_t)a0 + 0xa16e0),s_buf10,
                            *(uint8_t *)((int64_t)a0 + 0xa1b90),mem);
      if (ch == '\0') {
        if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
          sprintf_s(s_buf5, 0x100, &UNK_1401309c0, s_buf7, s_buf7);
          cp0 = &UNK_140130880;
        } else {
          sprintf_s(s_buf5, 0x100, &UNK_140130980, s_buf7, s_buf7);
          cp0 = &UNK_140130850;
        }
        MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), s_buf5, cp0, 0);
        SetCurrentDirectoryW((void *)((int64_t)a0 + 0xa16ee));
        mmd_swprintf_utf16_strings(s_buf9, 0x100, &UNK_14012a3bc);
        memset(s_buf4, 0, 0x98);
        s_val16 = *(int64_t *)((int64_t)a0 + 0xa1de0);
        s_buf4[0] = 0x98;
        if (s_val16 == 0) {
          s_val16 = *(int64_t *)((int64_t)a0 + 0xa16c8);
        }
        if (*(char *)((int64_t)a0 + 0xa1b90) == '\0') {
          s_ptr3 = &UNK_14012dec0;
          s_ptr7 = &UNK_14012d840;
        } else {
          s_ptr3 = &UNK_140130a10;
          s_ptr7 = &UNK_14012dea8;
        }
        s_ptr4 = s_buf9;
        s_val17 = 0x100;
        s_val19 = 0x1000;
        obj = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
        i = GetMenuState(obj, 0x12d, 0);
        s_ptr6 = (uint8_t *)((int64_t)a0 + 0xa2dbc);
        if ((i & 8) == 0) {
          s_ptr6 = &UNK_14012af88;
        }
        s_ptr8 = &UNK_14012a454;
        s_ptr5 = s_buf13;
        s_val18 = 0x100;
        i = GetOpenFileNameW(s_buf4);
        if (i == 0) {
          _close(s_val1);
          mmd_project_reset((uint64_t)a0);
          mmd_ui_mode_refresh((uint64_t)a0);
          return;
        }
        obj = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
        i = GetMenuState(obj, 0x12d, 0);
        if ((i & 8) != 0) {
          wcscpy_s((void *)((int64_t)a0 + 0xa06a0), 1000, s_buf9);
          if (*(short *)((int64_t)a0 + 0xa06a0) != 0) {
            k = 0xffffffffffffffff;
            wptr = (short *)((int64_t)a0 + 0xa06a0);
            do {
              if (k == 0) break;
              k--;
              val = *wptr;
              wptr++;
            } while (val != 0);
            wptr = (short *)((int64_t)a0 + ~k * 2 + 0xa069c);
            if (*wptr != 0x5c) {
              k = (int64_t)wptr + (-0x400 - (int64_t)mem);
              do {
                k -= 2;
                wptr--;
                if ((int64_t)(k & 0xfffffffffffffffe) < 1) {
                  *(uint16_t *)((int64_t)a0 + 0xa06a0) = 0;
                  goto L2;
                }
              } while (*wptr != 0x5c);
            }
            *wptr = 0;
          }
L2:
          wcscpy_s((void *)((int64_t)a0 + 0xa2dbc), 1000, (void *)((int64_t)a0 + 0xa06a0));
        }
        ch = mmd_x_accessory_load(*(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840),
                              *(void **)((int64_t)a0 + 0xa16c8),
                              *(uint64_t *)((int64_t)a0 + 0xa16e0),s_buf9,
                              *(uint8_t *)((int64_t)a0 + 0xa1b90),mem);
        if (ch == '\0') {
          _close(s_val1);
          mmd_project_reset((uint64_t)a0);
          return;
        }
      }
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x4ad), 1);
      strcpy_s((void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x248),
               100, s_buf7);
      _read(s_val1, *(void **)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 4), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 8), 4);
      _read(s_val1, s_buf, 1);
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0);
      if ((s_buf[0] & 1) == 0) {
        *(uint8_t *)(j + 0xc) = 0;
      } else {
        *(uint8_t *)(j + 0xc) = 1;
      }
      s_buf[0] = s_buf[0] >> 1;
      *(float *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x38) =
           (float)(int)(100 - (uint32_t)s_buf[0]) / 0x1.9p6f;
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x10), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x14), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x1c), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x20), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x24), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x28), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x2c), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x30), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x34), 4);
      _read(s_val1, s_buf, 1);
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0);
      if (s_buf[0] == 1) {
        *(uint8_t *)(j + 0xd) = 1;
      } else {
        *(uint8_t *)(j + 0xd) = 0;
      }
      _read(s_val1, s_buf, 1);
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0);
      if (s_buf[0] == 1) {
        *(uint8_t *)(j + 0x18) = 1;
      } else {
        *(uint8_t *)(j + 0x18) = 0;
      }
      _read(s_val1, &s_val3, 4);
      k = i1;
      if ((int)s_val3 > 0) {
        do {
          _read(s_val1, &s_val2, 4);
          _read(s_val1,
                (void *)((uint64_t)s_val2 * 0x3c +
                        *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0)),4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 4 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 8 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0);
          if ((s_buf[0] & 1) == 0) {
            *(uint8_t *)(j + 0xc + (uint64_t)s_val2 * 0x3c) = 0;
          } else {
            *(uint8_t *)(j + 0xc + (uint64_t)s_val2 * 0x3c) = 1;
          }
          s_buf[0] = s_buf[0] >> 1;
          *(float *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x38 +
                    (uint64_t)s_val2 * 0x3c) =
               (float)(int)(100 - (uint32_t)s_buf[0]) / 0x1.9p6f;
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x10 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x14 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x1c +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x20 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x24 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x28 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x2c +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x30 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1,
                (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0) + 0x34 +
                        (uint64_t)s_val2 * 0x3c), 4);
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0);
          if (s_buf[0] == 1) {
            *(uint8_t *)(j + 0xd + (uint64_t)s_val2 * 0x3c) = 1;
          } else {
            *(uint8_t *)(j + 0xd + (uint64_t)s_val2 * 0x3c) = 0;
          }
          _read(s_val1, s_buf, 1);
          j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x3f0);
          if (s_buf[0] == 1) {
            *(uint8_t *)(j + 0x18 + (uint64_t)s_val2 * 0x3c) = 1;
          } else {
            *(uint8_t *)(j + 0x18 + (uint64_t)s_val2 * 0x3c) = 0;
          }
          i = (int)k + 1;
          k = (uint64_t)i;
        } while ((int)i < (int)s_val3);
      }
      _read(s_val1, s_buf, 1);
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840);
      if ((s_buf[0] & 1) == 0) {
        *(uint8_t *)(j + 0x220) = 0;
      } else {
        *(uint8_t *)(j + 0x220) = 1;
      }
      s_buf[0] = s_buf[0] >> 1;
      *(float *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x4b0) =
           (float)(int)(100 - (uint32_t)s_buf[0]) / 0x1.9p6f;
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x240), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x244), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x230), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x234), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x238), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x23c), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x224), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x228), 4);
      _read(s_val1,
            (void *)(*(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840) + 0x22c), 4);
      _read(s_val1, s_buf, 1);
      j = *(int64_t *)((int64_t)a0 + (uint64_t)s_val0 * 8 + 0x9e840);
      if (s_buf[0] == 1) {
        *(uint8_t *)(j + 0x4ac) = 1;
      } else {
        *(uint8_t *)(j + 0x4ac) = 0;
      }
      idx++;
    } while (idx < s_buf0[0]);
  }
  if (*(int64_t *)((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x9f03c) * 8 + 0x9e840) != 0)
  {
    idx = *(byte *)(*(int64_t *)
                        ((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x9f03c) * 8 + 0x9e840)
                      + 0x4ad);
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d7);
    SendMessageA(obj, 0x14e, (uint64_t)idx, 0);
    k = i1;
    step = i1;
    if (0 < *(int *)(*(int64_t *)
                      ((int64_t)a0 +
                      (int64_t)
                      *(int *)(*(int64_t *)
                                ((int64_t)a0 +
                                (uint64_t)*(byte *)((int64_t)a0 + 0x9f03c) * 8 + 0x9e840) + 0x240)
                      * 8 + 0xbe8) + 0x3110)) {
      do {
        obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1db);
        j = *(int64_t *)
                  (*(int64_t *)
                    ((int64_t)a0 +
                    (int64_t)
                    *(int *)(*(int64_t *)
                              ((int64_t)a0 +
                              (uint64_t)*(byte *)((int64_t)a0 + 0x9f03c) * 8 + 0x9e840) + 0x240) *
                    8 + 0xbe8) + 0x2748);
        flag = *(char *)(j + 0x1ec + k);
        if (flag == '\b' || flag < '\a') {
          SendMessageA(obj, 0x143, 0, (int64_t)(int)step * 0x270 + j);
        }
        i = (int)step + 1;
        k += 0x270;
        step = (uint64_t)i;
      } while ((int)i <
               *(int *)(*(int64_t *)
                         ((int64_t)a0 +
                         (int64_t)
                         *(int *)(*(int64_t *)
                                   ((int64_t)a0 +
                                   (uint64_t)*(byte *)((int64_t)a0 + 0x9f03c) * 8 + 0x9e840) +
                                 0x240) * 8 + 0xbe8) + 0x3110));
    }
    mmd_motion_013((uint64_t)a0);
  }
  _read(s_val1, (void *)((int64_t)a0 + 0x1450), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x144c), 4);
  _read(s_val1, (void *)((int64_t)a0 + 0x9f038), 4);
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1a1);
  i = GetWindowTextLengthA(obj);
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1a1);
  SendMessageA(obj, 0xb1, 0, (int64_t)(int)i);
  sprintf_s(s_buf5, 0x100, &UNK_14012b918, *(uint32_t *)((int64_t)a0 + 0x1450));
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1a1);
  SendMessageA(obj, 0xc2, 0, (uint64_t)s_buf5);
  mmd_ui_switch_edit_mode((uint64_t)a0);
  mmd_motion_016((uint64_t)a0);
  mmd_ui_mode_refresh((uint64_t)a0);
  mmd_motion_026((uint64_t)a0);
  _read(s_val1, (void *)((int64_t)a0 + 0x13e4), 4);
  ret = *(int *)((int64_t)a0 + 0x13e4);
  if (ret == 0) {
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ea);
    k = 1;
L3:
    SendMessageA(obj, 0xf1, k, 0);
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1eb);
    k = 0;
L4:
    SendMessageA(obj, 0xf1, k, 0);
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ec);
    k = 0;
L5:
    SendMessageA(obj, 0xf1, k, 0);
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ed);
    k = 0;
L6:
    SendMessageA(obj, 0xf1, k, 0);
  } else {
    if (ret == 1) {
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ea);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1eb);
      k = 1;
      goto L4;
    }
    if (ret == 2) {
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ea);
      k = 0;
      goto L3;
    }
    if (ret == 3) {
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ea);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1eb);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ec);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ed);
      k = 1;
      goto L6;
    }
    if (ret == 4) {
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ea);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1eb);
      SendMessageA(obj, 0xf1, 0, 0);
      obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1ec);
      k = 1;
      goto L5;
    }
  }
  _read(s_val1, (void *)((int64_t)a0 + 0x378), 1);
  obj = *(void **)((int64_t)a0 + 0xa16c8);
  if (*(char *)((int64_t)a0 + 0x378) == '\x01') {
    obj = GetDlgItem(obj, 0x19c);
    k = 1;
L7:
    SendMessageA(obj, 0xf1, k, 0);
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x213);
    k = 0;
  } else {
    if (*(char *)((int64_t)a0 + 0x378) != '\x02') {
      obj = GetDlgItem(obj, 0x19c);
      k = 0;
      goto L7;
    }
    obj = GetDlgItem(obj, 0x19c);
    SendMessageA(obj, 0xf1, 0, 0);
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x213);
    k = 1;
  }
  SendMessageA(obj, 0xf1, k, 0);
  _read(s_val1, s_buf, 1);
  b0 = s_buf[0] == 0;
  if (b0) {
    *(uint8_t *)((int64_t)a0 + 0x379) = 0;
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19b);
  } else {
    *(uint8_t *)((int64_t)a0 + 0x379) = 1;
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19b);
  }
  SendMessageA(obj, 0xf1, (uint64_t)!b0, 0);
  _read(s_val1, s_buf, 1);
  b0 = s_buf[0] == 0;
  if (b0) {
    *(uint8_t *)((int64_t)a0 + 0x37a) = 0;
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19d);
  } else {
    *(uint8_t *)((int64_t)a0 + 0x37a) = 1;
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19d);
  }
  SendMessageA(obj, 0xf1, (uint64_t)!b0, 0);
  _read(s_val1, s_buf, 1);
  b0 = s_buf[0] == 0;
  if (b0) {
    *(uint8_t *)((int64_t)a0 + 0x9fca1) = 0;
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19e);
  } else {
    *(uint8_t *)((int64_t)a0 + 0x9fca1) = 1;
    obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19e);
  }
  SendMessageA(obj, 0xf1, (uint64_t)!b0, 0);
  _read(s_val1, &s_val11, 4);
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x199);
  s_val3 = GetWindowTextLengthA(obj);
  k = (uint64_t)(int)s_val3;
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x199);
  SendMessageA(obj, 0xb1, 0, k);
  sprintf_s(s_buf5, 0x100, &UNK_14012b918, s_val11);
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x199);
  SendMessageA(obj, 0xc2, 0, (uint64_t)s_buf5);
  _read(s_val1, &s_val13, 4);
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19a);
  s_val3 = GetWindowTextLengthA(obj);
  k = (uint64_t)(int)s_val3;
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19a);
  SendMessageA(obj, 0xb1, 0, k);
  sprintf_s(s_buf5, 0x100, &UNK_14012b918, s_val13);
  obj = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x19a);
  SendMessageA(obj, 0xc2, 0, (uint64_t)s_buf5);
  mmd_startup_005((uint64_t)a0);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 0) {
    *(uint8_t *)((int64_t)a0 + 0xa16ec) = 0;
  } else {
    *(uint8_t *)((int64_t)a0 + 0xa16ec) = 1;
  }
  _read(s_val1, s_buf8, 0x100);
  k = *(uint64_t *)((int64_t)a0 + 0xa16e0);
  wcscpy_s((void *)((int64_t)a0 + 0xd8), 0x100, &UNK_14012a3bc);
  if (s_buf8[0] != '\0') {
    mmd_pmm_path_helper(k, s_buf8, (void *)((int64_t)a0 + 0xd8), mem);
  }
  if (*(char *)((int64_t)a0 + 0xa16ec) != '\0') {
    mmd_motion_028((uint64_t)a0);
  }
  _read(s_val1, &s_val8, 4);
  _read(s_val1, &s_val12, 4);
  _read(s_val1, &s_val10, 4);
  _read(s_val1, s_buf8, 0x100);
  k = *(uint64_t *)((int64_t)a0 + 0xa16e0);
  wcscpy_s((void *)((int64_t)a0 + 0x9f0b8), 0x100, &UNK_14012a3bc);
  if ((s_buf8[0] != '\0') &&
     (mmd_pmm_path_helper(k, s_buf8, (void *)((int64_t)a0 + 0x9f0b8), mem),
     s_buf8[0] != '\0')) {
    mmd_avi_open((uint64_t)a0);
  }
  if (*(int *)((int64_t)a0 + 0x13ec) == 1) {
    _read(s_val1, (void *)((int64_t)a0 + 0x13ec), 4);
    *(uint32_t *)((int64_t)a0 + 0x9f304) = s_val10;
    *(uint32_t *)((int64_t)a0 + 0x9f2fc) = s_val8;
    *(uint32_t *)((int64_t)a0 + 0x9f300) = s_val12;
    if (*(int *)((int64_t)a0 + 0x13ec) == 1) {
      obj = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      CheckMenuItem(obj, 0xd8, 8);
      mmd_avi_draw_frame((uint64_t)a0);
    } else {
      obj = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      CheckMenuItem(obj, 0xd8, 0);
    }
  } else {
    _read(s_val1, (void *)((int64_t)a0 + 0x13ec), 4);
    *(uint32_t *)((int64_t)a0 + 0x13ec) = 0;
    obj = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(obj, 0xd8, 0);
    if (*(void **)((int64_t)a0 + 0x9f2e8) != NULL) {
      AVIStreamGetFrameClose(*(void **)((int64_t)a0 + 0x9f2e8));
      *(uint64_t *)((int64_t)a0 + 0x9f2e8) = 0;
    }
    if (*(void **)((int64_t)a0 + 0x9f2e0) != NULL) {
      AVIStreamRelease(*(void **)((int64_t)a0 + 0x9f2e0));
      *(uint64_t *)((int64_t)a0 + 0x9f2e0) = 0;
    }
    if (*(void **)((int64_t)a0 + 0x9f2d8) != NULL) {
      AVIFileRelease(*(void **)((int64_t)a0 + 0x9f2d8));
      *(uint64_t *)((int64_t)a0 + 0x9f2d8) = 0;
    }
  }
  _read(s_val1, s_buf3, 4);
  _read(s_val1, &s_val6, 4);
  _read(s_val1, &s_val9, 4);
  _read(s_val1, s_buf8, 0x100);
  k = *(uint64_t *)((int64_t)a0 + 0xa16e0);
  wcscpy_s((void *)((int64_t)a0 + 0x9f33c), 0x100, &UNK_14012a3bc);
  if (s_buf8[0] != '\0') {
    mmd_pmm_path_helper(k, s_buf8, (void *)((int64_t)a0 + 0x9f33c), mem);
  }
  *(uint8_t *)((int64_t)a0 + 0x9f310) = 0;
  if (s_buf8[0] != '\0') {
    mmd_bg_image_load((uint64_t)a0);
  }
  if (*(char *)((int64_t)a0 + 0x9f310) == '\0') {
    _read(s_val1, s_buf, 1);
    mem = *(void **)((int64_t)a0 + 0xa16c8);
    *(uint8_t *)((int64_t)a0 + 0x9f310) = 0;
override_prt_140087018_a6670c42:
    mem = GetMenu(mem);
    CheckMenuItem(mem, 0xe9, 0);
  } else {
    _read(s_val1, s_buf, 1);
    mem = *(void **)((int64_t)a0 + 0xa16c8);
    *(uint32_t *)((int64_t)a0 + 0x9f330) = s_val9;
    *(bool *)((int64_t)a0 + 0x9f310) = s_buf[0] != 0;
    *(uint32_t *)((int64_t)a0 + 0x9f328) = s_buf3[0];
    *(uint32_t *)((int64_t)a0 + 0x9f32c) = s_val6;
    if (*(char *)((int64_t)a0 + 0x9f310) == '\0') goto override_prt_140087018_a6670c42;
    mem = GetMenu(mem);
    CheckMenuItem(mem, 0xe9, 8);
    mmd_av_002((uint64_t)a0);
  }
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 0) {
    *(uint8_t *)((int64_t)a0 + 0x356) = 0;
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xd3, 0);
    mem = *(void **)((int64_t)a0 + 0xa1de0);
    if (mem == NULL) {
      mem = *(void **)((int64_t)a0 + 0xa16c8);
    }
    mem = GetDlgItem(mem, 0x227);
    k = 0;
  } else {
    *(uint8_t *)((int64_t)a0 + 0x356) = 1;
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xd3, 8);
    mem = *(void **)((int64_t)a0 + 0xa1de0);
    if (mem == NULL) {
      mem = *(void **)((int64_t)a0 + 0xa16c8);
    }
    mem = GetDlgItem(mem, 0x227);
    k = 1;
  }
  SendMessageA(mem, 0xf1, k, 0);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 0) {
    *(uint8_t *)((int64_t)a0 + 0x355) = 0;
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xd7, 0);
    mem = *(void **)((int64_t)a0 + 0xa1de0);
    if (mem == NULL) {
      mem = *(void **)((int64_t)a0 + 0xa16c8);
    }
    mem = GetDlgItem(mem, 0x22d);
    k = 0;
  } else {
    *(uint8_t *)((int64_t)a0 + 0x355) = 1;
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xd7, 8);
    mem = *(void **)((int64_t)a0 + 0xa1de0);
    if (mem == NULL) {
      mem = *(void **)((int64_t)a0 + 0xa16c8);
    }
    mem = GetDlgItem(mem, 0x22d);
    k = 1;
  }
  SendMessageA(mem, 0xf1, k, 0);
  _read(s_val1, s_buf, 1);
  if (s_buf[0] == 0) {
    *(uint8_t *)((int64_t)a0 + 0x13e8) = 0;
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0;
  } else {
    *(uint8_t *)((int64_t)a0 + 0x13e8) = 1;
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 8;
  }
  CheckMenuItem(mem, 0xdd, i);
  _read(s_val1, (void *)((int64_t)a0 + 0xa1904), 4);
  if (*(float *)((int64_t)a0 + 0xa1904) == 0x1.f4p9f) {
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xeb, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xec, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0xea;
  } else if (*(float *)((int64_t)a0 + 0xa1904) == 0x1.ep4f) {
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xea, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xec, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0xeb;
  } else {
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xeb, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xea, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0xec;
  }
  CheckMenuItem(mem, i, 8);
  _read(s_val1, (void *)((int64_t)a0 + 0x9fa80), 4);
  ret = *(int *)((int64_t)a0 + 0x9fa80);
  mem = *(void **)((int64_t)a0 + 0xa16c8);
  if (ret == 0) {
    mem = GetMenu(mem);
    CheckMenuItem(mem, 0xf3, 8);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0;
L8:
    CheckMenuItem(mem, 0xf4, i);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0;
L9:
    CheckMenuItem(mem, 0xf5, i);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0;
  } else {
    if (ret == 1) {
      mem = GetMenu(mem);
      CheckMenuItem(mem, 0xf3, 0);
      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      i = 8;
      goto L8;
    }
    if (ret == 2) {
      mem = GetMenu(mem);
      CheckMenuItem(mem, 0xf3, 0);
      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      CheckMenuItem(mem, 0xf4, 0);
      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      i = 8;
      goto L9;
    }
    mem = GetMenu(mem);
    CheckMenuItem(mem, 0xf3, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xf4, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    CheckMenuItem(mem, 0xf5, 0);
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 8;
  }
  CheckMenuItem(mem, 0xf6, i);
  s_ptr2 = (int *)((int64_t)a0 + 0xa1108);
  a1 = (uint32_t *)((int64_t)a0 + 0xa1110);
  fp_cur = (float *)((int64_t)a0 + 0x9fcd0);
  fv = (float *)((int64_t)a0 + 0x9fcc4);
  ptr = (uint32_t *)((int64_t)a0 + 0xa110c);
  *s_ptr2 = 0;
  *fp_cur = 0x1.39999ap3f;
  *fv = 0x0.0p0f;
  *a1 = 0;
  *ptr = 0;
  *(uint8_t *)((int64_t)a0 + 0xa1d68) = 0;
  *(uint64_t *)((int64_t)a0 + 0x9fcd4) = 10;
  *(uint8_t *)((int64_t)a0 + 0xa1d50) = 0;
  *(uint32_t *)((int64_t)a0 + 0x9fcc8) = 0xbf800000;
  *(uint32_t *)((int64_t)a0 + 0x9fccc) = 0;
  s_ptr1 = a1;
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c1);
  SendMessageA(mem, 0x14e, 0, 0);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c2);
  SendMessageA(mem, 0x14e, 0, 0);
  i = _read(s_val1, (void *)((int64_t)a0 + 0xa1b50), 4);
  if ((int)i < 1) {
    p1 = (int64_t *)((int64_t)a0 + 0xbe8);
    goto L12;
  }
  _read(s_val1, (void *)((int64_t)a0 + 0xa1d88), 4);
  p1 = (int64_t *)((int64_t)a0 + 0xbe8);
  j = 0xff;
  u = *(uint32_t *)((int64_t)a0 + 0xa1d88);
  *(uint32_t *)((int64_t)a0 + 0xa1d8c) = u;
  *(uint32_t *)((int64_t)a0 + 0xa1d90) = u;
  *(uint32_t *)((int64_t)a0 + 0xa1d94) = u;
  cur = p1;
  do {
    if (*cur != 0) {
      _read(s_val1, s_buf, 1);
      if (s_buf[0] == 1) {
        *(uint8_t *)(*cur + 0x355a) = 1;
      } else {
        *(uint8_t *)(*cur + 0x355a) = 0;
      }
    }
    cur++;
    j--;
  } while (j != 0);
  if ((*(int64_t *)((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x13e0) * 8 + 0xbe8) != 0)
     && ((*(char *)((int64_t)a0 + 0x328) == '\0' &
         *(byte *)(*(int64_t *)
                    ((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x13e0) * 8 + 0xbe8) +
                  0x355a)) != 0)) {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b9);
    SendMessageA(mem, 0xf1, 1, 0);
  }
  cur = (int64_t *)((int64_t)a0 + 0x9e840);
  j = 0xff;
  do {
    if (*cur != 0) {
      _read(s_val1, s_buf, 1);
      if (s_buf[0] == 1) {
        *(uint8_t *)(*cur + 0x4ae) = 1;
      } else {
        *(uint8_t *)(*cur + 0x4ae) = 0;
      }
    }
    cur++;
    j--;
  } while (j != 0);
  if ((*(int64_t *)((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x9f03c) * 8 + 0x9e840) != 0
      ) && (*(char *)(*(int64_t *)
                       ((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x9f03c) * 8 + 0x9e840) +
                     0x4ae) != '\0')) {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1dd);
    SendMessageA(mem, 0xf1, 1, 0);
  }
  i = _read(s_val1, &s_val2, 4);
  if ((int)i > 0) {
    cur = (int64_t *)((int64_t)a0 + 0xbf0);
    j = 0x33;
    do {
      if (cur[-1] != 0) {
        *(uint32_t *)(cur[-1] + 0x355c) = s_val2;
      }
      if (*cur != 0) {
        *(uint32_t *)(*cur + 0x355c) = s_val2;
      }
      if (cur[1] != 0) {
        *(uint32_t *)(cur[1] + 0x355c) = s_val2;
      }
      if (cur[2] != 0) {
        *(uint32_t *)(cur[2] + 0x355c) = s_val2;
      }
      if (cur[3] != 0) {
        *(uint32_t *)(cur[3] + 0x355c) = s_val2;
      }
      cur += 5;
      j--;
    } while (j != 0);
    _read(s_val1, s_buf, 1);
    if (s_buf[0] == 1) {
      *(uint8_t *)((int64_t)a0 + 0x9fca2) = 1;
      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
      CheckMenuItem(mem, 0xfe, 8);
    } else {
      *(uint8_t *)((int64_t)a0 + 0x9fca2) = 0;
    }
    i = _read(s_val1, s_buf, 1);
    if (s_buf[0] == 1 && (int)i > 0) {
      j = 0xff;
      cur = p1;
      do {
        if (*cur != 0) {
          _read(s_val1, &s_val2, 4);
          *(uint32_t *)(*cur + 0x355c) = s_val2;
        }
        cur++;
        j--;
      } while (j != 0);
      i = _read(s_val1, s_buf, 1);
      if (s_buf[0] == 1 && (int)i > 0) {
        _read(s_val1, (void *)((int64_t)a0 + 0xa1d4c), 1);
        ret = *(int *)((int64_t)a0 + 0xa1d4c);
        if (ret == 0) {
          mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
          CheckMenuItem(mem, 0x10d, 0);
          mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
          CheckMenuItem(mem, 0x109, 0);
          mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
          CheckMenuItem(mem, 0x10e, 0);
          mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
          i = 8;
L10:
          CheckMenuItem(mem, 0x110, i);
        } else {
          if (ret == 1) {
            mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
            CheckMenuItem(mem, 0x10d, 0);
            mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
            i = 8;
L11:
            CheckMenuItem(mem, 0x109, i);
            mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
            CheckMenuItem(mem, 0x10e, 0);
            mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
            i = 0;
            goto L10;
          }
          if (ret == 2) {
            mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
            CheckMenuItem(mem, 0x10d, 8);
            mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
            i = 0;
            goto L11;
          }
        }
        fp_cur = (float *)((int64_t)a0 + 0x9fcd0);
        _read(s_val1, fp_cur, 4);
        _read(s_val1, (void *)((int64_t)a0 + 0x9fcd4), 4);
        fv = (float *)((int64_t)a0 + 0x9fcc4);
        _read(s_val1, fv, 4);
        _read(s_val1, (void *)((int64_t)a0 + 0x9fcc8), 4);
        _read(s_val1, (void *)((int64_t)a0 + 0x9fccc), 4);
        _read(s_val1, s_buf, 1);
        *(bool *)((int64_t)a0 + 0xa1d68) = s_buf[0] == 1;
        i = _read(s_val1, s_buf, 1);
        if (s_buf[0] != 1 || (int)i < 1) goto L12;
        _read(s_val1, s_buf1, 1);
        *(int *)((int64_t)a0 + 0xa1dd0) = (int)(char)s_buf1[0];
        *(bool *)((int64_t)a0 + 0xa10f8) = s_buf1[0] != 0;
        _read(s_val1, (void *)((int64_t)a0 + 0xa1dcc), 4);
        j = 0xff;
        *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0xc) =
             *(uint8_t *)((int64_t)a0 + 0xa1dd0);
        *(uint32_t *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0x10) =
             *(uint32_t *)((int64_t)a0 + 0xa1dcc);
        cur = p1;
        do {
          if (*cur != 0) {
            _read(s_val1, s_buf, 1);
            if (s_buf[0] == 1) {
              *(uint8_t *)(*cur + 0x3b68) = 1;
            } else {
              *(uint8_t *)(*cur + 0x3b68) = 0;
            }
          }
          cur++;
          j--;
        } while (j != 0);
        i = _read(s_val1, s_buf, 1);
        if (s_buf[0] == 1 && (int)i > 0) {
          _read(s_val1, *(void **)((int64_t)a0 + 0x3e0), 4);
          _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 4), 4);
          _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 8), 4);
          _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0xc), 1);
          _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0x10), 4);
          _read(s_val1, s_buf, 1);
          if (s_buf[0] == 1) {
            *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0x14) = 1;
          } else {
            *(uint8_t *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0x14) = 0;
          }
          _read(s_val1, &s_val3, 4);
          k = i1;
          if ((int)s_val3 > 0) {
            do {
              _read(s_val1, &s_val4, 4);
              _read(s_val1,
                    (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + (uint64_t)s_val4 * 0x18), 4)
              ;
              _read(s_val1,
                    (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 4 + (uint64_t)s_val4 * 0x18
                            ), 4);
              _read(s_val1,
                    (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 8 + (uint64_t)s_val4 * 0x18
                            ), 4);
              _read(s_val1,
                    (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0xc +
                            (uint64_t)s_val4 * 0x18), 1);
              _read(s_val1,
                    (void *)(*(int64_t *)((int64_t)a0 + 0x3e0) + 0x10 +
                            (uint64_t)s_val4 * 0x18), 4);
              _read(s_val1, s_buf, 1);
              if (s_buf[0] == 1) {
                *(uint8_t *)
                 (*(int64_t *)((int64_t)a0 + 0x3e0) + 0x14 + (uint64_t)s_val4 * 0x18) = 1;
              } else {
                *(uint8_t *)
                 (*(int64_t *)((int64_t)a0 + 0x3e0) + 0x14 + (uint64_t)s_val4 * 0x18) = 0;
              }
              i = (int)k + 1;
              k = (uint64_t)i;
            } while ((int)i < (int)s_val3);
          }
          i = _read(s_val1, s_buf, 1);
          if (s_buf[0] == 1 && (int)i > 0) {
            _read(s_val1, (void *)((int64_t)a0 + 0xa1108), 4);
            _read(s_val1, ptr, 4);
            _read(s_val1, a1, 4);
            item = s_ptr1;
            p0 = (int *)((int64_t)a0 + 0xa1108);
            if (((*p0 != 0) || (*ptr != 0)) || (*a1 != 0)) {
              s_val5 = 0xff;
              do {
                off = s_val5;
                j = *p1;
                if (j != 0) {
                  s_val4 = *item;
                  ret = *p0;
                  s_buf2[0] = *ptr;
                  if ((*(char *)(j + 0x3ca6) != '\x02') && (*(int *)(j + 8) != 0)) {

                    (*(int (**)(void *, uint32_t, uint32_t, void *, uint32_t))
                        (**(int64_t **)(j + 0x18) + 0x58))
                        (*(void **)(j + 0x18), 0, *(uint32_t *)(j + 8) << 4,
                         &s_ptr1, 0);
                    if (*(int *)(j + 8) != 0) {
                      k = i1;
                      step = i1;
                      do {
                        i = (int)step + 1;
                        step = (uint64_t)i;
                        *(uint32_t *)(k + 0xc + (int64_t)s_ptr1) =
                             (s_buf2[0] & 0xff) << 8 | ret << 0x10 | s_val4 & 0xff |
                             0xff000000;
                        k += 0x10;
                        off = s_val5;
                      } while (i < *(uint32_t *)(j + 8));
                    }

                    (*(int (**)(void *))(**(int64_t **)(j + 0x18) + 0x60))
                        (*(void **)(j + 0x18));
                    p0 = s_ptr2;
                  }
                }
                p1++;
                s_val5 = off - 1;
              } while (s_val5 != 0);
              s_val5 = 0;
              a0 = s_ptr0;
              p1 = s_val14;
            }
            i = _read(s_val1, s_buf, 1);
            if (s_buf[0] == 1 && (int)i > 0) {
              _read(s_val1, s_buf, 1);
              if (s_buf[0] == 0) {
                *(uint8_t *)((int64_t)a0 + 0xa1104) = 0;
                mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
                i = 0;
              } else {
                *(uint8_t *)((int64_t)a0 + 0xa1104) = 1;
                mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
                i = 8;
              }
              CheckMenuItem(mem, 0x11a, i);
              i = _read(s_val1, s_buf, 1);
              if (s_buf[0] == 1 && (int)i > 0) {
                _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x4c), 4);
                _read(s_val1, (void *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x50), 4);
                ret = *(int *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x50);
                count = *(int *)(*(int64_t *)((int64_t)a0 + 0x3d0) + 0x4c);
                if (ret > -1 && ((ret < 10000 && count < 1000) && -2 < count)) {
                  _read(s_val1, &s_val3, 4);
                  k = i1;
                  if ((int)s_val3 > 0) {
                    do {
                      _read(s_val1, &s_val4, 4);
                      _read(s_val1,
                            (void *)((uint64_t)s_val4 * 0x54 + 0x4c +
                                    *(int64_t *)((int64_t)a0 + 0x3d0)),4);
                      _read(s_val1,
                            (void *)((uint64_t)s_val4 * 0x54 + 0x50 +
                                    *(int64_t *)((int64_t)a0 + 0x3d0)),4);
                      i = (int)k + 1;
                      k = (uint64_t)i;
                    } while ((int)i < (int)s_val3);
                  }
                  _read(s_val1, (void *)((int64_t)a0 + 0xa1404), 4);
                  _read(s_val1, (void *)((int64_t)a0 + 0xa1408), 4);
                  if (-1 < *(int *)((int64_t)a0 + 0xa1404)) {
                    idx = *(byte *)(*(int64_t *)
                                        ((int64_t)a0 +
                                        (int64_t)*(int *)((int64_t)a0 + 0xa1404) * 8 + 0xbe8) +
                                      0x3108);
                    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c1);
                    SendMessageA(mem, 0x14e, (uint64_t)idx, 0);
                  }
                  mmd_motion_004((uint64_t)a0, *(uint32_t *)((int64_t)a0 + 0xa1404));
                  if (-1 < *(int *)((int64_t)a0 + 0xa1404)) {
                    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c2);
                    k = SendMessageA(mem, 0x146, 0, 0);
                    if ((int)k > 0) {
                      k = k & 0xffffffff;
                      step = i1;
                      do {
                        mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c2);
                        SendMessageA(mem, 0x148, step, (uint64_t)s_buf7);
                        str = s_buf7;
                        j = ((int64_t)*(int *)((int64_t)a0 + 0xa1408) * 0x270 +
                                 *(int64_t *)
                                  (*(int64_t *)
                                    ((int64_t)a0 +
                                    (int64_t)*(int *)((int64_t)a0 + 0xa1404) * 8 + 0xbe8) + 0x2748
                                  )) - (int64_t)str;
                        do {
                          flag = *str;
                          ok = str[j];
                          if (flag != ok) break;
                          str++;
                        } while (ok != '\0');
                        if (flag == ok) {
                          mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1c2);
                          SendMessageA(mem, 0x14e, step, 0);
                        }
                        step++;
                        k--;
                      } while (k != 0);
                      p1 = (int64_t *)((int64_t)a0 + 0xbe8);
                    }
                  }
                  i = _read(s_val1, s_buf, 1);
                  if (s_buf[0] == 1 && (int)i > 0) {
                    _read(s_val1, (void *)((int64_t)a0 + 0xa140c), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1410), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1414), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1418), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa141c), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1420), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1424), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1428), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa142c), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1430), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1434), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1438), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa143c), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1440), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1444), 4);
                    _read(s_val1, (void *)((int64_t)a0 + 0xa1448), 4);
                    _read(s_val1, s_buf, 1);
                    b0 = s_buf[0] != 1;
                    if (b0) {
                      *(uint8_t *)((int64_t)a0 + 0x9fca0) = 0;
                      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
                      CheckMenuItem(mem, 0xf7, 0);
                      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x217);
                    } else {
                      *(uint8_t *)((int64_t)a0 + 0x9fca0) = 1;
                      mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
                      CheckMenuItem(mem, 0xf7, 8);
                      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x217);
                    }
                    SendMessageA(mem, 0xf1, (uint64_t)!b0, 0);
                    _read(s_val1, s_buf, 1);
                    *(bool *)((int64_t)a0 + 0xa144c) = s_buf[0] == 1;
                    i = _read(s_val1, s_buf, 1);
                    if (s_buf[0] == 1 && (int)i > 0) {
                      _read(s_val1, s_buf, 1);
                      if (s_buf[0] == 1) {
                        mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
                        CheckMenuItem(mem, 0x11d, 8);
                        *(uint8_t *)((int64_t)a0 + 0xa1107) = 1;
                        *(uint32_t *)
                         (*(int64_t *)(*(int64_t *)((int64_t)a0 + 0x9fcb8) + 0x88) + 0xe0) = 1;
                      } else {
                        mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
                        CheckMenuItem(mem, 0x11d, 0);
                        *(uint8_t *)((int64_t)a0 + 0xa1107) = 0;
                        *(uint32_t *)
                         (*(int64_t *)(*(int64_t *)((int64_t)a0 + 0x9fcb8) + 0x88) + 0xe0) =
                             0xffffffff;
                      }
                      i = _read(s_val1, s_buf, 1);
                      if (s_buf[0] == 1 && (int)i > 0) {
                        j = 0xff;
                        cur = p1;
                        do {
                          if (*cur != 0) {
                            _read(s_val1, (void *)(*cur + 0x3109), 1);
                          }
                          cur++;
                          j--;
                        } while (j != 0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  fv = (float *)((int64_t)a0 + 0x9fcc4);
  fp_cur = (float *)((int64_t)a0 + 0x9fcd0);
L12:
  _close(s_val1);
  if (*(char *)(*(int64_t *)((int64_t)a0 + 0xa16e0) + 0x3aa44) == '\0') {
    *(uint8_t *)((int64_t)a0 + 0xa10f8) = 0;
    *(uint32_t *)((int64_t)a0 + 0xa1dd0) = 0;
  } else {
    mmd_shadow_keyframe_eval((uint64_t)a0);
  }
  if (*(char *)((int64_t)a0 + 0xa10f8) == '\0') {
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 0;
  } else {
    mem = GetMenu(*(void **)((int64_t)a0 + 0xa16c8));
    i = 8;
  }
  CheckMenuItem(mem, 0x117, i);
  if ((*(int64_t *)((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x13e0) * 8 + 0xbe8) != 0)
     && ((*(char *)((int64_t)a0 + 0x328) == '\0' &
         *(byte *)(*(int64_t *)
                    ((int64_t)a0 + (uint64_t)*(byte *)((int64_t)a0 + 0x13e0) * 8 + 0xbe8) +
                  0x3b68)) != 0)) {
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b8);
    SendMessageA(mem, 0xf1, 1, 0);
  }
  s_f1 = *fv;
  s_f2 = *(float *)((int64_t)a0 + 0x9fcc8);
  s_f3 = *(float *)((int64_t)a0 + 0x9fccc);
  mmd_D3DXVec3Normalize(&s_f1, &s_f1);
  fx = *fp_cur;
  s_f0 = s_f3 * fx * 0x1.4p3f;
  s_val15 = 0;
  s_val14 = (int64_t *)CONCAT44(s_f2 * fx * 0x1.4p3f, s_f1 * fx * 0x1.4p3f);
  cur = *(int64_t **)(*(int64_t *)((int64_t)a0 + 0x9fcb8) + 0x80);
  (**( mmd_call_v_pp **)(*cur + 0x68))(cur, &s_val14);
  mmd_swprintf_utf16_strings(s_buf12, 0x100, &UNK_1401307e0, (void *)((int64_t)a0 + 0xa1924));
  SetWindowTextW(*(void **)((int64_t)a0 + 0xa16c8), s_buf12);
  j = 0xff;
  cur = p1;
  do {
    if (*cur != 0) {
      *(uint32_t *)(*(int64_t *)(*cur + 0x27a0) + 4) = 0;
      off = *(int64_t *)(*cur + 0x27a0);
      ret = *(int *)(off + 8);
      k = i1;
      step = i1;
      while (ret != 0) {
        if (*(int *)(off + 4 + (int64_t)*(int *)(off + 8 + k) * 0x28) != (int)step) {
          mem = (void *)(*cur + 0x22c0);
          i = *(uint32_t *)(*(int64_t *)(*cur + 0x27a0) + step * 0x28);
          sprintf_s(s_buf5, 0x100, &UNK_140130ae0, mem, i, mem, i);
          MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), s_buf5, &UNK_140130bb8, 0);
          *(uint32_t *)(*(int64_t *)(*cur + 0x27a0) + 8 + step * 0x28) = 0;
          break;
        }
        step = (uint64_t)*(uint32_t *)(k + 8 + off);
        k = step * 0x28;
        ret = *(int *)(k + 8 + off);
      }
    }
    cur++;
    j--;
  } while (j != 0);
  s_val5 = 0xff;
  do {
    j = *p1;
    if ((j != 0) && (k = i1, step = i1, 0 < *(int *)(j + 0x3110))) {
      do {
        ret = (int)k;
        *(uint32_t *)(*(int64_t *)(j + 0x2790) + 4 + step) = 0;
        j = *(int64_t *)(*p1 + 0x2790);
        if (*(int *)(j + 8 + step) != 0) {
          off = k * 0x3c;
          do {
            if (*(int *)((int64_t)*(int *)(j + 8 + off) * 0x3c + 4 + j) != (int)k
               ) {
              j = *p1;
              mem = (void *)((int64_t)ret * 0x270 + *(int64_t *)(j + 0x2748));
              i = *(uint32_t *)(k * 0x3c + *(int64_t *)(j + 0x2790));
              sprintf_s(s_buf5, 0x100, &UNK_140130bd0, (void *)(j + 0x22c0), mem, i,
                        i, mem);
              MessageBoxA(*(void **)((int64_t)a0 + 0xa16c8), s_buf5, &UNK_140130c78, 0);
              *(uint32_t *)(*(int64_t *)(*p1 + 0x2790) + 8 + k * 0x3c) = 0;
              break;
            }
            k = (uint64_t)*(uint32_t *)(off + 8 + j);
            off = k * 0x3c;
          } while (*(int *)(off + 8 + j) != 0);
        }
        j = *p1;
        i = ret + 1;
        k = (uint64_t)i;
        step += 0x3c;
      } while ((int)i < *(int *)(j + 0x3110));
    }
    p1++;
    s_val5--;
  } while (s_val5 != 0);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b4);
  k = SendMessageA(mem, 0x147, 0, 0);
  mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
  SendMessageA(mem, 0x14b, 0, 0);
  if ((uint32_t)k == 0) {
    if (*(char *)((int64_t)a0 + 0xa1b90) == (char)k) {
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageW(mem, 0x143, 0, 0x1012b5f0);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageW(mem, 0x143, 0, 0x1012b5f8);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageW(mem, 0x143, 0, 0x1012bae8);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageW(mem, 0x143, 0, 0x1012badc);
    } else {
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageA(mem, 0x143, 0, 0x1012b5dc);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageA(mem, 0x143, 0, 0x1012b5e4);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageA(mem, 0x143, 0, 0x1012bad0);
      mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
      SendMessageA(mem, 0x143, 0, 0x1012bac8);
    }
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d7);
    k = SendMessageA(mem, 0x146, 0, 0);
    if ((int)k > 0) {
      k = k & 0xffffffff;
      do {
        mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1d7);
        SendMessageA(mem, 0x148, i1, (uint64_t)s_buf7);
        mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
        SendMessageA(mem, 0x143, 0, (uint64_t)s_buf7);
        i1++;
        k--;
      } while (k != 0);
    }
    mem = GetDlgItem(*(void **)((int64_t)a0 + 0xa16c8), 0x1b2);
    SendMessageA(mem, 0x14e, 0, 0);
  } else {
    do {
      j = *(int64_t *)((int64_t)a0 + (int64_t)(int)i1 * 8 + 0xbe8);
      if ((j != 0) && ((uint32_t)k == (uint32_t)*(byte *)(j + 0x3108))) {
        *(char *)((int64_t)a0 + 0x13e0) = (char)i1;
        mmd_model_024(*(void **)((int64_t)a0 + (i1 & 0xff) * 8 + 0xbe8));
        break;
      }
      i = (int)i1 + 1;
      i1 = (uint64_t)i;
    } while ((int)i < 0xff);
  }
  if (*(int64_t *)((int64_t)a0 + 0xa1de0) != 0) {
    mmd_render_020((uint64_t)a0);
    InvalidateRect(*(void **)((int64_t)a0 + 0xa1de0), NULL, 0);
  }
  if (*(char *)((int64_t)a0 + 0x328) != '\0') {
    mmd_light_keyframe_eval((uint64_t)a0);
    mmd_motion_017((uint64_t)a0);
  }
  InvalidateRect(*(void **)((int64_t)a0 + 0xa16c8), NULL, 0);
  mmd_ui_002((uint64_t)a0);
  *(uint8_t *)((int64_t)a0 + 0x9fcc1) = 1;
  *(uint8_t *)((int64_t)a0 + 0xa54d8) = 1;
  mmd_ui_006((uint64_t)a0);
  return;
}
