#ifndef MMD_UNIT_H
#define MMD_UNIT_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include "mmd_native_math.h"
#include "mmd_native_crt.h"
#include "mmd_app_offsets.h"
#include "mmd_physics.h"

typedef struct { float m[16]; } MMDMatrix;

#define g_stack_cookie (*(volatile uint64_t *)0x101437d0ULL)

#ifndef IDOK
#define IDOK                1
#define IDCANCEL            2
#endif
#ifndef GWLP_WNDPROC
#define GWLP_WNDPROC        (-4)
#endif
#ifndef HWND_TOPMOST
#define HWND_TOPMOST        ((HWND)(intptr_t)-1)
#endif
#ifndef SWP_NOSIZE
#define SWP_NOSIZE          0x0001u
#define SWP_NOMOVE          0x0002u
#endif
#ifndef PM_NOREMOVE
#define PM_NOREMOVE         0x0000u
#define PM_REMOVE           0x0001u
#endif
#ifndef MF_CHECKED
#define MF_CHECKED          0x0008u
#endif

#ifndef WM_CREATE
#define WM_CREATE           0x0001u
#define WM_DESTROY          0x0002u
#define WM_SIZE             0x0005u
#define WM_PAINT            0x000Fu
#define WM_CLOSE            0x0010u
#define WM_QUIT             0x0012u
#define WM_ERASEBKGND       0x0014u
#define WM_NOTIFY           0x004Eu
#define WM_INITDIALOG       0x0110u
#define WM_COMMAND          0x0111u
#define WM_TIMER            0x0113u
#define WM_HSCROLL          0x0114u
#define WM_VSCROLL          0x0115u
#define WM_CTLCOLORSTATIC   0x0138u
#define WM_MOUSEMOVE        0x0200u
#define WM_LBUTTONDOWN      0x0201u
#define WM_LBUTTONUP        0x0202u
#define WM_LBUTTONDBLCLK    0x0203u
#define WM_RBUTTONDOWN      0x0204u
#define WM_RBUTTONUP        0x0205u
#define WM_RBUTTONDBLCLK    0x0206u
#define WM_MBUTTONDOWN      0x0207u
#define WM_MBUTTONUP        0x0208u
#define WM_MOUSEWHEEL       0x020Au
#define WM_DROPFILES        0x0233u
#define WM_PRINTCLIENT      0x0318u
#endif

#ifndef EM_SETSEL
#define EM_SETSEL           0x00B1u
#define EM_REPLACESEL       0x00C2u
#define BM_GETCHECK         0x00F0u
#define BM_SETCHECK         0x00F1u
#define CB_ADDSTRING        0x0143u
#define CB_GETCOUNT         0x0146u
#define CB_GETCURSEL        0x0147u
#define CB_GETLBTEXT        0x0148u
#define CB_RESETCONTENT     0x014Bu
#define CB_SETCURSEL        0x014Eu
#define LB_ADDSTRING        0x0180u
#define LB_INSERTSTRING     0x0181u
#define LB_DELETESTRING     0x0182u
#define LB_RESETCONTENT     0x0184u
#define LB_SETCURSEL        0x0186u
#define LB_GETCURSEL        0x0188u
#define LB_GETTEXT          0x0189u
#define TBM_GETPOS          0x0400u
#define TBM_SETPOS          0x0405u
#define TBM_SETRANGEMIN     0x0407u
#define TBM_SETRANGEMAX     0x0408u
#define TBM_SETTICFREQ      0x0414u
#endif

typedef uint32_t (*mmd_com_release_fn)(void *);
static inline void mmd_com_safe_release(void **slot) {
    if (*slot != NULL) {
        void **vtbl = *(void ***) (*slot);
        ((mmd_com_release_fn)(vtbl[2]))(*slot);
        *slot = NULL;
    }
}

#endif
