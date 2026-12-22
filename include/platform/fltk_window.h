#ifndef MMD_FLTK_GUI_H
#define MMD_FLTK_GUI_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define MMD_FLTK_MENU_H 24

void mmd_fltk_init(void);
void mmd_fltk_pump(void);
void mmd_fltk_flush(void);
void mmd_fltk_dialog_wait_step(double seconds);

void mmd_fltk_create_toplevel(void *hwnd, const char *title, int x, int y,
                              int w, int h, int has_menu, int visible);
void mmd_fltk_create_dialog(void *hwnd, void *owner_hwnd, const char *title,
                            int w, int h, int modal);
void mmd_fltk_create_control(void *hwnd, void *parent_hwnd, const char *cls,
                             const char *text, unsigned style, int id,
                             int x, int y, int w, int h, int visible);
void mmd_fltk_destroy_window(void *hwnd);
void mmd_fltk_show_window(void *hwnd, int visible);
void mmd_fltk_enable_window(void *hwnd, int enabled);
void mmd_fltk_move_resize(void *hwnd, int x, int y, int w, int h);
void mmd_fltk_set_text(void *hwnd, const char *text);
void mmd_fltk_set_focus(void *hwnd);
void mmd_fltk_set_cursor(unsigned cursor_id);
void mmd_fltk_show_cursor(int visible);
void mmd_fltk_set_cursor_pos(void *top_hwnd, int client_x, int client_y);
void mmd_fltk_get_client_size(void *hwnd, int *w, int *h);
void mmd_fltk_get_screen_size(int *w, int *h);
void mmd_fltk_get_window_pos(void *hwnd, int *x, int *y);
void mmd_fltk_set_placement(void *hwnd, int x, int y, int w, int h, int show);
void *mmd_fltk_foreground_hwnd(void);
void mmd_fltk_set_capture(void *hwnd);
void mmd_fltk_release_capture(void);

void mmd_fltk_set_check(void *hwnd, int state);
void mmd_fltk_set_slider_range(void *hwnd, int rmin, int rmax);
void mmd_fltk_set_slider_pos(void *hwnd, int pos);
void mmd_fltk_set_scroll_info(void *hwnd, int rmin, int rmax, int page, int pos);
void mmd_fltk_combo_reset(void *hwnd);
void mmd_fltk_combo_add(void *hwnd, const char *text);
void mmd_fltk_combo_insert(void *hwnd, int idx, const char *text);
void mmd_fltk_combo_delete(void *hwnd, int idx);
void mmd_fltk_combo_set_cursel(void *hwnd, int idx);
void mmd_fltk_list_reset(void *hwnd);
void mmd_fltk_list_add(void *hwnd, const char *text);
void mmd_fltk_list_insert(void *hwnd, int idx, const char *text);
void mmd_fltk_list_delete(void *hwnd, int idx);
void mmd_fltk_list_set_cursel(void *hwnd, int idx);

typedef struct {
    const char *path;
    unsigned id;
    int is_separator;
    int checked;
    int enabled;
} mmd_fltk_menu_entry;

void mmd_fltk_rebuild_menu(void *top_hwnd, const mmd_fltk_menu_entry *entries,
                           unsigned count);
unsigned mmd_fltk_popup_menu(void *top_hwnd, const mmd_fltk_menu_entry *entries,
                             unsigned count, int screen_x, int screen_y);

void *mmd_fltk_get_gdi_surface(void *top_hwnd, int *out_w, int *out_h);
void mmd_fltk_mark_gdi_dirty(void *top_hwnd);
int mmd_fltk_present_3d(void *top_hwnd, const unsigned char *pixels,
                        int width, int height, int pitch,
                        const int32_t *src_rect, const int32_t *dst_rect);

int mmd_fltk_key_state(int vk);

int mmd_fltk_file_dialog(int save, const char *title, const char *filter_desc,
                         const char *initial_dir, char *out_path, int out_cap);
int mmd_fltk_message_box(const char *caption, const char *text, unsigned type);
int mmd_fltk_color_chooser(uint32_t *rgb_inout);

#define MMD_CMD_THEME_DARK  9903u
#define MMD_CMD_THEME_LIGHT 9904u
int  mmd_fltk_get_dark_mode(void);
void mmd_fltk_set_dark_mode(int dark);

#ifndef _WIN32
extern int PostMessageA(void *hw, unsigned msg, unsigned long long wp,
                        unsigned long long lp);
extern long long SendMessageA(void *hw, unsigned msg, unsigned long long wp,
                              unsigned long long lp);
#endif
extern void mmd_win_sync_from_fltk_text(void *hwnd, const char *cp932_or_utf8);
extern void mmd_win_sync_from_fltk_check(void *hwnd, int checked);
extern void mmd_win_sync_from_fltk_pos(void *hwnd, int pos);
extern void mmd_win_sync_from_fltk_cursel(void *hwnd, int cursel);
extern void mmd_win_sync_from_fltk_size(void *hwnd, int w, int h);
extern void mmd_win_invalidate_all(void *hwnd);
extern void *mmd_win_parent_of(void *hwnd);
extern int mmd_win_id_of(void *hwnd);
extern unsigned mmd_win_style_of(void *hwnd);
extern void mmd_win_uncheck_radio_siblings(void *hwnd);
extern int mmd_win_is_subclassed_edit(void *hwnd);
extern void mmd_win_post_drop_files(void *hwnd, const char **paths, unsigned count);

#ifdef __cplusplus
}
#endif

#endif
