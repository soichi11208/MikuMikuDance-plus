#include "mmd_unit.h"

#define STR_EMPTY_W ((void *)0x1012a3bcULL)

typedef struct MmdWinMsg {
    HWND     hwnd;
    uint32_t message;
    uint32_t _pad0;
    uint64_t wparam;
    uint64_t lparam;
    uint32_t time;
    int32_t  pt_x;
    int32_t  pt_y;
    uint32_t _pad1;
} MmdWinMsg;

uint32_t mmd_winmain(HINSTANCE instance, uint64_t prev_instance, LPCSTR cmdline)
{
    MmdWinMsg msg = {0};
    uint16_t  startup_path_w[256];
    (void)prev_instance;

    void *app = operator_new(MMD_APP_CTX_SIZE);
    g_mmd_app_void = app;
    memset(app, 0, MMD_APP_CTX_SIZE);
    mmd_app_state_defaults();

    if (cmdline[0] == '\0') {
        mmd_swprintf_utf16_strings(MMD_APP_PTR(app, MMD_OFF_TITLE_W), 256, STR_EMPTY_W);
    } else {
        uint64_t engine_ctx = MMD_APP_FIELD(app, MMD_OFF_ENGINE_CTX, uint64_t);
        wcscpy_s(startup_path_w, 256, STR_EMPTY_W);
        if (cmdline[0] != '\0') {
            mmd_model_006(engine_ctx, cmdline, startup_path_w);
        }
        wcscpy_s(MMD_APP_PTR(app, MMD_OFF_TITLE_W), 256, startup_path_w);
    }

    if (mmd_app_init(instance) == 0) {
        return 0;
    }

    uint64_t prev_tick_ms = (uint64_t)timeGetTime();
    MMD_APP_FIELD(g_mmd_app_void, MMD_OFF_MIN_DT, uint32_t) = 0x3a83126fu;
    PeekMessageA(&msg, NULL, 0, 0, PM_NOREMOVE);

    while (msg.message != WM_QUIT) {
        if (PeekMessageA(&msg, NULL, 0, 0, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
            continue;
        }

        uint64_t now_ms = (uint64_t)timeGetTime();
        app = g_mmd_app_void;

        float frame_dt = (float)(int64_t)((uint32_t)now_ms - prev_tick_ms) * 0.001f;
        float fps_target = MMD_APP_FIELD(app, MMD_OFF_FPS_TARGET, float);
        float sleep_sec = (1.0f / fps_target) - frame_dt;
        MMD_APP_FIELD(app, MMD_OFF_FRAME_DT, float) = frame_dt;

        if (sleep_sec > 0.0 && MMD_APP_FIELD(app, MMD_OFF_EXPORT_ACTIVE, int64_t) == 0) {
            Sleep((uint32_t)(int64_t)(sleep_sec * 1000.0f));
            app = g_mmd_app_void;
            MMD_APP_FIELD(app, MMD_OFF_FRAME_DT, float) += sleep_sec;
            now_ms += (uint64_t)(int64_t)(sleep_sec / 0.001f);
        }

        MMD_APP_FIELD(app, MMD_OFF_LAST_TICK_MS, uint64_t) = now_ms;
        mmd_main_frame_loop(app);
        prev_tick_ms = now_ms;
    }

    if (g_mmd_app_void != NULL) {
        void *closing_app = g_mmd_app_void;
        mmd_app_shutdown((uint64_t)closing_app);
        operator_delete(closing_app);
        g_mmd_app_void = NULL;
    }

    return (uint32_t)msg.wparam;
}
