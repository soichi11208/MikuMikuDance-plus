#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int mmd_w16_to_utf8(const uint16_t *src, char *dst, int cap);

#ifdef _WIN32
static int64_t avi_tell(FILE *fp) { return (int64_t)_ftelli64(fp); }
static int avi_seek(FILE *fp, int64_t off, int whence) { return _fseeki64(fp, off, whence); }
#else
static int64_t avi_tell(FILE *fp) { return (int64_t)ftello(fp); }
static int avi_seek(FILE *fp, int64_t off, int whence) { return fseeko(fp, (off_t)off, whence); }
#endif

typedef struct {
    FILE    *fp;
    char     path[1024];
    uint32_t width;
    uint32_t height;
    float    fps;
    uint32_t stride24;
    uint32_t frame_bytes;
    uint32_t frame_count;
    int64_t  riff_size_pos;
    int64_t  avih_frames_pos;
    int64_t  strh_length_pos;
    int64_t  movi_size_pos;
    int64_t  movi_data_start;
    uint8_t *row_buf;
    int      started;
    int      finished;
} mmd_avi_writer;

static mmd_avi_writer g_avi;

static void put_u32(FILE *fp, uint32_t v)
{
    uint8_t b[4] = {
        (uint8_t)(v & 0xffu),
        (uint8_t)((v >> 8) & 0xffu),
        (uint8_t)((v >> 16) & 0xffu),
        (uint8_t)((v >> 24) & 0xffu),
    };
    fwrite(b, 1, 4, fp);
}

static void put_u16(FILE *fp, uint16_t v)
{
    uint8_t b[2] = { (uint8_t)(v & 0xffu), (uint8_t)((v >> 8) & 0xffu) };
    fwrite(b, 1, 2, fp);
}

static void put_fcc(FILE *fp, const char fcc[4])
{
    fwrite(fcc, 1, 4, fp);
}

static void avi_writer_begin(void)
{
    if (g_avi.started || !g_avi.path[0] || g_avi.width == 0 || g_avi.height == 0)
        return;

    FILE *fp = fopen(g_avi.path, "wb");
    if (!fp) {
        fprintf(stderr, "MMD AVI export: failed to open '%s' for writing\n", g_avi.path);
        return;
    }
    g_avi.fp = fp;
    g_avi.stride24 = (g_avi.width * 3u + 3u) & ~3u;
    g_avi.frame_bytes = g_avi.stride24 * g_avi.height;
    g_avi.frame_count = 0;
    g_avi.finished = 0;
    free(g_avi.row_buf);
    g_avi.row_buf = (uint8_t *)malloc(g_avi.frame_bytes);
    if (!g_avi.row_buf) {
        fclose(fp);
        g_avi.fp = NULL;
        return;
    }

    float fps = (g_avi.fps > 1.0f && g_avi.fps <= 240.0f) ? g_avi.fps : 30.0f;
    uint32_t usec_per_frame = (uint32_t)(1000000.0 / (double)fps + 0.5);
    uint32_t rate = (uint32_t)(fps * 1000.0f + 0.5f);
    uint32_t scale = 1000u;

    put_fcc(fp, "RIFF");
    g_avi.riff_size_pos = avi_tell(fp);
    put_u32(fp, 0);
    put_fcc(fp, "AVI ");

    put_fcc(fp, "LIST");
    int64_t hdrl_size_pos = avi_tell(fp);
    put_u32(fp, 0);
    int64_t hdrl_start = avi_tell(fp);
    put_fcc(fp, "hdrl");

    put_fcc(fp, "avih");
    put_u32(fp, 56);
    put_u32(fp, usec_per_frame);
    put_u32(fp, (uint32_t)((double)g_avi.frame_bytes * fps));
    put_u32(fp, 0);
    put_u32(fp, 0x10u);
    g_avi.avih_frames_pos = avi_tell(fp);
    put_u32(fp, 0);
    put_u32(fp, 0);
    put_u32(fp, 1);
    put_u32(fp, g_avi.frame_bytes);
    put_u32(fp, g_avi.width);
    put_u32(fp, g_avi.height);
    put_u32(fp, 0); put_u32(fp, 0); put_u32(fp, 0); put_u32(fp, 0);

    put_fcc(fp, "LIST");
    int64_t strl_size_pos = avi_tell(fp);
    put_u32(fp, 0);
    int64_t strl_start = avi_tell(fp);
    put_fcc(fp, "strl");

    put_fcc(fp, "strh");
    put_u32(fp, 56);
    put_fcc(fp, "vids");
    put_fcc(fp, "DIB ");
    put_u32(fp, 0);
    put_u16(fp, 0); put_u16(fp, 0);
    put_u32(fp, 0);
    put_u32(fp, scale);
    put_u32(fp, rate);
    put_u32(fp, 0);
    g_avi.strh_length_pos = avi_tell(fp);
    put_u32(fp, 0);
    put_u32(fp, g_avi.frame_bytes);
    put_u32(fp, 0xffffffffu);
    put_u32(fp, 0);
    put_u16(fp, 0); put_u16(fp, 0);
    put_u16(fp, (uint16_t)g_avi.width); put_u16(fp, (uint16_t)g_avi.height);

    put_fcc(fp, "strf");
    put_u32(fp, 40);
    put_u32(fp, 40);
    put_u32(fp, g_avi.width);
    put_u32(fp, g_avi.height);
    put_u16(fp, 1);
    put_u16(fp, 24);
    put_u32(fp, 0);
    put_u32(fp, g_avi.frame_bytes);
    put_u32(fp, 0); put_u32(fp, 0); put_u32(fp, 0); put_u32(fp, 0);

    int64_t strl_end = avi_tell(fp);
    avi_seek(fp, strl_size_pos, SEEK_SET);
    put_u32(fp, (uint32_t)(strl_end - strl_start));
    avi_seek(fp, strl_end, SEEK_SET);

    int64_t hdrl_end = avi_tell(fp);
    avi_seek(fp, hdrl_size_pos, SEEK_SET);
    put_u32(fp, (uint32_t)(hdrl_end - hdrl_start));
    avi_seek(fp, hdrl_end, SEEK_SET);

    put_fcc(fp, "LIST");
    g_avi.movi_size_pos = avi_tell(fp);
    put_u32(fp, 0);
    g_avi.movi_data_start = avi_tell(fp);
    put_fcc(fp, "movi");

    g_avi.started = 1;
    fprintf(stderr, "MMD AVI export started: %s (%ux%u @ %.2f fps)\n",
            g_avi.path, g_avi.width, g_avi.height, fps);
}

static void avi_writer_frame(const uint8_t *bgra)
{
    if (!bgra) return;
    if (!g_avi.started) avi_writer_begin();
    if (!g_avi.fp || !g_avi.row_buf) return;

    uint32_t w = g_avi.width, h = g_avi.height;
    uint32_t s24 = g_avi.stride24;
    for (uint32_t y = 0; y < h; y++) {
        const uint8_t *src = bgra + (size_t)y * w * 4u;
        uint8_t *dst = g_avi.row_buf + (size_t)y * s24;
        for (uint32_t x = 0; x < w; x++) {
            dst[x * 3u + 0u] = src[x * 4u + 0u];
            dst[x * 3u + 1u] = src[x * 4u + 1u];
            dst[x * 3u + 2u] = src[x * 4u + 2u];
        }
        for (uint32_t p = w * 3u; p < s24; p++) dst[p] = 0;
    }

    put_fcc(g_avi.fp, "00db");
    put_u32(g_avi.fp, g_avi.frame_bytes);
    fwrite(g_avi.row_buf, 1, g_avi.frame_bytes, g_avi.fp);
    if (g_avi.frame_bytes & 1u) fputc(0, g_avi.fp);
    g_avi.frame_count++;
}

static void avi_writer_finish(void)
{
    if (!g_avi.fp) {
        g_avi.finished = 1;
        g_avi.started = 0;
        return;
    }
    FILE *fp = g_avi.fp;
    int64_t movi_end = avi_tell(fp);

    put_fcc(fp, "idx1");
    put_u32(fp, g_avi.frame_count * 16u);
    uint32_t chunk_step = 8u + g_avi.frame_bytes + (g_avi.frame_bytes & 1u);
    uint32_t off = 4u;
    for (uint32_t i = 0; i < g_avi.frame_count; i++) {
        put_fcc(fp, "00db");
        put_u32(fp, 0x10u);
        put_u32(fp, off);
        put_u32(fp, g_avi.frame_bytes);
        off += chunk_step;
    }

    int64_t file_end = avi_tell(fp);
    avi_seek(fp, g_avi.riff_size_pos, SEEK_SET);
    put_u32(fp, (uint32_t)(file_end - 8));
    avi_seek(fp, g_avi.avih_frames_pos, SEEK_SET);
    put_u32(fp, g_avi.frame_count);
    avi_seek(fp, g_avi.strh_length_pos, SEEK_SET);
    put_u32(fp, g_avi.frame_count);
    avi_seek(fp, g_avi.movi_size_pos, SEEK_SET);
    put_u32(fp, (uint32_t)(movi_end - g_avi.movi_data_start));

    fclose(fp);
    g_avi.fp = NULL;
    free(g_avi.row_buf);
    g_avi.row_buf = NULL;
    g_avi.started = 0;
    g_avi.finished = 1;
    fprintf(stderr, "MMD AVI export finished: %s (%u frames, %lld bytes)\n",
            g_avi.path, g_avi.frame_count, (long long)file_end);
}

typedef struct {
    void **vtbl;
    int    refs;
    int    tag;
    int    enum_idx;
} ds_obj;

static uint32_t ds_addref(void *self)
{
    ds_obj *o = (ds_obj *)self;
    return o ? (uint32_t)(++o->refs) : 0;
}

static uint32_t ds_release(void *self)
{
    ds_obj *o = (ds_obj *)self;
    if (!o) return 0;
    if (--o->refs <= 0) { free(o); return 0; }
    return (uint32_t)o->refs;
}

static int ds_qi_self(void *self, const void *iid, void **out)
{
    (void)iid;
    if (!out) return (int)0x80004003u;
    *out = self;
    ds_addref(self);
    return 0;
}

static int ds_ok_0(void *self) { (void)self; return 0; }
static int ds_ok_1(void *self, void *a) { (void)self; (void)a; return 0; }
static int ds_ok_2(void *self, void *a, void *b) { (void)self; (void)a; (void)b; return 0; }
static int ds_ok_3(void *self, void *a, void *b, void *c) { (void)self; (void)a; (void)b; (void)c; return 0; }

static int ds_pin_query_dir(void *self, int *dir)
{
    ds_obj *o = (ds_obj *)self;
    if (dir) *dir = o ? o->tag : 0;
    return 0;
}

static void *g_pin_vtbl[16] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [3] = (void *)ds_ok_2,
    [4] = (void *)ds_ok_2,
    [9] = (void *)ds_pin_query_dir,
};

static ds_obj *ds_new_obj(void **vtbl, int tag)
{
    ds_obj *o = (ds_obj *)calloc(1, sizeof(*o));
    if (o) { o->vtbl = vtbl; o->refs = 1; o->tag = tag; }
    return o;
}

static int ds_enumpins_next(void *self, uint32_t n, void **pins, uint32_t *fetched)
{
    ds_obj *o = (ds_obj *)self;
    if (fetched) *fetched = 0;
    if (!o || !pins || n == 0) return 1;
    if (o->enum_idx >= 3) { *pins = NULL; return 1; }

    int dir = (o->enum_idx++ < 2) ? 0 : 1;
    *pins = ds_new_obj(g_pin_vtbl, dir);
    if (fetched) *fetched = 1;
    return 0;
}

static int ds_enumpins_reset(void *self)
{
    ds_obj *o = (ds_obj *)self;
    if (o) o->enum_idx = 0;
    return 0;
}

static void *g_enumpins_vtbl[8] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [3] = (void *)ds_enumpins_next,
    [5] = (void *)ds_enumpins_reset,
};

static int ds_filter_enumpins(void *self, void **ppEnum)
{
    (void)self;
    if (!ppEnum) return (int)0x80004003u;
    *ppEnum = ds_new_obj(g_enumpins_vtbl, 0);
    return 0;
}

static int ds_enummon_next(void *self, uint32_t n, void **out, uint32_t *fetched)
{
    (void)self; (void)n;
    if (out) *out = NULL;
    if (fetched) *fetched = 0;
    return 1;
}

static void *g_enummon_vtbl[8] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [3] = (void *)ds_enummon_next,
    [5] = (void *)ds_ok_0,
};

static int ds_devenum_create(void *self, const void *cat, void **ppEnum, uint32_t flags)
{
    (void)self; (void)cat; (void)flags;
    if (!ppEnum) return (int)0x80004003u;
    *ppEnum = ds_new_obj(g_enummon_vtbl, 0);
    return 0;
}

static void *g_devenum_vtbl[8] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [3] = (void *)ds_devenum_create,
};

static int ds_push_set_format(void *self, const void *bmi_ptr, int bmi_size, uint32_t fps_bits)
{
    (void)self;
    if (bmi_ptr && bmi_size >= 16) {
        int32_t w = *(const int32_t *)((const uint8_t *)bmi_ptr + 4);
        int32_t h = *(const int32_t *)((const uint8_t *)bmi_ptr + 8);
        g_avi.width  = (uint32_t)(w > 0 ? w : 640);
        g_avi.height = (uint32_t)(h > 0 ? h : (h < 0 ? -h : 360));
    }
    float fps = 30.0f;
    memcpy(&fps, &fps_bits, 4);
    if (!(fps > 1.0f && fps <= 240.0f)) {

        if (fps_bits >= 1 && fps_bits <= 240) fps = (float)fps_bits;
        else fps = 30.0f;
    }
    g_avi.fps = fps;
    return 0;
}

static int ds_push_is_ready(void *self, uint8_t *ready_flag)
{
    (void)self;
    if (ready_flag) *ready_flag = 1;
    return 0;
}

static int ds_push_deliver_frame(void *self, const void *pixels)
{
    (void)self;
    avi_writer_frame((const uint8_t *)pixels);
    return 0;
}

static int ds_push_end_stream(void *self)
{
    (void)self;
    avi_writer_finish();
    return 0;
}

static int ds_push_get_version(void *self, float *ver_out)
{
    (void)self;
    if (ver_out) *ver_out = 1.05f;
    return 0;
}

static void *g_push_vtbl[12] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [3] = (void *)ds_push_set_format,
    [4] = (void *)ds_push_is_ready,
    [5] = (void *)ds_push_deliver_frame,
    [6] = (void *)ds_push_end_stream,
    [7] = (void *)ds_push_get_version,
};

static int ds_source_qi(void *self, const void *iid, void **out)
{
    (void)self;
    if (!out) return (int)0x80004003u;
    if ((uintptr_t)iid == 0x1012af40ULL) {
        *out = ds_new_obj(g_push_vtbl, 0);
        return 0;
    }
    *out = self;
    ds_addref(self);
    return 0;
}

static void *g_source_vtbl[16] = {
    [0]  = (void *)ds_source_qi,
    [1]  = (void *)ds_addref,
    [2]  = (void *)ds_release,
    [10] = (void *)ds_filter_enumpins,
};

static void *g_config_vtbl[12] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [3] = (void *)ds_ok_1,
    [4] = (void *)ds_ok_1,
    [5] = (void *)ds_ok_2,
};

static int ds_filter_qi(void *self, const void *iid, void **out)
{
    (void)self; (void)iid;
    if (!out) return (int)0x80004003u;
    *out = ds_new_obj(g_config_vtbl, 0);
    return 0;
}

static void *g_filter_vtbl[16] = {
    [0]  = (void *)ds_filter_qi,
    [1]  = (void *)ds_addref,
    [2]  = (void *)ds_release,
    [10] = (void *)ds_filter_enumpins,
};

static int ds_event_get(void *self, int *ev_code, void *p1, void *p2, uint32_t ms)
{
    (void)self; (void)p1; (void)p2; (void)ms;
    if (ev_code) *ev_code = 1;
    return 0;
}

static int ds_ctrl_run(void *self)
{
    (void)self;
    avi_writer_begin();
    return 0;
}

static int ds_ctrl_stop(void *self)
{
    (void)self;
    avi_writer_finish();
    return 0;
}

static void *g_mediafilter_vtbl[12] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [8] = (void *)ds_ok_1,
};

static void *g_mediaevent_vtbl[16] = {
    [0]  = (void *)ds_qi_self,
    [1]  = (void *)ds_addref,
    [2]  = (void *)ds_release,
    [8]  = (void *)ds_event_get,
    [12] = (void *)ds_ok_3,
};

static void *g_mediactrl_vtbl[12] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [7] = (void *)ds_ctrl_run,
    [9] = (void *)ds_ctrl_stop,
};

static int ds_graph_qi(void *self, const void *iid, void **out)
{
    if (!out) return (int)0x80004003u;
    uintptr_t a = (uintptr_t)iid;
    if (a == 0x10129ed8ULL) { *out = ds_new_obj(g_mediafilter_vtbl, 0); return 0; }
    if (a == 0x10129e98ULL) { *out = ds_new_obj(g_mediaevent_vtbl, 0);  return 0; }
    if (a == 0x10129e88ULL) { *out = ds_new_obj(g_mediactrl_vtbl, 0);   return 0; }
    *out = self;
    ds_addref(self);
    return 0;
}

static int ds_graph_add_source(void *self, const uint16_t *wpath, const uint16_t *wname,
                               void **ppFilter)
{
    (void)self; (void)wpath; (void)wname;
    if (ppFilter) *ppFilter = ds_new_obj(g_filter_vtbl, 0);
    return 0;
}

static void *g_graph_vtbl[20] = {
    [0]  = (void *)ds_graph_qi,
    [1]  = (void *)ds_addref,
    [2]  = (void *)ds_release,
    [3]  = (void *)ds_ok_2,
    [11] = (void *)ds_ok_2,
    [14] = (void *)ds_graph_add_source,
};

static int ds_cgb_set_output(void *self, const void *ptype, const uint16_t *wpath,
                             void **ppf_out, void **ppsink_out)
{
    (void)self; (void)ptype;
    g_avi.path[0] = '\0';
    if (wpath && wpath[0]) {
        mmd_w16_to_utf8(wpath, g_avi.path, (int)sizeof(g_avi.path));
        for (char *p = g_avi.path; *p; p++) {
            if (*p == '\\') *p = '/';
        }
    }
    if (ppf_out)    *ppf_out    = ds_new_obj(g_filter_vtbl, 0);
    if (ppsink_out) *ppsink_out = ds_new_obj(g_filter_vtbl, 0);
    return 0;
}

static void *g_cgb_vtbl[10] = {
    [0] = (void *)ds_qi_self,
    [1] = (void *)ds_addref,
    [2] = (void *)ds_release,
    [3] = (void *)ds_ok_1,
    [5] = (void *)ds_cgb_set_output,
};

int mmd_dshow_cocreate(const void *cls, const void *iid, void **out)
{
    (void)iid;
    if (!out) return (int)0x80004003u;
    *out = NULL;
    uintptr_t c = (uintptr_t)cls;
    if (c == 0x10129e68ULL) { *out = ds_new_obj(g_devenum_vtbl, 0); return 0; }
    if (c == 0x10129e58ULL) { *out = ds_new_obj(g_graph_vtbl, 0);   return 0; }
    if (c == 0x1012a4a0ULL) { *out = ds_new_obj(g_source_vtbl, 0);  return 0; }
    if (c == 0x10129eb8ULL) { *out = ds_new_obj(g_filter_vtbl, 0);  return 0; }
    if (c == 0x10129e48ULL) { *out = ds_new_obj(g_cgb_vtbl, 0);     return 0; }
    return (int)0x80040154u;
}
