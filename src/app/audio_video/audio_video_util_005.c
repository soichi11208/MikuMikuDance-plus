#include "mmd_unit.h"

#define UNK_1401325e8 (*(char *)0x101325e8ULL)
#define UNK_1401325f0 (*(char *)0x101325f0ULL)
#define UNK_140132600 (*(char *)0x10132600ULL)
#define UNK_140132618 (*(char *)0x10132618ULL)
#define UNK_140132628 (*(char *)0x10132628ULL)
#define UNK_140132648 (*(char *)0x10132648ULL)
#define UNK_140132650 (*(char *)0x10132650ULL)
#define UNK_140132670 (*(char *)0x10132670ULL)

uint8_t mmd_wav_open(void *a0, void *a1, void *a2)
{
  unsigned char mmd_stack_frame[0x68] __attribute__((aligned(16)));
  uint8_t flag;
  int val;
  uint32_t u;
  void *mem;
  void *obj;
  uint64_t off;
  int64_t addr;
  int count;
  uint8_t *str;
  char ok;
  int ret;
  char ch;
  int n;
  int n0;
  int n1;
  uint32_t flags;
  int64_t i;
  int j;
  char b0;
  bool b1;
#define s_val0 (*((char *)(mmd_stack_frame + 0x8)))
#define s_val1 (*((char *)(mmd_stack_frame + 0x9)))
#define s_val2 (*((char *)(mmd_stack_frame + 0xa)))
#define s_val3 (*((char *)(mmd_stack_frame + 0xb)))

  if (*(int64_t *)((int64_t)a0 + 0x48) != 0) {
    mmd_wav_close((uint64_t)a0);
  }
  *(uint64_t *)((int64_t)a0 + 0x30) = 0;
  *(uint64_t *)((int64_t)a0 + 0x38) = 0;
  *(uint16_t *)((int64_t)a0 + 0x40) = 0;
  mmd_pmm_path_search(a2, a1);
  wcscpy_s((void *)((int64_t)a0 + 0x50), 0x100, (void *)((int64_t)a2 + 0xbd0));
  _wfopen_s((void *)((int64_t)a0 + 0x48), (void *)((int64_t)a0 + 0x50), &UNK_1401325e8);
  if (*(void **)((int64_t)a0 + 0x48) == NULL) {
    if (*(char *)((int64_t)a0 + 0x284) == '\0') {
      MessageBoxA(*(void **)((int64_t)a0 + 0x18), &UNK_140132628, &UNK_140132618, 0);
      flag = '\0';
    } else {
      MessageBoxA(*(void **)((int64_t)a0 + 0x18), &UNK_140132600, &UNK_1401325f0, 0);
      flag = '\0';
    }
  } else {
    fread(&s_val0, 4, 1, *(void **)((int64_t)a0 + 0x48));
    if ((((s_val0 == 'R') && (s_val1 == 'I')) && (s_val2 == 'F')) && (s_val3 == 'F')) {
      fseek(*(void **)((int64_t)a0 + 0x48), 0x10, 1);
      fread(&s_val0, 2, 1, *(void **)((int64_t)a0 + 0x48));
      if ((s_val0 == '\x01') && (s_val1 == '\0')) {
        *(uint64_t *)((int64_t)a0 + 0x30) = 0;
        *(uint64_t *)((int64_t)a0 + 0x38) = 0;
        *(uint16_t *)((int64_t)a0 + 0x30) = 1;
        *(uint16_t *)((int64_t)a0 + 0x40) = 0x12;
        fread((void *)((int64_t)a0 + 0x32), 2, 1, *(void **)((int64_t)a0 + 0x48));
        fread((void *)((int64_t)a0 + 0x34), 4, 1, *(void **)((int64_t)a0 + 0x48));
        fread((void *)((int64_t)a0 + 0x38), 4, 1, *(void **)((int64_t)a0 + 0x48));
        fread((void *)((int64_t)a0 + 0x3c), 2, 1, *(void **)((int64_t)a0 + 0x48));
        fread((void *)((int64_t)a0 + 0x3e), 2, 1, *(void **)((int64_t)a0 + 0x48));
        mmd_av_004((uint64_t)a0, *(void **)((int64_t)a0 + 0x48));
        j = 0;
        *(int *)((int64_t)a0 + 0x250) = *(int *)((int64_t)a0 + 0x38) * 2;
        mem = CreateFileW(a1, 0x80000000, 1, NULL, 3, 0x80, NULL);
        *(void **)((int64_t)a0 + 0x270) = mem;
        SetFilePointer(mem, *(uint32_t *)((int64_t)a0 + 0x268), NULL, 0);
        fclose(*(void **)((int64_t)a0 + 0x48));
        *(uint64_t *)((int64_t)a0 + 0x48) = 0;
        if (*(int64_t *)((int64_t)a0 + 0x270) == 0) {
          flag = '\0';
        } else {
          if (*(void **)a0 != NULL) {
            free(*(void **)a0);
          }
          if (*(void **)((int64_t)a0 + 8) != NULL) {
            free(*(void **)((int64_t)a0 + 8));
          }
          flags = (int)((((float)*(uint32_t *)((int64_t)a0 + 0x38) * 0.033333) / 13.0) /
                       (float)*(uint16_t *)((int64_t)a0 + 0x3c)) *
                  (uint32_t)*(uint16_t *)((int64_t)a0 + 0x3c);
          mem = malloc((int64_t)(int)flags);
          memset(mem, 0, (int64_t)(int)flags);
          val = *(int *)((int64_t)a0 + 0x260) / (int)flags + 1;
          *(int *)((int64_t)a0 + 0x280) = val;
          obj = malloc((int64_t)val);
          *(void **)a0 = obj;
          memset(obj, 0, (int64_t)val);
          val = *(int *)((int64_t)a0 + 0x280);
          obj = malloc((int64_t)val);
          *(void **)((int64_t)a0 + 8) = obj;
          memset(obj, 0, (int64_t)val);
          if (*(short *)((int64_t)a0 + 0x32) == 1) {
            b0 = *(short *)((int64_t)a0 + 0x3c) != 1;
          } else {
            b0 = (*(short *)((int64_t)a0 + 0x3c) != 2) + '\x02';
          }
          i = 0;
          val = 0;
          if (0 < *(int *)((int64_t)a0 + 0x280)) {
            do {
              u = (uint32_t)((int)(int64_t)
                                  (((float)j / 390.0) * (float)*(uint32_t *)((int64_t)a0 + 0x38))
                            - val) / (uint32_t)*(uint16_t *)((int64_t)a0 + 0x3c);
              if ((int)u > 0) {
                u = *(uint16_t *)((int64_t)a0 + 0x3c) * u;
                off = mmd_wav_read((uint64_t)a0, mem, u);
                if ((char)off == '\0') {
                  *(int *)((int64_t)a0 + 0x27c) = *(int *)((int64_t)a0 + 0x27c) + 1;
                }
                val = val + u;
              }
              off = mmd_wav_read((uint64_t)a0, mem, flags);
              b1 = (char)off == '\0';
              if (b1) {
                *(int *)((int64_t)a0 + 0x27c) = *(int *)((int64_t)a0 + 0x27c) + 1;
              }
              val = val + flags;
              ret = 0;
              n = 0;
              n0 = 0;
              if ((int)flags > 0) {
                ret = 0;
                do {
                  if (b0 == '\x03') {
                    addr = (int64_t)n0;
                    count = *(char *)(addr + 1 + (int64_t)mem) * 0x100 +
                            (int)*(char *)(addr + (int64_t)mem);
                    n1 = *(char *)(addr + 3 + (int64_t)mem) * 0x100 +
                             (int)*(char *)(addr + 2 + (int64_t)mem);
                    if (ret < count) {
                      ret = count;
                    }
                    if (count < n) {
                      n = count;
                    }
                    if (ret < n1) {
                      ret = n1;
                    }
                    if (n1 < n) {
                      n = n1;
                    }
                  } else {
                    addr = (int64_t)n0;
                    if (b0 == '\x02') {
                      count = (int)*(char *)(addr + (int64_t)mem);
                      n1 = (int)*(char *)(addr + 1 + (int64_t)mem);
                      if (ret < count) {
                        ret = count;
                      }
                      if (count < n) {
                        n = count;
                      }
                      if (ret < n1) {
                        ret = n1;
                      }
                      if (n1 < n) {
                        n = n1;
                      }
                    } else if (b0 == '\x01') {
                      count = *(char *)(addr + 1 + (int64_t)mem) * 0x100 +
                              (int)*(char *)(addr + (int64_t)mem);
                      if (ret < count) {
                        ret = count;
                      }
                      if (count < n) {
                        n = count;
                      }
                    } else {
                      count = (int)*(char *)(addr + (int64_t)mem);
                      if (ret < count) {
                        ret = count;
                      }
                      if (count < n) {
                        n = count;
                      }
                    }
                  }
                  n0 = n0 + (uint32_t)*(uint16_t *)((int64_t)a0 + 0x3c);
                } while (n0 < (int)flags);
              }
              if (b0 == '\x02' || b0 == '\0') {
                ok = (char)(ret * 0x19 >> 7);
                ch = (char)(n * 0x19 >> 7);
              } else {
                ok = (char)(ret * 0x19 >> 0xf);
                ch = (char)(n * 0x19 >> 0xf);
              }
              *(char *)(i + *(int64_t *)a0) = ok + '\x19';
              *(char *)(i + *(int64_t *)((int64_t)a0 + 8)) = ch + '\x19';
              if (b1) break;
              j++;
              i++;
            } while (j < *(int *)((int64_t)a0 + 0x280));
          }
          free(mem);
          flag = '\x01';
        }
      } else {
        str = &UNK_140132650;
        if (*(char *)((int64_t)a0 + 0x284) == '\0') {
          str = &UNK_140132670;
        }
        MessageBoxA(*(void **)((int64_t)a0 + 0x18), str, &UNK_140132648, 0);
        flag = '\0';
      }
    } else {
      str = &UNK_140132650;
      if (*(char *)((int64_t)a0 + 0x284) == '\0') {
        str = &UNK_140132670;
      }
      MessageBoxA(*(void **)((int64_t)a0 + 0x18), str, &UNK_140132648, 0);
      flag = '\0';
    }
  }
  return flag;
}
