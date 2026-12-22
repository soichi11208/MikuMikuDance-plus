#include "mmd_unit.h"

#define UNK_14012a2b0 (*(char *)0x1012a2b0ULL)
#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)
#define UNK_14012b918 (*(char *)0x1012b918ULL)
#define UNK_14012fe8c (*(char *)0x1012fe8cULL)
#define UNK_1401313c8 (*(char *)0x101313c8ULL)
#define UNK_140131448 (*(char *)0x10131448ULL)
#define UNK_1401315d8 (*(char *)0x101315d8ULL)
#define UNK_14013177c (*(char *)0x1013177cULL)
#define UNK_14013216c (*(char *)0x1013216cULL)
#define UNK_1401327f0 (*(char *)0x101327f0ULL)
#define UNK_140132858 (*(char *)0x10132858ULL)
#define UNK_140132878 (*(char *)0x10132878ULL)
#define UNK_140132884 (*(char *)0x10132884ULL)
#define UNK_14013288c (*(char *)0x1013288cULL)
#define UNK_140132898 (*(char *)0x10132898ULL)
typedef uint32_t mmd_call_i_p(void *);
typedef uint32_t mmd_call_i_piipp(void *, uint32_t, uint32_t, void *, void *);
typedef void * mmd_call_p_p(void *);

unsigned char mmd_x_accessory_load(int64_t *mmd_abi_arg_0, HWND a1, int64_t a2, wchar_t *mmd_abi_arg_3, char a4, short *mmd_abi_arg_5)
{
  unsigned char mmd_stack_frame[0x7b8] __attribute__((aligned(16)));
  void *a0 = (void *)mmd_abi_arg_0;
  void *a3 = (void *)mmd_abi_arg_3;
  void *a5 = (void *)mmd_abi_arg_5;

  short val;
  int64_t *ptr;
  int64_t off;
  uint8_t flag;
  uint32_t u;
  void *mem;
  uint8_t *str;
  uint64_t addr;
  void *obj;
  short *wptr;
  uint64_t v;
  char *cur;
  uint64_t *node;
  uint32_t *item;
  int64_t v0;
#define s_ptr0 (*((void * *)(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x18)))
#define s_ptr1 (*((void * *)(mmd_stack_frame + 0x20)))
#define s_val1 (*((int64_t *)(mmd_stack_frame + 0x28)))
#define s_ptr2 (*((int64_t * *)(mmd_stack_frame + 0x30)))
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x38)))
#define s_buf0 (*((uint8_t (*)[8])(mmd_stack_frame + 0x40)))
#define s_buf1 (*((uint8_t (*)[8])(mmd_stack_frame + 0x48)))
#define s_buf2 (*((char (*)[256])(mmd_stack_frame + 0x50)))
#define s_buf3 (*((uint8_t (*)[512])(mmd_stack_frame + 0x150)))
#define s_val2 (*((short *)(mmd_stack_frame + 0x350)))
#define s_wbuf (*((short (*)[255])(mmd_stack_frame + 0x352)))
#define s_wbuf0 (*((short (*)[256])(mmd_stack_frame + 0x550)))

  s_ptr1 = a3;
  mmd_pmm_path_search(a5, a3);
  wcscpy_s(s_wbuf0, 0x100, (void *)((int64_t)a5 + 0xbd0));
  if (s_wbuf0[0] == 0) {
    if (a4 == '\0') {
      MessageBoxA(a1, &UNK_140132858, &UNK_140131448, 0);
      return '\0';
    }
    MessageBoxA(a1, &UNK_1401327f0, &UNK_1401313c8, 0);
    return '\0';
  }
  wcscpy_s(&s_val2, 0x100, s_wbuf0);
  wptr = &s_val2;

  val = s_val2;
  while (val != 0) {
    wptr++;
    val = *wptr;
  }
  val = *wptr;
  while (val != 0x5c) {
    wptr--;
    if (wptr == &s_val2) {
      if (a4 == '\0') {
        MessageBoxA(a1, &UNK_140132858, &UNK_140131448, 0);
        return '\0';
      }
      MessageBoxA(a1, &UNK_1401327f0, &UNK_1401313c8, 0);
      return '\0';
    }
    val = *wptr;
  }
  strcpy_s((void *)((int64_t)a0 + 0x248), 100, &UNK_14012a2b0);
  wptr++;
  if (wptr != NULL) {
    mmd_model_005(a2, (void *)((int64_t)a0 + 0x248), wptr, 100);
  }
  *wptr = 0;
  wcscpy_s((void *)((int64_t)a0 + 0x20), 0x100, &s_val2);
  SetCurrentDirectoryW((void *)((int64_t)a0 + 0x20));
  mmd_pmm_path_search(a5, s_ptr1);
  wcscpy_s((void *)((int64_t)a0 + 0x2ac), 0x100, (void *)((int64_t)a5 + 0xbd0));
  _wfopen_s(&s_ptr0, (void *)((int64_t)a0 + 0x2ac), &UNK_14012fe8c);
  if (s_ptr0 == NULL) {
    if (a4 == '\0') {
      MessageBoxA(a1, &UNK_140132858, &UNK_140131448, 0);
      return '\0';
    }
    MessageBoxA(a1, &UNK_1401327f0, &UNK_1401313c8, 0);
    return '\0';
  }
  mem = wcsstr((void *)((int64_t)a0 + 0x2ac), &UNK_1401315d8);
  if (mem == NULL) {
    fclose(s_ptr0);
    ptr = *(int64_t **)a0;
    if (ptr != NULL) {
      (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
      *(uint64_t *)a0 = 0;
    }
    u = D3DXLoadMeshFromXW((void *)((int64_t)a0 + 0x2ac), 0x220, *(void **)(a2 + 0x3a9c0),
                               NULL, &s_ptr2, NULL, (void *)((int64_t)a0 + 0x4b4),
                               a0);
    if (u != 0) goto L1;
  } else {
    fgets(s_buf2, 100, s_ptr0);
    fgets(s_buf2, 0x100, s_ptr0);
    str = strchr(s_buf2, 10);
    if (str != NULL) {
      *str = 0;
    }
    str = strchr(s_buf2, 13);
    if (str != NULL) {
      *str = 0;
    }
    ptr = *(int64_t **)a0;
    if (ptr != NULL) {
      (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
      *(uint64_t *)a0 = 0;
    }
    wcscpy_s(&s_val2, 0x100, &UNK_14012a3bc);
    if (s_buf2[0] != '\0') {
      mmd_pmm_path_helper(a2, s_buf2, &s_val2, a5);
    }
    u = D3DXLoadMeshFromXW(&s_val2, 0x220, *(void **)(a2 + 0x3a9c0), NULL, &s_ptr2,
                               NULL, (void *)((int64_t)a0 + 0x4b4), a0);
    if (u != 0) {
L1:
      fclose(s_ptr0);
      return '\0';
    }
    strcpy_s((void *)((int64_t)a0 + 0x248), 100, &UNK_14012a2b0);
    mmd_model_005(a2, (void *)((int64_t)a0 + 0x248), &s_val2, 100);
    mmd_fscanf_numeric(s_ptr0, &UNK_14013177c, (void *)((int64_t)a0 + 0x23c));
    mmd_fscanf_numeric(s_ptr0, &UNK_140132878, (void *)((int64_t)a0 + 0x224),
             (void *)((int64_t)a0 + 0x228), (void *)((int64_t)a0 + 0x22c));
    mmd_fscanf_numeric(s_ptr0, &UNK_140132878, (void *)((int64_t)a0 + 0x230),
             (void *)((int64_t)a0 + 0x234), (void *)((int64_t)a0 + 0x238));
    fgets(s_buf2, 100, s_ptr0);
    fgets(s_buf2, 100, s_ptr0);
    mmd_fscanf_numeric(s_ptr0, &UNK_14012b918, (void *)((int64_t)a0 + 0x4ac));
    *(bool *)((int64_t)a0 + 0x4ac) = *(char *)((int64_t)a0 + 0x4ac) == '\0';
    fclose(s_ptr0);
  }
  item = (uint32_t *)((int64_t)a0 + 0x4b4);
  v = 0;
  mem = (**(mmd_call_p_p **)(*s_ptr2 + 0x18))(s_ptr2);

  mm8 product_0x44 = MMD_MUL128(MMD_ZEXT128(0x44), MMD_ZEXT128(*item));
  addr = SUB168(product_0x44, 0);
  if (SUB168(product_0x44, 8) != 0) {
    addr = 0xffffffffffffffff;
  }
  obj = operator_new(addr);
  *(void **)((int64_t)a0 + 8) = obj;
  if (obj == NULL) {
    return '\0';
  }

  mm8 product_0x800 = MMD_MUL128(MMD_ZEXT128(0x800), MMD_ZEXT128(*item));
  addr = SUB168(product_0x800, 0);
  if (SUB168(product_0x800, 8) != 0) {
    addr = 0xffffffffffffffff;
  }
  obj = operator_new(addr);
  *(void **)((int64_t)a0 + 0x10) = obj;
  memset(obj, 0, (uint64_t)*item << 0xb);
  obj = operator_new((uint64_t)*item);
  *(void **)((int64_t)a0 + 0x18) = obj;
  s_val0 = 0;
  if (*item != 0) {
    s_val1 = 0;
    node = (uint64_t *)((int64_t)mem + 0x48);
    s_ptr1 = NULL;
    do {
      off = s_val1;
      memcpy((void *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8)), node - 9, 0x44);
      v0 = *(int64_t *)((int64_t)a0 + 8);
      *(uint32_t *)((int64_t)s_ptr1 + v0 + 0x10) =
           *(uint32_t *)((int64_t)s_ptr1 + v0);
      *(uint32_t *)((int64_t)s_ptr1 + v0 + 0x14) =
           *(uint32_t *)((int64_t)s_ptr1 + v0 + 4);
      *(uint32_t *)((int64_t)s_ptr1 + v0 + 0x18) =
           *(uint32_t *)((int64_t)s_ptr1 + v0 + 8);
      *(uint32_t *)((int64_t)s_ptr1 + v0 + 0x1c) =
           *(uint32_t *)((int64_t)s_ptr1 + v0 + 0xc);
      *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8)) =
           *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8)) * 0.1;
      *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 4) =
           *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 4) * 0.1;
      *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 8) =
           *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 8) * 0.1;
      *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 0x20) =
           *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 0x20) * 0.1;
      *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 0x24) =
           *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 0x24) * 0.1;
      *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 0x28) =
           *(float *)((int64_t)s_ptr1 + *(int64_t *)((int64_t)a0 + 8) + 0x28) * 0.1;
      *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 0;
      if (((void *)*node != NULL) && (u = lstrlenA((void *)*node), (int)u > 0))
      {
        str = strstr((void *)*node, &UNK_14013216c);
        if (str == NULL) {
          mem = strstr((void *)*node, &UNK_140132898);
          if (mem == NULL) {
            mem = strstr((void *)*node, &UNK_140132884);
            if (mem == NULL) {
              mem = strstr((void *)*node, &UNK_14013288c);
              if (mem == NULL) {
                *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 0;
              } else {
                *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 2;
              }
            } else {
              *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 1;
            }
          } else {
            *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 3;
          }
          if (*(char *)(v + *(int64_t *)((int64_t)a0 + 0x18)) != '\x03') {
            cur = (char *)*node;
            wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
            if (*cur != '\0') {
              mmd_texture_path_resolve(a2, cur, s_buf3, (void *)((int64_t)a0 + 0x20));
            }
            mmd_swprintf_utf16_strings((void *)(v * 0x800 + *(int64_t *)((int64_t)a0 + 0x10)), 0x200,
                       &UNK_14012a3c0, (void *)((int64_t)a0 + 0x20), s_buf3);
            if (((*(short *)(off + *(int64_t *)((int64_t)a0 + 0x10)) == 0) ||
                (flag = mmd_texture_cache_load(a2, (void *)(off + *(int64_t *)((int64_t)a0 + 0x10))),
                flag == '\0')) &&
               ((u = _wfopen_s(s_buf, (void *)((int64_t)a0 + 0x2ac), &UNK_14012fe8c),
                u != 0 ||
                (addr = mmd_x_material_parse(s_val0, s_buf2, s_buf), (char)addr == '\0'))))
            {
              wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
              if (s_buf2[0] != '\0') {
                mmd_texture_path_resolve(a2, s_buf2, s_buf3, (void *)((int64_t)a0 + 0x20));
              }
              mmd_swprintf_utf16_strings((void *)(v * 0x800 + *(int64_t *)((int64_t)a0 + 0x10)), 0x200,
                         &UNK_14012a3c0, (void *)((int64_t)a0 + 0x20), s_buf3);
              wptr = (short *)(off + *(int64_t *)((int64_t)a0 + 0x10));
              goto L2;
            }
          }
        } else {
          *str = 0;
          cur = (char *)*node;
          wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
          if (*cur != '\0') {
            mmd_texture_path_resolve(a2, cur, s_buf3, (void *)((int64_t)a0 + 0x20));
          }
          v0 = v * 0x800;
          mmd_swprintf_utf16_strings((void *)(v0 + *(int64_t *)((int64_t)a0 + 0x10)), 0x200, &UNK_14012a3c0,
                     (void *)((int64_t)a0 + 0x20), s_buf3);
          wptr = (short *)(s_val1 + *(int64_t *)((int64_t)a0 + 0x10));
          if (((*wptr == 0) || (flag = mmd_texture_cache_load(a2, wptr), flag == '\0')) &&
             ((u = _wfopen_s(s_buf0, (void *)((int64_t)a0 + 0x2ac), &UNK_14012fe8c),
              u != 0 ||
              (addr = mmd_x_material_parse(s_val0, s_buf2, s_buf0), (char)addr == '\0')))) {
            wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
            if (s_buf2[0] != '\0') {
              mmd_texture_path_resolve(a2, s_buf2, s_buf3, (void *)((int64_t)a0 + 0x20));
            }
            mmd_swprintf_utf16_strings((void *)(v0 + *(int64_t *)((int64_t)a0 + 0x10)), 0x200, &UNK_14012a3c0,
                       (void *)((int64_t)a0 + 0x20), s_buf3);
            wptr = (short *)(s_val1 + *(int64_t *)((int64_t)a0 + 0x10));
            if (*wptr != 0) {
              mmd_texture_cache_load(a2, wptr);
            }
          }
          cur = str + 1;
          mem = strstr(cur, &UNK_140132884);
          if (mem == NULL) {
            mem = strstr(cur, &UNK_14013288c);
            if (mem == NULL) {
              *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 0;
            } else {
              *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 5;
            }
          } else {
            *(uint8_t *)(v + *(int64_t *)((int64_t)a0 + 0x18)) = 4;
          }
          wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
          if (*cur != '\0') {
            mmd_texture_path_resolve(a2, cur, s_buf3, (void *)((int64_t)a0 + 0x20));
          }
          mmd_swprintf_utf16_strings((void *)(v0 + 0x400 + *(int64_t *)((int64_t)a0 + 0x10)), 0x200,
                     &UNK_14012a3c0, (void *)((int64_t)a0 + 0x20), s_buf3);
          off = s_val1;
          wptr = (short *)(s_val1 + 0x400 + *(int64_t *)((int64_t)a0 + 0x10));
          if (((*wptr == 0) || (flag = mmd_texture_cache_load(a2, wptr), flag == '\0')) &&
             ((u = _wfopen_s(s_buf1, (void *)((int64_t)a0 + 0x2ac), &UNK_14012fe8c),
              u != 0 ||
              (addr = mmd_x_material_parse(s_val0, s_buf2, s_buf1), (char)addr == '\0')))) {
            wcscpy_s(s_buf3, 0x100, &UNK_14012a3bc);
            if (s_buf2[0] != '\0') {
              mmd_texture_path_resolve(a2, s_buf2, s_buf3, (void *)((int64_t)a0 + 0x20));
            }
            mmd_swprintf_utf16_strings((void *)(v0 + 0x400 + *(int64_t *)((int64_t)a0 + 0x10)), 0x200,
                       &UNK_14012a3c0, (void *)((int64_t)a0 + 0x20), s_buf3);
            wptr = (short *)(off + 0x400 + *(int64_t *)((int64_t)a0 + 0x10));
L2:
            if (*wptr != 0) {
              mmd_texture_cache_load(a2, wptr);
            }
          }
        }
      }
      s_val1 += 0x800;
      s_val0++;
      v = (uint64_t)s_val0;
      s_ptr1 = (void *)((int64_t)s_ptr1 + 0x44);
      node += 10;
    } while (s_val0 < *(uint32_t *)((int64_t)a0 + 0x4b4));
  }
  if (s_ptr2 != NULL) {
    (**(mmd_call_i_p **)(*s_ptr2 + 0x10))(s_ptr2);
    s_ptr2 = NULL;
  }
  u = (**(mmd_call_i_p **)(**(int64_t **)a0 + 0x30))(*(int64_t **)a0);
  if (u != 0x112) {
    ptr = *(int64_t **)a0;
    s_ptr1 = NULL;
    v0 = *ptr;
    u = (**(mmd_call_i_p **)(v0 + 0x48))(ptr);
    (**(mmd_call_i_piipp **)(v0 + 0x58))(ptr, u, 0x112, *(void **)(a2 + 0x3a9c0), &s_ptr1);
    ptr = *(int64_t **)a0;
    if (ptr != NULL) {
      (**(mmd_call_i_p **)(*ptr + 0x10))(ptr);
      *(uint64_t *)a0 = 0;
    }
    *(void **)a0 = s_ptr1;
    D3DXComputeNormals(s_ptr1, NULL);
  }
  return '\x01';
}
