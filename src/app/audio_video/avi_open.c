#include "mmd_unit.h"

typedef struct MmdAviFileInfo {
  uint8_t  head[12];
  uint32_t dwStreams;
  uint8_t  tail[92];
} MmdAviFileInfo;

typedef struct MmdAviStreamInfo {
  uint32_t fccType;
  uint8_t  pad0[12];
  uint16_t wPriority;
  uint8_t  tail[122];
} MmdAviStreamInfo;

static void close_avi_handles(int64_t app)
{
  if (*(uint64_t *)(app + MMD_OFF_AVI_FRAME) != 0) {
    AVIStreamGetFrameClose(*(uint64_t *)(app + MMD_OFF_AVI_FRAME));
    *(uint64_t *)(app + MMD_OFF_AVI_FRAME) = 0;
  }
  if (*(uint64_t *)(app + MMD_OFF_AVI_STREAM) != 0) {
    AVIStreamRelease(*(uint64_t *)(app + MMD_OFF_AVI_STREAM));
    *(uint64_t *)(app + MMD_OFF_AVI_STREAM) = 0;
  }
  if (*(uint64_t *)(app + MMD_OFF_AVI_FILE) != 0) {
    AVIFileRelease(*(uint64_t *)(app + MMD_OFF_AVI_FILE));
    *(uint64_t *)(app + MMD_OFF_AVI_FILE) = 0;
  }
}

static void show_avi_error(int64_t app, const char *en_msg, const char *jp_msg)
{
  int english = *(char *)(app + MMD_OFF_ENGLISH_UI) != '\0';
  const char *caption = english ? "open AVI file" : &DAT_14012fbd0;
  const char *text    = english ? en_msg : jp_msg;
  MessageBoxA(*(HWND *)(app + MMD_OFF_MAIN_HWND), text, caption, 0);
}

uint64_t mmd_avi_open(int64_t app)
{
  MmdAviFileInfo   file_info = { 0 };
  MmdAviStreamInfo stream_info = { 0 };
  wchar_t          path_buf[256];

  close_avi_handles(app);

  mmd_pmm_path_search((short *)(app + 0xa02a0), (wchar_t *)(app + 0x9f0b8));
  wcscpy_s(path_buf, 0x100, (wchar_t *)(app + 0xa0e70));

  if (AVIFileOpenW(app + MMD_OFF_AVI_FILE, path_buf, 0x40, NULL) != 0) {
    show_avi_error(app, "Cannot open AVI file!!", &DAT_14012fbe0);
    *(uint64_t *)(app + MMD_OFF_AVI_FILE) = 0;
    *(uint32_t *)(app + 0x13ec) = 0;
    mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f0b8), 0x100, L"");
    return 0;
  }

  wcscpy_s((wchar_t *)(app + 0x9f0b8), 0x100, path_buf);

  if (AVIFileInfoA(*(uint64_t *)(app + MMD_OFF_AVI_FILE), &file_info, sizeof(file_info)) != 0) {
    show_avi_error(app, "Cannot read AVIFILEINFO!!", &DAT_14012fc20);
    goto fail_release_file;
  }

  uint16_t best_prio = 0xffffu;
  for (uint32_t i = 0; i < file_info.dwStreams; i++) {
    uint64_t stream = 0;
    if (AVIFileGetStream(*(uint64_t *)(app + MMD_OFF_AVI_FILE), &stream, 0, i) != 0) {
      show_avi_error(app, "Failed AVIFileGetStream", &DAT_14012fc58);
      goto fail_release_file;
    }
    if (AVIStreamInfoA(stream, &stream_info, sizeof(stream_info)) != 0) {
      show_avi_error(app, "Failed AVIStreamInfo", &DAT_14012fc88);
      goto fail_release_file;
    }
    if (stream_info.fccType == 0x73646976u) {
      uint64_t prev = *(uint64_t *)(app + MMD_OFF_AVI_STREAM);
      if (prev != 0) {
        if (best_prio <= stream_info.wPriority) {
          continue;
        }
        AVIStreamRelease(prev);
      }
      *(uint64_t *)(app + MMD_OFF_AVI_STREAM) = stream;
      best_prio = stream_info.wPriority;
    } else {
      AVIStreamRelease(stream);
    }
  }

  uint64_t video_stream = *(uint64_t *)(app + MMD_OFF_AVI_STREAM);
  if (video_stream != 0) {
    int64_t get_frame = AVIStreamGetFrameOpen(video_stream, 0);
    *(int64_t *)(app + MMD_OFF_AVI_FRAME) = get_frame;
    if (get_frame != 0) {
      uint32_t start = AVIStreamStart(video_stream);
      int32_t  length = AVIStreamLength(video_stream);
      *(uint32_t *)(app + 0x9f2f0) = start;
      *(int32_t *)(app + 0x9f2f4) = length + (int32_t)start;
      *(bool *)(app + 0x9f2f8) = (AVIStreamSampleToTime(video_stream, 1) == 33);

      int64_t dib = AVIStreamGetFrame(get_frame, 0);
      if (dib != 0) {
        int32_t avi_w = *(int32_t *)(dib + 4);
        int32_t avi_h = *(int32_t *)(dib + 8);
        *(int32_t *)(app + 0x9f308) = avi_w;
        *(int32_t *)(app + 0x9f30c) = avi_h;

        int64_t engine = *(int64_t *)(app + MMD_OFF_ENGINE_CTX);
        float view_scale = *(float *)(engine + 0x3a9d4);
        float avi_scale = (((float)(*(int *)(app + 0xa1df4) - *(int *)(app + 0xa1dec)) / view_scale) * 1.2f) /
                          (float)avi_w;
        *(uint32_t *)(app + 0x9f2fc) = 0;
        *(float *)(app + 0x9f304) = avi_scale;
        *(int *)(app + 0x9f300) =
            (int)((float)((*(int *)(app + 0xa1df8) - *(int *)(app + 0xa1df0)) / 2) -
                  (((float)avi_h * avi_scale * view_scale) / 1.2f) * 0.5f);

        HMENU menu = GetMenu(*(HWND *)(app + MMD_OFF_MAIN_HWND));
        CheckMenuItem(menu, 0xd8, MF_CHECKED);
        mmd_com_safe_release((void **)(app + 0x9f2c8));
        *(uint32_t *)(app + 0x13ec) = 1;
        mmd_avi_draw_frame(app);
        return 0;
      }

      close_avi_handles(app);
      show_avi_error(app, "Cannot open AVI file", &DAT_14012fcb8);
      goto fail_clear;
    }
    AVIStreamRelease(video_stream);
    *(uint64_t *)(app + MMD_OFF_AVI_STREAM) = 0;
  }

  show_avi_error(app, "Cannot open AVI file", &DAT_14012fcb8);

fail_release_file:
  AVIFileRelease(*(uint64_t *)(app + MMD_OFF_AVI_FILE));
  *(uint64_t *)(app + MMD_OFF_AVI_FILE) = 0;

fail_clear:
  *(uint32_t *)(app + 0x13ec) = 0;
  mmd_swprintf_utf16_strings((wchar_t *)(app + 0x9f0b8), 0x100, L"");
  return 0;
}
