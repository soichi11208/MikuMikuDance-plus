#include "mmd_unit.h"

#define BONE_RECORD_STRIDE 0x270

uint64_t mmd_vpd_save(int64_t app, wchar_t *wpath)
{
  FILE *fp = NULL;
  _wfopen_s(&fp, wpath, L"wt");
  fprintf(fp, "Vocaloid Pose Data file\n\n");

  uint8_t active_idx = *(uint8_t *)(app + 0x13e0);
  int64_t model = *(int64_t *)(app + MMD_OFF_MODEL_ARRAY + (uint64_t)active_idx * 8);
  fprintf(fp, &DAT_14012fdf0, model + 0x22c0);

  int bone_total = *(int *)(model + 0x3110);
  const char *selected = *(const char **)(model + 0x3120);
  int selected_count = 0;
  for (int i = 0; i < bone_total; i++) {
    if (selected[i] != '\0') {
      selected_count++;
    }
  }
  fprintf(fp, &DAT_14012fe10, (uint64_t)(uint32_t)selected_count);

  int written = 0;
  for (int i = 0; i < bone_total; i++) {
    if (selected[i] == '\0') {
      continue;
    }
    int64_t bones = *(int64_t *)(model + 0x2748);
    int64_t bone = bones + (int64_t)i * BONE_RECORD_STRIDE;

    fprintf(fp, "Bone%d{%s\n", (uint64_t)(uint32_t)written, (const char *)bone);
    written++;

    uint8_t use_phys = *(uint8_t *)(bone + 0x1f4) &
                       (*(char *)(bone + 0x1f5) == '\0' && *(int *)(app + 0xa1d4c) > 1);
    const float *trans = use_phys ? (const float *)(bone + 0x190) : (const float *)(bone + 0x148);
    const float *quat  = use_phys ? (const float *)(bone + 0x19c) : (const float *)(bone + 0x154);

    fprintf(fp, "  %f,%f,%f;\t\t\t\t// trans x,y,z\n",
            (double)trans[0], (double)trans[1], (double)trans[2]);
    fprintf(fp, "  %f,%f,%f,%f;\t\t// Quaternion x,y,z,w\n",
            (double)quat[0], (double)quat[1], (double)quat[2], (double)quat[3]);
    fprintf(fp, "}\n\n");
  }

  fclose(fp);
  return 0;
}
