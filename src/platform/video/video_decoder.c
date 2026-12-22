#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#ifdef MMD_FFMPEG_AVI
#include <libavformat/avformat.h>
#include <libavcodec/avcodec.h>
#include <libswscale/swscale.h>
#endif

extern void mmd_gdi_blit_dib(void *dc, const unsigned char *lpdi,
                             const unsigned char *lpBits, int xdst, int ydst,
                             int width, int height);

#define AVIERR_OK 0
#define AVIERR_NOFILE 1
#define AVIERR_BADFORMAT 2
#define AVIERR_NODATA 3
#define AVIERR_NOPRELOAD 4
#define AVIERR_MEMORY 5
#define AVIERR_READONLY 6
#define AVIERR_NOFRAME 7
#define AVIERR_NOSRC 8
#define AVIERR_DUPLICATE 9
#define AVIERR_BADSTREAM 10
#define AVIERR_NOCOMPRESSOR 11
#define AVIERR_NOCOMPRESSOR_OPTION 12
#define AVIERR_NOFRAMERATE 13
#define AVIERR_NOVIDEO 14
#define AVIERR_NOAUDIO 15
#define AVIERR_NOTIMER 16
#define AVIERR_NODRIVER 17
#define AVIERR_BADHANDLE 18
#define AVIERR_BADPTR 19
#define AVIERR_BADINDEX 20
#define AVIERR_BADCHUNK 21
#define AVIERR_NOBUFFER 22
#define AVIERR_BADBITDEPTH 23
#define AVIERR_BADPALETTE 24
#define AVIERR_BADRECT 25
#define AVIERR_KEYFRAME 26
#define AVIERR_NOSUBTITLE 27
#define AVIERR_NOGUID 28
#define AVIERR_NOPALETTE 29
#define AVIERR_NOCAPS 30
#define AVIERR_NOSAMPLE 31
#define AVIERR_NOSAMPLEDATA 32

#define FOURCC(a,b,c,d) ((uint32_t)(a) | ((uint32_t)(b)<<8) | ((uint32_t)(c)<<16) | ((uint32_t)(d)<<24))

typedef struct {
    uint32_t magic;
    FILE *fp;
    uint32_t riffSize;

    uint32_t streamType;
    uint32_t scale, rate;
    uint32_t start, length;
    uint32_t width, height;
    uint32_t suggestedBufferSize;
    uint32_t quality;
    uint32_t sampleSize;
    uint32_t rcFrame[4];
    uint32_t codec;

    uint32_t biSize, biWidth, biHeight, biPlanes, biBitCount;
    uint32_t biCompression, biSizeImage, biXPelsPerMeter, biYPelsPerMeter;
    uint32_t biClrUsed, biClrImportant;
    uint32_t paletteEntries;
    uint32_t *palette;

    long moviOffset;
    long moviEnd;
    long frameSize;

    struct { uint32_t chunkId; uint32_t flags; uint32_t offset; uint32_t size; } *index;
    long indexCount;

    unsigned char *frameBuf;
    size_t frameBufSize;
#ifdef MMD_FFMPEG_AVI
    int ff_active;
    AVFormatContext *ff_fmt;
    AVCodecContext  *ff_dec;
    struct SwsContext *ff_sws;
    AVFrame  *ff_frame;
    AVPacket *ff_pkt;
    int ff_stream_idx;
    long ff_cur_frame;
    int ff_has_cached;
#endif
    int refs;
} AviFile;

typedef struct { uint32_t magic; AviFile *file; int refs; } AviStream;
typedef struct { uint32_t magic; AviFile *file; int refs; } AviFrame;

static uint16_t rd16(const unsigned char *p) { return p[0] | (p[1] << 8); }
static uint32_t rd32(const unsigned char *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
static int32_t rd32s(const unsigned char *p) { return (int32_t)rd32(p); }

static int read_chunk(FILE *fp, uint32_t *id, uint32_t *size) {
    unsigned char h[8];
    if (fread(h, 1, 8, fp) != 8) return 0;
    *id = rd32(h); *size = rd32(h + 4);
    return 1;
}
static void skip_pad(FILE *fp, uint32_t size) {
    long pad = (size & 1) ? size + 1 : size;
    if (fseek(fp, (long)pad, SEEK_CUR) != 0) fseek(fp, 0, SEEK_END);
}

static int parse_hdrl(AviFile *f, uint32_t size);
static int parse_strl(AviFile *f, uint32_t size);

#ifdef MMD_FFMPEG_AVI
static void ff_close_video(AviFile *f) {
    if (!f) return;
    if (f->ff_sws) { sws_freeContext(f->ff_sws); f->ff_sws = NULL; }
    if (f->ff_frame) { av_frame_free(&f->ff_frame); }
    if (f->ff_pkt) { av_packet_free(&f->ff_pkt); }
    if (f->ff_dec) { avcodec_free_context(&f->ff_dec); }
    if (f->ff_fmt) { avformat_close_input(&f->ff_fmt); }
    f->ff_active = 0;
}

static int ff_open_video(AviFile *f, const char *path) {
    if (avformat_open_input(&f->ff_fmt, path, NULL, NULL) < 0) return 0;
    if (avformat_find_stream_info(f->ff_fmt, NULL) < 0) { ff_close_video(f); return 0; }
    const AVCodec *codec = NULL;
    int si = av_find_best_stream(f->ff_fmt, AVMEDIA_TYPE_VIDEO, -1, -1, &codec, 0);
    if (si < 0 || !codec) { ff_close_video(f); return 0; }
    AVStream *st = f->ff_fmt->streams[si];
    f->ff_dec = avcodec_alloc_context3(codec);
    if (!f->ff_dec) { ff_close_video(f); return 0; }
    if (avcodec_parameters_to_context(f->ff_dec, st->codecpar) < 0 ||
        avcodec_open2(f->ff_dec, codec, NULL) < 0) {
        ff_close_video(f);
        return 0;
    }
    f->ff_frame = av_frame_alloc();
    f->ff_pkt   = av_packet_alloc();
    if (!f->ff_frame || !f->ff_pkt) { ff_close_video(f); return 0; }

    int w = f->ff_dec->width;
    int h = f->ff_dec->height;
    if (w <= 0 || h <= 0) { ff_close_video(f); return 0; }

    AVRational fr = av_guess_frame_rate(f->ff_fmt, st, NULL);
    if (fr.num <= 0 || fr.den <= 0) { fr.num = 30; fr.den = 1; }
    f->rate = (uint32_t)fr.num;
    f->scale = (uint32_t)fr.den;
    f->start = 0;
    int64_t nframes = st->nb_frames;
    if (nframes <= 0) {
        double dur_s = 0.0;
        if (st->duration != AV_NOPTS_VALUE && st->duration > 0)
            dur_s = st->duration * av_q2d(st->time_base);
        else if (f->ff_fmt->duration != AV_NOPTS_VALUE && f->ff_fmt->duration > 0)
            dur_s = (double)f->ff_fmt->duration / (double)AV_TIME_BASE;
        nframes = (int64_t)(dur_s * av_q2d(fr) + 0.5);
    }
    if (nframes <= 0) nframes = 1;
    f->length = (uint32_t)nframes;

    f->streamType = FOURCC('v', 'i', 'd', 's');
    f->width = (uint32_t)w;
    f->height = (uint32_t)h;
    f->biSize = 40;
    f->biWidth = (uint32_t)w;
    f->biHeight = (uint32_t)h;
    f->biPlanes = 1;
    f->biBitCount = 24;
    f->biCompression = 0;
    int stride = ((w * 24 + 31) / 32) * 4;
    f->biSizeImage = (uint32_t)(stride * h);
    f->frameSize = (long)f->biSizeImage;
    f->suggestedBufferSize = f->biSizeImage;
    f->rcFrame[0] = 0; f->rcFrame[1] = 0;
    f->rcFrame[2] = (uint32_t)w; f->rcFrame[3] = (uint32_t)h;
    f->ff_stream_idx = si;
    f->ff_cur_frame = -1;
    f->ff_has_cached = 0;
    f->ff_active = 1;
    fprintf(stderr, "MMD FFmpeg video opened: %s (%dx%d, %.2f fps, %u frames, codec=%s)\n",
            path, w, h, av_q2d(fr), f->length, codec->name);
    return 1;
}

static void *ff_get_frame(AviFile *f, long lPos) {
    if (!f || !f->ff_active) return NULL;
    if (lPos < 0) lPos = 0;
    if (lPos >= (long)f->length) lPos = (long)f->length - 1;
    if (f->ff_has_cached && lPos == f->ff_cur_frame && f->frameBuf) {
        return f->frameBuf;
    }
    AVStream *st = f->ff_fmt->streams[f->ff_stream_idx];
    if (lPos < f->ff_cur_frame || f->ff_cur_frame < 0 || lPos > f->ff_cur_frame + 16) {
        double sec = (double)lPos * (double)f->scale / (double)(f->rate ? f->rate : 30u);
        int64_t ts = (int64_t)(sec / av_q2d(st->time_base));
        if (st->start_time != AV_NOPTS_VALUE) ts += st->start_time;
        av_seek_frame(f->ff_fmt, f->ff_stream_idx, ts, AVSEEK_FLAG_BACKWARD);
        avcodec_flush_buffers(f->ff_dec);
        f->ff_cur_frame = -1;
    }

    int got_frame = 0;
    while (av_read_frame(f->ff_fmt, f->ff_pkt) >= 0) {
        if (f->ff_pkt->stream_index == f->ff_stream_idx) {
            if (avcodec_send_packet(f->ff_dec, f->ff_pkt) >= 0) {
                while (avcodec_receive_frame(f->ff_dec, f->ff_frame) >= 0) {
                    long idx = f->ff_cur_frame + 1;
                    if (f->ff_frame->best_effort_timestamp != AV_NOPTS_VALUE) {
                        int64_t rel = f->ff_frame->best_effort_timestamp;
                        if (st->start_time != AV_NOPTS_VALUE) rel -= st->start_time;
                        double sec = rel * av_q2d(st->time_base);
                        if (sec >= 0.0) {
                            idx = (long)(sec * (double)f->rate / (double)(f->scale ? f->scale : 1u) + 0.5);
                        }
                    }
                    f->ff_cur_frame = idx;
                    got_frame = 1;
                    if (f->ff_cur_frame >= lPos) break;
                }
            }
        }
        av_packet_unref(f->ff_pkt);
        if (got_frame && f->ff_cur_frame >= lPos) break;
    }
    if (!got_frame) return f->ff_has_cached ? f->frameBuf : NULL;

    int w = (int)f->biWidth, h = (int)f->biHeight;
    int stride = ((w * 24 + 31) / 32) * 4;
    size_t need = 40u + (size_t)stride * (size_t)h;
    if (need > f->frameBufSize) {
        free(f->frameBuf);
        f->frameBuf = malloc(need);
        if (!f->frameBuf) { f->frameBufSize = 0; return NULL; }
        f->frameBufSize = need;
    }
    unsigned char *buf = f->frameBuf;
    memset(buf, 0, 40);
    *(uint32_t *)(buf + 0) = 40;
    *(int32_t  *)(buf + 4) = w;
    *(int32_t  *)(buf + 8) = h;
    *(uint16_t *)(buf + 12) = 1;
    *(uint16_t *)(buf + 14) = 24;
    *(uint32_t *)(buf + 16) = 0;
    *(uint32_t *)(buf + 20) = (uint32_t)(stride * h);

    f->ff_sws = sws_getCachedContext(f->ff_sws,
                                     f->ff_frame->width, f->ff_frame->height,
                                     (enum AVPixelFormat)f->ff_frame->format,
                                     w, h, AV_PIX_FMT_BGR24,
                                     SWS_BILINEAR, NULL, NULL, NULL);
    if (!f->ff_sws) return NULL;

    uint8_t *dst_planes[4] = { buf + 40 + (size_t)(h - 1) * (size_t)stride, NULL, NULL, NULL };
    int dst_strides[4]     = { -stride, 0, 0, 0 };
    sws_scale(f->ff_sws, (const uint8_t *const *)f->ff_frame->data,
              f->ff_frame->linesize, 0, f->ff_frame->height,
              dst_planes, dst_strides);
    f->ff_has_cached = 1;
    return buf;
}
#endif

void AVIFileInit(void) { }
void AVIFileExit(void) { }

int AVIFileOpenW(void *ppFile, const uint16_t *szFile, unsigned uMode) {
    (void)uMode;
    if (ppFile) *(void **)ppFile = NULL;
    if (!ppFile || !szFile) return AVIERR_BADPTR;

    char path[1024]; size_t n = 0;
    for (size_t i = 0; szFile[i] && n < sizeof(path) - 1; i++) {
        unsigned cp = szFile[i];
        if (cp == '\\') cp = '/';
        if (cp < 0x80) path[n++] = (char)cp;
        else if (cp < 0x800) { path[n++] = (char)(0xC0 | (cp >> 6)); path[n++] = (char)(0x80 | (cp & 0x3F)); }
        else { path[n++] = (char)(0xE0 | (cp >> 12)); path[n++] = (char)(0x80 | ((cp >> 6) & 0x3F)); path[n++] = (char)(0x80 | (cp & 0x3F)); }
    }
    path[n] = 0;
    FILE *fp = fopen(path, "rb");
    if (!fp) return AVIERR_NOFILE;
    AviFile *f = calloc(1, sizeof(*f));
    f->magic = FOURCC('A', 'V', 'I', 'F');
    f->fp = fp; f->refs = 1;
    uint32_t id, size;
    if (!read_chunk(fp, &id, &size) || id != FOURCC('R', 'I', 'F', 'F')) { goto fail; }
    {
        unsigned char type[4];
        if (fread(type, 1, 4, fp) != 4 || memcmp(type, "AVI ", 4) != 0) goto fail;
    }
    f->riffSize = size;

    int foundHdrl = 0, foundMovi = 0;
    while (read_chunk(fp, &id, &size)) {
        if (id == FOURCC('L', 'I', 'S', 'T')) {
            unsigned char type[4];
            if (fread(type, 1, 4, fp) != 4) break;
            if (memcmp(type, "hdrl", 4) == 0) {
                if (!parse_hdrl(f, size - 4)) goto fail;
                foundHdrl = 1;
            } else if (memcmp(type, "movi", 4) == 0) {
                f->moviOffset = ftell(fp);
                f->moviEnd = f->moviOffset + (long)size - 4;
                foundMovi = 1;
                fseek(fp, f->moviEnd + ((size & 1) ? 1 : 0), SEEK_SET);
            } else {
                fseek(fp, (long)size - 4 + ((size & 1) ? 1 : 0), SEEK_CUR);
            }
        } else if (id == FOURCC('i', 'd', 'x', '1')) {
            long count = (long)size / 16;
            f->index = calloc(count ? count : 1, sizeof(*f->index));
            f->indexCount = count;
            for (long i = 0; i < count; i++) {
                unsigned char e[16];
                if (fread(e, 1, 16, fp) != 16) break;
                f->index[i].chunkId = rd32(e);
                f->index[i].flags = rd32(e + 4);
                f->index[i].offset = rd32(e + 8);
                f->index[i].size = rd32(e + 12);
            }
        } else {
            skip_pad(fp, size);
        }
    }
    if (!foundHdrl || !foundMovi || f->streamType != FOURCC('v', 'i', 'd', 's')) goto fail;
    if (f->biCompression != 0 && f->biCompression != FOURCC('D', 'I', 'B', ' ')) {

        goto fail;
    }

    if (f->biSizeImage) f->frameSize = f->biSizeImage;
    else {
        int rowBytes = ((int)f->biBitCount * (int)f->biWidth + 31) / 32 * 4;
        f->frameSize = (size_t)rowBytes * f->biHeight;
    }
    *(void **)ppFile = f;
    return AVIERR_OK;
fail:
    if (f) {
        if (f->fp) { fclose(f->fp); f->fp = NULL; }
        free(f->index); f->index = NULL; f->indexCount = 0;
        free(f->palette); f->palette = NULL; f->paletteEntries = 0;
#ifdef MMD_FFMPEG_AVI
        if (ff_open_video(f, path)) {
            *(void **)ppFile = f;
            return AVIERR_OK;
        }
#endif
        free(f);
    }
    return AVIERR_BADFORMAT;
}

static int parse_hdrl(AviFile *f, uint32_t size) {
    long end = ftell(f->fp) + (long)size;
    uint32_t id, csize;
    while (ftell(f->fp) < end && read_chunk(f->fp, &id, &csize)) {
        if (id == FOURCC('a', 'v', 'i', 'h')) {
            unsigned char h[56];
            if (fread(h, 1, 56 > csize ? csize : 56, f->fp) != (56 > csize ? csize : 56)) return 0;

            if (csize >= 56) {
                f->length = rd32(h + 16);
                f->width = rd32(h + 32);
                f->height = rd32(h + 36);
                f->scale = rd32(h + 40);
                f->rate = rd32(h + 44);
            }
            if (csize > 56) fseek(f->fp, (long)(csize - 56) + ((csize & 1) ? 1 : 0), SEEK_CUR);
        } else if (id == FOURCC('L', 'I', 'S', 'T')) {
            unsigned char type[4];
            if (fread(type, 1, 4, f->fp) != 4) return 0;
            if (memcmp(type, "strl", 4) == 0) {
                if (!parse_strl(f, csize - 4)) return 0;
            } else {
                fseek(f->fp, (long)csize - 4 + ((csize & 1) ? 1 : 0), SEEK_CUR);
            }
        } else {
            skip_pad(f->fp, csize);
        }
    }
    return f->streamType == FOURCC('v', 'i', 'd', 's');
}

static int parse_strl(AviFile *f, uint32_t size) {
    long end = ftell(f->fp) + (long)size;
    uint32_t id, csize;
    while (ftell(f->fp) < end && read_chunk(f->fp, &id, &csize)) {
        if (id == FOURCC('s', 't', 'r', 'h')) {
            unsigned char h[80];
            if (fread(h, 1, 80 > csize ? csize : 80, f->fp) != (80 > csize ? csize : 80)) return 0;
            if (csize >= 64) {
                f->streamType = rd32(h);
                f->scale = rd32(h + 20);
                f->rate = rd32(h + 24);
                f->start = rd32(h + 28);
                f->length = rd32(h + 32);
                f->suggestedBufferSize = rd32(h + 36);
                f->quality = rd32(h + 40);
                f->sampleSize = rd32(h + 44);
                if (csize >= 80) {
                    f->rcFrame[0] = rd32(h + 64); f->rcFrame[1] = rd32(h + 68);
                    f->rcFrame[2] = rd32(h + 72); f->rcFrame[3] = rd32(h + 76);
                }
            }
            if (csize > 80) fseek(f->fp, (long)(csize - 80) + ((csize & 1) ? 1 : 0), SEEK_CUR);
        } else if (id == FOURCC('s', 't', 'r', 'f')) {
            unsigned char h[40];
            if (fread(h, 1, 40, f->fp) != 40) return 0;
            f->biSize = rd32(h);
            f->biWidth = rd32(h + 4);
            f->biHeight = rd32(h + 8);
            f->biPlanes = rd16(h + 12);
            f->biBitCount = rd16(h + 14);
            f->biCompression = rd32(h + 16);
            f->biSizeImage = rd32(h + 20);
            f->biXPelsPerMeter = rd32(h + 24);
            f->biYPelsPerMeter = rd32(h + 28);
            f->biClrUsed = rd32(h + 32);
            f->biClrImportant = rd32(h + 36);
            f->codec = f->biCompression;
            if (!f->width) f->width = f->biWidth;
            if (!f->height) f->height = f->biHeight;

            if (csize > f->biSize) {
                long palBytes = (long)csize - (long)f->biSize;
                long entries = palBytes / 4;
                f->paletteEntries = entries;
                f->palette = calloc(entries ? entries : 1, sizeof(uint32_t));
                unsigned char *pb = malloc(palBytes ? palBytes : 1);
                if (fread(pb, 1, palBytes, f->fp) == (size_t)palBytes) {
                    for (long i = 0; i < entries; i++)
                        f->palette[i] = rd32(pb + i * 4);
                }
                free(pb);
            } else if (csize > 40) {
                fseek(f->fp, (long)(csize - 40) + ((csize & 1) ? 1 : 0), SEEK_CUR);
            }
        } else {
            skip_pad(f->fp, csize);
        }
    }
    return 1;
}

int AVIFileInfoA(void *pFile, void *pInfo, unsigned cb) {
    AviFile *f = pFile;
    if (!f || f->magic != FOURCC('A', 'V', 'I', 'F')) return AVIERR_BADHANDLE;
    if (!pInfo || cb < 68) return AVIERR_BADPTR;
    unsigned char *o = pInfo;
    memset(o, 0, cb);

    *(uint32_t *)(o + 0) = 0x100;
    *(uint32_t *)(o + 8) = f->width;
    *(uint32_t *)(o + 12) = f->height;
    *(uint32_t *)(o + 16) = f->suggestedBufferSize;
    *(uint32_t *)(o + 20) = 1;
    *(uint32_t *)(o + 24) = f->rate;
    *(uint32_t *)(o + 28) = f->scale;
    *(uint32_t *)(o + 32) = f->start;
    *(uint32_t *)(o + 36) = f->length;
    return AVIERR_OK;
}

int AVIFileGetStream(void *pFile, void **ppStream, unsigned fccType, long lStream) {
    AviFile *f = pFile;
    if (!f || f->magic != FOURCC('A', 'V', 'I', 'F')) return AVIERR_BADHANDLE;
    if (!ppStream) return AVIERR_BADPTR;
    *ppStream = NULL;
    if (fccType != FOURCC('v', 'i', 'd', 's') && fccType != 0) return AVIERR_NODATA;
    if (lStream != 0) return AVIERR_NODATA;
    AviStream *s = calloc(1, sizeof(*s));
    s->magic = FOURCC('S', 'T', 'R', 'M');
    s->file = f; s->refs = 1;
    f->refs++;
    *ppStream = s;
    return AVIERR_OK;
}

unsigned AVIFileRelease(void *pFile) {
    AviFile *f = pFile;
    if (!f || f->magic != FOURCC('A', 'V', 'I', 'F')) return 0;
    if (--f->refs > 0) return f->refs;
#ifdef MMD_FFMPEG_AVI
    if (f->ff_active) ff_close_video(f);
#endif
    if (f->fp) fclose(f->fp);
    free(f->index); free(f->palette); free(f->frameBuf); free(f);
    return 0;
}

unsigned AVIStreamRelease(void *pStream) {
    AviStream *s = pStream;
    if (!s || s->magic != FOURCC('S', 'T', 'R', 'M')) return 0;
    if (--s->refs > 0) return s->refs;
    AVIFileRelease(s->file);
    free(s);
    return 0;
}

int AVIStreamInfoA(void *pStream, void *pInfo) {
    AviStream *s = pStream;
    if (!s || s->magic != FOURCC('S', 'T', 'R', 'M')) return AVIERR_BADHANDLE;
    if (!pInfo) return AVIERR_BADPTR;
    AviFile *f = s->file;
    unsigned char *o = pInfo;
    memset(o, 0, 64);

    *(uint32_t *)(o + 0) = f->streamType;
    *(uint32_t *)(o + 4) = f->codec;
    *(uint32_t *)(o + 16) = f->start;
    *(uint32_t *)(o + 20) = f->scale;
    *(uint32_t *)(o + 24) = f->rate;
    *(uint32_t *)(o + 28) = f->start;
    *(uint32_t *)(o + 32) = f->length;
    *(uint32_t *)(o + 36) = f->suggestedBufferSize;
    *(uint32_t *)(o + 40) = f->quality;
    *(uint32_t *)(o + 44) = f->sampleSize;
    *(uint32_t *)(o + 56) = f->rcFrame[0];
    *(uint32_t *)(o + 60) = f->rcFrame[1];

    *(uint32_t *)(o + 48) = f->rcFrame[0];
    *(uint32_t *)(o + 52) = f->rcFrame[1];
    *(uint32_t *)(o + 56) = f->rcFrame[2];
    *(uint32_t *)(o + 60) = f->rcFrame[3];
    return AVIERR_OK;
}

long AVIStreamLength(void *pStream) {
    AviStream *s = pStream;
    if (!s || s->magic != FOURCC('S', 'T', 'R', 'M')) return 0;
    return (long)s->file->length;
}
long AVIStreamStart(void *pStream) {
    AviStream *s = pStream;
    if (!s || s->magic != FOURCC('S', 'T', 'R', 'M')) return 0;
    return (long)s->file->start;
}
long AVIStreamTimeToSample(void *pStream, long lTime) {
    AviStream *s = pStream;
    if (!s || s->magic != FOURCC('S', 'T', 'R', 'M')) return lTime;
    if (s->file->rate == 0) return lTime;
    return (long)(((long long)lTime * s->file->rate) / (long long)s->file->scale);
}
long AVIStreamSampleToTime(void *pStream, long lSample) {
    AviStream *s = pStream;
    if (!s || s->magic != FOURCC('S', 'T', 'R', 'M')) return lSample;
    if (s->file->rate == 0) return lSample;
    return (long)(((long long)lSample * s->file->scale) / (long long)s->file->rate);
}

void *AVIStreamGetFrameOpen(void *pStream, void *pInfo) {
    (void)pInfo;
    AviStream *s = pStream;
    if (!s || s->magic != FOURCC('S', 'T', 'R', 'M')) return NULL;
    if (s->file->biCompression != 0 && s->file->biCompression != FOURCC('D', 'I', 'B', ' '))
        return NULL;
    AviFrame *fr = calloc(1, sizeof(*fr));
    fr->magic = FOURCC('F', 'R', 'M', 'E');
    fr->file = s->file; fr->refs = 1;
    s->file->refs++;
    return fr;
}

void AVIStreamGetFrameClose(void *pFrame) {
    AviFrame *fr = pFrame;
    if (!fr || fr->magic != FOURCC('F', 'R', 'M', 'E')) return;
    if (--fr->refs <= 0) {
        AVIFileRelease(fr->file);
        free(fr);
    }
}

void *AVIStreamGetFrame(void *pFrame, long lPos) {
    AviFrame *fr = pFrame;
    if (!fr || fr->magic != FOURCC('F', 'R', 'M', 'E')) return NULL;
    AviFile *f = fr->file;
#ifdef MMD_FFMPEG_AVI
    if (f->ff_active) return ff_get_frame(f, lPos);
#endif
    if (lPos < 0 || lPos >= (long)f->length) return NULL;

    uint32_t chunkOffset = 0, chunkSize = 0;
    int found = 0;
    for (long i = 0; i < f->indexCount; i++) {
        if (f->index[i].chunkId == FOURCC('0', '0', 'd', 'c') ||
            f->index[i].chunkId == FOURCC('0', '0', 'd', 'b')) {
            if (found++ == lPos) { chunkOffset = f->index[i].offset; chunkSize = f->index[i].size; break; }
        }
    }
    if (!found) {

        long pos = f->moviOffset;
        fseek(f->fp, pos, SEEK_SET);
        uint32_t id, csize;
        long frameIdx = 0;
        while (ftell(f->fp) < f->moviEnd && read_chunk(f->fp, &id, &csize)) {
            if (id == FOURCC('0', '0', 'd', 'c') || id == FOURCC('0', '0', 'd', 'b')) {
                if (frameIdx == lPos) { chunkOffset = (uint32_t)ftell(f->fp); chunkSize = csize; found = 1; break; }
                frameIdx++;
            }
            fseek(f->fp, (long)csize + ((csize & 1) ? 1 : 0), SEEK_CUR);
        }
    }
    if (!found) return NULL;

    long palBytes = f->paletteEntries ? (long)f->paletteEntries * 4 : 0;
    size_t need = (size_t)f->biSize + (size_t)palBytes + (size_t)f->frameSize;
    if (need > f->frameBufSize) {
        free(f->frameBuf);
        f->frameBuf = malloc(need);
        if (!f->frameBuf) { f->frameBufSize = 0; return NULL; }
        f->frameBufSize = need;
    }
    unsigned char *buf = f->frameBuf;
    memset(buf, 0, f->biSize);
    *(uint32_t *)(buf + 0) = f->biSize;
    *(int32_t *)(buf + 4) = (int32_t)f->biWidth;
    *(int32_t *)(buf + 8) = (int32_t)f->biHeight;
    *(uint16_t *)(buf + 12) = (uint16_t)f->biPlanes;
    *(uint16_t *)(buf + 14) = (uint16_t)f->biBitCount;
    *(uint32_t *)(buf + 16) = f->biCompression;
    *(uint32_t *)(buf + 20) = f->biSizeImage;
    *(int32_t *)(buf + 24) = (int32_t)f->biXPelsPerMeter;
    *(int32_t *)(buf + 28) = (int32_t)f->biYPelsPerMeter;
    *(uint32_t *)(buf + 32) = f->biClrUsed;
    *(uint32_t *)(buf + 36) = f->biClrImportant;
    if (palBytes && f->palette)
        memcpy(buf + f->biSize, f->palette, (size_t)palBytes);

    long filePos = (f->indexCount ? (long)chunkOffset + f->moviOffset - 4 : (long)chunkOffset);
    fseek(f->fp, filePos, SEEK_SET);
    if (fread(buf + f->biSize + palBytes, 1, f->frameSize, f->fp) != f->frameSize) return NULL;
    return buf;
}

void *DrawDibOpen(void) {

    return (void *)(uintptr_t)1;
}
int DrawDibClose(void *hdd) {
    (void)hdd;
    return 1;
}
int DrawDibDraw(void *hdd, void *hdc, int xdst, int ydst, int width, int height,
                void *lpdi, void *lpBits, int a1, int a2, int a3, int a4, int a5) {
    (void)hdd; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    if (!hdc || !lpdi) return 0;
    mmd_gdi_blit_dib(hdc, (const unsigned char *)lpdi,
                     (const unsigned char *)lpBits, xdst, ydst, width, height);
    return 1;
}
