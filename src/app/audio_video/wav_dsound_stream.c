#include "mmd_unit.h"

typedef uint32_t mmd_call_i_piippppi(void *, uint32_t, uint32_t, void *, void *, void *, void *, uint32_t);
typedef uint32_t mmd_call_i_pqippppi(void *, uint64_t, uint32_t, void *, void *, void *, void *, uint32_t);
typedef void mmd_call_v_p(void *);
typedef void mmd_call_v_ppipi(void *, void *, uint32_t, void *, uint32_t);
typedef void mmd_call_v_ppq(void *, void *, uint64_t);
typedef void mmd_call_v_ppqpq(void *, void *, uint64_t, void *, uint64_t);
typedef void mmd_call_v_pqqq(void *, uint64_t, uint64_t, uint64_t);

void mmd_wav_dsound_stream(void *a0)
{
  void * buf[2];
  uint32_t u;
  void *mem;
  int val;
  uint64_t off;
  uint32_t i;
  uint32_t flags;
  uint32_t len;
  uint32_t cnt;
  uint32_t u0;
  uint32_t tmp_buf [2];
  uint32_t buf0 [2];
  uint32_t buf1 [2];
  void *obj;
  uint32_t *ptr;

  u0 = 0;
  val = (**(mmd_call_i_pqippppi **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x58))
                    (*(int64_t **)((int64_t)a0 + 0x28), 0, *(uint32_t *)((int64_t)a0 + 0x38),
                     buf, buf0, &obj, tmp_buf, 0);
  if (val == -0x7787ff6a) {
    (**(mmd_call_v_p **)(**(int64_t **)((int64_t)a0 + 0x28) + 0xa0))(*(int64_t **)((int64_t)a0 + 0x28));
    val = (**(mmd_call_i_pqippppi **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x58))
                      (*(int64_t **)((int64_t)a0 + 0x28), 0, *(uint32_t *)((int64_t)a0 + 0x38),
                       buf, buf0, &obj, tmp_buf, 0);
  }
  mem = obj;
  cnt = buf0[0];
  flags = tmp_buf[0];
  if (val > -1) {
    off = mmd_wav_read((uint64_t)a0, buf[0], buf0[0]);
    if (((char)off == '\0') ||
       ((mem != NULL &&
        (off = mmd_wav_read((uint64_t)a0, mem, flags), (char)off == '\0')))) {
      *(int *)((int64_t)a0 + 0x27c) = *(int *)((int64_t)a0 + 0x27c) + 1;
    }
    (**(mmd_call_v_ppipi **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x98))
              (*(int64_t **)((int64_t)a0 + 0x28), buf[0], buf0[0], obj,
               tmp_buf[0]);
    (**(mmd_call_v_pqqq **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x60))
              (*(int64_t **)((int64_t)a0 + 0x28), 0, 0, 1);
    flags = 0;
    val = *(int *)((int64_t)a0 + 0x278);
    while (val != 1) {
      ptr = buf0;
      val = (**(mmd_call_i_piippppi **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x58))
                        (*(int64_t **)((int64_t)a0 + 0x28), cnt,
                         *(uint32_t *)((int64_t)a0 + 0x38),buf,ptr,&obj,
                         tmp_buf, 0);
      if (val == -0x7787ff6a) {
        (**(mmd_call_v_p **)(**(int64_t **)((int64_t)a0 + 0x28) + 0xa0))(*(int64_t **)((int64_t)a0 + 0x28));
        ptr = buf0;
        val = (**(mmd_call_i_piippppi **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x58))
                          (*(int64_t **)((int64_t)a0 + 0x28), cnt,
                           *(uint32_t *)((int64_t)a0 + 0x38),buf,ptr,&obj,
                           tmp_buf, 0);
      }
      mem = obj;
      len = tmp_buf[0];
      if (val < 0) break;
      if ((buf0[0] == 0) && (tmp_buf[0] == 0)) {
        (**(mmd_call_v_ppqpq **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x98))
                  (*(int64_t **)((int64_t)a0 + 0x28), buf[0], 0, obj,
                   (uint64_t)ptr & 0xffffffff00000000);
        break;
      }
      off = mmd_wav_read((uint64_t)a0, buf[0], buf0[0]);
      if (((char)off == '\0') ||
         ((mem != NULL &&
          (off = mmd_wav_read((uint64_t)a0, mem, len), (char)off == '\0')))) {
        *(int *)((int64_t)a0 + 0x27c) = *(int *)((int64_t)a0 + 0x27c) + 1;
      }
      (**(mmd_call_v_ppipi **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x98))
                (*(int64_t **)((int64_t)a0 + 0x28), buf[0], buf0[0], obj,
                 tmp_buf[0]);
      len = u0;
      if (2 < *(int *)((int64_t)a0 + 0x27c)) {
        (**(mmd_call_v_p **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x90))(*(int64_t **)((int64_t)a0 + 0x28));
        break;
      }
      do {
        (**(mmd_call_v_ppq **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x20))
                  (*(int64_t **)((int64_t)a0 + 0x28), buf1, 0);
        u = buf1[0];
        i = u0;
        if ((char)flags == '\0') {
          if (cnt < buf1[0]) break;
        } else if (buf1[0] <= len) {
          flags = u0;
        }
        do {
          Sleep(10);
          if (*(int *)((int64_t)a0 + 0x278) == 1) break;
          i++;
        } while ((int)i < 10);
        len = u;
      } while (*(int *)((int64_t)a0 + 0x278) != 1);
      if (*(int *)((int64_t)a0 + 0x278) == 1) break;
      if (tmp_buf[0] == 0) {
        cnt = cnt + buf0[0];
        if (cnt == *(uint32_t *)((int64_t)a0 + 0x250)) {
          flags = 1;
          cnt = 0;
        } else {
          flags = 0;
        }
      } else {
        flags = 1;
        cnt = tmp_buf[0];
      }
      val = *(int *)((int64_t)a0 + 0x278);
    }
  }
  (**(mmd_call_v_p **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x90))(*(int64_t **)((int64_t)a0 + 0x28));
  (**(mmd_call_v_p **)(**(int64_t **)((int64_t)a0 + 0x28) + 0x10))(*(int64_t **)((int64_t)a0 + 0x28));
  *(uint64_t *)((int64_t)a0 + 0x28) = 0;
  *(uint32_t *)((int64_t)a0 + 0x278) = 2;
                    _endthread();
}
