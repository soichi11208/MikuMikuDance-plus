#include "mmd_unit.h"

typedef void (*mmd_plugin_shutdown_fn)(void);

static inline void safe_delete_slot(uint8_t *base, size_t offset)
{
    void **slot = (void **)(base + offset);
    if (*slot != NULL) {
        operator_delete(*slot);
        *slot = NULL;
    }
}

static inline void safe_release_com_slot(uint8_t *base, size_t offset)
{
    mmd_com_safe_release((void **)(base + offset));
}

static void free_accessory_mesh_entry(void **entry)
{
    mmd_com_safe_release(&entry[0]);
    if (entry[1] != NULL) { operator_delete(entry[1]); entry[1] = NULL; }
    if (entry[3] != NULL) { operator_delete(entry[3]); entry[3] = NULL; }
    if (entry[2] != NULL) { operator_delete(entry[2]); entry[2] = NULL; }
    operator_delete(entry);
}

uint64_t mmd_app_shutdown(int64_t app_addr)
{
    uint8_t *app = (uint8_t *)app_addr;

    if (MMD_APP_FIELD(app, MMD_OFF_PLUGIN_LOADED, char) != '\0') {
        mmd_plugin_shutdown_fn fn = MMD_APP_FIELD(app, MMD_OFF_PLUGIN_SHUTDOWN, mmd_plugin_shutdown_fn);
        fn();
        MMD_APP_FIELD(app, MMD_OFF_PLUGIN_LOADED, uint8_t) = 0;
    }
    if (MMD_APP_FIELD(app, MMD_OFF_PLUGIN_HMODULE, void *) != NULL) {
        FreeLibrary(MMD_APP_FIELD(app, MMD_OFF_PLUGIN_HMODULE, void *));
        MMD_APP_FIELD(app, MMD_OFF_PLUGIN_HMODULE, void *) = NULL;
    }

    if (MMD_APP_FIELD(app, MMD_OFF_EXPORT_ACTIVE, int64_t) != 0) {
        mmd_startup_001(MMD_APP_FIELD(app, MMD_OFF_DSHOW_OBJ, void *));
    }
    if (MMD_APP_FIELD(app, MMD_OFF_TOPMOST_FLAG, int64_t) != 0) {
        mmd_render_019(app_addr);
    }

    if (MMD_APP_FIELD(app, MMD_OFF_AVI_FRAME, void *) != NULL) {
        AVIStreamGetFrameClose(MMD_APP_FIELD(app, MMD_OFF_AVI_FRAME, void *));
    }
    if (MMD_APP_FIELD(app, MMD_OFF_AVI_STREAM, void *) != NULL) {
        AVIStreamRelease(MMD_APP_FIELD(app, MMD_OFF_AVI_STREAM, void *));
    }
    if (MMD_APP_FIELD(app, MMD_OFF_AVI_FILE, void *) != NULL) {
        AVIFileRelease(MMD_APP_FIELD(app, MMD_OFF_AVI_FILE, void *));
    }
    AVIFileExit();
    DrawDibClose(MMD_APP_FIELD(app, MMD_OFF_DRAWDIB_HANDLE, void *));

    safe_delete_slot(app, 0xa0298u);

    safe_release_com_slot(app, 0xa1070u);
    safe_release_com_slot(app, 0xa1078u);
    safe_release_com_slot(app, 0xa0080u);

    void **toon_textures = (void **)(app + 0x9fcf0u);
    for (int i = 0; i < 11; i++) {
        mmd_com_safe_release(&toon_textures[i]);
    }

    safe_release_com_slot(app, 0xa0090u);
    safe_delete_slot(app, 0x9fce0u);
    safe_delete_slot(app, 0xa1bd8u);

    safe_release_com_slot(app, MMD_OFF_D3D_OBJECT);
    safe_release_com_slot(app, MMD_OFF_D3D_DEVICE);
    safe_release_com_slot(app, 0x9fd60u);
    safe_release_com_slot(app, 0x9fd48u);
    safe_release_com_slot(app, 0x9fd70u);
    safe_release_com_slot(app, 0x9fd58u);
    safe_release_com_slot(app, 0x9fa88u);
    safe_release_com_slot(app, 0x9fa90u);
    safe_release_com_slot(app, 0x9fa78u);
    safe_release_com_slot(app, 0x9f2c8u);
    safe_release_com_slot(app, 0x9f2d0u);
    safe_release_com_slot(app, 0x9f320u);
    safe_release_com_slot(app, 0x9f318u);
    safe_release_com_slot(app, 0x9f2c0u);

    safe_delete_slot(app, 0x03d0u);
    safe_delete_slot(app, 0x03d8u);
    safe_delete_slot(app, 0x03e0u);
    safe_delete_slot(app, 0x03e8u);

    void **aux_slots = (void **)(app + 0x03f0u);
    void **acc_slots = (void **)(app + 0x9e840u);
    for (int i = 0; i < 255; i++) {
        if (acc_slots[i] != NULL) {
            free_accessory_mesh_entry((void **)acc_slots[i]);
            acc_slots[i] = NULL;
        }
        if (aux_slots[i] != NULL) {
            operator_delete(aux_slots[i]);
            aux_slots[i] = NULL;
        }
    }

    void **model_slots = (void **)(app + MMD_OFF_MODEL_ARRAY);
    for (int i = 0; i < 255; i++) {
        if (model_slots[i] != NULL) {
            mmd_model_018((uint64_t)model_slots[i]);
            operator_delete(model_slots[i]);
            model_slots[i] = NULL;
        }
    }

    uint8_t *hist_table = MMD_APP_FIELD(app, 0x03a0u, uint8_t *);
    uint32_t hist_count = MMD_APP_FIELD(app, 0x9e500u, uint32_t);
    if (hist_table != NULL && hist_count != 0) {
        for (uint32_t i = 0; i < hist_count; i++) {
            uint8_t *entry = MMD_APP_FIELD(app, 0x03a0u, uint8_t *) + (size_t)i * 0x28u;
            safe_delete_slot(entry, 0x10u);
            safe_delete_slot(entry, 0x20u);
        }
    }

    static const size_t kBufferOffsets[] = {
        0x03a0u, 0x03b0u, 0x03a8u, 0x0398u, 0x03b8u,
        0x03c0u, 0x03c8u, 0x0390u, 0x0388u,
        0xa13c8u, 0xa13d8u, 0xa1388u, 0xa1398u,
        0xa13f8u, 0xa13a8u, 0xa13e8u
    };
    for (size_t i = 0; i < sizeof(kBufferOffsets) / sizeof(kBufferOffsets[0]); i++) {
        safe_delete_slot(app, kBufferOffsets[i]);
    }

    DeleteDC(MMD_APP_FIELD(app, MMD_OFF_DC_MAIN, void *));
    DeleteDC(MMD_APP_FIELD(app, MMD_OFF_DC_TIMELINE, void *));
    DeleteDC(MMD_APP_FIELD(app, MMD_OFF_DC_OVERLAY, void *));

    void *stage_obj = MMD_APP_FIELD(app, 0x9fcb8u, void *);
    if (stage_obj != NULL) {
        mmd_physics_engine_shutdown((uint64_t)stage_obj);
        operator_delete(stage_obj);
        MMD_APP_FIELD(app, 0x9fcb8u, void *) = NULL;
    }

    void **floor_mesh = MMD_APP_FIELD(app, 0x9fca8u, void **);
    if (floor_mesh != NULL) {
        free_accessory_mesh_entry(floor_mesh);
        MMD_APP_FIELD(app, 0x9fca8u, void *) = NULL;
    }

    void *dshow_obj = MMD_APP_FIELD(app, MMD_OFF_DSHOW_OBJ, void *);
    if (dshow_obj != NULL) {
        mmd_startup_001(dshow_obj);
        CoUninitialize();
        operator_delete(dshow_obj);
        MMD_APP_FIELD(app, MMD_OFF_DSHOW_OBJ, void *) = NULL;
    }

    void **dsound_obj = MMD_APP_FIELD(app, MMD_OFF_DSOUND_OBJ, void **);
    if (dsound_obj != NULL) {
        mmd_wav_close((uint64_t)dsound_obj);
        if (dsound_obj[5] != NULL) {
            void **vtbl = *(void ***)dsound_obj[5];
            ((mmd_com_release_fn)(vtbl[2]))(dsound_obj[5]);
        }
        if (dsound_obj[4] != NULL) {
            void **vtbl = *(void ***)dsound_obj[4];
            ((mmd_com_release_fn)(vtbl[2]))(dsound_obj[4]);
        }
        if (dsound_obj[0] != NULL) {
            free(dsound_obj[0]);
        }
        if (dsound_obj[1] != NULL) {
            free(dsound_obj[1]);
        }
        operator_delete(dsound_obj);
        MMD_APP_FIELD(app, MMD_OFF_DSOUND_OBJ, void *) = NULL;
    }

    void *engine_ctx = MMD_APP_FIELD(app, MMD_OFF_ENGINE_CTX, void *);
    if (engine_ctx != NULL) {
        mmd_engine_context_shutdown((uint64_t)engine_ctx);
        operator_delete(engine_ctx);
        MMD_APP_FIELD(app, MMD_OFF_ENGINE_CTX, void *) = NULL;
    }

    return 0;
}
