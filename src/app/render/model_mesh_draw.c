#include "mmd_unit.h"

#define UNK_14012a3bc (*(char *)0x1012a3bcULL)
#define UNK_14012a3c0 (*(char *)0x1012a3c0ULL)
#define UNK_140132250 (*(char *)0x10132250ULL)
#define UNK_140132260 (*(char *)0x10132260ULL)
#define UNK_140132270 (*(char *)0x10132270ULL)
#define UNK_140132280 (*(char *)0x10132280ULL)
#define UNK_140132290 (*(char *)0x10132290ULL)
#define UNK_1401322a0 (*(char *)0x101322a0ULL)
#define UNK_1401322b0 (*(char *)0x101322b0ULL)
#define UNK_1401322b8 (*(char *)0x101322b8ULL)
typedef uint32_t mmd_call_i_pi(void *, uint32_t);
typedef uint32_t mmd_call_i_pii(void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piii(void *, uint32_t, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_piiiiii(void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pip(void *, uint32_t, void *);
typedef uint32_t mmd_call_i_pipii(void *, uint32_t, void *, uint32_t, uint32_t);
typedef uint32_t mmd_call_i_pp(void *, void *);

void mmd_model_mesh_draw(int64_t a0, int64_t a1, float *mmd_abi_arg_2, uint64_t *mmd_abi_arg_3)
{
  unsigned char mmd_stack_frame[0x7f8] __attribute__((aligned(16)));
  uint32_t u;
  uint32_t flags;
  int64_t i;
  void *a2 = (void *)mmd_abi_arg_2;
  void *a3 = (void *)mmd_abi_arg_3;

  uint64_t *ptr;
  char flag;
  void *mem;
  void *obj;
  int64_t *node;
  int64_t j;
  int64_t k;
  uint8_t *str;
  short *wptr;
  char *cur;
  char *p;
  short *wcur;
  char *cp0;
  uint32_t len;
  uint32_t cnt;
  uint64_t off;
  int64_t addr;
  bool ok;
  float fx;
  float fy;
#define s_f0 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x50)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x58)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x60)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_val17 (*((uint64_t *)(mmd_stack_frame + 0xb0)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xb8)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0xc0)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0xc4)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xcc)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xd0)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0xd4)))
#define s_f6 (*((float *)(mmd_stack_frame + 0xd8)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xdc)))
#define s_f7 (*((float *)(mmd_stack_frame + 0xe0)))
#define s_f8 (*((float *)(mmd_stack_frame + 0xe4)))
#define s_f9 (*((float *)(mmd_stack_frame + 0xe8)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0xec)))
#define s_val25 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val26 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val27 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x108)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x130)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0x138)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val36 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val37 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val38 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val39 (*((uint64_t *)(mmd_stack_frame + 0x160)))
#define s_val40 (*((uint64_t *)(mmd_stack_frame + 0x168)))
#define s_val41 (*((uint64_t *)(mmd_stack_frame + 0x170)))
#define s_val42 (*((uint64_t *)(mmd_stack_frame + 0x178)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x180)))
#define s_val44 (*((uint64_t *)(mmd_stack_frame + 0x190)))
#define s_val45 (*((uint64_t *)(mmd_stack_frame + 0x198)))
#define s_val46 (*((uint64_t *)(mmd_stack_frame + 0x1a0)))
#define s_val47 (*((uint64_t *)(mmd_stack_frame + 0x1a8)))
#define s_val48 (*((uint64_t *)(mmd_stack_frame + 0x1b0)))
#define s_val49 (*((uint64_t *)(mmd_stack_frame + 0x1b8)))
#define s_val50 (*((uint64_t *)(mmd_stack_frame + 0x1c0)))
#define s_val51 (*((uint64_t *)(mmd_stack_frame + 0x1c8)))
#define s_buf (*((uint8_t (*)[64])(mmd_stack_frame + 0x1d0)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x210)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x250)))
#define s_buf2 (*((uint8_t (*)[64])(mmd_stack_frame + 0x290)))
#define s_buf3 (*((uint8_t (*)[64])(mmd_stack_frame + 0x2d0)))
#define s_buf4 (*((uint8_t (*)[512])(mmd_stack_frame + 0x310)))
#define s_buf5 (*((uint8_t (*)[512])(mmd_stack_frame + 0x510)))

  flags = 0;
  (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a1 + 0x3a9c0), 0x89, 1);
  s_val29 = 0xbf00000000000000;
  s_val30 = 0;
  s_val27 = 0x3f000000;
  s_val28 = 0;
  s_val33 = 0x3f0000003f000000;
  s_val34 = 0x3f80000000000000;
  s_val31 = 0;
  s_val32 = 0;
  (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
            (*(int64_t **)(a1 + 0x3a9c0), 0x11, &s_val27);
  off = 0;
  u = 0;
  i = 0;
  if (*(int *)(a0 + 0x38) != 0) {
    do {
      *(int *)(a0 + 0x3b6c) = *(int *)(a0 + 0x3b6c) + 1;
      j = *(int64_t *)(a0 + 0x40);
      addr = i * 0x8f4;
      if (*(int *)(addr + 0x4a4 + j) != 0) {
        memset(&s_val35, 0, 0x44);
        s_val35 = *(uint64_t *)(addr + j);
        s_val36 = ((uint64_t *)(addr + j))[1];
        ptr = (uint64_t *)(addr + 0x10 + j);
        s_val37 = *ptr;
        s_val38 = ptr[1];
        ptr = (uint64_t *)(addr + 0x20 + j);
        s_val39 = *ptr;
        s_val40 = ptr[1];
        ptr = (uint64_t *)(addr + 0x30 + j);
        s_val41 = *ptr;
        s_val42 = ptr[1];
        s_val43 = *(uint32_t *)(addr + 0x40 + j);
        if (*(char *)(a0 + 0x3118) != '\0') {
          s_val36 = CONCAT44(0x3f000000, (uint32_t)s_val36);
        }
        (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a1 + 0x3a9c0), 0x1b, 1);
        (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a1 + 0x3a9c0), 0x13, 5);
        (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a1 + 0x3a9c0), 0x14, 6);
        j = *(int64_t *)(a0 + 0x40);
        if (*(char *)(a0 + 0x3ca6) == '\x02') {
          if (*(short *)(addr + 0x44 + j) != 0) {
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 1, 0x18, 0);
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 1, 0xb, 0);
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))(*(int64_t **)(a1 + 0x3a9c0), 1, 1, 4)
            ;
            node = *(int64_t **)(a1 + 0x3a9c0);
            j = *node;
            mem = (void *)mmd_model_003(a1, (void *)(off * 0x8f4 + 0x44 +
                                                      *(int64_t *)(a0 + 0x40)));
            (**(mmd_call_i_pip **)(j + 0x208))(node, 1, mem);
            flag = *(char *)(addr + 0x8c1 + *(int64_t *)(a0 + 0x40));
            if (flag == '\0' || *(short *)(addr + 0x274 + *(int64_t *)(a0 + 0x40)) == 0)
            goto L8;
            if (flag == '\x01') {
              (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                        (*(int64_t **)(a1 + 0x3a9c0), 0x12, &s_val27);
              cnt = 4;
L1:
              (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                        (*(int64_t **)(a1 + 0x3a9c0), 2, 1, cnt);
              goto L6;
            }
            if (flag == '\x02') {
              (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                        (*(int64_t **)(a1 + 0x3a9c0), 0x12, &s_val27);
              cnt = 7;
              goto L1;
            }
            if (flag == '\x03') {
              s_val15 = 0;
              s_val14 = 0;
              s_val13 = 0;
              s_val12 = 0;
              s_val10 = 0;
              s_val9 = 0;
              s_val8 = 0;
              s_val7 = 0;
              s_val5 = 0;
              s_val4 = 0;
              s_val3 = 0;
              s_val2 = 0;
              s_val16 = 0x3f800000;
              s_val11 = 0x3f800000;
              s_val6 = 0x3f800000;
              s_val1 = 0x3f800000;
              (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                        (*(int64_t **)(a1 + 0x3a9c0), 0x12, &s_val1);
              (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                        (*(int64_t **)(a1 + 0x3a9c0), 2, 1, 4);
              (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                        (*(int64_t **)(a1 + 0x3a9c0), 2, 0x18, 2);
              cnt = 1;
              goto L7;
            }
L2:
            node = *(int64_t **)(a1 + 0x3a9c0);
            j = *node;
            mem = (void *)mmd_model_003(a1, (void *)(off * 0x8f4 + 0x274 +
                                                      *(int64_t *)(a0 + 0x40)));
            (**(mmd_call_i_pip **)(j + 0x208))(node, 2, mem);
            goto L9;
          }
          flag = *(char *)(addr + 0x8c1 + j);
          if (flag == '\0' || *(short *)(addr + 0x274 + j) == 0) {
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))(*(int64_t **)(a1 + 0x3a9c0), 1, 1, 1)
            ;
          } else {
            if (flag == '\x01') {
              (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                        (*(int64_t **)(a1 + 0x3a9c0), 0x11, &s_val27);
              cnt = 4;
L3:
              (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                        (*(int64_t **)(a1 + 0x3a9c0), 1, 1, cnt);
              (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                        (*(int64_t **)(a1 + 0x3a9c0), 1, 0x18, 2);
              cnt = 0x10000;
L4:
              (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                        (*(int64_t **)(a1 + 0x3a9c0), 1, 0xb, cnt);
            } else {
              if (flag == '\x02') {
                (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                          (*(int64_t **)(a1 + 0x3a9c0), 0x11, &s_val27);
                cnt = 7;
                goto L3;
              }
              if (flag == '\x03') {
                s_val15 = 0;
                s_val14 = 0;
                s_val13 = 0;
                s_val12 = 0;
                s_val10 = 0;
                s_val9 = 0;
                s_val8 = 0;
                s_val7 = 0;
                s_val5 = 0;
                s_val4 = 0;
                s_val3 = 0;
                s_val2 = 0;
                s_val16 = 0x3f800000;
                s_val11 = 0x3f800000;
                s_val6 = 0x3f800000;
                s_val1 = 0x3f800000;
                (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                          (*(int64_t **)(a1 + 0x3a9c0), 0x11, &s_val1);
                (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                          (*(int64_t **)(a1 + 0x3a9c0), 1, 1, 4);
                (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                          (*(int64_t **)(a1 + 0x3a9c0), 1, 0x18, 2);
                cnt = 1;
                goto L4;
              }
            }
            node = *(int64_t **)(a1 + 0x3a9c0);
            j = *node;
            mem = (void *)mmd_model_003(a1, (void *)(off * 0x8f4 + 0x274 +
                                                      *(int64_t *)(a0 + 0x40)));
            (**(mmd_call_i_pip **)(j + 0x208))(node, 1, mem);
          }
          (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))(*(int64_t **)(a1 + 0x3a9c0), 2, 1, 1);
        } else {
          k = off * 0x8f4;
          mem = wcsstr((void *)(k + 0x44 + j), &UNK_140132250);
          obj = wcsstr((void *)(k + 0x44 + *(int64_t *)(a0 + 0x40)), &UNK_140132260);
          if (obj == NULL && mem == NULL) {
            mem = wcsstr((void *)(k + 0x44 + *(int64_t *)(a0 + 0x40)), &UNK_140132270);
            obj = wcsstr((void *)(k + 0x44 + *(int64_t *)(a0 + 0x40)), &UNK_140132280);
            if (obj == NULL && mem == NULL) {
              mem = wcsstr((void *)(k + 0x44 + *(int64_t *)(a0 + 0x40)), &UNK_140132290);
              obj = wcsstr((void *)(k + 0x44 + *(int64_t *)(a0 + 0x40)), &UNK_1401322a0);
              if (obj == NULL && mem == NULL) {
                j = 1;
                ok = true;
                wptr = (short *)(k + 0x44 + *(int64_t *)(a0 + 0x40));
                wcur = (short *)&UNK_14012a3bc;
                do {
                  if (j == 0) break;
                  j--;
                  ok = *wptr == *wcur;
                  wptr++;
                  wcur++;
                } while (ok);
                node = *(int64_t **)(a1 + 0x3a9c0);
                j = *node;
                if (ok) {
                  (**(mmd_call_i_piii **)(j + 0x218))(node, 1, 1, 1);
                  goto L8;
                }
                goto L5;
              }
              cnt = 7;
            } else {
              cnt = 4;
            }
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 1, 1, cnt);
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 1, 0x18, 2);
            len = 0x10000;
            cnt = 0xb;
          } else {
            node = *(int64_t **)(a1 + 0x3a9c0);
            j = *node;
L5:
            (**(mmd_call_i_piii **)(j + 0x218))(node, 1, 0x18, 0);
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 1, 0xb, 0);
            len = 4;
            cnt = 1;
          }
          (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                    (*(int64_t **)(a1 + 0x3a9c0), 1, cnt, len);
          node = *(int64_t **)(a1 + 0x3a9c0);
          j = *node;
          mem = (void *)mmd_model_003(a1, (void *)(k + 0x44 + *(int64_t *)(a0 + 0x40)));
          (**(mmd_call_i_pip **)(j + 0x208))(node, 1, mem);
          if (*(short *)(*(int64_t *)(a0 + 0x40) + 0x274 + addr) != 0) {
            mem = wcsstr((void *)(k + 0x274 + *(int64_t *)(a0 + 0x40)), &UNK_140132270);
            obj = wcsstr((void *)(k + 0x274 + *(int64_t *)(a0 + 0x40)), &UNK_140132280);
            cnt = 4;
            if (obj == NULL && mem == NULL) {
              cnt = 7;
            }
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 2, 1, cnt);
            (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                      (*(int64_t **)(a1 + 0x3a9c0), 0x12, &s_val27);
L6:
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 2, 0x18, 2);
            cnt = 0x10000;
L7:
            (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                      (*(int64_t **)(a1 + 0x3a9c0), 2, 0xb, cnt);
            goto L2;
          }
L8:
          (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))(*(int64_t **)(a1 + 0x3a9c0), 2, 1, 1);
L9:
          off = (uint64_t)u;
        }
        if ((*(float *)a2 == 0.0) && (*(float *)((int64_t)a2 + 8) == 0.0)) {
          fx = -1.0;
          fy = 0.0;
        } else {
          fx = 0.0;
          fy = 1.0;
        }
        s_f0 = -*(float *)a2;
        s_f1 = -*(float *)((int64_t)a2 + 4);
        s_f2 = -*(float *)((int64_t)a2 + 8);
        mmd_D3DXVec3Normalize(&s_f0, &s_f0);
        s_f3 = s_f1 * fx - s_f0 * fy;
        s_val0 = CONCAT44(s_f0 * 0.0 - s_f2 * fx,
                              s_f2 * fy - s_f1 * 0.0);
        mmd_D3DXVec3Normalize(&s_val0, &s_val0);
        s_f4 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val0 + 4))) * s_f0 - mmd_float_from_bits((uint32_t)s_val0) * s_f1;
        s_val17 = CONCAT44(mmd_float_from_bits((uint32_t)s_val0) * s_f2 - s_f3 * s_f0,
                              s_f3 * s_f1 - mmd_float_from_bits((*(uint32_t*)((char*)&s_val0 + 4))) * s_f2);
        mmd_D3DXVec3Normalize(&s_val17, &s_val17);
        s_val19 = (uint32_t)s_val17;
        s_f5 = s_f0;
        s_val21 = mmd_float_from_bits((*(uint32_t*)((char*)&s_val0 + 4)));
        s_val22 = (*(uint32_t*)((char*)&s_val17 + 4));
        s_f6 = s_f1;
        s_f7 = s_f3;
        s_f8 = s_f4;
        s_f9 = s_f2;
        s_val18 = mmd_float_from_bits((uint32_t)s_val0);
        s_val20 = 0;
        s_val23 = 0;
        s_val24 = 0;
        s_val25 = 0;
        s_val26 = 0x3f80000000000000;
        mmd_D3DXMatrixRotationX(s_buf3, -1.570796);
        mmd_D3DXMatrixScaling(s_buf1, 0.5, -0.5, 1.0);
        mmd_D3DXMatrixTranslation(s_buf2, 0.5, 0.5, 0.0);
        mmd_D3DXMatrixMultiply(s_buf, &s_val18, s_buf3);
        mmd_D3DXMatrixMultiply(s_buf0, s_buf, s_buf1);
        mmd_D3DXMatrixMultiply(&s_val1, s_buf0, s_buf2);
        s_val44 = CONCAT44(s_val2, s_val1);
        s_val45 = CONCAT44(s_val4, s_val3);
        s_val46 = CONCAT44(s_val6, s_val5);
        s_val47 = CONCAT44(s_val8, s_val7);
        s_val48 = CONCAT44(s_val10, s_val9);
        s_val49 = CONCAT44(s_val12, s_val11);
        s_val50 = CONCAT44(s_val14, s_val13);
        s_val51 = CONCAT44(s_val16, s_val15);
        (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x160))
                  (*(int64_t **)(a1 + 0x3a9c0), 0x10, &s_val44);
        (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))(*(int64_t **)(a1 + 0x3a9c0), 0, 0x18, 2);
        (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                  (*(int64_t **)(a1 + 0x3a9c0), 0, 0xb, 0x10000);
        (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x228))(*(int64_t **)(a1 + 0x3a9c0), 0, 1, 3);
        (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x228))(*(int64_t **)(a1 + 0x3a9c0), 0, 2, 3);
        j = *(int64_t *)(a0 + 0x40);
        flag = *(char *)(j + 0x4a8 + addr);
        ok = flag == -1;
        if (ok) {
          (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                    (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)a3);
        } else {
          k = 0xb;
          p = (char *)((int64_t)flag * 100 + 0x3780 + a0);
          cur = p;
          cp0 = "toon01.bmp";
          do {
            if (k == 0) break;
            k--;
            ok = *cur == *cp0;
            cur++;
            cp0++;
          } while (ok);
          if (ok) {
            (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                      (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 8));
          } else {
            k = 0xb;
            cur = p;
            cp0 = "toon02.bmp";
            do {
              if (k == 0) break;
              k--;
              ok = *cur == *cp0;
              cur++;
              cp0++;
            } while (ok);
            if (ok) {
              (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                        (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 0x10));
            } else {
              k = 0xb;
              cur = p;
              cp0 = "toon03.bmp";
              do {
                if (k == 0) break;
                k--;
                ok = *cur == *cp0;
                cur++;
                cp0++;
              } while (ok);
              if (ok) {
                (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                          (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 0x18));
              } else {
                k = 0xb;
                cur = p;
                cp0 = "toon04.bmp";
                do {
                  if (k == 0) break;
                  k--;
                  ok = *cur == *cp0;
                  cur++;
                  cp0++;
                } while (ok);
                if (ok) {
                  (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                            (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 0x20));
                } else {
                  k = 0xb;
                  cur = p;
                  cp0 = "toon05.bmp";
                  do {
                    if (k == 0) break;
                    k--;
                    ok = *cur == *cp0;
                    cur++;
                    cp0++;
                  } while (ok);
                  if (ok) {
                    (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                              (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 0x28));
                  } else {
                    k = 0xb;
                    cur = p;
                    cp0 = "toon06.bmp";
                    do {
                      if (k == 0) break;
                      k--;
                      ok = *cur == *cp0;
                      cur++;
                      cp0++;
                    } while (ok);
                    if (ok) {
                      (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                                (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 0x30));
                    } else {
                      k = 0xb;
                      cur = p;
                      cp0 = "toon07.bmp";
                      do {
                        if (k == 0) break;
                        k--;
                        ok = *cur == *cp0;
                        cur++;
                        cp0++;
                      } while (ok);
                      if (ok) {
                        (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                                  (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 0x38));
                      } else {
                        k = 0xb;
                        cur = p;
                        cp0 = "toon08.bmp";
                        do {
                          if (k == 0) break;
                          k--;
                          ok = *cur == *cp0;
                          cur++;
                          cp0++;
                        } while (ok);
                        if (ok) {
                          (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                                    (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)((int64_t)a3 + 0x40))
                          ;
                        } else {
                          k = 0xb;
                          cur = p;
                          cp0 = "toon09.bmp";
                          do {
                            if (k == 0) break;
                            k--;
                            ok = *cur == *cp0;
                            cur++;
                            cp0++;
                          } while (ok);
                          if (ok) {
                            (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                                      (*(int64_t **)(a1 + 0x3a9c0), 0,
                                       *(void **)((int64_t)a3 + 0x48));
                          } else {
                            k = 0xb;
                            cur = "toon10.bmp";
                            do {
                              if (k == 0) break;
                              k--;
                              ok = *p == *cur;
                              p++;
                              cur++;
                            } while (ok);
                            if (ok) {
                              (**(mmd_call_i_pip **)(**(int64_t **)(a1 + 0x3a9c0) + 0x208))
                                        (*(int64_t **)(a1 + 0x3a9c0), 0,
                                         *(void **)((int64_t)a3 + 0x50));
                            } else {
                              if (*(char *)(a0 + 0x3ca6) == '\x02') {
                                str = (uint8_t *)(off * 0x8f4 + 0x4c0 + j);
                              } else {
                                p = (char *)((int64_t)*(char *)(j + 0x4a8 + addr) * 100
                                                   + 0x3780 + a0);
                                wcscpy_s(s_buf4, 0x100, &UNK_14012a3bc);
                                if (*p != '\0') {
                                  mmd_model_006(a1, p, s_buf4);
                                }
                                mmd_swprintf_utf16_strings(s_buf5, 0x100, &UNK_14012a3c0, (void *)(a0 + 0x3580),
                                           s_buf4);
                                str = s_buf5;
                              }
                              node = *(int64_t **)(a1 + 0x3a9c0);
                              j = *node;
                              mem = (void *)mmd_model_003(a1, str);
                              (**(mmd_call_i_pip **)(j + 0x208))(node, 0, mem);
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
        flag = *(char *)(a0 + 0x21f1);
        if (flag == '\0') {
          cnt = 0x112;
L10:
          (**(mmd_call_i_pi **)(**(int64_t **)(a1 + 0x3a9c0) + 0x2c8))(*(int64_t **)(a1 + 0x3a9c0), cnt);
        } else {
          if (flag == '\x01') {
            cnt = 0x80212;
            goto L10;
          }
          if (flag == '\x02') {
            cnt = 0x280312;
            goto L10;
          }
          if (flag == '\x03') {
            cnt = 0xa80412;
            goto L10;
          }
          if (flag == '\x04') {
            cnt = 0x2a80512;
            goto L10;
          }
        }
        if (*(char *)(a0 + 0x355a) == '\0') {
          node = *(int64_t **)(a1 + 0x3a9c0);
          if ((*(byte *)(addr + 0x8c0 + *(int64_t *)(a0 + 0x40)) &
              *(char *)(a0 + 0x3ca6) == '\x02') == 0 && 1.0 <= mmd_float_from_bits((uint32_t)(s_val36 >> 32))) {
            (**(mmd_call_i_pp **)(*node + 0x188))(node, &s_val35);
            flag = *(char *)(a0 + 0x21f1);
            if (flag == '\0') {
              cnt = 0x20;
L11:
              (**(mmd_call_i_pipii **)(**(int64_t **)(a1 + 0x3a9c0) + 800))
                        (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)(a0 + 0x10), 0, cnt);
            } else {
              if (flag == '\x01') {
                cnt = 0x30;
                goto L11;
              }
              if (flag == '\x02') {
                cnt = 0x40;
                goto L11;
              }
              if (flag == '\x03') {
                cnt = 0x50;
                goto L11;
              }
              if (flag == '\x04') {
                cnt = 0x60;
                goto L11;
              }
            }
            (**(mmd_call_i_pp **)(**(int64_t **)(a1 + 0x3a9c0) + 0x340))
                      (*(int64_t **)(a1 + 0x3a9c0), *(void **)(a0 + 0x20));
            (**(mmd_call_i_piiiiii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x290))
                      (*(int64_t **)(a1 + 0x3a9c0), 4, 0, 0, *(uint32_t *)(a0 + 8), flags,
                       *(uint32_t *)(addr + 0x4a4 + *(int64_t *)(a0 + 0x40)) / 3);
          } else {
            (**(mmd_call_i_pii **)(*node + 0x1c8))(node, 0x1b, 1);
            (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))
                      (*(int64_t **)(a1 + 0x3a9c0), 0x13, 5);
            (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))
                      (*(int64_t **)(a1 + 0x3a9c0), 0x14, 6);
            (**(mmd_call_i_pp **)(**(int64_t **)(a1 + 0x3a9c0) + 0x188))
                      (*(int64_t **)(a1 + 0x3a9c0), &s_val35);
            (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))
                      (*(int64_t **)(a1 + 0x3a9c0), 0x16, 1);
            flag = *(char *)(a0 + 0x21f1);
            if (flag == '\0') {
              cnt = 0x20;
L12:
              (**(mmd_call_i_pipii **)(**(int64_t **)(a1 + 0x3a9c0) + 800))
                        (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)(a0 + 0x10), 0, cnt);
            } else {
              if (flag == '\x01') {
                cnt = 0x30;
                goto L12;
              }
              if (flag == '\x02') {
                cnt = 0x40;
                goto L12;
              }
              if (flag == '\x03') {
                cnt = 0x50;
                goto L12;
              }
              if (flag == '\x04') {
                cnt = 0x60;
                goto L12;
              }
            }
            (**(mmd_call_i_pp **)(**(int64_t **)(a1 + 0x3a9c0) + 0x340))
                      (*(int64_t **)(a1 + 0x3a9c0), *(void **)(a0 + 0x20));
            (**(mmd_call_i_piiiiii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x290))
                      (*(int64_t **)(a1 + 0x3a9c0), 4, 0, 0, *(uint32_t *)(a0 + 8), flags,
                       *(uint32_t *)(addr + 0x4a4 + *(int64_t *)(a0 + 0x40)) / 3);
            (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))
                      (*(int64_t **)(a1 + 0x3a9c0), 0x16, 3);
          }
        } else {
          (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a1 + 0x3a9c0), 0x1b, 1);
          (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a1 + 0x3a9c0), 0x14, 2);
          (**(mmd_call_i_pp **)(**(int64_t **)(a1 + 0x3a9c0) + 0x188))
                    (*(int64_t **)(a1 + 0x3a9c0), &s_val35);
          if (mmd_float_from_bits((uint32_t)(s_val36 >> 32)) < 1.0) {
            (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))
                      (*(int64_t **)(a1 + 0x3a9c0), 0x16, 2);
            flag = *(char *)(a0 + 0x21f1);
            if (flag == '\0') {
              cnt = 0x20;
L13:
              (**(mmd_call_i_pipii **)(**(int64_t **)(a1 + 0x3a9c0) + 800))
                        (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)(a0 + 0x10), 0, cnt);
            } else {
              if (flag == '\x01') {
                cnt = 0x30;
                goto L13;
              }
              if (flag == '\x02') {
                cnt = 0x40;
                goto L13;
              }
              if (flag == '\x03') {
                cnt = 0x50;
                goto L13;
              }
              if (flag == '\x04') {
                cnt = 0x60;
                goto L13;
              }
            }
            (**(mmd_call_i_pp **)(**(int64_t **)(a1 + 0x3a9c0) + 0x340))
                      (*(int64_t **)(a1 + 0x3a9c0), *(void **)(a0 + 0x20));
            (**(mmd_call_i_piiiiii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x290))
                      (*(int64_t **)(a1 + 0x3a9c0), 4, 0, 0, *(uint32_t *)(a0 + 8), flags,
                       *(uint32_t *)(addr + 0x4a4 + *(int64_t *)(a0 + 0x40)) / 3);
            (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))
                      (*(int64_t **)(a1 + 0x3a9c0), 0x16, 3);
          }
          flag = *(char *)(a0 + 0x21f1);
          if (flag == '\0') {
            cnt = 0x20;
L14:
            (**(mmd_call_i_pipii **)(**(int64_t **)(a1 + 0x3a9c0) + 800))
                      (*(int64_t **)(a1 + 0x3a9c0), 0, *(void **)(a0 + 0x10), 0, cnt);
          } else {
            if (flag == '\x01') {
              cnt = 0x30;
              goto L14;
            }
            if (flag == '\x02') {
              cnt = 0x40;
              goto L14;
            }
            if (flag == '\x03') {
              cnt = 0x50;
              goto L14;
            }
            if (flag == '\x04') {
              cnt = 0x60;
              goto L14;
            }
          }
          (**(mmd_call_i_pp **)(**(int64_t **)(a1 + 0x3a9c0) + 0x340))
                    (*(int64_t **)(a1 + 0x3a9c0), *(void **)(a0 + 0x20));
          (**(mmd_call_i_piiiiii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x290))
                    (*(int64_t **)(a1 + 0x3a9c0), 4, 0, 0, *(uint32_t *)(a0 + 8), flags,
                     *(uint32_t *)(addr + 0x4a4 + *(int64_t *)(a0 + 0x40)) / 3);
          (**(mmd_call_i_pii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x1c8))(*(int64_t **)(a1 + 0x3a9c0), 0x14, 6);
        }
        flags = flags + *(int *)(*(int64_t *)(a0 + 0x40) + 0x4a4 + addr);
        mem = wcsstr((void *)(off * 0x8f4 + 0x44 + *(int64_t *)(a0 + 0x40)), &UNK_1401322b0);
        obj = wcsstr((void *)(off * 0x8f4 + 0x44 + *(int64_t *)(a0 + 0x40)), &UNK_1401322b8);
        if (obj != NULL || mem != NULL) {
          (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))
                    (*(int64_t **)(a1 + 0x3a9c0), 1, 0x18, 0);
          (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))(*(int64_t **)(a1 + 0x3a9c0), 1, 0xb, 0)
          ;
        }
      }
      u = (int)off + 1;
      off = (uint64_t)u;
      i++;
    } while (u < *(uint32_t *)(a0 + 0x38));
  }
  *(uint32_t *)(a0 + 0x3b6c) = 0xffffffff;
  (**(mmd_call_i_piii **)(**(int64_t **)(a1 + 0x3a9c0) + 0x218))(*(int64_t **)(a1 + 0x3a9c0), 1, 1, 1);
}
