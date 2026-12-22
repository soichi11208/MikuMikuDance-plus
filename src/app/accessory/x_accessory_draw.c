#include "mmd_unit.h"

#define _uStack_150 (*((uint64_t *)(mmd_stack_frame + 0x108)))

void mmd_x_accessory_draw(uint64_t *ctx, int64_t arg, char n, uint64_t flags, uint32_t *ptr, uint64_t mode, uint32_t count)
{
  unsigned char mmd_stack_frame[0x258] __attribute__((aligned(16)));
  uint64_t *node;
  uint32_t *item;
  char flag;
  uint32_t u;
  uint64_t off;
  uint64_t addr;
  int64_t *cur;
  int64_t v;
  uint32_t len;
  uint64_t v0;
  uint32_t cnt;
  uint64_t v1;
  float fx;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((char *)(mmd_stack_frame + 0x30)))
#define s_val1 (*((uint64_t *)(mmd_stack_frame + 0x38)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x40)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x44)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x48)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x4c)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_buf0 (*((uint8_t (*)[64])(mmd_stack_frame + 0x80)))
#define s_val18 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val19 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val20 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val21 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val22 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val23 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0xf0)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0xf4)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0xf8)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xfc)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0x100)))
#define s_val29 (*((uint32_t *)(mmd_stack_frame + 0x108)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x10c)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0x110)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0x118)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0x120)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0x128)))
#define s_val34 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_val35 (*((uint32_t *)(mmd_stack_frame + 0x134)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x138)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x13c)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x140)))
#define s_buf1 (*((uint8_t (*)[12])(mmd_stack_frame + 0x150)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0x15c)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0x160)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x164)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0x168)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x16c)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0x17c)))
#define s_buf2 (*((uint8_t (*)[64])(mmd_stack_frame + 0x1a0)))

  u = (uint32_t)DAT_140132984;
  fx = *(float *)((int64_t)ctx + 0x23c) * 10.0f;
  s_val16 = 0;
  s_val15 = 0;
  s_val14 = 0;
  s_val13 = 0;
  s_val11 = 0;
  s_val10 = 0;
  s_val1 = mode;
  s_val9 = 0;
  s_val8 = 0;
  s_val6 = 0;
  s_val5 = 0;
  s_val4 = 0;
  s_val3 = 0;
  s_val17 = u;
  s_val12 = u;
  s_val7 = u;
  s_val2 = u;
  s_val0 = n;
  mmd_D3DXMatrixScaling(&s_val2, fx, fx, fx);
  mmd_D3DXMatrixRotationZ(s_buf0, *(float *)(ctx + 0x47));
  mmd_D3DXMatrixMultiply(&s_val2, &s_val2, s_buf0);
  mmd_D3DXMatrixRotationX(s_buf0, *(float *)(ctx + 0x46));
  mmd_D3DXMatrixMultiply(&s_val2, &s_val2, s_buf0);
  mmd_D3DXMatrixRotationY(s_buf0, *(float *)((int64_t)ctx + 0x234));
  mmd_D3DXMatrixMultiply(&s_val2, &s_val2, s_buf0);
  mmd_D3DXMatrixTranslation
            (s_buf0, *(float *)((int64_t)ctx + 0x224), *(float *)(ctx + 0x45),
             *(float *)((int64_t)ctx + 0x22c));
  mmd_D3DXMatrixMultiply(&s_val2, &s_val2, s_buf0);
  mmd_D3DXMatrixTranslation(s_buf0, mmd_float_from_bits(*ptr), mmd_float_from_bits(ptr[1]), mmd_float_from_bits(ptr[2]));
  mmd_D3DXMatrixMultiply(&s_val2, &s_val2, s_buf0);
  mmd_D3DXMatrixMultiply(&s_val2, &s_val2, flags);
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x168))
            (*(int64_t **)(arg + 0x3a9c0), 0x100, s_buf2);
  mmd_D3DXMatrixMultiply(s_buf0, &s_val2, s_buf2);
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x160))
            (*(int64_t **)(arg + 0x3a9c0), 0x100, s_buf0);
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
            (*(int64_t **)(arg + 0x3a9c0), 0x13, 5);
  v0 = 0;
  len = 2;
  if ((*(byte *)((int64_t)ctx + 0x4ae) & n == '\0') == 0) {
    len = 6;
  }
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
            (*(int64_t **)(arg + 0x3a9c0), 0x14, len);
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
            (*(int64_t **)(arg + 0x3a9c0), 0x8f, 1);
  len = DAT_140132b70;
  s_val20 = _DAT_14012a500;
  s_val21 = _UNK_14012a508;
  s_val18 = _DAT_14012a4f0;
  s_val19 = _UNK_14012a4f8;
  s_val24 = _DAT_14012a520;
  s_val25 = _UNK_14012a524;
  s_val26 = _UNK_14012a528;
  s_val27 = _UNK_14012a52c;
  s_val22 = _DAT_14012a510;
  s_val23 = _UNK_14012a518;
  v1 = v0;
  if (*(int *)((int64_t)ctx + 0x4b4) != 0) {
    do {
      *(int *)(ctx + 0x97) = *(int *)(ctx + 0x97) + 1;
      if (n == '\0') {
        flag = *(char *)(v1 + ctx[3]);
        if (flag == '\x01') {
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                    (*(int64_t **)(arg + 0x3a9c0), 0, 1, 4);
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                    (*(int64_t **)(arg + 0x3a9c0), 0, 0x18, 2);
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                    (*(int64_t **)(arg + 0x3a9c0), 0, 0xb, 0x10000);
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x160))
                    (*(int64_t **)(arg + 0x3a9c0), 0x10, &s_val18);
L1:
          cur = *(int64_t **)(arg + 0x3a9c0);
          v = *cur;
          off = mmd_model_003(arg, (short *)(v1 * 0x800 + ctx[2]));
          addr = 0;
L2:
          (**(code **)(v + 0x208))(cur, addr, off);
        } else {
          if (flag == '\x02') {
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x160))
                      (*(int64_t **)(arg + 0x3a9c0), 0x10, &s_val18);
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                      (*(int64_t **)(arg + 0x3a9c0), 0, 1, 7);
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                      (*(int64_t **)(arg + 0x3a9c0), 0, 0x18, 2);
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                      (*(int64_t **)(arg + 0x3a9c0), 0, 0xb, 0x10000);
            goto L1;
          }
          if (flag != '\x03') {
            if (flag == '\x04') {
              cur = *(int64_t **)(arg + 0x3a9c0);
              v = *cur;
              off = mmd_model_003(arg, (short *)(v1 * 0x800 + ctx[2]));
              (**(code **)(v + 0x208))(cur, 0, off);
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x160))
                        (*(int64_t **)(arg + 0x3a9c0), 0x11, &s_val18);
              off = 4;
            } else {
              if (flag != '\x05') goto L1;
              cur = *(int64_t **)(arg + 0x3a9c0);
              v = *cur;
              off = mmd_model_003(arg, (short *)(v1 * 0x800 + ctx[2]));
              (**(code **)(v + 0x208))(cur, 0, off);
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x160))
                        (*(int64_t **)(arg + 0x3a9c0), 0x11, &s_val18);
              off = 7;
            }
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                      (*(int64_t **)(arg + 0x3a9c0), 1, 1, off);
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                      (*(int64_t **)(arg + 0x3a9c0), 1, 0x18, 2);
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                      (*(int64_t **)(arg + 0x3a9c0), 1, 0xb, 0x10000);
            cur = *(int64_t **)(arg + 0x3a9c0);
            v = *cur;
            off = mmd_model_003(arg, (short *)(ctx[2] + 0x400 + v1 * 0x800));
            addr = 1;
            goto L2;
          }
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                    (*(int64_t **)(arg + 0x3a9c0), 0, s_val1);
        }
        v = ctx[1];
        s_val28 = *(uint64_t *)(v + v0);
        off = ((uint64_t *)(v + v0))[1];
        node = (uint64_t *)(v + 0x10 + v0);
        s_val30 = *node;
        s_val31 = node[1];
        node = (uint64_t *)(v + 0x20 + v0);
        s_val32 = *node;
        s_val33 = node[1];
        item = (uint32_t *)(v + 0x30 + v0);
        s_val34 = *item;
        s_val35 = item[1];
        s_val36 = item[2];
        s_val37 = item[3];
        s_f0 = mmd_float_from_bits((uint32_t)((uint64_t)off >> 0x20));
        s_val38 = *(uint32_t *)(v + 0x40 + v0);
        _uStack_150 = CONCAT44(s_f0 * *(float *)(ctx + 0x96), (int)off);
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x188))
                  (*(int64_t **)(arg + 0x3a9c0), &s_val28);
        n = s_val0;
      } else {
        memset(&s_buf1, 0, 0x44);
        s_val40 = count;
        s_val41 = count;
        s_val42 = count;
        s_val43 = count;
        s_val39 = len;
        s_val44 = u;
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x188))
                  (*(int64_t **)(arg + 0x3a9c0), &s_buf1);
        (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                  (*(int64_t **)(arg + 0x3a9c0), 0, 0);
      }
      (**(code **)(*(int64_t *)*ctx + 0x18))((int64_t *)*ctx, v1);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                (*(int64_t **)(arg + 0x3a9c0), 0, 1, 4);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                (*(int64_t **)(arg + 0x3a9c0), 0, 0x18, 0);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                (*(int64_t **)(arg + 0x3a9c0), 0, 0xb, 0);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                (*(int64_t **)(arg + 0x3a9c0), 1, 1, 1);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                (*(int64_t **)(arg + 0x3a9c0), 1, 0x18, 0);
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x218))
                (*(int64_t **)(arg + 0x3a9c0), 1, 0xb, 0);
      cnt = (int)v1 + 1;
      v0 += 0x44;
      v1 = (uint64_t)cnt;
    } while (cnt < *(uint32_t *)((int64_t)ctx + 0x4b4));
  }
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
            (*(int64_t **)(arg + 0x3a9c0), 0x8f, 0);
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x160))
            (*(int64_t **)(arg + 0x3a9c0), 0x100, s_buf2);
  *(uint32_t *)(ctx + 0x97) = 0xffffffff;
}
