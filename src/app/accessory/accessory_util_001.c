#include "mmd_unit.h"

uint64_t mmd_x_material_parse(int arg, char *str, uint64_t *ptr)
{
  unsigned char mmd_stack_frame[0x168] __attribute__((aligned(16)));
  char flag;
  int i;
  char *cur;
  uint32_t extraout_var;
  uint64_t j;
  char *p;
  FILE *_File;
#define s_buf (*((uint8_t (*)[30])(mmd_stack_frame + 0x10)))
#define s_buf0 (*((char (*)[258])(mmd_stack_frame + 0x2e)))

  i = 0;
  if (arg > -1) {
    _File = (FILE *)*ptr;
    do {
      cur = fgets(s_buf0 + 2, 0x100, _File);
      if (cur == NULL) goto L1;
      cur = strstr(s_buf0 + 2, "Material");
      if ((cur != NULL) && (cur[-1] == ' ' || cur[-1] == '\t')) {
        do {
          if (cur - 1 == s_buf0 + 2) {
            i++;
            break;
          }
          p = cur - 2;
          cur--;
        } while (*p == ' ' || *p == '\t');
      }
    } while (i <= arg);
  }
  _File = (FILE *)*ptr;
  do {
    cur = fgets(s_buf0 + 2, 0x100, _File);
    if (cur == NULL) goto L1;
    cur = strstr(s_buf0 + 2, "TextureFilename");
  } while (cur == NULL);
  cur = strstr(cur, "\"");
  if (cur == NULL) {
    fgets(s_buf0 + 2, 0x100, _File);
    cur = s_buf0 + 2;
    if ((s_buf0[2] == '\"' || s_buf0[2] == ' ') || s_buf0[2] == '\t') {
      do {
        flag = cur[1];
        cur++;
      } while ((flag == '\"' || flag == ' ') || flag == '\t');
    }
    j = 0xffffffffffffffff;
    p = s_buf0 + 2;
    do {
      if (j == 0) break;
      j--;
      flag = *p;
      p++;
    } while (flag != '\0');
    p = s_buf0 + ~j + 1;
    flag = *p;
    while (flag != '\"') {
      if (p == s_buf0 + 2) goto L1;
      p--;
      flag = *p;
    }
    *p = '\0';
  } else {
    j = 0xffffffffffffffff;
    cur++;
    p = cur;
    do {
      if (j == 0) break;
      j--;
      flag = *p;
      p++;
    } while (flag != '\0');
    p = cur + (~j - 1);
    flag = *p;
    while (flag != '\"') {
      if (p == cur) goto L1;
      p--;
      flag = *p;
    }
    *p = '\0';
  }
  strcpy_s(str, 0x100, cur);
L1:
  i = fclose(_File);
  return CONCAT44(extraout_var, i) & 0xffffffffffffff00;
}
