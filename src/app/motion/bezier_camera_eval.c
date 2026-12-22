#include "mmd_unit.h"

float mmd_bezier_camera_eval(int64_t a0, int a1, int a2, float a3)
{
  int64_t off;
  int val;
  int64_t addr;
  int64_t v;
  float fx;
  float fy;
  float fz;
  float fw;
  float fs;

  off = *(int64_t *)(a0 + 0x3d0);
  val = 0;
  addr = (int64_t)(int)a1;
  v = (int64_t)(int)a2 * 0x54;
  if (*(char *)(v + addr + 0x34 + off) != *(char *)(v + addr + 0x3a + off) ||
      *(char *)(v + addr + 0x28 + off) != *(char *)(v + addr + 0x2e + off)) {
    fz = 0x1.0p-1f;
    fy = 0x1.0p-1f;
    fw = (float)(int)*(char *)(v + addr + 0x28 + off) / 0x1.fcp6f;
    fs = (float)(int)*(char *)(v + addr + 0x34 + off) / 0x1.fcp6f;
    do {
      fy = fy * 0x1.0p-1f;
      fx = (0x1.0p0f - fz) * 0x1.8p1f;
      fx = fx * (0x1.0p0f - fz) * fz * fw + fx * fz * fz * fs +
              fz * fz * fz;
      if (a3 == fx) break;
      if (a3 <= fx) {
        fz = fz - fy;
      } else {
        fz = fz + fy;
      }
      fy = fy * 0x1.0p-1f;
      fx = (0x1.0p0f - fz) * 0x1.8p1f;
      fx = fx * (0x1.0p0f - fz) * fz * fw + fx * fz * fz * fs +
              fz * fz * fz;
      if (a3 == fx) break;
      if (a3 <= fx) {
        fz = fz - fy;
      } else {
        fz = fz + fy;
      }
      fy = fy * 0x1.0p-1f;
      fx = (0x1.0p0f - fz) * 0x1.8p1f;
      fx = fx * (0x1.0p0f - fz) * fz * fw + fx * fz * fz * fs +
              fz * fz * fz;
      if (a3 == fx) break;
      if (a3 <= fx) {
        fz = fz - fy;
      } else {
        fz = fz + fy;
      }
      fy = fy * 0x1.0p-1f;
      fx = (0x1.0p0f - fz) * 0x1.8p1f;
      fx = fx * (0x1.0p0f - fz) * fz * fw + fx * fz * fz * fs +
              fz * fz * fz;
      if (a3 == fx) break;
      if (a3 <= fx) {
        fz = fz - fy;
      } else {
        fz = fz + fy;
      }
      fy = fy * 0x1.0p-1f;
      fx = (0x1.0p0f - fz) * 0x1.8p1f;
      fx = fx * (0x1.0p0f - fz) * fz * fw + fx * fz * fz * fs +
              fz * fz * fz;
      if (a3 == fx) break;
      if (a3 <= fx) {
        fz = fz - fy;
      } else {
        fz = fz + fy;
      }
      fy = fy * 0x1.0p-1f;
      fx = (0x1.0p0f - fz) * 0x1.8p1f;
      fx = fx * (0x1.0p0f - fz) * fz * fw + fx * fz * fz * fs +
              fz * fz * fz;
      if (a3 == fx) break;
      if (a3 <= fx) {
        fz = fz - fy;
      } else {
        fz = fz + fy;
      }
      val += 6;
    } while (val < 0xc);
    fy = (0x1.0p0f - fz) * 0x1.8p1f;
    a3 = (fy * (0x1.0p0f - fz) * fz * (float)(int)*(char *)(v + addr + 0x2e + off)) /
         0x1.fcp6f + (fy * fz * fz * (float)(int)*(char *)(v + addr + 0x3a + off)) /
                 0x1.fcp6f + fz * fz * fz;
  }
  return a3;
}
