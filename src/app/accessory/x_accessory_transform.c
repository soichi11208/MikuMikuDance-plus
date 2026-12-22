#include "mmd_unit.h"

uint64_t mmd_x_accessory_transform(uint64_t *ctx, int64_t arg, uint64_t n, uint32_t *ptr, uint64_t flags, uint64_t mode, uint64_t count, int64_t arg0, float val)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  char flag;
  short ret;
  short n0;
  float fx;
  short *wptr;
  char *str;
  int64_t off;
  int64_t addr;
  uint32_t u;
  int64_t v;
  uint64_t v0;
  int64_t i;
  uint64_t *node;
  uint32_t len;
  uint64_t v1;
  float fy;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_val0 (*((uint64_t *)(mmd_stack_frame + 0x30)))
#define s_buf0 (*((uint8_t (*)[8])(mmd_stack_frame + 0x38)))
#define s_fbuf (*((float (*)[6])(mmd_stack_frame + 0x40)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x68)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x7c)))
#define s_buf1 (*((uint8_t (*)[64])(mmd_stack_frame + 0x80)))
#define s_f2 (*((float *)(mmd_stack_frame + 0xc0)))
#define s_f3 (*((float *)(mmd_stack_frame + 0xc4)))
#define s_f4 (*((float *)(mmd_stack_frame + 0xc8)))
#define s_f5 (*((float *)(mmd_stack_frame + 0xcc)))

  fx = 1.0f;
  fy = *(float *)((int64_t)ctx + 0x23c) * 10.0f;
  s_val8 = 0;
  s_val7 = 0;
  s_val6 = 0;
  s_val5 = 0;
  s_val4 = 0;
  s_val3 = 0;
  s_val0 = count;
  s_val2 = 0;
  s_val1 = 0;
  s_fbuf[4] = 0.0;
  s_fbuf[3] = 0.0;
  s_fbuf[2] = 0.0;
  s_fbuf[1] = 0.0;
  s_f1 = 1.0f;
  s_f0 = 1.0f;
  s_fbuf[5] = 1.0f;
  s_fbuf[0] = 1.0f;
  mmd_D3DXMatrixScaling(s_fbuf, fy, fy, fy);
  mmd_D3DXMatrixRotationZ(s_buf1, *(float *)(ctx + 0x47));
  mmd_D3DXMatrixMultiply(s_fbuf, s_fbuf, s_buf1);
  mmd_D3DXMatrixRotationX(s_buf1, *(float *)(ctx + 0x46));
  mmd_D3DXMatrixMultiply(s_fbuf, s_fbuf, s_buf1);
  mmd_D3DXMatrixRotationY(s_buf1, *(float *)((int64_t)ctx + 0x234));
  mmd_D3DXMatrixMultiply(s_fbuf, s_fbuf, s_buf1);
  mmd_D3DXMatrixTranslation
            (s_buf1, *(float *)((int64_t)ctx + 0x224), *(float *)(ctx + 0x45),
             *(float *)((int64_t)ctx + 0x22c));
  mmd_D3DXMatrixMultiply(s_fbuf, s_fbuf, s_buf1);
  mmd_D3DXMatrixTranslation(s_buf1, mmd_float_from_bits(*ptr), mmd_float_from_bits(ptr[1]), mmd_float_from_bits(ptr[2]));
  mmd_D3DXMatrixMultiply(s_fbuf, s_fbuf, s_buf1);
  mmd_D3DXMatrixMultiply(s_fbuf, s_fbuf, n);
  mmd_D3DXMatrixMultiply(s_buf1, s_fbuf, flags);
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x130))
            (*(int64_t **)(arg + 0x3aa70), "matLightViewProj", s_buf1);
  mmd_D3DXMatrixMultiply(s_buf1, s_fbuf, mode);
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x130))
            (*(int64_t **)(arg + 0x3aa70), "matWorldViewProj", s_buf1);
  s_val8 = 0;
  s_val7 = 0;
  s_val6 = 0;
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x130))
            (*(int64_t **)(arg + 0x3aa70), "matWorld", s_fbuf);
  fy = fx / (*(float *)((int64_t)ctx + 0x23c) * 10.0f);
  mmd_D3DXMatrixScaling(s_buf1, fy, fy, fy);
  mmd_D3DXMatrixMultiply(s_fbuf, s_buf1, s_fbuf);
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x138))
            (*(int64_t **)(arg + 0x3aa70), "matRotate", s_buf1);
  mmd_D3DXMatrixMultiply(s_fbuf, s_fbuf, s_buf1);
  (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x130))
            (*(int64_t **)(arg + 0x3aa70), "matWRotate", s_fbuf);
  u = 2;
  if (*(char *)((int64_t)ctx + 0x4ae) == '\0') {
    u = 6;
  }
  (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x1c8))
            (*(int64_t **)(arg + 0x3a9c0), 0x14, u);
  fy = 0.1f;
  v1 = 0;
  if (*(int *)((int64_t)ctx + 0x4b4) != 0) {
    off = 0;
    addr = 0;
    do {
      *(int *)(ctx + 0x97) = *(int *)(ctx + 0x97) + 1;
      (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x188))
                (*(int64_t **)(arg + 0x3a9c0), v1 * 0x44 + ctx[1]);
      i = ctx[1];
      s_f2 = (*(float *)(addr + 0x10 + i) * *(float *)(arg0 + 0x24) +
                 *(float *)(addr + 0x30 + i)) * val;
      s_f3 = (*(float *)(addr + 0x14 + i) * *(float *)(arg0 + 0x28) +
                 *(float *)(addr + 0x34 + i)) * val;
      s_f4 = (*(float *)(addr + 0x18 + i) * *(float *)(arg0 + 0x2c) +
                 *(float *)(addr + 0x38 + i)) * val;
      s_f5 = *(float *)(addr + 0xc + i) * *(float *)(ctx + 0x96);
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "EgColor", &s_f2, 4);
      i = ctx[1];
      s_f2 = *(float *)(addr + 0x20 + i) * *(float *)(arg0 + 0x14);
      s_f3 = *(float *)(addr + 0x24 + i) * *(float *)(arg0 + 0x18);
      s_f4 = *(float *)(addr + 0x28 + i) * *(float *)(arg0 + 0x1c);
      s_f5 = *(float *)(addr + 0x40 + i);
      if (s_f5 == 0.0) {
        s_f5 = fy;
      }
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "SpcColor", &s_f2, 4);
      i = ctx[1];
      s_f2 = *(float *)(addr + i) * *(float *)(arg0 + 4);
      s_f3 = *(float *)(addr + 4 + i) * *(float *)(arg0 + 8);
      s_f5 = fx;
      s_f4 = *(float *)(addr + 8 + i) * *(float *)(arg0 + 0xc);
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x100))
                (*(int64_t **)(arg + 0x3aa70), "DifColor", &s_f2, 4);
      flag = *(char *)(v1 + ctx[3]);
      if (flag == '\0') {
        if (*(short *)(ctx[2] + off) == 0) {
L1:
          str = "DiffuseBufferShadowTec";
        } else {
          i = 0;
          node = (uint64_t *)(arg + 8);
          do {
            wptr = (short *)*node;
            if (wptr == NULL) goto L1;
            v = (ctx[2] + off) - (int64_t)wptr;
            do {
              ret = *wptr;
              n0 = *(short *)((int64_t)wptr + v);
              if (ret != n0) break;
              wptr++;
            } while (n0 != 0);
            if (ret == n0) {
              if (*(int64_t *)(arg + 0x10 + i * 0x18) == 0) goto L1;
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                        (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + i * 0x18));
              goto L3;
            }
            i++;
            node += 3;
          } while (i < 10000);
          str = "DiffuseBufferShadowTec";
        }
L2:
        (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                  (*(int64_t **)(arg + 0x3aa70), str);
      } else {
        if (flag == '\x01') {
          if (*(short *)(off + ctx[2]) == 0) goto L1;
          i = 0;
          node = (uint64_t *)(arg + 8);
          do {
            wptr = (short *)*node;
            if (wptr == NULL) goto L1;
            v = (off + ctx[2]) - (int64_t)wptr;
            do {
              ret = *wptr;
              n0 = *(short *)((int64_t)wptr + v);
              if (ret != n0) break;
              wptr++;
            } while (n0 != 0);
            if (ret == n0) {
              if (*(int64_t *)(arg + 0x10 + i * 0x18) == 0) goto L1;
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                        (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + i * 0x18));
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                        (*(int64_t **)(arg + 0x3aa70), "DiffuseBSSphiaTec");
              v0 = 0;
              goto L4;
            }
            i++;
            node += 3;
          } while (i < 10000);
          str = "DiffuseBufferShadowTec";
          goto L2;
        }
        if (flag == '\x02') {
          if (*(short *)(off + ctx[2]) == 0) goto L1;
          i = 0;
          node = (uint64_t *)(arg + 8);
          do {
            wptr = (short *)*node;
            if (wptr == NULL) goto L1;
            v = (off + ctx[2]) - (int64_t)wptr;
            do {
              ret = *wptr;
              n0 = *(short *)((int64_t)wptr + v);
              if (ret != n0) break;
              wptr++;
            } while (n0 != 0);
            if (ret == n0) {
              if (*(int64_t *)(arg + 0x10 + i * 0x18) == 0) goto L1;
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                        (*(int64_t **)(arg + 0x3a9c0), 1, *(uint64_t *)(arg + 0x10 + i * 0x18));
              str = "DiffuseBSSphiaTec";
              goto L5;
            }
            i++;
            node += 3;
          } while (i < 10000);
          str = "DiffuseBufferShadowTec";
          goto L2;
        }
        if (flag == '\x03') {
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                    (*(int64_t **)(arg + 0x3a9c0), 1, s_val0);
L3:
          str = "DiffuseBSTextureTec";
          goto L2;
        }
        if (flag == '\x04') {
          i = mmd_model_003(arg, (short *)(v1 * 0x800 + ctx[2]));
          if (i == 0) {
            str = "DiffuseBufferShadowTec";
            goto L2;
          }
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                    (*(int64_t **)(arg + 0x3a9c0), 1, i);
          i = mmd_model_003(arg, (short *)(ctx[2] + 0x400 + v1 * 0x800));
          if (i == 0) goto L3;
          (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                    (*(int64_t **)(arg + 0x3a9c0), 2, i);
          (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                    (*(int64_t **)(arg + 0x3aa70), "DiffuseBSSphiaTexTec");
          v0 = 0;
L4:
          (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0xb0))
                    (*(int64_t **)(arg + 0x3aa70), "spadd", v0);
        } else if (flag == '\x05') {
          i = mmd_model_003(arg, (short *)(v1 * 0x800 + ctx[2]));
          if (i != 0) {
            (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                      (*(int64_t **)(arg + 0x3a9c0), 1, i);
            i = mmd_model_003(arg, (short *)(ctx[2] + 0x400 + v1 * 0x800));
            if (i != 0) {
              (**(code **)(**(int64_t **)(arg + 0x3a9c0) + 0x208))
                        (*(int64_t **)(arg + 0x3a9c0), 2, i);
              str = "DiffuseBSSphiaTexTec";
L5:
              (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                        (*(int64_t **)(arg + 0x3aa70), str);
              v0 = 1;
              goto L4;
            }
            goto L3;
          }
          (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1d0))
                    (*(int64_t **)(arg + 0x3aa70), "DiffuseBufferShadowTec");
        }
      }
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x1f8))
                (*(int64_t **)(arg + 0x3aa70), s_buf0, 0);
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x200))(*(int64_t **)(arg + 0x3aa70), 0)
      ;
      (**(code **)(*(int64_t *)*ctx + 0x18))((int64_t *)*ctx, v1);
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x210))(*(int64_t **)(arg + 0x3aa70));
      (**(code **)(**(int64_t **)(arg + 0x3aa70) + 0x218))(*(int64_t **)(arg + 0x3aa70));
      len = (int)v1 + 1;
      v1 = (uint64_t)len;
      addr += 0x44;
      off += 0x800;
    } while (len < *(uint32_t *)((int64_t)ctx + 0x4b4));
  }
  *(uint32_t *)(ctx + 0x97) = 0xffffffff;
  return;
}
