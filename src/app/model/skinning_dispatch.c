#include "mmd_unit.h"

#include "mmd_vcomp_native.h"
typedef void mmd_call_v_(void);
typedef void mmd_call_v_pqipq(void *, uint64_t, uint32_t, void *, uint64_t);

void mmd_skinning_dispatch(int64_t a0, float *mmd_abi_arg_1, float *mmd_abi_arg_2, float a3, unsigned char a4)
{
  unsigned char mmd_stack_frame[0x78] __attribute__((aligned(16)));
  void *a1 = (void *)mmd_abi_arg_1;
  void *a2 = (void *)mmd_abi_arg_2;

  uint32_t *ptr;
  uint32_t *node;
  char flag;
  int64_t off;
  int64_t addr;
  uint64_t v;
  int64_t v0;
  int64_t v1;
  int64_t v2;
  int64_t v3;
  int64_t v4;
  uint32_t i;
  int j;
  int k;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float fbuf [2];
  uint64_t in_stack_ffffffffffffff78;
  uint32_t u;
#define s_buf (*((uint8_t (*)[8])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((uint8_t (*)[56])(mmd_stack_frame + 0x18)))

  u = (uint32_t)((uint64_t)in_stack_ffffffffffffff78 >> 0x20);
  if (*(char *)(a0 + 0x3119) != '\0') {
    ft = 0.0;
    if (*(int64_t *)(a0 + 0x2758) != 0) {
      i = 0;
      if (*(int *)(a0 + 0x2234) != 0) {
        v3 = 0;
        do {
          v4 = *(int64_t *)(a0 + 0x2260);
          if (*(char *)(a0 + 0x3ca6) == '\x02') {
            v1 = *(int64_t *)(a0 + 0x2768);
            v0 = (uint64_t)*(uint32_t *)(v3 + v4) * 0xbc;
            *(uint32_t *)(v0 + v1) = *(uint32_t *)(v3 + 4 + v4);
            *(uint32_t *)(v0 + 4 + v1) = *(uint32_t *)(v3 + 8 + v4);
            *(uint32_t *)(v0 + 8 + v1) = *(uint32_t *)(v3 + 0xc + v4);
          } else {
            v = (uint64_t)*(uint32_t *)(v3 + v4);
            v1 = *(int64_t *)(a0 + 0x2760);
            *(uint32_t *)(v1 + v * 0x28) = *(uint32_t *)(v3 + 4 + v4);
            *(uint32_t *)(v1 + 4 + v * 0x28) = *(uint32_t *)(v3 + 8 + v4);
            *(uint32_t *)(v1 + 8 + v * 0x28) = *(uint32_t *)(v3 + 0xc + v4);
          }
          i++;
          v3 += 0x10;
        } while (i < *(uint32_t *)(a0 + 0x2234));
      }
      i = 0;
      if (*(int *)(a0 + 0x2238) != 0) {
        v3 = 0;
        do {
          i++;
          ptr = (uint32_t *)(*(int64_t *)(a0 + 0x2278) + v3);
          node = (uint32_t *)(*(int64_t *)(a0 + 0x2278) + 4 + v3);
          v3 += 0x14;
          *(uint32_t *)((uint64_t)*ptr * 0xbc + 0x18 + *(int64_t *)(a0 + 0x2768)) = *node;
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(*(int64_t *)(a0 + 0x2278) + -0x14 + v3) * 0xbc + 0x1c +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(*(int64_t *)(a0 + 0x2278) + -0xc + v3)
          ;
        } while (i < *(uint32_t *)(a0 + 0x2238));
      }
      i = 0;
      if (*(int *)(a0 + 0x223c) != 0) {
        v3 = 0;
        do {
          i++;
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2280)) * 0xbc + 0x20 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 4 + *(int64_t *)(a0 + 0x2280));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2280)) * 0xbc + 0x30 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 8 + *(int64_t *)(a0 + 0x2280));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2280)) * 0xbc + 0x40 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0xc + *(int64_t *)(a0 + 0x2280));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2280)) * 0xbc + 0x50 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0x10 + *(int64_t *)(a0 + 0x2280))
          ;
          v3 += 0x14;
        } while (i < *(uint32_t *)(a0 + 0x223c));
      }
      i = 0;
      if (*(int *)(a0 + 0x2240) != 0) {
        v3 = 0;
        do {
          i++;
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2288)) * 0xbc + 0x24 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 4 + *(int64_t *)(a0 + 0x2288));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2288)) * 0xbc + 0x34 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 8 + *(int64_t *)(a0 + 0x2288));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2288)) * 0xbc + 0x44 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0xc + *(int64_t *)(a0 + 0x2288));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2288)) * 0xbc + 0x54 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0x10 + *(int64_t *)(a0 + 0x2288))
          ;
          v3 += 0x14;
        } while (i < *(uint32_t *)(a0 + 0x2240));
      }
      i = 0;
      if (*(int *)(a0 + 0x2244) != 0) {
        v3 = 0;
        do {
          i++;
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2290)) * 0xbc + 0x28 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 4 + *(int64_t *)(a0 + 0x2290));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2290)) * 0xbc + 0x38 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 8 + *(int64_t *)(a0 + 0x2290));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2290)) * 0xbc + 0x48 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0xc + *(int64_t *)(a0 + 0x2290));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2290)) * 0xbc + 0x58 +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0x10 + *(int64_t *)(a0 + 0x2290))
          ;
          v3 += 0x14;
        } while (i < *(uint32_t *)(a0 + 0x2244));
      }
      i = 0;
      if (*(int *)(a0 + 0x2248) != 0) {
        v3 = 0;
        do {
          i++;
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2298)) * 0xbc + 0x2c +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 4 + *(int64_t *)(a0 + 0x2298));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2298)) * 0xbc + 0x3c +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 8 + *(int64_t *)(a0 + 0x2298));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2298)) * 0xbc + 0x4c +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0xc + *(int64_t *)(a0 + 0x2298));
          *(uint32_t *)
           ((uint64_t)*(uint32_t *)(v3 + *(int64_t *)(a0 + 0x2298)) * 0xbc + 0x5c +
           *(int64_t *)(a0 + 0x2768)) = *(uint32_t *)(v3 + 0x10 + *(int64_t *)(a0 + 0x2298))
          ;
          v3 += 0x14;
        } while (i < *(uint32_t *)(a0 + 0x2248));
      }
      if (*(char *)(a0 + 0x3ca6) == '\x02') {
        k = 0;
        if (0 < *(int *)(a0 + 0x310c)) {
          v3 = *(int64_t *)(a0 + 0x2758);
          v4 = 0;
          do {
            if (*(float *)(v3 + 0x38 + v4) != 0.0) {
              flag = *(char *)(v3 + 0x61 + v4);
              if (flag == '\0') {
                j = 0;
                if (0 < *(int *)(v3 + 0x58 + v4)) {
                  v1 = 0;
                  do {
                    v0 = (int64_t)
                            *(int *)(v1 + *(int64_t *)
                                              (*(int64_t *)(a0 + 0x2758) + 0x78 + v4)) * 0xc0;
                    if (*(char *)(v0 + 0x61 + *(int64_t *)(a0 + 0x2758)) == '\x01') {
                      i = 0;
                      if (*(int *)(v0 + 0x3c + v3) != 0) {
                        v3 = 0;
                        do {
                          off = *(int64_t *)(a0 + 0x2758);
                          i++;
                          addr = *(int64_t *)(v0 + 0x68 + off);
                          v3 += 0x10;
                          v2 = (uint64_t)*(uint32_t *)(addr + -0x10 + v3) * 0xbc;
                          *(float *)(v2 + *(int64_t *)(a0 + 0x2768)) =
                               *(float *)(addr + -0xc + v3) * *(float *)(off + 0x38 + v4)
                               * *(float *)(*(int64_t *)(off + 0x78 + v4) + 4 + v1) +
                               *(float *)(v2 + *(int64_t *)(a0 + 0x2768));
                          off = *(int64_t *)(a0 + 0x2758);
                          addr = *(int64_t *)(v0 + 0x68 + off);
                          v2 = (uint64_t)*(uint32_t *)(addr + -0x10 + v3) * 0xbc;
                          *(float *)(v2 + 4 + *(int64_t *)(a0 + 0x2768)) =
                               *(float *)(addr - 8 + v3) * *(float *)(off + 0x38 + v4) *
                               *(float *)(*(int64_t *)(off + 0x78 + v4) + 4 + v1) +
                               *(float *)(v2 + 4 + *(int64_t *)(a0 + 0x2768));
                          off = *(int64_t *)(a0 + 0x2758);
                          addr = *(int64_t *)(v0 + 0x68 + off);
                          v2 = (uint64_t)*(uint32_t *)(addr + -0x10 + v3) * 0xbc;
                          *(float *)(v2 + 8 + *(int64_t *)(a0 + 0x2768)) =
                               *(float *)(addr - 4 + v3) * *(float *)(off + 0x38 + v4) *
                               *(float *)(*(int64_t *)(off + 0x78 + v4) + 4 + v1) +
                               *(float *)(v2 + 8 + *(int64_t *)(a0 + 0x2768));
                        } while (i < *(uint32_t *)(v0 + 0x3c + *(int64_t *)(a0 + 0x2758)));
                      }
                    } else {
                      flag = *(char *)(v0 + 0x61 + v3);
                      if (flag == '\x03') {
                        i = 0;
                        if (*(int *)(v0 + 0x40 + v3) != 0) {
                          v3 = 0;
                          do {
                            off = *(int64_t *)(a0 + 0x2758);
                            i++;
                            addr = *(int64_t *)(off + 0x80 + v0);
                            v3 += 0x14;
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x18 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(off + 0x38 + v4) *
                                 *(float *)(addr + -0x10 + v3) *
                                 *(float *)(*(int64_t *)(off + 0x78 + v4) + 4 + v1) +
                                 *(float *)(v2 + 0x18 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(off + 0x80 + v0);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x1c + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(off + 0x38 + v4) *
                                 *(float *)(addr + -0xc + v3) *
                                 *(float *)(*(int64_t *)(off + 0x78 + v4) + 4 + v1) +
                                 *(float *)(v2 + 0x1c + *(int64_t *)(a0 + 0x2768));
                          } while (i < *(uint32_t *)(v0 + 0x40 + *(int64_t *)(a0 + 0x2758)));
                        }
                      } else if (flag == '\x04') {
                        i = 0;
                        if (*(int *)(v0 + 0x44 + v3) != 0) {
                          v3 = 0;
                          do {
                            off = *(int64_t *)(a0 + 0x2758);
                            i++;
                            addr = *(int64_t *)(v0 + 0x88 + off);
                            v3 += 0x14;
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x20 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) *
                                 *(float *)(addr + -0x10 + v3) *
                                 *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x20 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x88 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x30 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) *
                                 *(float *)(addr + -0xc + v3) *
                                 *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x30 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x88 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x40 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) * *(float *)(addr - 8 + v3)
                                 * *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x40 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x88 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x50 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) * *(float *)(addr - 4 + v3)
                                 * *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x50 + *(int64_t *)(a0 + 0x2768));
                          } while (i < *(uint32_t *)(v0 + 0x44 + *(int64_t *)(a0 + 0x2758)));
                        }
                      } else if (flag == '\x05') {
                        i = 0;
                        if (*(int *)(v0 + 0x48 + v3) != 0) {
                          v3 = 0;
                          do {
                            off = *(int64_t *)(a0 + 0x2758);
                            i++;
                            addr = *(int64_t *)(v0 + 0x90 + off);
                            v3 += 0x14;
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x24 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) *
                                 *(float *)(addr + -0x10 + v3) *
                                 *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x24 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x90 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x34 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) *
                                 *(float *)(addr + -0xc + v3) *
                                 *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x34 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x90 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x44 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) * *(float *)(addr - 8 + v3)
                                 * *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x44 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x90 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x54 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) * *(float *)(addr - 4 + v3)
                                 * *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x54 + *(int64_t *)(a0 + 0x2768));
                          } while (i < *(uint32_t *)(v0 + 0x48 + *(int64_t *)(a0 + 0x2758)));
                        }
                      } else if (flag == '\x06') {
                        i = 0;
                        if (*(int *)(v0 + 0x4c + v3) != 0) {
                          v3 = 0;
                          do {
                            off = *(int64_t *)(a0 + 0x2758);
                            i++;
                            addr = *(int64_t *)(v0 + 0x98 + off);
                            v3 += 0x14;
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x28 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) *
                                 *(float *)(addr + -0x10 + v3) *
                                 *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x28 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x98 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x38 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) *
                                 *(float *)(addr + -0xc + v3) *
                                 *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x38 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x98 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x48 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) * *(float *)(addr - 8 + v3)
                                 * *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x48 + *(int64_t *)(a0 + 0x2768));
                            off = *(int64_t *)(a0 + 0x2758);
                            addr = *(int64_t *)(v0 + 0x98 + off);
                            v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                            *(float *)(v2 + 0x58 + *(int64_t *)(a0 + 0x2768)) =
                                 *(float *)(v4 + 0x38 + off) * *(float *)(addr - 4 + v3)
                                 * *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                                 *(float *)(v2 + 0x58 + *(int64_t *)(a0 + 0x2768));
                          } while (i < *(uint32_t *)(v0 + 0x4c + *(int64_t *)(a0 + 0x2758)));
                        }
                      } else if ((flag == '\a') && (i = 0, *(int *)(v0 + 0x50 + v3) != 0)
                              ) {
                        v3 = 0;
                        do {
                          off = *(int64_t *)(a0 + 0x2758);
                          i++;
                          addr = *(int64_t *)(v0 + 0xa0 + off);
                          v3 += 0x14;
                          v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                          *(float *)(v2 + 0x2c + *(int64_t *)(a0 + 0x2768)) =
                               *(float *)(v4 + 0x38 + off) *
                               *(float *)(addr + -0x10 + v3) *
                               *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                               *(float *)(v2 + 0x2c + *(int64_t *)(a0 + 0x2768));
                          off = *(int64_t *)(a0 + 0x2758);
                          addr = *(int64_t *)(v0 + 0xa0 + off);
                          v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                          *(float *)(v2 + 0x3c + *(int64_t *)(a0 + 0x2768)) =
                               *(float *)(v4 + 0x38 + off) * *(float *)(addr + -0xc + v3)
                               * *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                               *(float *)(v2 + 0x3c + *(int64_t *)(a0 + 0x2768));
                          off = *(int64_t *)(a0 + 0x2758);
                          addr = *(int64_t *)(v0 + 0xa0 + off);
                          v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                          *(float *)(v2 + 0x4c + *(int64_t *)(a0 + 0x2768)) =
                               *(float *)(v4 + 0x38 + off) * *(float *)(addr - 8 + v3) *
                               *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                               *(float *)(v2 + 0x4c + *(int64_t *)(a0 + 0x2768));
                          off = *(int64_t *)(a0 + 0x2758);
                          addr = *(int64_t *)(v0 + 0xa0 + off);
                          v2 = (uint64_t)*(uint32_t *)(addr + -0x14 + v3) * 0xbc;
                          *(float *)(v2 + 0x5c + *(int64_t *)(a0 + 0x2768)) =
                               *(float *)(v4 + 0x38 + off) * *(float *)(addr - 4 + v3) *
                               *(float *)(*(int64_t *)(v4 + 0x78 + off) + 4 + v1) +
                               *(float *)(v2 + 0x5c + *(int64_t *)(a0 + 0x2768));
                        } while (i < *(uint32_t *)(v0 + 0x50 + *(int64_t *)(a0 + 0x2758)));
                      }
                    }
                    v3 = *(int64_t *)(a0 + 0x2758);
                    j++;
                    v1 += 8;
                  } while (j < *(int *)(v3 + 0x58 + v4));
                }
              } else if (flag == '\x01') {
                i = 0;
                if (*(int *)(v3 + 0x3c + v4) != 0) {
                  v1 = 0;
                  do {
                    i++;
                    v3 = *(int64_t *)(v4 + 0x68 + *(int64_t *)(a0 + 0x2758));
                    v1 += 0x10;
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x10 + v1) * 0xbc;
                    *(float *)(v0 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0xc + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x68 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x10 + v1) * 0xbc;
                    *(float *)(v0 + 4 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 - 8 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 4 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x68 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x10 + v1) * 0xbc;
                    *(float *)(v0 + 8 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 - 4 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 8 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(a0 + 0x2758);
                  } while (i < *(uint32_t *)(v3 + 0x3c + v4));
                }
              } else if (flag == '\x03') {
                i = 0;
                if (*(int *)(v3 + 0x40 + v4) != 0) {
                  v1 = 0;
                  do {
                    i++;
                    v3 = *(int64_t *)(v4 + 0x80 + *(int64_t *)(a0 + 0x2758));
                    v1 += 0x14;
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x18 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0x10 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x18 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x80 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x1c + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0xc + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x1c + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(a0 + 0x2758);
                  } while (i < *(uint32_t *)(v3 + 0x40 + v4));
                }
              } else if (flag == '\x04') {
                i = 0;
                if (*(int *)(v3 + 0x44 + v4) != 0) {
                  v1 = 0;
                  do {
                    i++;
                    v3 = *(int64_t *)(v4 + 0x88 + *(int64_t *)(a0 + 0x2758));
                    v1 += 0x14;
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x20 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0x10 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x20 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x88 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x30 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0xc + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x30 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x88 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x40 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 - 8 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x40 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x88 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x50 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) *
                         *(float *)(v3 - 4 + v1) +
                         *(float *)(v0 + 0x50 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(a0 + 0x2758);
                  } while (i < *(uint32_t *)(v3 + 0x44 + v4));
                }
              } else if (flag == '\x05') {
                i = 0;
                if (*(int *)(v3 + 0x48 + v4) != 0) {
                  v1 = 0;
                  do {
                    i++;
                    v3 = *(int64_t *)(v4 + 0x90 + *(int64_t *)(a0 + 0x2758));
                    v1 += 0x14;
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x24 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0x10 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x24 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x90 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x34 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0xc + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x34 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x90 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x44 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 - 8 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x44 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x90 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x54 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 - 4 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x54 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(a0 + 0x2758);
                  } while (i < *(uint32_t *)(v3 + 0x48 + v4));
                }
              } else if (flag == '\x06') {
                i = 0;
                if (*(int *)(v3 + 0x4c + v4) != 0) {
                  v1 = 0;
                  do {
                    i++;
                    v3 = *(int64_t *)(v4 + 0x98 + *(int64_t *)(a0 + 0x2758));
                    v1 += 0x14;
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x28 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0x10 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x28 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x98 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x38 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 + -0xc + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x38 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x98 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x48 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 - 8 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x48 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(v4 + 0x98 + *(int64_t *)(a0 + 0x2758));
                    v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                    *(float *)(v0 + 0x58 + *(int64_t *)(a0 + 0x2768)) =
                         *(float *)(v3 - 4 + v1) *
                         *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                         *(float *)(v0 + 0x58 + *(int64_t *)(a0 + 0x2768));
                    v3 = *(int64_t *)(a0 + 0x2758);
                  } while (i < *(uint32_t *)(v3 + 0x4c + v4));
                }
              } else if ((flag == '\a') && (i = 0, *(int *)(v3 + 0x50 + v4) != 0)) {
                v1 = 0;
                do {
                  i++;
                  v3 = *(int64_t *)(v4 + 0xa0 + *(int64_t *)(a0 + 0x2758));
                  v1 += 0x14;
                  v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                  *(float *)(v0 + 0x2c + *(int64_t *)(a0 + 0x2768)) =
                       *(float *)(v3 + -0x10 + v1) *
                       *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                       *(float *)(v0 + 0x2c + *(int64_t *)(a0 + 0x2768));
                  v3 = *(int64_t *)(v4 + 0xa0 + *(int64_t *)(a0 + 0x2758));
                  v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                  *(float *)(v0 + 0x3c + *(int64_t *)(a0 + 0x2768)) =
                       *(float *)(v3 + -0xc + v1) *
                       *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                       *(float *)(v0 + 0x3c + *(int64_t *)(a0 + 0x2768));
                  v3 = *(int64_t *)(v4 + 0xa0 + *(int64_t *)(a0 + 0x2758));
                  v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                  *(float *)(v0 + 0x4c + *(int64_t *)(a0 + 0x2768)) =
                       *(float *)(v3 - 8 + v1) *
                       *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                       *(float *)(v0 + 0x4c + *(int64_t *)(a0 + 0x2768));
                  v3 = *(int64_t *)(v4 + 0xa0 + *(int64_t *)(a0 + 0x2758));
                  v0 = (uint64_t)*(uint32_t *)(v3 + -0x14 + v1) * 0xbc;
                  *(float *)(v0 + 0x5c + *(int64_t *)(a0 + 0x2768)) =
                       *(float *)(v3 - 4 + v1) *
                       *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                       *(float *)(v0 + 0x5c + *(int64_t *)(a0 + 0x2768));
                  v3 = *(int64_t *)(a0 + 0x2758);
                } while (i < *(uint32_t *)(v3 + 0x50 + v4));
              }
            }
            k++;
            v4 += 0xc0;
          } while (k < *(int *)(a0 + 0x310c));
        }
      } else {
        k = 1;
        if (1 < *(int *)(a0 + 0x310c)) {
          v3 = *(int64_t *)(a0 + 0x2758);
          v4 = 0xc0;
          do {
            if ((*(float *)(v4 + 0x38 + v3) != 0.0) &&
               (i = 0, *(int *)(v4 + 0x3c + v3) != 0)) {
              v1 = 0;
              do {
                i++;
                v1 += 0x10;
                v3 = *(int64_t *)(v4 + 0x68 + *(int64_t *)(a0 + 0x2758));
                v = (uint64_t)*(uint32_t *)(v3 + -0x10 + v1);
                *(float *)(*(int64_t *)(a0 + 0x2760) + v * 0x28) =
                     *(float *)(v3 + -0xc + v1) *
                     *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                     *(float *)(*(int64_t *)(a0 + 0x2760) + v * 0x28);
                v3 = *(int64_t *)(v4 + 0x68 + *(int64_t *)(a0 + 0x2758));
                v = (uint64_t)*(uint32_t *)(v3 + -0x10 + v1);
                *(float *)(*(int64_t *)(a0 + 0x2760) + 4 + v * 0x28) =
                     *(float *)(v3 - 8 + v1) *
                     *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                     *(float *)(*(int64_t *)(a0 + 0x2760) + 4 + v * 0x28);
                v3 = *(int64_t *)(v4 + 0x68 + *(int64_t *)(a0 + 0x2758));
                v = (uint64_t)*(uint32_t *)(v3 + -0x10 + v1);
                *(float *)(*(int64_t *)(a0 + 0x2760) + 8 + v * 0x28) =
                     *(float *)(v3 - 4 + v1) *
                     *(float *)(v4 + 0x38 + *(int64_t *)(a0 + 0x2758)) +
                     *(float *)(*(int64_t *)(a0 + 0x2760) + 8 + v * 0x28);
                v3 = *(int64_t *)(a0 + 0x2758);
              } while (i < *(uint32_t *)(v4 + 0x3c + v3));
            }
            k++;
            v4 += 0xc0;
          } while (k < *(int *)(a0 + 0x310c));
        }
      }
    }
    k = *(int *)(a0 + 8);
    if (k != 0) {
      if (*(int *)(a0 + 0x3110) < 2) {
        if (*(int *)(a0 + 0x3110) == 1) {
          v3 = *(int64_t *)(a0 + 0x2748);
          fz = *(float *)(v3 + 0x140);
          fx = *(float *)(v3 + 0x13c);
          fy = *(float *)(v3 + 0x144);
          ft = fx * *(float *)(v3 + 0x3c) + fz * *(float *)(v3 + 0x4c) +
                   fy * *(float *)(v3 + 0x5c) + *(float *)(v3 + 0x6c);
          fw = fx * *(float *)(v3 + 0x40) + fz * *(float *)(v3 + 0x50) +
                   fy * *(float *)(v3 + 0x60) + *(float *)(v3 + 0x70);
          fs = fx * *(float *)(v3 + 0x44) + fz * *(float *)(v3 + 0x54) +
                   fy * *(float *)(v3 + 100) + *(float *)(v3 + 0x74);
          fz = fx * *(float *)(v3 + 0x48) + fz * *(float *)(v3 + 0x58) +
                   fy * *(float *)(v3 + 0x68) + *(float *)(v3 + 0x78);
        } else {
          fz = 1.0;
          fs = 0.0;
          fw = 0.0;
        }
      } else {
        v3 = *(int64_t *)(a0 + 0x2748);
        fz = *(float *)(v3 + 0x3b0);
        fx = *(float *)(v3 + 0x3ac);
        fy = *(float *)(v3 + 0x3b4);
        ft = fx * *(float *)(v3 + 0x2ac) + fz * *(float *)(v3 + 700) +
                 fy * *(float *)(v3 + 0x2cc) + *(float *)(v3 + 0x2dc);
        fw = fx * *(float *)(v3 + 0x2b0) + fz * *(float *)(v3 + 0x2c0) +
                 fy * *(float *)(v3 + 0x2d0) + *(float *)(v3 + 0x2e0);
        fs = fx * *(float *)(v3 + 0x2b4) + fz * *(float *)(v3 + 0x2c4) +
                 fy * *(float *)(v3 + 0x2d4) + *(float *)(v3 + 0x2e4);
        fz = fx * *(float *)(v3 + 0x2b8) + fz * *(float *)(v3 + 0x2c8) +
                 fy * *(float *)(v3 + 0x2d8) + *(float *)(v3 + 0x2e8);
      }
      fy = (fw * *(float *)((int64_t)a1 + 0x10) + ft * *(float *)a1 +
                fs * *(float *)((int64_t)a1 + 0x20) + fz * *(float *)((int64_t)a1 + 0x30))
               - *(float *)a2;
      fx = (fw * *(float *)((int64_t)a1 + 0x14) + ft * *(float *)((int64_t)a1 + 4) +
                fs * *(float *)((int64_t)a1 + 0x24) + fz * *(float *)((int64_t)a1 + 0x34))
               - *(float *)((int64_t)a2 + 4);
      ft = (fw * *(float *)((int64_t)a1 + 0x18) + ft * *(float *)((int64_t)a1 + 8) +
                fs * *(float *)((int64_t)a1 + 0x28) + fz * *(float *)((int64_t)a1 + 0x38))
               - *(float *)((int64_t)a2 + 8);
      ft = sqrtf(fy * fy + fx * fx + ft * ft);
      flag = *(char *)(a0 + 0x21f1);
      fbuf[0] = ft * 4.5e-05 * (a3 * 0.6 + 1.0) * *(float *)(a0 + 0x355c);
      if (flag == '\0') {
        v = (uint64_t)u << 0x20;
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x10) + 0x58))
                  (*(int64_t **)(a0 + 0x10), 0, k << 5, s_buf, v);
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x18) + 0x58))
                  (*(int64_t **)(a0 + 0x18), 0, *(int *)(a0 + 8) << 4, s_buf0,
                   v & 0xffffffff00000000);
        mmd_vcomp_fork(1, 5, (mmd_vcomp_worker5)mmd_skinning_worker_default, s_buf0, s_buf, fbuf, &a4, (void *)a0);
      } else if (flag == '\x01') {
        v = (uint64_t)u << 0x20;
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x10) + 0x58))
                  (*(int64_t **)(a0 + 0x10), 0, k * 0x30, s_buf0, v);
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x18) + 0x58))
                  (*(int64_t **)(a0 + 0x18), 0, *(int *)(a0 + 8) << 4, s_buf,
                   v & 0xffffffff00000000);
        mmd_vcomp_fork(1, 5, (mmd_vcomp_worker5)mmd_skinning_worker_sdef, s_buf, s_buf0, fbuf, &a4, (void *)a0);
      } else if (flag == '\x02') {
        v = (uint64_t)u << 0x20;
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x10) + 0x58))
                  (*(int64_t **)(a0 + 0x10), 0, k << 6, s_buf0, v);
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x18) + 0x58))
                  (*(int64_t **)(a0 + 0x18), 0, *(int *)(a0 + 8) << 4, s_buf,
                   v & 0xffffffff00000000);
        mmd_vcomp_fork(1, 5, (mmd_vcomp_worker5)mmd_skinning_worker_bdef4, s_buf, s_buf0, fbuf, &a4, (void *)a0);
      } else if (flag == '\x03') {
        v = (uint64_t)u << 0x20;
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x10) + 0x58))
                  (*(int64_t **)(a0 + 0x10), 0, k * 0x50, s_buf0, v);
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x18) + 0x58))
                  (*(int64_t **)(a0 + 0x18), 0, *(int *)(a0 + 8) << 4, s_buf,
                   v & 0xffffffff00000000);
        mmd_vcomp_fork(1, 5, (mmd_vcomp_worker5)mmd_skinning_worker_edge, s_buf, s_buf0, fbuf, &a4, (void *)a0);
      } else {
        if (flag != '\x04') {
          return;
        }
        v = (uint64_t)u << 0x20;
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x10) + 0x58))
                  (*(int64_t **)(a0 + 0x10), 0, k * 0x60, s_buf0, v);
        (**(mmd_call_v_pqipq **)(**(int64_t **)(a0 + 0x18) + 0x58))
                  (*(int64_t **)(a0 + 0x18), 0, *(int *)(a0 + 8) << 4, s_buf,
                   v & 0xffffffff00000000);
        mmd_vcomp_fork(1, 5, (mmd_vcomp_worker5)mmd_skinning_worker_morph, s_buf, s_buf0, fbuf, &a4, (void *)a0);
      }
      (*(void (**)(void *))((char *)**(void ***)(a0 + 0x10) + 0x60))(*(void **)(a0 + 0x10));
      (*(void (**)(void *))((char *)**(void ***)(a0 + 0x18) + 0x60))(*(void **)(a0 + 0x18));
    }
  }
}
