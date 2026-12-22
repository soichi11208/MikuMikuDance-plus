#include "mmd_unit.h"

uint32_t mmd_bt_427(int64_t self, float *vec)
{
  int val;
  uint32_t u;
  uint32_t flags;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;
  float ft;
  float f0;
  float f1;
  float f2;
  float f3;

  flags = 0xffffffff;
  val = -1;
  ft = vec[0x14];
  if (*(float *)(self + 0x60) < vec[0x14]) {
    val = 0;
    ft = *(float *)(self + 0x60);
  }
  if (*(float *)(self + 0x110) < ft) {
    val = 1;
    ft = *(float *)(self + 0x110);
  }
  if (*(float *)(self + 0x1c0) < ft) {
    val = 2;
    ft = *(float *)(self + 0x1c0);
  }
  if (*(float *)(self + 0x270) <= ft && ft != *(float *)(self + 0x270)) {
    val = 3;
  }
  ft = 0.0;
  f2 = 0.0;
  f1 = 0.0;
  f3 = 0.0;
  if (val != 0) {
    f0 = vec[2] - *(float *)(self + 200);
    fs = *(float *)(self + 0x224) - *(float *)(self + 0x174);
    ft = *(float *)(self + 0x228) - *(float *)(self + 0x178);
    fz = *vec - *(float *)(self + 0xc0);
    fw = vec[1] - *(float *)(self + 0xc4);
    fx = *(float *)(self + 0x220) - *(float *)(self + 0x170);
    fy = ft * fw - fs * f0;
    f0 = f0 * fx - ft * fz;
    ft = fs * fz - fw * fx;
    ft = f0 * f0 + fy * fy + ft * ft;
  }
  if (val != 1) {
    f0 = vec[2] - *(float *)(self + 0x18);
    fs = *(float *)(self + 0x224) - *(float *)(self + 0x174);
    f2 = *(float *)(self + 0x228) - *(float *)(self + 0x178);
    fz = *vec - *(float *)(self + 0x10);
    fw = vec[1] - *(float *)(self + 0x14);
    fx = *(float *)(self + 0x220) - *(float *)(self + 0x170);
    fy = f2 * fw - fs * f0;
    f0 = f0 * fx - f2 * fz;
    f2 = fs * fz - fw * fx;
    f2 = f0 * f0 + fy * fy + f2 * f2;
  }
  if (val != 2) {
    f0 = vec[2] - *(float *)(self + 0x18);
    fs = *(float *)(self + 0x224) - *(float *)(self + 0xc4);
    f1 = *(float *)(self + 0x228) - *(float *)(self + 200);
    fz = *vec - *(float *)(self + 0x10);
    fw = vec[1] - *(float *)(self + 0x14);
    fx = *(float *)(self + 0x220) - *(float *)(self + 0xc0);
    fy = f1 * fw - fs * f0;
    f0 = f0 * fx - f1 * fz;
    f1 = fs * fz - fw * fx;
    f1 = f0 * f0 + fy * fy + f1 * f1;
  }
  if (val != 3) {
    f0 = vec[2] - *(float *)(self + 0x18);
    fs = *(float *)(self + 0x174) - *(float *)(self + 0xc4);
    f3 = *(float *)(self + 0x178) - *(float *)(self + 200);
    fz = *vec - *(float *)(self + 0x10);
    fw = vec[1] - *(float *)(self + 0x14);
    fx = *(float *)(self + 0x170) - *(float *)(self + 0xc0);
    fy = f3 * fw - fs * f0;
    f0 = f0 * fx - f3 * fz;
    f3 = fs * fz - fw * fx;
    f3 = f0 * f0 + fy * fy + f3 * f3;
  }
  fx = (-1e+18f);
  if ((-1e+18f) < mmd_fabs_f(ft)) {
    flags = 0;
    fx = mmd_fabs_f(ft);
  }
  if (fx < mmd_fabs_f(f2)) {
    flags = 1;
    fx = mmd_fabs_f(f2);
  }
  if (fx < mmd_fabs_f(f1)) {
    flags = 2;
    fx = mmd_fabs_f(f1);
  }
  u = 3;
  if (mmd_fabs_f(f3) <= fx) {
    u = flags;
  }
  return u;
}
