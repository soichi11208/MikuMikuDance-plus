#include "mmd_unit.h"

#define UNK_140129e08 (*(char *)0x10129e08ULL)
#define UNK_140129e18 (*(char *)0x10129e18ULL)
#define UNK_140129e28 (*(char *)0x10129e28ULL)
#define UNK_140129e38 (*(char *)0x10129e38ULL)
#define UNK_140129e48 (*(char *)0x10129e48ULL)
#define UNK_140129e58 (*(char *)0x10129e58ULL)
#define UNK_140129e88 (*(char *)0x10129e88ULL)
#define UNK_140129e98 (*(char *)0x10129e98ULL)
#define UNK_140129ea8 (*(char *)0x10129ea8ULL)
#define UNK_140129eb8 (*(char *)0x10129eb8ULL)
#define UNK_140129ed8 (*(char *)0x10129ed8ULL)
#define UNK_140129ee8 (*(char *)0x10129ee8ULL)
#define UNK_140129ef8 (*(char *)0x10129ef8ULL)
#define UNK_140129f08 (*(char *)0x10129f08ULL)
#define UNK_140129f18 (*(char *)0x10129f18ULL)
#define UNK_140129f28 (*(char *)0x10129f28ULL)
#define UNK_140129f38 (*(char *)0x10129f38ULL)
#define UNK_14012a4a0 (*(char *)0x1012a4a0ULL)
#define UNK_14012a598 (*(char *)0x1012a598ULL)
#define UNK_14012a628 (*(char *)0x1012a628ULL)
#define UNK_14012a6a8 (*(char *)0x1012a6a8ULL)
#define UNK_14012a6c0 (*(char *)0x1012a6c0ULL)
#define UNK_14012a6e0 (*(char *)0x1012a6e0ULL)
#define UNK_14012a700 (*(char *)0x1012a700ULL)
#define UNK_14012a780 (*(char *)0x1012a780ULL)
#define UNK_14012a808 (*(char *)0x1012a808ULL)
#define UNK_14012a848 (*(char *)0x1012a848ULL)
#define UNK_14012a868 (*(char *)0x1012a868ULL)
#define UNK_14012a8a0 (*(char *)0x1012a8a0ULL)
#define UNK_14012a8d0 (*(char *)0x1012a8d0ULL)
#define UNK_14012a940 (*(char *)0x1012a940ULL)
#define UNK_14012a9c8 (*(char *)0x1012a9c8ULL)
#define UNK_14012a9f0 (*(char *)0x1012a9f0ULL)
#define UNK_14012aa18 (*(char *)0x1012aa18ULL)
#define UNK_14012aa40 (*(char *)0x1012aa40ULL)
#define UNK_14012aa68 (*(char *)0x1012aa68ULL)
#define UNK_14012aa88 (*(char *)0x1012aa88ULL)
#define UNK_14012aaa0 (*(char *)0x1012aaa0ULL)
#define UNK_14012aac0 (*(char *)0x1012aac0ULL)
#define UNK_14012aaf8 (*(char *)0x1012aaf8ULL)
#define UNK_14012ab10 (*(char *)0x1012ab10ULL)
#define UNK_14012ab38 (*(char *)0x1012ab38ULL)
#define UNK_14012ab60 (*(char *)0x1012ab60ULL)
#define UNK_14012ab80 (*(char *)0x1012ab80ULL)
#define UNK_14012aba0 (*(char *)0x1012aba0ULL)
#define UNK_14012abc8 (*(char *)0x1012abc8ULL)
#define UNK_14012abe8 (*(char *)0x1012abe8ULL)
#define UNK_14012ac18 (*(char *)0x1012ac18ULL)
#define UNK_14012ac30 (*(char *)0x1012ac30ULL)
#define UNK_14012ac60 (*(char *)0x1012ac60ULL)
#define UNK_14012ac80 (*(char *)0x1012ac80ULL)
#define UNK_14012acb0 (*(char *)0x1012acb0ULL)
#define UNK_14012acd0 (*(char *)0x1012acd0ULL)
#define UNK_14012acf8 (*(char *)0x1012acf8ULL)
#define UNK_14012ad20 (*(char *)0x1012ad20ULL)
#define UNK_14012ad48 (*(char *)0x1012ad48ULL)
#define UNK_14012ad68 (*(char *)0x1012ad68ULL)
#define UNK_14012ad78 (*(char *)0x1012ad78ULL)
#define UNK_14012adb0 (*(char *)0x1012adb0ULL)
#define UNK_14012ade8 (*(char *)0x1012ade8ULL)
#define UNK_14012ae08 (*(char *)0x1012ae08ULL)
#define UNK_14012ae40 (*(char *)0x1012ae40ULL)
#define UNK_14012ae78 (*(char *)0x1012ae78ULL)
#define UNK_14012aea8 (*(char *)0x1012aea8ULL)
#define UNK_14012aec8 (*(char *)0x1012aec8ULL)
#define UNK_14012aee8 (*(char *)0x1012aee8ULL)
#define UNK_14012af00 (*(char *)0x1012af00ULL)
#define UNK_14012af20 (*(char *)0x1012af20ULL)
#define UNK_14012af40 (*(char *)0x1012af40ULL)
typedef uint32_t mmd_call_i_(void);
typedef uint32_t mmd_call_i_pp(void *, void *);
typedef uint32_t mmd_call_i_ppp(void *, void *, void *);
typedef uint32_t mmd_call_i_ppq(void *, void *, uint64_t);
typedef uint32_t mmd_call_i_pq(void *, uint64_t);
typedef uint32_t mmd_call_i_pqp(void *, uint64_t, void *);
typedef uint32_t mmd_call_i_pqpp(void *, uint64_t, void *, void *);
typedef uint32_t mmd_call_i_pqq(void *, uint64_t, uint64_t);
typedef void mmd_call_v_(void);
typedef void mmd_call_v_pp(void *, void *);
typedef void mmd_call_v_ppp(void *, void *, void *);
typedef void mmd_call_v_ppq(void *, void *, uint64_t);
typedef void mmd_call_v_pq(void *, uint64_t);
typedef void mmd_call_v_pqi(void *, uint64_t, uint32_t);
typedef void mmd_call_v_pqp(void *, uint64_t, void *);
typedef void mmd_call_v_pqq(void *, uint64_t, uint64_t);
typedef void mmd_call_v_pqqi(void *, uint64_t, uint64_t, uint32_t);

uint8_t mmd_dshow_avi_record(void *a0, uint64_t mmd_abi_arg_1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, void *a6, float a7)
{
  unsigned char mmd_stack_frame[0x188] __attribute__((aligned(16)));
  void *a1 = (void *)mmd_abi_arg_1;

  uint64_t *ptr;
  int i;
  uint32_t u;
  int val;
  uint64_t off;
  uint8_t *str;
  int64_t *node;
  char flag;
  int64_t *item;
  int64_t *cur;
  int64_t *p0;
#define s_buf (*((int (*)[2])(mmd_stack_frame + 0x10)))
#define s_ptr0 (*((int64_t * *)(mmd_stack_frame + 0x18)))
#define s_ptr1 (*((int64_t * *)(mmd_stack_frame + 0x20)))
#define s_ptr2 (*((int64_t * *)(mmd_stack_frame + 0x28)))
#define s_ptr3 (*((int64_t * *)(mmd_stack_frame + 0x30)))
#define s_ptr4 (*((int64_t * *)(mmd_stack_frame + 0x38)))
#define s_ptr5 (*((int64_t * *)(mmd_stack_frame + 0x40)))
#define s_ptr6 (*((int64_t * *)(mmd_stack_frame + 0x48)))
#define s_ptr7 (*((int64_t * *)(mmd_stack_frame + 0x50)))
#define s_fbuf (*((float (*)[2])(mmd_stack_frame + 0x58)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x60)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x68)))
#define s_val2 (*((uint64_t *)(mmd_stack_frame + 0x70)))
#define s_buf0 (*((uint8_t (*)[96])(mmd_stack_frame + 0x80)))
#define s_buf1 (*((uint8_t (*)[96])(mmd_stack_frame + 0xe0)))

  s_val2 = 0xfffffffffffffffe;
  flag = (char)a2;
  s_ptr6 = a6;
  if (*(int64_t **)((int64_t)a0 + 0x58) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x58) + 0x10))(*(void **)((int64_t)a0 + 0x58));
    *(uint64_t *)((int64_t)a0 + 0x58) = 0;
  }
  if (*(int64_t **)((int64_t)a0 + 0x40) != NULL) {
    (**(mmd_com_release_fn *)(**(int64_t **)((int64_t)a0 + 0x40) + 0x10))(*(void **)((int64_t)a0 + 0x40));
    *(uint64_t *)((int64_t)a0 + 0x40) = 0;
  }
  node = (int64_t *)((int64_t)a0 + 0x20);
  if ((int64_t *)*node != NULL) {
    (**(mmd_com_release_fn *)(*(int64_t *)*node + 0x10))((void *)*node);
    *node = 0;
  }
  p0 = (int64_t *)((int64_t)a0 + 0x18);
  if ((int64_t *)*p0 != NULL) {
    (**(mmd_com_release_fn *)(*(int64_t *)*p0 + 0x10))((void *)*p0);
    *p0 = 0;
  }
  if (*(int64_t *)a0 != 0) {
    mmd_model_011(a0);
  }
  CoCreateInstance(&UNK_140129e58, NULL, 3, &UNK_140129ef8, p0);
  if (*p0 == 0) {
    str = &UNK_14012a6c0;
    if (flag == '\0') {
      str = &UNK_14012a6e0;
    }
    MessageBoxA(a1, str, &UNK_14012a598, 0);
    return '\0';
  }
  CoCreateInstance(&UNK_14012a4a0, NULL, 3, &UNK_140129ee8, node);
  if (*node == 0) {
    str = &UNK_14012a700;
    if (flag == '\0') {
      str = &UNK_14012a780;
    }
  } else {
    i = (**(mmd_call_i_pqp **)(*(int64_t *)*p0 + 0x18))((int64_t *)*p0, *node, &UNK_14012a628)
    ;
    if (i < 0) {
      str = &UNK_14012a808;
      if (flag == '\0') {
        str = &UNK_14012a848;
      }
    } else {
      i = (*(code *)**(uint64_t **)*node)
                        ((uint64_t *)*node, &UNK_14012af40, (int64_t)a0 + 200);
      if (i < 0) {
        str = &UNK_14012a868;
        if (flag == '\0') {
          str = &UNK_14012a8a0;
        }
      } else {
        i = (**(mmd_call_i_pp **)(**(int64_t **)((int64_t)a0 + 200) + 0x38))
                          (*(int64_t **)((int64_t)a0 + 200), s_fbuf);
        if (i < 0 || s_fbuf[0] < 1.02) {
          str = &UNK_14012a8d0;
          if (flag == '\0') {
            str = &UNK_14012a940;
          }
        } else {
          (**(mmd_call_v_pqqi **)(**(int64_t **)((int64_t)a0 + 200) + 0x18))
                    (*(int64_t **)((int64_t)a0 + 200), a4, 0x28, a5);
          p0 = (int64_t *)((int64_t)a0 + 0x28);
          u = CoCreateInstance(&UNK_140129eb8, NULL, 3, &UNK_140129ee8, p0);
          if ((int)u < 0) {
            str = &UNK_14012a9c8;
            if (flag == '\0') {
              str = &UNK_14012a9f0;
            }
          } else {
            s_ptr5 = NULL;
            i = (*(code *)**(uint64_t **)*p0)
                              ((uint64_t *)*p0, &UNK_140129ea8, &s_ptr5);
            if (i > -1) {
              mmd_media_type_init(s_buf0);
              mmd_media_type_set_major(s_buf0, &UNK_140129e08);
              mmd_media_type_set_subtype(s_buf0, &UNK_140129e28);
              i = (**(mmd_call_i_pp **)(*s_ptr5 + 0x20))(s_ptr5, s_buf0);
              if (i < 0) {
                str = &UNK_14012aa68;
                if (flag == '\0') {
                  str = &UNK_14012aa88;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                if (s_ptr5 != NULL) {
                  (**(mmd_com_release_fn *)(*s_ptr5 + 0x10))((void *)s_ptr5);
                  s_ptr5 = NULL;
                }
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              i = (**(mmd_call_i_pqp **)(**(int64_t **)((int64_t)a0 + 0x18) + 0x18))
                                (*(int64_t **)((int64_t)a0 + 0x18), *p0, &UNK_14012aaa0);
              if (i < 0) {
                str = &UNK_14012aac0;
                if (flag == '\0') {
                  str = &UNK_14012aaf8;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                if (s_ptr5 != NULL) {
                  (**(mmd_com_release_fn *)(*s_ptr5 + 0x10))((void *)s_ptr5);
                  s_ptr5 = NULL;
                }
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              if (s_ptr5 != NULL) {
                (**(mmd_com_release_fn *)(*s_ptr5 + 0x10))((void *)s_ptr5);
                s_ptr5 = NULL;
              }
              s_ptr4 = NULL;
              CoCreateInstance(&UNK_140129e48, NULL, 3, &UNK_140129f08, &s_ptr4);
              if (s_ptr4 == NULL) {
                str = &UNK_14012ab10;
                if (flag == '\0') {
                  str = &UNK_14012ab38;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              i = (**(mmd_call_i_pq **)(*s_ptr4 + 0x18))
                                (s_ptr4, *(uint64_t *)((int64_t)a0 + 0x18));
              if (i < 0) {
                str = &UNK_14012ab60;
                if (flag == '\0') {
                  str = &UNK_14012ab80;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                if (s_ptr4 != NULL) {
                  (**(mmd_com_release_fn *)(*s_ptr4 + 0x10))((void *)s_ptr4);
                  s_ptr4 = NULL;
                }
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              i = (**(int (**)(void *, void *, uint64_t, void *, void *))(*s_ptr4 + 0x28))
                                (s_ptr4, &UNK_140129e38, a3,
                                 (void *)((int64_t)a0 + 0x30), (void *)((int64_t)a0 + 0x38));
              if (i < 0) {
                str = &UNK_14012aba0;
                if (flag == '\0') {
                  str = &UNK_14012abc8;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                if (s_ptr4 != NULL) {
                  (**(mmd_com_release_fn *)(*s_ptr4 + 0x10))((void *)s_ptr4);
                  s_ptr4 = NULL;
                }
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              if (s_ptr4 != NULL) {
                (**(mmd_com_release_fn *)(*s_ptr4 + 0x10))((void *)s_ptr4);
                s_ptr4 = NULL;
              }
              ptr = (uint64_t *)((int64_t)a0 + 0x18);
              if ((*(int64_t *)a0 != 0) &&
                 (i = (**(mmd_call_i_pqp **)(*(int64_t *)*ptr + 0x18))
                                    ((int64_t *)*ptr, *(int64_t *)a0, &UNK_14012a6a8), i < 0)
                 ) {
                str = &UNK_14012abe8;
                if (flag == '\0') {
                  str = &UNK_14012ac18;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              off = mmd_startup_002((void *)*node);
              *(uint64_t *)((int64_t)a0 + 0x40) = off;
              node = (int64_t *)*p0;
              i = 0;
              cur = NULL;
              if (node != NULL) {
                s_ptr0 = NULL;
                val = (**(mmd_call_i_pp **)(*node + 0x50))(node, &s_ptr0);
                cur = NULL;
                if (val > -1) {
                  while (val = (**(mmd_call_i_pqpp **)(*s_ptr0 + 0x18))(s_ptr0, 1, &s_ptr1, NULL),
                        cur = NULL, val == 0) {
                    s_buf[0] = 3;
                    (**(mmd_call_v_pp **)(*s_ptr1 + 0x48))(s_ptr1, s_buf);
                    if (s_buf[0] == 0) {
                      cur = s_ptr1;
                      if (i == 0) break;
                      i--;
                    }
                    (**(mmd_com_release_fn *)(*s_ptr1 + 0x10))((void *)s_ptr1);
                  }
                  (**(mmd_com_release_fn *)(*s_ptr0 + 0x10))((void *)s_ptr0);
                }
              }
              *(int64_t **)((int64_t)a0 + 0x48) = cur;
              off = mmd_startup_002((void *)*p0);
              *(uint64_t *)((int64_t)a0 + 0x50) = off;
              node = *(int64_t **)a0;
              p0 = NULL;
              if (node != NULL) {
                s_ptr1 = NULL;
                i = (**(mmd_call_i_pp **)(*node + 0x50))(node, &s_ptr1);
                node = p0;
                cur = p0;
                if (i > -1) {
                  while (i = (**(mmd_call_i_pqpp **)(*s_ptr1 + 0x18))(s_ptr1, 1, &s_ptr0, NULL),
                        cur = p0, i == 0) {
                    s_buf[0] = 3;
                    (**(mmd_call_v_pp **)(*s_ptr0 + 0x48))(s_ptr0, s_buf);
                    if (s_buf[0] == 0) {
                      cur = s_ptr0;
                      if ((int)node == 0) break;
                      node = (int64_t *)(uint64_t)((int)node - 1);
                    }
                    (**(mmd_com_release_fn *)(*s_ptr0 + 0x10))((void *)s_ptr0);
                  }
                  (**(mmd_com_release_fn *)(*s_ptr1 + 0x10))((void *)s_ptr1);
                }
                *(int64_t **)((int64_t)a0 + 0x58) = cur;
                off = mmd_startup_002(*(void **)a0);
                *(uint64_t *)((int64_t)a0 + 0x60) = off;
              }
              node = *(int64_t **)((int64_t)a0 + 0x30);
              cur = p0;
              if (node != NULL) {
                s_ptr1 = NULL;
                i = (**(mmd_call_i_pp **)(*node + 0x50))(node, &s_ptr1);
                node = p0;
                if (i > -1) {
                  while (i = (**(mmd_call_i_pqpp **)(*s_ptr1 + 0x18))(s_ptr1, 1, &s_ptr0, NULL),
                        cur = p0, i == 0) {
                    s_buf[0] = 3;
                    (**(mmd_call_v_pp **)(*s_ptr0 + 0x48))(s_ptr0, s_buf);
                    if (s_buf[0] == 0) {
                      cur = s_ptr0;
                      if ((int)node == 0) break;
                      node = (int64_t *)(uint64_t)((int)node - 1);
                    }
                    (**(mmd_com_release_fn *)(*s_ptr0 + 0x10))((void *)s_ptr0);
                  }
                  (**(mmd_com_release_fn *)(*s_ptr1 + 0x10))((void *)s_ptr1);
                }
              }
              *(int64_t **)((int64_t)a0 + 0x68) = cur;
              i = (**(mmd_call_i_pqq **)(*(int64_t *)*ptr + 0x58))
                                ((int64_t *)*ptr, *(uint64_t *)((int64_t)a0 + 0x40),
                                 *(uint64_t *)((int64_t)a0 + 0x48));
              if (i < 0) {
                str = &UNK_14012ac30;
                if (flag == '\0') {
                  str = &UNK_14012ac60;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              node = (int64_t *)*ptr;
              if (*(int64_t *)a0 == 0) {
                i = (**(mmd_call_i_pqq **)(*node + 0x58))
                                  (node, *(uint64_t *)((int64_t)a0 + 0x50),
                                   *(uint64_t *)((int64_t)a0 + 0x68));
                if (i < 0) {
                  str = &UNK_14012ad20;
                  if (flag == '\0') {
                    str = &UNK_14012ad48;
                  }
                  MessageBoxA(a1, str, &UNK_14012a598, 0);
                  mmd_startup_001(a0);
                  mmd_media_type_clear(s_buf0);
                  return '\0';
                }
              } else {
                i = (**(mmd_call_i_pqq **)(*node + 0x58))
                                  (node, *(uint64_t *)((int64_t)a0 + 0x50),
                                   *(uint64_t *)((int64_t)a0 + 0x58));
                if (i < 0) {
                  str = &UNK_14012ac80;
                  if (flag == '\0') {
                    str = &UNK_14012acb0;
                  }
                  MessageBoxA(a1, str, &UNK_14012a598, 0);
                  mmd_startup_001(a0);
                  mmd_media_type_clear(s_buf0);
                  return '\0';
                }
                i = (**(mmd_call_i_pqq **)(*(int64_t *)*ptr + 0x58))
                                  ((int64_t *)*ptr, *(uint64_t *)((int64_t)a0 + 0x60),
                                   *(uint64_t *)((int64_t)a0 + 0x68));
                if (i < 0) {
                  str = &UNK_14012acd0;
                  if (flag == '\0') {
                    str = &UNK_14012acf8;
                  }
                  MessageBoxA(a1, str, &UNK_14012a598, 0);
                  mmd_startup_001(a0);
                  mmd_media_type_clear(s_buf0);
                  return '\0';
                }
                if (0 < *(int *)((int64_t)a0 + 0xc0)) {
                  (**(mmd_call_v_pqi **)(**(int64_t **)((int64_t)a0 + 8) + 0x30))
                            (*(int64_t **)((int64_t)a0 + 8), 0x5001,
                             *(uint32_t *)((int64_t)a0 + 0x10));
                }
              }
              if (s_ptr6 != NULL) {
                (**(int (**)(void *, void *, void *, void *))(*(int64_t *)*ptr + 0x70))
                          ((void *)*ptr, s_ptr6, &UNK_14012ad68, (void *)((int64_t)a0 + 0x90));
                if (*(void **)((int64_t)a0 + 0x90) == NULL) {
                  if (flag == '\0') {
                    MessageBoxA(a1, &UNK_14012adb0, &UNK_14012a598, 0);
                  } else {
                    MessageBoxA(a1, &UNK_14012ad78, &UNK_14012a598, 0);
                  }
                } else {
                  off = mmd_startup_002(*(void **)((int64_t)a0 + 0x90));
                  *(uint64_t *)((int64_t)a0 + 0x98) = off;
                  i = 1;
                  node = p0;
                  if (*(int64_t **)((int64_t)a0 + 0x30) != NULL) {
                    s_ptr1 = NULL;
                    val = (**(mmd_call_i_pp **)(**(int64_t **)((int64_t)a0 + 0x30) + 0x50))
                                      (*(void **)((int64_t)a0 + 0x30), &s_ptr1);
                    if (val > -1) {
                      while (val = (**(mmd_call_i_pqpp **)(*s_ptr1 + 0x18))
                                               (s_ptr1, 1, &s_ptr0, &s_ptr2),
                            node = p0, val == 0) {
                        s_buf[0] = 3;
                        (**(mmd_call_v_pp **)(*s_ptr0 + 0x48))(s_ptr0, s_buf);
                        if (s_buf[0] == 0) {
                          node = s_ptr0;
                          if (i == 0) break;
                          i--;
                        }
                        (**(mmd_com_release_fn *)(*s_ptr0 + 0x10))((void *)s_ptr0);
                      }
                      (**(mmd_com_release_fn *)(*s_ptr1 + 0x10))((void *)s_ptr1);
                    }
                  }
                  *(int64_t **)((int64_t)a0 + 0x80) = node;
                  node = (int64_t *)((int64_t)a0 + 0xa0);
                  CoCreateInstance(&UNK_140129eb8, NULL, 3, &UNK_140129ee8, node);
                  s_ptr6 = NULL;
                  (*(code *)**(uint64_t **)*node)
                            ((uint64_t *)*node, &UNK_140129ea8, &s_ptr6);
                  mmd_media_type_init(s_buf1);
                  mmd_media_type_set_major(s_buf1, &UNK_140129e18);
                  (**(mmd_call_v_pp **)(*s_ptr6 + 0x20))(s_ptr6, s_buf1);
                  (**(mmd_call_v_pqp **)(*(int64_t *)*ptr + 0x18))
                            ((int64_t *)*ptr, *node, &UNK_14012ade8);
                  if (s_ptr6 != NULL) {
                    (**(mmd_com_release_fn *)(*s_ptr6 + 0x10))((void *)s_ptr6);
                    s_ptr6 = NULL;
                  }
                  p0 = (int64_t *)*node;
                  item = NULL;
                  i = 0;
                  cur = item;
                  if (p0 != NULL) {
                    s_ptr1 = NULL;
                    val = (**(mmd_call_i_pp **)(*p0 + 0x50))(p0, &s_ptr1);
                    if (val > -1) {
                      while (val = (**(mmd_call_i_pqpp **)(*s_ptr1 + 0x18))(s_ptr1, 1, &s_ptr0, NULL),
                            cur = item, val == 0) {
                        s_buf[0] = 3;
                        (**(mmd_call_v_pp **)(*s_ptr0 + 0x48))(s_ptr0, s_buf);
                        if (s_buf[0] == 0) {
                          cur = s_ptr0;
                          if (i == 0) break;
                          i--;
                        }
                        (**(mmd_com_release_fn *)(*s_ptr0 + 0x10))((void *)s_ptr0);
                      }
                      (**(mmd_com_release_fn *)(*s_ptr1 + 0x10))((void *)s_ptr1);
                    }
                  }
                  *(int64_t **)((int64_t)a0 + 0xa8) = cur;
                  off = mmd_startup_002((void *)*node);
                  *(uint64_t *)((int64_t)a0 + 0xb0) = off;
                  (**(mmd_call_v_pqq **)(*(int64_t *)*ptr + 0x58))
                            ((int64_t *)*ptr, *(uint64_t *)((int64_t)a0 + 0x98),
                             *(uint64_t *)((int64_t)a0 + 0xa8));
                  i = (**(mmd_call_i_pqq **)(*(int64_t *)*ptr + 0x58))
                                    ((int64_t *)*ptr, *(uint64_t *)((int64_t)a0 + 0xb0),
                                     *(uint64_t *)((int64_t)a0 + 0x80));
                  if (i < 0) {
                    if (flag == '\0') {
                      MessageBoxA(a1, &UNK_14012ae40, &UNK_14012a598, 0);
                    } else {
                      MessageBoxA(a1, &UNK_14012ae08, &UNK_14012a598, 0);
                    }
                  } else {
                    s_ptr2 = NULL;
                    (**(mmd_call_v_ppp **)**(uint64_t **)((int64_t)a0 + 0x80))
                              (*(uint64_t **)((int64_t)a0 + 0x80), &UNK_140129f18, &s_ptr2);
                    (**(mmd_call_v_pqq **)(*s_ptr2 + 0x18))(s_ptr2, 0, 0);
                    s_ptr1 = (int64_t *)(int64_t)(a7 * 1e+07);
                    (**(mmd_call_v_ppq **)(*s_ptr2 + 0x20))(s_ptr2, &s_ptr1, 0);
                    if (s_ptr2 != NULL) {
                      (**(mmd_com_release_fn *)(*s_ptr2 + 0x10))((void *)s_ptr2);
                      s_ptr2 = NULL;
                    }
                    s_ptr0 = NULL;
                    (**(mmd_call_v_ppp **)**(uint64_t **)((int64_t)a0 + 0x30))
                              (*(uint64_t **)((int64_t)a0 + 0x30), &UNK_140129f38, &s_ptr0);
                    (**(mmd_call_v_pq **)(*s_ptr0 + 0x18))(s_ptr0, 1);
                    if (s_ptr0 != NULL) {
                      (**(mmd_com_release_fn *)(*s_ptr0 + 0x10))((void *)s_ptr0);
                    }
                  }
                  mmd_media_type_clear(s_buf1);
                }
              }
              s_ptr7 = NULL;
              (*(code *)**(uint64_t **)*ptr)((uint64_t *)*ptr, &UNK_140129ed8, &s_ptr7)
              ;
              i = (**(mmd_call_i_pq **)(*s_ptr7 + 0x40))(s_ptr7, 0);
              if (i < 0) {
                str = &UNK_14012ae78;
                if (flag == '\0') {
                  str = &UNK_14012aea8;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
              }
              if (s_ptr7 != NULL) {
                (**(mmd_com_release_fn *)(*s_ptr7 + 0x10))((void *)s_ptr7);
                s_ptr7 = NULL;
              }
              s_ptr3 = NULL;
              (**(mmd_call_v_ppp **)**(uint64_t **)((int64_t)a0 + 0x30))
                        (*(uint64_t **)((int64_t)a0 + 0x30), &UNK_140129f28, &s_ptr3);
              i = (**(mmd_call_i_pq **)(*s_ptr3 + 0x18))(s_ptr3, 2);
              if (i < 0) {
                str = &UNK_14012aec8;
                if (flag == '\0') {
                  str = &UNK_14012aee8;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                if (s_ptr3 != NULL) {
                  (**(mmd_com_release_fn *)(*s_ptr3 + 0x10))((void *)s_ptr3);
                  s_ptr3 = NULL;
                }
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              s_val0 = 10000000;
              s_val1 = 7500000;
              i = (**(mmd_call_i_ppp **)(*s_ptr3 + 0x28))(s_ptr3, &s_val0, &s_val1);
              if (i < 0) {
                str = &UNK_14012af00;
                if (flag == '\0') {
                  str = &UNK_14012af20;
                }
                MessageBoxA(a1, str, &UNK_14012a598, 0);
                mmd_startup_001(a0);
                if (s_ptr3 != NULL) {
                  (**(mmd_com_release_fn *)(*s_ptr3 + 0x10))((void *)s_ptr3);
                  s_ptr3 = NULL;
                }
                mmd_media_type_clear(s_buf0);
                return '\0';
              }
              if (s_ptr3 != NULL) {
                (**(mmd_com_release_fn *)(*s_ptr3 + 0x10))((void *)s_ptr3);
                s_ptr3 = NULL;
              }
              (*(code *)**(uint64_t **)*ptr)
                        ((uint64_t *)*ptr, &UNK_140129e98, (int64_t)a0 + 0xb8);
              (*(code *)**(uint64_t **)*ptr)
                        ((uint64_t *)*ptr, &UNK_140129e88, (int64_t)a0 + 0x88);
              (**(void (**)(void *))(**(int64_t **)((int64_t)a0 + 0x88) + 0x38))
                        (*(void **)((int64_t)a0 + 0x88));
              mmd_media_type_clear(s_buf0);
              return '\x01';
            }
            str = &UNK_14012aa18;
            if (flag == '\0') {
              str = &UNK_14012aa40;
            }
          }
        }
      }
    }
  }
  MessageBoxA(a1, str, &UNK_14012a598, 0);
  mmd_startup_001(a0);
  return '\0';
}
