#ifndef MMD_APP_OFFSETS_H
#define MMD_APP_OFFSETS_H

#define MMD_APP_CTX_SIZE          0xa55e0u
#define g_mmd_app_ctx             (*(volatile uint64_t *)0x101445f8ULL)
#define g_mmd_app_void            (*(void **)0x101445f8ULL)
#define g_mmd_app_bytes           (*(uint8_t **)0x101445f8ULL)

#define MMD_OFF_DSOUND_OBJ        0x000d0u
#define MMD_OFF_DC_TIMELINE       0x002e0u
#define MMD_OFF_DC_MAIN           0x002f8u
#define MMD_OFF_DC_OVERLAY        0x00308u
#define MMD_OFF_D3D_DEVICE        0x00330u
#define MMD_OFF_D3D_OBJECT        0x00338u
#define MMD_OFF_MODEL_ARRAY       0x00be8u
#define MMD_OFF_DRAWDIB_HANDLE    0x9f2b8u
#define MMD_OFF_AVI_FILE          0x9f2d8u
#define MMD_OFF_AVI_STREAM        0x9f2e0u
#define MMD_OFF_AVI_FRAME         0x9f2e8u
#define MMD_OFF_SOUND_READY       0xa122au
#define MMD_OFF_PLUGIN_LOADED     0xa132cu
#define MMD_OFF_PLUGIN_HMODULE    0xa1330u
#define MMD_OFF_PLUGIN_SHUTDOWN   0xa1340u

#define MMD_OFF_MAIN_HWND         0xa16c8u
#define MMD_OFF_FRAME_DT          0xa16d0u
#define MMD_OFF_DSHOW_OBJ         0xa16d8u
#define MMD_OFF_ENGINE_CTX        0xa16e0u
#define MMD_OFF_BASE_DIR_W        0xa16eeu
#define MMD_OFF_SCREEN_WIDTH      0xa18f8u
#define MMD_OFF_SCREEN_HEIGHT     0xa18fcu
#define MMD_OFF_FPS_TARGET        0xa1904u
#define MMD_OFF_CENTER_BIAS_X     0xa1908u
#define MMD_OFF_CENTER_BIAS_Y     0xa190cu
#define MMD_OFF_CENTER_BIAS_Z     0xa1910u
#define MMD_OFF_FRAME_SHIFT       0xa1918u
#define MMD_OFF_BLINK_MIN         0xa191cu
#define MMD_OFF_BLINK_MAX         0xa1920u
#define MMD_OFF_TITLE_W           0xa1924u
#define MMD_OFF_DIRTY_FLAG        0xa1b31u
#define MMD_OFF_EDGE_DLG_HWND     0xa1b38u
#define MMD_OFF_EDGE_ORIG_PROC    0xa1b40u
#define MMD_OFF_ORDER_TMP_BUF     0xa1b48u
#define MMD_OFF_ENGLISH_UI        0xa1b90u
#define MMD_OFF_CONFIRM_EXIT      0xa1bb4u
#define MMD_OFF_LAST_TICK_MS      0xa1bb8u
#define MMD_OFF_MIN_DT            0xa1bc0u
#define MMD_OFF_EDGE_THICKNESS    0xa1d88u
#define MMD_OFF_EXPORT_ACTIVE     0xa1dc0u
#define MMD_OFF_TOPMOST_FLAG      0xa1de0u
#define MMD_OFF_TIMER_COUNT       0xa1e14u
#define MMD_OFF_NEED_REDRAW       0xa1e18u
#define MMD_OFF_RESIZE_READY      0xa54d8u

#define MMD_APP_FIELD(base, off, type)  (*(type *)((uint8_t *)(base) + (off)))
#define MMD_APP_PTR(base, off)          ((void *)((uint8_t *)(base) + (off)))

#endif
