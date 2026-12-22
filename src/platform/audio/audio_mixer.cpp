#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <vector>

#include <SDL.h>

typedef std::uint32_t DWORD;
typedef std::uint16_t WORD;
typedef std::int32_t LONG;
typedef std::uint64_t ULONGLONG;
typedef void *HANDLE;
typedef void *HWND;
typedef void *LPVOID;
typedef const void *LPCVOID;
typedef void *PVOID;

#define DS_OK 0L
#define DS_NOERROR 0L
#define DSERR_NODRIVER 0x88780078L
#define DSERR_INVALIDPARAM 0x88780001L
#define DSERR_UNSUPPORTED 0x8878001AL
#define DSERR_BUFFERLOST 0x88780019L
#define DSBCAPS_STATIC 0x00000002L
#define DSBCAPS_LOOPING 0x00000004L
#define DSBCAPS_CTRLDEFAULT 0x00000100L
#define DSBPLAY_LOOPING 0x00000001L
#define DSBPLAY_NOSOFTWARE 0x00000002L
#define DSBSET_CURRENT 0x00000001L
#define DSSCL_NORMAL 0
#define DSSCL_EXCLUSIVE 1
#define DSBSTATUS_PLAYING 0x00000001L
#define DSBSTATUS_LOOPING 0x00000002L
#define DSBSTATUS_BUFFERLOST 0x00000004L
#define DSBSTATUS_SILENT 0x00000008L

#pragma pack(push, 1)
typedef struct {
    WORD wFormatTag;
    WORD nChannels;
    DWORD nSamplesPerSec;
    DWORD nBytesPerSec;
    WORD nBlockAlign;
    WORD wBitsPerSample;
    WORD cbSize;
} WAVEFORMATEX;

typedef struct {
    DWORD dwSize;
    DWORD dwFlags;
    DWORD dwBufferBytes;
    DWORD dwSampleRate;
    WAVEFORMATEX *lpwfxFormat;
    unsigned char guid3DAlgorithm[16];
} DSBUFFERDESC;
#pragma pack(pop)

struct DSoundBuffer;

struct DSoundDevice {
    void **vt = nullptr;
    std::mutex mtx;
    SDL_AudioDeviceID dev_id = 0;
    SDL_AudioSpec obtained{};
    bool audio_open = false;
    int refs = 1;
    std::vector<DSoundBuffer *> buffers;
};

struct DSoundBuffer {
    void **vt = nullptr;
    DSoundDevice *dev = nullptr;
    DSBUFFERDESC desc{};
    WAVEFORMATEX wfx{};
    bool has_wfx = false;
    std::vector<unsigned char> data;
    std::vector<unsigned char> staging;
    bool locked = false;
    bool playing = false;
    bool looping = false;
    double sample_pos = 0.0;
    DWORD play_offset = 0;
    int refs = 1;
    LONG volume = 0;
    LONG pan = 0;
    DWORD frequency = 44100;
};

static float dsb_volume_to_gain(long vol) {
    if (vol <= -10000) return 0.0f;
    if (vol >= 0) return 1.0f;
    return std::pow(10.0f, static_cast<float>(vol) / 2000.0f);
}

static void dsb_pan_gains(long pan, float &gl, float &gr) {
    gl = 1.0f;
    gr = 1.0f;
    if (pan < 0) {
        gr = (pan <= -10000) ? 0.0f : std::pow(10.0f, static_cast<float>(pan) / 2000.0f);
    } else if (pan > 0) {
        gl = (pan >= 10000) ? 0.0f : std::pow(10.0f, static_cast<float>(-pan) / 2000.0f);
    }
}

static inline void read_sample_frame(const unsigned char *base, size_t frame_idx,
                                     const WAVEFORMATEX &wfx, float &out_l, float &out_r) {
    const unsigned ch = std::max<unsigned>(wfx.nChannels, 1u);
    const unsigned bps = wfx.wBitsPerSample ? wfx.wBitsPerSample : 16u;
    const unsigned byte_per_sample = std::max<unsigned>(bps / 8u, 1u);
    const unsigned frame_bytes = wfx.nBlockAlign ? wfx.nBlockAlign : (ch * byte_per_sample);
    const unsigned char *p = base + frame_idx * frame_bytes;

    auto decode_one = [&](const unsigned char *s) -> float {
        if (wfx.wFormatTag == 3 && bps == 32) {
            float v = 0.0f;
            std::memcpy(&v, s, 4);
            return v;
        }
        if (bps == 8) {
            return (static_cast<int>(s[0]) - 128) / 128.0f;
        }
        if (bps == 24) {
            int32_t v = static_cast<int32_t>(s[0]) | (static_cast<int32_t>(s[1]) << 8) |
                        (static_cast<int32_t>(static_cast<int8_t>(s[2])) << 16);
            return static_cast<float>(v) / 8388608.0f;
        }
        if (bps == 32) {
            int32_t v = 0;
            std::memcpy(&v, s, 4);
            return static_cast<float>(v) / 2147483648.0f;
        }
        int16_t v = 0;
        std::memcpy(&v, s, 2);
        return static_cast<float>(v) / 32768.0f;
    };

    out_l = decode_one(p);
    out_r = (ch >= 2) ? decode_one(p + byte_per_sample) : out_l;
}

static void sdl_mixer_callback(void *userdata, Uint8 *stream, int len) {
    auto *dev = static_cast<DSoundDevice *>(userdata);
    if (!dev || len <= 0) return;

    const int out_frames = len / static_cast<int>(2 * sizeof(float));
    float *out = reinterpret_cast<float *>(stream);
    std::memset(out, 0, static_cast<size_t>(len));

    const double dst_rate = (dev->obtained.freq > 0) ? static_cast<double>(dev->obtained.freq) : 44100.0;

    std::lock_guard<std::mutex> lock(dev->mtx);
    for (DSoundBuffer *b : dev->buffers) {
        if (!b || !b->playing || b->data.empty()) continue;

        WAVEFORMATEX wfx = b->wfx;
        if (!b->has_wfx) {
            wfx.wFormatTag = 1;
            wfx.nChannels = 2;
            wfx.nSamplesPerSec = b->frequency ? b->frequency : 44100;
            wfx.wBitsPerSample = 16;
            wfx.nBlockAlign = 4;
        }
        const unsigned ch = std::max<unsigned>(wfx.nChannels, 1u);
        const unsigned bps = wfx.wBitsPerSample ? wfx.wBitsPerSample : 16u;
        const unsigned frame_bytes = wfx.nBlockAlign ? wfx.nBlockAlign : std::max<unsigned>(ch * (bps / 8u), 1u);
        const size_t total_frames = b->data.size() / frame_bytes;
        if (total_frames == 0) continue;

        const double src_rate = static_cast<double>(b->frequency ? b->frequency : (wfx.nSamplesPerSec ? wfx.nSamplesPerSec : 44100));
        const double step = src_rate / dst_rate;

        float vol_gain = dsb_volume_to_gain(b->volume);
        float pan_l = 1.0f, pan_r = 1.0f;
        dsb_pan_gains(b->pan, pan_l, pan_r);
        const float gain_l = vol_gain * pan_l;
        const float gain_r = vol_gain * pan_r;

        double pos = b->sample_pos;
        const unsigned char *base = b->data.data();

        for (int i = 0; i < out_frames; i++) {
            if (pos >= static_cast<double>(total_frames)) {
                if (b->looping) {
                    pos = std::fmod(pos, static_cast<double>(total_frames));
                } else {
                    b->playing = false;
                    pos = 0.0;
                    break;
                }
            }
            size_t i0 = static_cast<size_t>(pos);
            if (i0 >= total_frames) i0 = total_frames - 1;
            size_t i1 = i0 + 1;
            if (i1 >= total_frames) i1 = b->looping ? 0 : i0;
            float frac = static_cast<float>(pos - static_cast<double>(i0));

            float l0 = 0.0f, r0 = 0.0f, l1 = 0.0f, r1 = 0.0f;
            read_sample_frame(base, i0, wfx, l0, r0);
            read_sample_frame(base, i1, wfx, l1, r1);
            float sl = l0 + (l1 - l0) * frac;
            float sr = r0 + (r1 - r0) * frac;

            out[i * 2 + 0] += sl * gain_l;
            out[i * 2 + 1] += sr * gain_r;
            pos += step;
        }

        b->sample_pos = pos;
        size_t cur_frame = (total_frames > 0) ? (static_cast<size_t>(pos) % total_frames) : 0;
        b->play_offset = static_cast<DWORD>(cur_frame * frame_bytes);
    }

    for (int i = 0; i < out_frames * 2; i++) {
        if (out[i] > 1.0f) out[i] = 1.0f;
        else if (out[i] < -1.0f) out[i] = -1.0f;
    }
}

static long ds_qi(void *self, const void *iid, void **out);
static long ds_addref(void *self);
static long ds_release(void *self);
static long ds_create_sound_buffer(void *self, DSBUFFERDESC *desc, void **out, void *outer);
static long ds_get_caps(void *self, void *caps);
static long ds_get_speaker_config(void *self, unsigned *out);
static long ds_set_cooperative_level(void *self, void *hWnd, unsigned level);
static long ds_wait_for_completion(void *self, unsigned, void *);
static long ds_get_direct_sound(void *self, void **out);
static long ds_initialize(void *self, const void *guid);

static long dsb_qi(void *self, const void *iid, void **out);
static long dsb_addref(void *self);
static long dsb_release(void *self);
static long dsb_get_caps(void *self, void *caps);
static long dsb_get_current_position(void *self, DWORD *play_cursor, DWORD *write_cursor);
static long dsb_get_format(void *self, WAVEFORMATEX *wfx, DWORD size_allocated, DWORD *size_written);
static long dsb_get_volume(void *self, LONG *volume);
static long dsb_get_pan(void *self, LONG *pan);
static long dsb_get_frequency(void *self, DWORD *freq);
static long dsb_get_status(void *self, DWORD *status);
static long dsb_initialize(void *self, void *ds, const DSBUFFERDESC *desc);
static long dsb_lock(void *self, DWORD offset, DWORD bytes, void **pp1, DWORD *psz1,
                     void **pp2, DWORD *psz2, DWORD flags);
static long dsb_play(void *self, DWORD reserved1, DWORD priority, DWORD flags);
static long dsb_set_current_position(void *self, DWORD new_position);
static long dsb_set_format(void *self, const WAVEFORMATEX *wfx);
static long dsb_set_volume(void *self, LONG volume);
static long dsb_set_pan(void *self, LONG pan);
static long dsb_set_frequency(void *self, DWORD freq);
static long dsb_stop(void *self);
static long dsb_unlock(void *self, void *p1, DWORD sz1, void *p2, DWORD sz2);
static long dsb_restore(void *self);

static void *g_dev_vt[10];
static void *g_buf_vt[21];

static void init_vtables() {
    static bool done = false;
    if (done) return;
    done = true;
    g_dev_vt[0] = (void *)ds_qi;
    g_dev_vt[1] = (void *)ds_addref;
    g_dev_vt[2] = (void *)ds_release;
    g_dev_vt[3] = (void *)ds_create_sound_buffer;
    g_dev_vt[4] = (void *)ds_get_caps;
    g_dev_vt[5] = (void *)ds_get_speaker_config;
    g_dev_vt[6] = (void *)ds_set_cooperative_level;
    g_dev_vt[7] = (void *)ds_wait_for_completion;
    g_dev_vt[8] = (void *)ds_get_direct_sound;
    g_dev_vt[9] = (void *)ds_initialize;

    g_buf_vt[0]  = (void *)dsb_qi;
    g_buf_vt[1]  = (void *)dsb_addref;
    g_buf_vt[2]  = (void *)dsb_release;
    g_buf_vt[3]  = (void *)dsb_get_caps;
    g_buf_vt[4]  = (void *)dsb_get_current_position;
    g_buf_vt[5]  = (void *)dsb_get_format;
    g_buf_vt[6]  = (void *)dsb_get_volume;
    g_buf_vt[7]  = (void *)dsb_get_pan;
    g_buf_vt[8]  = (void *)dsb_get_frequency;
    g_buf_vt[9]  = (void *)dsb_get_status;
    g_buf_vt[10] = (void *)dsb_initialize;
    g_buf_vt[11] = (void *)dsb_lock;
    g_buf_vt[12] = (void *)dsb_play;
    g_buf_vt[13] = (void *)dsb_set_current_position;
    g_buf_vt[14] = (void *)dsb_set_format;
    g_buf_vt[15] = (void *)dsb_set_volume;
    g_buf_vt[16] = (void *)dsb_set_pan;
    g_buf_vt[17] = (void *)dsb_set_frequency;
    g_buf_vt[18] = (void *)dsb_stop;
    g_buf_vt[19] = (void *)dsb_unlock;
    g_buf_vt[20] = (void *)dsb_restore;
}

static bool ensure_audio(DSoundDevice *dev) {
    if (dev->audio_open) return true;
    if (SDL_InitSubSystem(SDL_INIT_AUDIO) != 0) {
        std::fprintf(stderr, "MMD: SDL audio init failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_AudioSpec want{};
    want.freq = 44100;
    want.format = AUDIO_F32SYS;
    want.channels = 2;
    want.samples = 1024;
    want.callback = sdl_mixer_callback;
    want.userdata = dev;
    dev->dev_id = SDL_OpenAudioDevice(nullptr, 0, &want, &dev->obtained,
                                      SDL_AUDIO_ALLOW_FREQUENCY_CHANGE);
    if (!dev->dev_id) {
        std::fprintf(stderr, "MMD: no audio output device (%s); falling back to silent dummy audio\n",
                     SDL_GetError());
        SDL_AudioQuit();
        if (SDL_AudioInit("dummy") == 0) {
            dev->dev_id = SDL_OpenAudioDevice(nullptr, 0, &want, &dev->obtained,
                                              SDL_AUDIO_ALLOW_FREQUENCY_CHANGE);
        }
    }
    if (!dev->dev_id) {
        std::fprintf(stderr, "MMD: SDL audio open failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_PauseAudioDevice(dev->dev_id, 0);
    dev->audio_open = true;
    return true;
}

static long ds_qi(void *self, const void *iid, void **out) {
    (void)iid;
    if (!out) return 0x80004003L;
    *out = self;
    ds_addref(self);
    return DS_OK;
}
static long ds_addref(void *self) {
    return ++static_cast<DSoundDevice *>(self)->refs;
}
static long ds_release(void *self) {
    auto *d = static_cast<DSoundDevice *>(self);
    int n = --d->refs;
    if (n <= 0) {
        if (d->audio_open && d->dev_id) {
            SDL_LockAudioDevice(d->dev_id);
            {
                std::lock_guard<std::mutex> lock(d->mtx);
                d->buffers.clear();
            }
            SDL_UnlockAudioDevice(d->dev_id);
            SDL_CloseAudioDevice(d->dev_id);
        }
        delete d;
    }
    return n;
}
static long ds_create_sound_buffer(void *self, DSBUFFERDESC *desc, void **out, void *outer) {
    (void)outer;
    if (!out) return 0x80004003L;
    *out = nullptr;
    if (!desc || desc->dwSize < sizeof(DSBUFFERDESC)) return DSERR_INVALIDPARAM;
    auto *dev = static_cast<DSoundDevice *>(self);
    if (!ensure_audio(dev)) return DSERR_NODRIVER;
    auto *buf = new DSoundBuffer();
    buf->vt = g_buf_vt;
    buf->dev = dev;
    buf->desc = *desc;
    buf->data.assign(desc->dwBufferBytes ? desc->dwBufferBytes : 1, 0);
    buf->staging.assign(desc->dwBufferBytes ? desc->dwBufferBytes : 1, 0);
    if (desc->lpwfxFormat) {
        buf->wfx = *desc->lpwfxFormat;
        buf->has_wfx = true;
        buf->frequency = desc->lpwfxFormat->nSamplesPerSec ? desc->lpwfxFormat->nSamplesPerSec : 44100;
    } else {
        buf->wfx.wFormatTag = 1;
        buf->wfx.nChannels = 2;
        buf->wfx.nSamplesPerSec = 44100;
        buf->wfx.wBitsPerSample = 16;
        buf->wfx.nBlockAlign = 4;
        buf->wfx.nBytesPerSec = 44100 * 4;
        buf->has_wfx = true;
        buf->frequency = 44100;
    }
    {
        std::lock_guard<std::mutex> lock(dev->mtx);
        dev->buffers.push_back(buf);
    }
    *out = buf;
    return DS_OK;
}
static long ds_get_caps(void *self, void *caps) {
    (void)self;
    if (!caps) return DSERR_INVALIDPARAM;
    std::memset(caps, 0, 28);
    *(unsigned *)caps = 28;
    *(unsigned *)((char *)caps + 4) = 0x00000103u;
    return DS_OK;
}
static long ds_get_speaker_config(void *self, unsigned *out) {
    (void)self;
    if (out) *out = 0x1u;
    return DS_OK;
}
static long ds_set_cooperative_level(void *self, void *hWnd, unsigned level) {
    (void)self; (void)hWnd; (void)level;
    return DS_OK;
}
static long ds_wait_for_completion(void *self, unsigned, void *) {
    (void)self;
    return DS_OK;
}
static long ds_get_direct_sound(void *self, void **out) {
    if (!out) return 0x80004003L;
    *out = self;
    ds_addref(self);
    return DS_OK;
}
static long ds_initialize(void *self, const void *guid) {
    (void)self; (void)guid;
    return DS_OK;
}

static long dsb_qi(void *self, const void *iid, void **out) {
    (void)iid;
    if (!out) return 0x80004003L;
    *out = self;
    dsb_addref(self);
    return DS_OK;
}
static long dsb_addref(void *self) {
    return ++static_cast<DSoundBuffer *>(self)->refs;
}
static long dsb_release(void *self) {
    auto *b = static_cast<DSoundBuffer *>(self);
    int n = --b->refs;
    if (n <= 0) {
        if (b->dev) {
            std::lock_guard<std::mutex> lock(b->dev->mtx);
            auto &v = b->dev->buffers;
            v.erase(std::remove(v.begin(), v.end(), b), v.end());
        }
        delete b;
    }
    return n;
}
static long dsb_get_caps(void *self, void *caps) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (!caps) return DSERR_INVALIDPARAM;
    std::memset(caps, 0, 20);
    *(DWORD *)caps = 20;
    *(DWORD *)((char *)caps + 4) = b->desc.dwFlags;
    *(DWORD *)((char *)caps + 8) = (DWORD)b->data.size();
    return DS_OK;
}
static long dsb_get_format(void *self, WAVEFORMATEX *wfx, DWORD size_allocated, DWORD *size_written) {
    auto *b = static_cast<DSoundBuffer *>(self);
    DWORD need = sizeof(WAVEFORMATEX);
    if (size_written) *size_written = need;
    if (wfx && size_allocated >= need && b->has_wfx) {
        *wfx = b->wfx;
    }
    return DS_OK;
}
static long dsb_initialize(void *self, void *ds, const DSBUFFERDESC *desc) {
    (void)self; (void)ds; (void)desc;
    return DS_OK;
}
static long dsb_set_format(void *self, const WAVEFORMATEX *wfx) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (wfx && b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        b->wfx = *wfx;
        b->has_wfx = true;
        if (wfx->nSamplesPerSec) b->frequency = wfx->nSamplesPerSec;
    }
    return DS_OK;
}
static long dsb_lock(void *self, DWORD offset, DWORD bytes, void **pp1, DWORD *psz1,
                     void **pp2, DWORD *psz2, DWORD flags) {
    (void)flags;
    auto *b = static_cast<DSoundBuffer *>(self);
    if (!pp1 || !psz1) return DSERR_INVALIDPARAM;
    DWORD total = (DWORD)b->data.size();
    if (total == 0 || offset >= total) return DSERR_INVALIDPARAM;
    if (bytes == 0 || bytes > total) bytes = total;
    DWORD part1 = std::min(bytes, total - offset);
    DWORD part2 = bytes - part1;
    if (b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        std::memcpy(b->staging.data() + offset, b->data.data() + offset, part1);
        if (part2 > 0) std::memcpy(b->staging.data(), b->data.data(), part2);
    }
    b->locked = true;
    *pp1 = b->staging.data() + offset;
    *psz1 = part1;
    if (pp2) *pp2 = part2 > 0 ? b->staging.data() : nullptr;
    if (psz2) *psz2 = part2;
    return DS_OK;
}
static long dsb_unlock(void *self, void *p1, DWORD sz1, void *p2, DWORD sz2) {
    auto *b = static_cast<DSoundBuffer *>(self);
    auto commit = [&](void *p, DWORD sz) {
        if (!p || sz == 0) return;
        if (b->staging.data() <= p && p < b->staging.data() + b->staging.size()) {
            DWORD off = (DWORD)((unsigned char *)p - b->staging.data());
            DWORD n = std::min(sz, (DWORD)(b->staging.size() - off));
            std::memcpy(b->data.data() + off, b->staging.data() + off, n);
        }
    };
    if (b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        commit(p1, sz1);
        commit(p2, sz2);
    }
    b->locked = false;
    return DS_OK;
}
static long dsb_restore(void *self) {
    (void)self;
    return DS_OK;
}
static long dsb_play(void *self, DWORD, DWORD, DWORD flags) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (!b->dev || !b->dev->audio_open) return DSERR_NODRIVER;
    std::lock_guard<std::mutex> lock(b->dev->mtx);
    b->looping = (flags & DSBPLAY_LOOPING) != 0;
    b->playing = true;
    return DS_OK;
}
static long dsb_stop(void *self) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        b->playing = false;
    } else {
        b->playing = false;
    }
    return DS_OK;
}
static long dsb_get_current_position(void *self, DWORD *play_cursor, DWORD *write_cursor) {
    auto *b = static_cast<DSoundBuffer *>(self);
    DWORD pos = 0;
    DWORD wpos = 0;
    if (b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        pos = b->play_offset;
        DWORD total = (DWORD)b->data.size();
        DWORD lead = b->wfx.nBlockAlign ? (b->wfx.nBlockAlign * 512u) : 2048u;
        wpos = total ? ((pos + lead) % total) : 0;
    }
    if (play_cursor) *play_cursor = pos;
    if (write_cursor) *write_cursor = wpos;
    return DS_OK;
}
static long dsb_set_current_position(void *self, DWORD new_position) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (b->dev && new_position < b->data.size()) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        b->play_offset = new_position;
        unsigned fb = b->wfx.nBlockAlign ? b->wfx.nBlockAlign : 4u;
        b->sample_pos = static_cast<double>(new_position / fb);
    }
    return DS_OK;
}
static long dsb_get_volume(void *self, LONG *volume) {
    if (volume) *volume = static_cast<DSoundBuffer *>(self)->volume;
    return DS_OK;
}
static long dsb_set_volume(void *self, LONG volume) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        b->volume = std::clamp<LONG>(volume, -10000, 0);
    } else {
        b->volume = volume;
    }
    return DS_OK;
}
static long dsb_get_pan(void *self, LONG *pan) {
    if (pan) *pan = static_cast<DSoundBuffer *>(self)->pan;
    return DS_OK;
}
static long dsb_set_pan(void *self, LONG pan) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        b->pan = std::clamp<LONG>(pan, -10000, 10000);
    } else {
        b->pan = pan;
    }
    return DS_OK;
}
static long dsb_get_frequency(void *self, DWORD *freq) {
    if (freq) *freq = static_cast<DSoundBuffer *>(self)->frequency;
    return DS_OK;
}
static long dsb_set_frequency(void *self, DWORD freq) {
    auto *b = static_cast<DSoundBuffer *>(self);
    if (b->dev && freq >= 100 && freq <= 200000) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        b->frequency = freq;
    }
    return DS_OK;
}
static long dsb_get_status(void *self, DWORD *status) {
    auto *b = static_cast<DSoundBuffer *>(self);
    DWORD s = 0;
    if (b->dev) {
        std::lock_guard<std::mutex> lock(b->dev->mtx);
        if (b->playing) s |= DSBSTATUS_PLAYING;
        if (b->looping) s |= DSBSTATUS_LOOPING;
    }
    if (status) *status = s;
    return DS_OK;
}

extern "C" int Ordinal_1(const void *guid, void **out, void *outer) {
    (void)guid; (void)outer;
    if (!out) return 0x80004003L;
    *out = nullptr;
    init_vtables();
    auto *dev = new DSoundDevice();
    dev->vt = g_dev_vt;
    if (!ensure_audio(dev)) {
        delete dev;
        return DSERR_NODRIVER;
    }
    *out = dev;
    return DS_OK;
}
