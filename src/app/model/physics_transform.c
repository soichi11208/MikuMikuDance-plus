#include "mmd_unit.h"

void mmd_physics_transform(int64_t a0)
{
  unsigned char mmd_stack_frame[0x258] __attribute__((aligned(16)));
  uint64_t *ptr;
  float fx;
  float fy;
  float fz;
  uint32_t u;
  int val;
  void *mem;
  int64_t off;
  void *obj;
  int64_t addr;
  uint32_t flags;
  uint64_t v;
  uint64_t v0;
  int64_t v1;
  uint64_t v2;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
#define s_buf (*((uint8_t (*)[32])(mmd_stack_frame + 0x10)))
#define s_f0 (*((float *)(mmd_stack_frame + 0x30)))
#define s_f1 (*((float *)(mmd_stack_frame + 0x34)))
#define s_f2 (*((float *)(mmd_stack_frame + 0x38)))
#define s_f3 (*((float *)(mmd_stack_frame + 0x3c)))
#define s_f4 (*((float *)(mmd_stack_frame + 0x40)))
#define s_f5 (*((float *)(mmd_stack_frame + 0x44)))
#define s_f6 (*((float *)(mmd_stack_frame + 0x48)))
#define s_f7 (*((float *)(mmd_stack_frame + 0x4c)))
#define s_val0 (*((uint32_t *)(mmd_stack_frame + 0x50)))
#define s_val1 (*((uint32_t *)(mmd_stack_frame + 0x54)))
#define s_val2 (*((uint32_t *)(mmd_stack_frame + 0x58)))
#define s_val3 (*((uint32_t *)(mmd_stack_frame + 0x5c)))
#define s_val4 (*((uint32_t *)(mmd_stack_frame + 0x60)))
#define s_val5 (*((uint32_t *)(mmd_stack_frame + 0x64)))
#define s_val6 (*((uint32_t *)(mmd_stack_frame + 0x68)))
#define s_val7 (*((uint32_t *)(mmd_stack_frame + 0x6c)))
#define s_val8 (*((uint32_t *)(mmd_stack_frame + 0x70)))
#define s_val9 (*((uint32_t *)(mmd_stack_frame + 0x74)))
#define s_val10 (*((uint32_t *)(mmd_stack_frame + 0x78)))
#define s_val11 (*((uint32_t *)(mmd_stack_frame + 0x7c)))
#define s_val12 (*((uint32_t *)(mmd_stack_frame + 0x80)))
#define s_val13 (*((uint32_t *)(mmd_stack_frame + 0x84)))
#define s_val14 (*((uint32_t *)(mmd_stack_frame + 0x88)))
#define s_val15 (*((uint32_t *)(mmd_stack_frame + 0x8c)))
#define s_val16 (*((uint32_t *)(mmd_stack_frame + 0x90)))
#define s_val17 (*((uint32_t *)(mmd_stack_frame + 0x94)))
#define s_val18 (*((uint32_t *)(mmd_stack_frame + 0x98)))
#define s_val19 (*((uint32_t *)(mmd_stack_frame + 0x9c)))
#define s_val20 (*((uint32_t *)(mmd_stack_frame + 0xa0)))
#define s_val21 (*((uint32_t *)(mmd_stack_frame + 0xa4)))
#define s_val22 (*((uint32_t *)(mmd_stack_frame + 0xa8)))
#define s_val23 (*((uint32_t *)(mmd_stack_frame + 0xac)))
#define s_val24 (*((uint32_t *)(mmd_stack_frame + 0xb0)))
#define s_val25 (*((uint32_t *)(mmd_stack_frame + 0xb4)))
#define s_val26 (*((uint32_t *)(mmd_stack_frame + 0xb8)))
#define s_val27 (*((uint32_t *)(mmd_stack_frame + 0xbc)))
#define s_val28 (*((uint64_t *)(mmd_stack_frame + 0xc0)))
#define s_val29 (*((uint64_t *)(mmd_stack_frame + 0xc8)))
#define s_val30 (*((uint64_t *)(mmd_stack_frame + 0xd0)))
#define s_val31 (*((uint64_t *)(mmd_stack_frame + 0xd8)))
#define s_val32 (*((uint64_t *)(mmd_stack_frame + 0xe0)))
#define s_val33 (*((uint64_t *)(mmd_stack_frame + 0xe8)))
#define s_val34 (*((uint64_t *)(mmd_stack_frame + 0xf0)))
#define s_val35 (*((uint64_t *)(mmd_stack_frame + 0xf8)))
#define s_val36 (*((uint32_t *)(mmd_stack_frame + 0x100)))
#define s_val37 (*((uint32_t *)(mmd_stack_frame + 0x104)))
#define s_val38 (*((uint32_t *)(mmd_stack_frame + 0x108)))
#define s_val39 (*((uint32_t *)(mmd_stack_frame + 0x10c)))
#define s_val40 (*((uint32_t *)(mmd_stack_frame + 0x110)))
#define s_val41 (*((uint32_t *)(mmd_stack_frame + 0x114)))
#define s_val42 (*((uint32_t *)(mmd_stack_frame + 0x118)))
#define s_val43 (*((uint32_t *)(mmd_stack_frame + 0x11c)))
#define s_val44 (*((uint32_t *)(mmd_stack_frame + 0x120)))
#define s_val45 (*((uint32_t *)(mmd_stack_frame + 0x124)))
#define s_val46 (*((uint32_t *)(mmd_stack_frame + 0x128)))
#define s_val47 (*((uint32_t *)(mmd_stack_frame + 0x12c)))
#define s_val48 (*((uint32_t *)(mmd_stack_frame + 0x130)))
#define s_val49 (*((uint32_t *)(mmd_stack_frame + 0x134)))
#define s_val50 (*((uint32_t *)(mmd_stack_frame + 0x138)))
#define s_val51 (*((uint64_t *)(mmd_stack_frame + 0x140)))
#define s_val52 (*((uint64_t *)(mmd_stack_frame + 0x148)))
#define s_val53 (*((uint64_t *)(mmd_stack_frame + 0x150)))
#define s_val54 (*((uint64_t *)(mmd_stack_frame + 0x158)))
#define s_val55 (*((uint64_t *)(mmd_stack_frame + 0x160)))
#define s_val56 (*((uint64_t *)(mmd_stack_frame + 0x168)))
#define s_val57 (*((uint64_t *)(mmd_stack_frame + 0x170)))
#define s_val58 (*((uint64_t *)(mmd_stack_frame + 0x178)))

  v2 = 0;
  v = v2;
  v0 = v2;
  if (0 < *(int *)(a0 + 0x357c)) {
    do {
      addr = *(int64_t *)(a0 + 0x3570);
      v1 = *(int64_t *)
                ((int64_t)*(int *)(v0 + 0x28 + addr) * 0xc0 + 0x78 +
                *(int64_t *)(a0 + 0x3568));
      fx = *(float *)(v1 + 0x40);
      fy = *(float *)(v1 + 0x44);
      s_val34 = *(uint64_t *)(v1 + 0x40);
      fz = *(float *)(v1 + 0x48);
      s_val28 = CONCAT44(*(uint32_t *)(v1 + 0x20), *(uint32_t *)(v1 + 0x10));
      s_val29 = (uint64_t)*(uint32_t *)(v1 + 0x30);
      s_val30 = CONCAT44(*(uint32_t *)(v1 + 0x24), *(uint32_t *)(v1 + 0x14));
      s_val31 = (uint64_t)*(uint32_t *)(v1 + 0x34);
      s_val33 = (uint64_t)*(uint32_t *)(v1 + 0x38);
      s_val51 = s_val28;
      s_val52 = s_val29;
      s_val32 = CONCAT44(*(uint32_t *)(v1 + 0x28), *(uint32_t *)(v1 + 0x18));
      s_val35 = CONCAT44(0x3f800000, mmd_float_to_bits(fz));
      s_val55 = s_val32;
      s_val56 = s_val33;
      s_val53 = s_val30;
      s_val54 = s_val31;
      s_val58 = s_val35;
      v1 = *(int64_t *)
                ((int64_t)*(int *)(v0 + 0x2c + addr) * 0xc0 + 0x78 +
                *(int64_t *)(a0 + 0x3568));
      s_val14 = *(uint32_t *)(v1 + 0x20);
      ft = *(float *)(v1 + 0x40);
      fs = *(float *)(v1 + 0x44);
      f0 = *(float *)(v1 + 0x48);
      u = *(uint32_t *)(v1 + 0x10);
      s_val8 = *(uint32_t *)(v1 + 0x30);
      f2 = fy - fs;
      f1 = fz - f0;
      s_val11 = *(uint32_t *)(v1 + 0x14);
      s_val13 = *(uint32_t *)(v1 + 0x24);
      s_val9 = *(uint32_t *)(v1 + 0x34);
      s_val10 = *(uint32_t *)(v1 + 0x18);
      s_val15 = *(uint32_t *)(v1 + 0x28);
      s_val12 = *(uint32_t *)(v1 + 0x38);
      fw = fx - ft;
      s_val57 = s_val34;
      fw = sqrtf(fw * fw + f2 * f2 + f1 * f1);
      if (2.0 <= fw - *(float *)(v0 + 0x94 + addr)) {
        fw = *(float *)(v0 + 0x94 + addr) / fw;
        mmd_D3DXMatrixTranslation
                  (&s_val28, (ft - fx) * fw, (fs - fy) * fw,
                   (f0 - fz) * fw);
        mmd_D3DXMatrixMultiply(&s_val51, &s_val51, &s_val28);
        s_val40 = s_val14;
        s_val44 = s_val8;
        s_val41 = s_val13;
        addr = *(int64_t *)
                 ((int64_t)*(int *)(v0 + 0x2c + *(int64_t *)(a0 + 0x3570)) * 0xc0 + 0x78 +
                 *(int64_t *)(a0 + 0x3568));
        s_val42 = s_val15;
        s_val45 = s_val9;
        s_val0 = (uint32_t)s_val57;
        s_val2 = (uint32_t)s_val58;
        s_val46 = s_val12;
        s_val37 = s_val11;
        s_val1 = (*(uint32_t*)((char*)&s_val57 + 4));
        *(uint64_t *)(addr + 0x20) = CONCAT44(s_val13,s_val14);
        *(uint64_t *)(addr + 0x28) = CONCAT44(s_val43,s_val15);
        s_val38 = s_val10;
        s_val3 = 0;
        s_val4 = 0;
        s_val5 = 0;
        s_val6 = 0;
        *(uint64_t *)(addr + 0x10) = CONCAT44(s_val11,u);
        *(uint64_t *)(addr + 0x18) = CONCAT44(s_val39,s_val10);
        *(uint64_t *)(addr + 0x40) = s_val57;
        *(uint64_t *)(addr + 0x48) = s_val58 & 0xffffffff;
        s_val7 = 0;
        s_f0 = 0.0;
        s_f1 = 0.0;
        *(uint64_t *)(addr + 0x30) = CONCAT44(s_val9,s_val8);
        *(uint64_t *)(addr + 0x38) = CONCAT44(s_val47,s_val12);
        s_f2 = 0.0;
        s_f3 = 0.0;
        addr = *(int64_t *)
                 ((int64_t)*(int *)(v0 + 0x2c + *(int64_t *)(a0 + 0x3570)) * 0xc0 + 0x78 +
                 *(int64_t *)(a0 + 0x3568));
        *(uint64_t *)(addr + 0x150) = 0;
        *(uint64_t *)(addr + 0x158) = 0;
        addr = *(int64_t *)
                 ((int64_t)*(int *)(v0 + 0x2c + *(int64_t *)(a0 + 0x3570)) * 0xc0 + 0x78 +
                 *(int64_t *)(a0 + 0x3568));
        *(uint64_t *)(addr + 0x160) = 0;
        *(uint64_t *)(addr + 0x168) = 0;
        s_val36 = u;
      }
      flags = (int)v + 1;
      v = (uint64_t)flags;
      v0 += 0x98;
    } while ((int)flags < *(int *)(a0 + 0x357c));
  }
  v = v2;
  v0 = v2;
  if (0 < *(int *)(a0 + 0x3578)) {
    do {
      addr = *(int64_t *)(a0 + 0x3568);
      if (('\0' < *(char *)(addr + 0x5c + v)) &&
         (val = *(int *)(addr + 0x28 + v), val > -1)) {
        v1 = *(int64_t *)(v + 0x78 + addr);
        s_val28 = CONCAT44(*(uint32_t *)(v1 + 0x20), *(uint32_t *)(v1 + 0x10));
        s_val29 = (uint64_t)*(uint32_t *)(v1 + 0x30);
        s_val30 = CONCAT44(*(uint32_t *)(v1 + 0x24), *(uint32_t *)(v1 + 0x14));
        s_val31 = (uint64_t)*(uint32_t *)(v1 + 0x34);
        s_val32 = CONCAT44(*(uint32_t *)(v1 + 0x28), *(uint32_t *)(v1 + 0x18));
        s_val33 = (uint64_t)*(uint32_t *)(v1 + 0x38);
        s_val34 = *(uint64_t *)(v1 + 0x40);
        s_val35 = CONCAT44(0x3f800000, *(uint32_t *)(v1 + 0x48));
        mmd_D3DXMatrixMultiply((void *)((int64_t)val * 0x270 + 0x3c + *(int64_t *)(a0 + 0x2748)),
                           (void *)((int64_t)(int)v0 * 0xc0 + 0x80 + addr), &s_val28);
      }
      flags = (int)v0 + 1;
      v += 0xc0;
      v0 = (uint64_t)flags;
    } while ((int)flags < *(int *)(a0 + 0x3578));
  }
  v = v2;
  if (0 < *(int *)(a0 + 0x3578)) {
    do {
      if (('\0' < *(char *)(*(int64_t *)(a0 + 0x3568) + 0x5c + v2)) &&
         (val = *(int *)(*(int64_t *)(a0 + 0x3568) + 0x28 + v2), val > -1)) {
        addr = *(int64_t *)(a0 + 0x2748);
        v1 = (int64_t)val * 0x270;
        if (*(int *)(v1 + 0x38 + addr) < 0) {
          memcpy((void *)(v1 + 0x7c + addr), (void *)(v1 + 0x3c + addr), 0x40);
          mmd_D3DXQuaternionRotationMatrix
                    ((void *)(v1 + 0x19c + *(int64_t *)(a0 + 0x2748)),
                     (void *)(v1 + 0x7c + *(int64_t *)(a0 + 0x2748)));
          addr = *(int64_t *)(a0 + 0x2748);
          ptr = (uint64_t *)(v1 + 0x7c + addr);
          s_val28 = *ptr;
          s_val29 = ptr[1];
          ptr = (uint64_t *)(v1 + 0x8c + addr);
          s_val30 = *ptr;
          s_val31 = ptr[1];
          ptr = (uint64_t *)(v1 + 0x9c + addr);
          s_val32 = *ptr;
          s_val33 = ptr[1];
          ptr = (uint64_t *)(v1 + 0xac + addr);
          s_val34 = *ptr;
          s_val35 = ptr[1];
          mmd_D3DXMatrixTranslation
                    (&s_val36, *(float *)(v1 + 0x13c + addr),
                     *(float *)(v1 + 0x140 + addr),*(float *)(v1 + 0x144 + addr));
          mmd_D3DXMatrixMultiply(&s_val28, &s_val36, &s_val28);
          addr = *(int64_t *)(a0 + 0x2748);
          mmd_D3DXMatrixTranslation
                    (&s_val36, -*(float *)(v1 + 0x13c + addr),
                     -*(float *)(v1 + 0x140 + addr), -*(float *)(v1 + 0x144 + addr));
          mmd_D3DXMatrixMultiply(&s_val36, &s_val28, &s_val36);
          *(uint32_t *)(v1 + 400 + *(int64_t *)(a0 + 0x2748)) = s_val48;
          *(uint32_t *)(v1 + 0x194 + *(int64_t *)(a0 + 0x2748)) = s_val49;
          *(uint32_t *)(v1 + 0x198 + *(int64_t *)(a0 + 0x2748)) = s_val50;
          addr = *(int64_t *)(a0 + 0x2748);
          if (*(char *)(v1 + 0x1ec + addr) == '\x05') {
            off = (int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270;
            s_val0 = *(uint32_t *)(off + 0x180 + addr) ^ 0x80000000;
            s_val3 = *(uint32_t *)(off + 0x18c + addr);
            s_val1 = *(uint32_t *)(off + 0x184 + addr) ^ 0x80000000;
            s_val2 = *(uint32_t *)(off + 0x188 + addr) ^ 0x80000000;
            mmd_D3DXQuaternionMultiply(&s_val20, &s_val0, (void *)(v1 + 0x19c + addr));
            addr = *(int64_t *)(a0 + 0x2748);
            *(uint32_t *)(v1 + 0x19c + addr) = s_val20;
            *(uint32_t *)(v1 + 0x1a0 + addr) = s_val21;
            *(uint32_t *)(v1 + 0x1a4 + addr) = s_val22;
            *(uint32_t *)(v1 + 0x1a8 + addr) = s_val23;
          }
          addr = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(v1 + 0x1fc + addr) & 0x100) != 0) {
            mmd_D3DXQuaternionRotationMatrix
                      (&s_f0,
                       (void *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x7c + addr));
            if (s_f3 <= 1.0) {
              if (s_f3 < -1.0) {
                s_f3 = -1.0;
              }
            } else {
              s_f3 = 1.0;
            }
            ft = s_f3;
            fs = acosf(s_f3);
            fz = s_f2;
            fy = s_f1;
            fx = s_f0;
            if (ft < 0.0) {
              fs = fs - 3.14;
            }
            ft = sqrtf(s_f1 * s_f1 + s_f0 * s_f0 +
                           s_f2 * s_f2);
            if ((fs == 0.0) || (ft < 1.1920929e-07)) {
              s_f0 = 0.0;
              s_f1 = 0.0;
              s_f2 = 0.0;
              s_f3 = 1.0;
            } else {
              addr = *(int64_t *)(a0 + 0x2748);
              fs = fs * *(float *)(v1 + 0x200 + addr);
              f0 = sinf(fs);
              f0 = f0 / ft;
              s_f2 = -(f0 * fz);
              s_f0 = -(f0 * fx);
              s_f1 = -(f0 * fy);
              s_f3 = cosf(fs);
              mem = (void *)(v1 + 0x19c + addr);
              mmd_D3DXQuaternionMultiply(mem, mem, &s_f0);
            }
          }
          addr = *(int64_t *)(a0 + 0x2748);
          if ((*(uint16_t *)(v1 + 0x1fc + addr) & 0x200) != 0) {
            *(float *)(addr + 0x174 + v1) =
                 *(float *)(addr + 0x174 + v1) -
                 *(float *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x174 + addr) *
                 *(float *)(addr + 0x200 + v1);
            addr = *(int64_t *)(a0 + 0x2748);
            *(float *)(addr + 0x178 + v1) =
                 *(float *)(addr + 0x178 + v1) -
                 *(float *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x178 + addr) *
                 *(float *)(addr + 0x200 + v1);
            addr = *(int64_t *)(a0 + 0x2748);
            *(float *)(addr + 0x17c + v1) =
                 *(float *)(addr + 0x17c + v1) -
                 *(float *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x17c + addr) *
                 *(float *)(addr + 0x200 + v1);
          }
          if (*(char *)(*(int64_t *)(a0 + 0x3568) + 0x5c + v2) == '\x02') {
            *(uint32_t *)(v1 + 0x150 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(v1 + 0x14c + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(v1 + 0x148 + *(int64_t *)(a0 + 0x2748)) = 0;
            s_val35 = s_val35 & 0xffffffff00000000;
            s_val34 = 0;
            *(uint32_t *)(v1 + 0x198 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(v1 + 0x194 + *(int64_t *)(a0 + 0x2748)) = 0;
            *(uint32_t *)(v1 + 400 + *(int64_t *)(a0 + 0x2748)) = 0;
            addr = *(int64_t *)(a0 + 0x2748);
            mmd_D3DXMatrixTranslation
                      (&s_val36, -*(float *)(v1 + 0x13c + addr),
                       -*(float *)(v1 + 0x140 + addr), -*(float *)(v1 + 0x144 + addr));
            mmd_D3DXMatrixMultiply((void *)(v1 + 0x7c + *(int64_t *)(a0 + 0x2748)), &s_val36,
                               &s_val28);
            addr = *(int64_t *)(a0 + 0x2748);
            mmd_D3DXMatrixTranslation
                      (&s_val36, *(float *)(v1 + 0x13c + addr),
                       *(float *)(v1 + 0x140 + addr),*(float *)(v1 + 0x144 + addr));
            mem = (void *)(v1 + 0x7c + *(int64_t *)(a0 + 0x2748));
            mmd_D3DXMatrixMultiply(mem, mem, &s_val36);
            addr = *(int64_t *)(a0 + 0x2748);
            val = *(int *)(v1 + 0x38 + addr);
            mem = (void *)(v1 + 0x7c + addr);
            obj = (void *)(v1 + 0x3c + addr);
L1:
            mmd_D3DXMatrixMultiply(obj, mem, (void *)((int64_t)val * 0x270 + 0x3c + addr));
          }
        } else {
          mem = mmd_D3DXMatrixInverse(&s_val36, NULL,
                                     (void *)((int64_t)*(int *)(addr + 0x38 + v1) * 0x270 +
                                              0x3c + addr));
          if (mem != NULL) {
            mmd_D3DXMatrixMultiply((void *)(v1 + 0x7c + *(int64_t *)(a0 + 0x2748)),
                               (void *)(v1 + 0x3c + *(int64_t *)(a0 + 0x2748)), &s_val36);
            mmd_D3DXQuaternionRotationMatrix
                      ((void *)(v1 + 0x19c + *(int64_t *)(a0 + 0x2748)),
                       (void *)(v1 + 0x7c + *(int64_t *)(a0 + 0x2748)));
            addr = *(int64_t *)(a0 + 0x2748);
            ptr = (uint64_t *)(v1 + 0x7c + addr);
            s_val28 = *ptr;
            s_val29 = ptr[1];
            ptr = (uint64_t *)(v1 + 0x8c + addr);
            s_val30 = *ptr;
            s_val31 = ptr[1];
            ptr = (uint64_t *)(v1 + 0x9c + addr);
            s_val32 = *ptr;
            s_val33 = ptr[1];
            ptr = (uint64_t *)(v1 + 0xac + addr);
            s_val34 = *ptr;
            s_val35 = ptr[1];
            mmd_D3DXMatrixTranslation
                      (&s_val36, *(float *)(v1 + 0x13c + addr),
                       *(float *)(v1 + 0x140 + addr),*(float *)(v1 + 0x144 + addr));
            mmd_D3DXMatrixMultiply(&s_val28, &s_val36, &s_val28);
            addr = *(int64_t *)(a0 + 0x2748);
            mmd_D3DXMatrixTranslation
                      (&s_val36, -*(float *)(v1 + 0x13c + addr),
                       -*(float *)(v1 + 0x140 + addr), -*(float *)(v1 + 0x144 + addr));
            mmd_D3DXMatrixMultiply(&s_val36, &s_val28, &s_val36);
            *(uint32_t *)(v1 + 400 + *(int64_t *)(a0 + 0x2748)) = s_val48;
            *(uint32_t *)(v1 + 0x194 + *(int64_t *)(a0 + 0x2748)) = s_val49;
            *(uint32_t *)(v1 + 0x198 + *(int64_t *)(a0 + 0x2748)) = s_val50;
            addr = *(int64_t *)(a0 + 0x2748);
            if (*(char *)(v1 + 0x1ec + addr) == '\x05') {
              off = (int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270;
              s_val4 = *(uint32_t *)(off + 0x180 + addr) ^ 0x80000000;
              s_val7 = *(uint32_t *)(off + 0x18c + addr);
              s_val5 = *(uint32_t *)(off + 0x184 + addr) ^ 0x80000000;
              s_val6 = *(uint32_t *)(off + 0x188 + addr) ^ 0x80000000;
              mmd_D3DXQuaternionMultiply(&s_val16, &s_val4, (void *)(v1 + 0x19c + addr));
              addr = *(int64_t *)(a0 + 0x2748);
              *(uint32_t *)(v1 + 0x19c + addr) = s_val16;
              *(uint32_t *)(v1 + 0x1a0 + addr) = s_val17;
              *(uint32_t *)(v1 + 0x1a4 + addr) = s_val18;
              *(uint32_t *)(v1 + 0x1a8 + addr) = s_val19;
            }
            addr = *(int64_t *)(a0 + 0x2748);
            if ((*(uint16_t *)(v1 + 0x1fc + addr) & 0x100) != 0) {
              mmd_D3DXQuaternionRotationMatrix
                        (&s_f4,
                         (void *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x7c + addr)
                        );
              if (s_f7 <= 1.0) {
                if (s_f7 < -1.0) {
                  s_f7 = -1.0;
                }
              } else {
                s_f7 = 1.0;
              }
              ft = s_f7;
              fs = acosf(s_f7);
              fz = s_f6;
              fy = s_f5;
              fx = s_f4;
              if (ft < 0.0) {
                fs = fs - 3.14;
              }
              ft = sqrtf(s_f5 * s_f5 + s_f4 * s_f4 +
                             s_f6 * s_f6);
              if ((fs == 0.0) || (ft < 1.1920929e-07)) {
                s_f4 = 0.0;
                s_f5 = 0.0;
                s_f6 = 0.0;
                s_f7 = 1.0;
              } else {
                addr = *(int64_t *)(a0 + 0x2748);
                fs = fs * *(float *)(v1 + 0x200 + addr);
                f0 = sinf(fs);
                f0 = f0 / ft;
                s_f6 = -(f0 * fz);
                s_f4 = -(f0 * fx);
                s_f5 = -(f0 * fy);
                s_f7 = cosf(fs);
                mmd_D3DXQuaternionMultiply(&s_val24, &s_f4, (void *)(v1 + 0x19c + addr));
                addr = *(int64_t *)(a0 + 0x2748);
                *(uint32_t *)(v1 + 0x19c + addr) = s_val24;
                *(uint32_t *)(v1 + 0x1a0 + addr) = s_val25;
                *(uint32_t *)(v1 + 0x1a4 + addr) = s_val26;
                *(uint32_t *)(v1 + 0x1a8 + addr) = s_val27;
              }
            }
            addr = *(int64_t *)(a0 + 0x2748);
            if ((*(uint16_t *)(v1 + 0x1fc + addr) & 0x200) != 0) {
              *(float *)(addr + 0x174 + v1) =
                   *(float *)(addr + 0x174 + v1) -
                   *(float *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x174 + addr) *
                   *(float *)(addr + 0x200 + v1);
              addr = *(int64_t *)(a0 + 0x2748);
              *(float *)(addr + 0x178 + v1) =
                   *(float *)(addr + 0x178 + v1) -
                   *(float *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x178 + addr) *
                   *(float *)(addr + 0x200 + v1);
              addr = *(int64_t *)(a0 + 0x2748);
              *(float *)(addr + 0x17c + v1) =
                   *(float *)(addr + 0x17c + v1) -
                   *(float *)((int64_t)*(int *)(addr + 0x1f0 + v1) * 0x270 + 0x17c + addr) *
                   *(float *)(addr + 0x200 + v1);
            }
            if (*(char *)(*(int64_t *)(a0 + 0x3568) + 0x5c + v2) == '\x02') {
              *(uint32_t *)(v1 + 0x150 + *(int64_t *)(a0 + 0x2748)) = 0;
              *(uint32_t *)(v1 + 0x14c + *(int64_t *)(a0 + 0x2748)) = 0;
              *(uint32_t *)(v1 + 0x148 + *(int64_t *)(a0 + 0x2748)) = 0;
              s_val35 = s_val35 & 0xffffffff00000000;
              s_val34 = 0;
              *(uint32_t *)(v1 + 0x198 + *(int64_t *)(a0 + 0x2748)) = 0;
              *(uint32_t *)(v1 + 0x194 + *(int64_t *)(a0 + 0x2748)) = 0;
              *(uint32_t *)(v1 + 400 + *(int64_t *)(a0 + 0x2748)) = 0;
              addr = *(int64_t *)(a0 + 0x2748);
              mmd_D3DXMatrixTranslation
                        (&s_val36, -*(float *)(v1 + 0x13c + addr),
                         -*(float *)(v1 + 0x140 + addr), -*(float *)(v1 + 0x144 + addr));
              mmd_D3DXMatrixMultiply((void *)(v1 + 0x7c + *(int64_t *)(a0 + 0x2748)), &s_val36,
                                 &s_val28);
              addr = *(int64_t *)(a0 + 0x2748);
              mmd_D3DXMatrixTranslation
                        (&s_val36, *(float *)(v1 + 0x13c + addr),
                         *(float *)(v1 + 0x140 + addr),*(float *)(v1 + 0x144 + addr));
              mem = (void *)(v1 + 0x7c + *(int64_t *)(a0 + 0x2748));
              mmd_D3DXMatrixMultiply(mem, mem, &s_val36);
              addr = *(int64_t *)(a0 + 0x2748);
              val = *(int *)(addr + 0x38 + v1);
              mem = (void *)(addr + 0x7c + v1);
              obj = (void *)(addr + 0x3c + v1);
              goto L1;
            }
          }
        }
        addr = (int64_t)*(int *)(*(int64_t *)(a0 + 0x3568) + 0x28 + v2) * 0x270;
        memcpy((void *)(addr + 0xfc + *(int64_t *)(a0 + 0x2748)),
               (void *)(addr + 0x3c + *(int64_t *)(a0 + 0x2748)), 0x40);
      }
      flags = (int)v + 1;
      v2 += 0xc0;
      v = (uint64_t)flags;
    } while ((int)flags < *(int *)(a0 + 0x3578));
  }
}
