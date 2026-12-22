#ifndef MMD_WIN32_H
#define MMD_WIN32_H

#include <stddef.h>
#include <stdint.h>

#ifndef _WIN32
#define __cdecl
#define __stdcall
#define __fastcall
#endif
#define WINAPI
#define CALLBACK
#define APIENTRY
#define IN
#define OUT
#define FAR
#define NEAR

typedef int            BOOL;
typedef unsigned char  BYTE;
typedef unsigned short WORD;
typedef unsigned int   UINT;
typedef int            INT;
#ifdef MMD_NATIVE_ABI
typedef int32_t        LONG;
typedef uint32_t       DWORD;
#else
typedef long           LONG;
typedef unsigned long  DWORD;
#endif
typedef float          FLOAT;
typedef char           CHAR;
typedef short          SHORT;
typedef wchar_t        WCHAR;
#ifdef MMD_NATIVE_ABI
typedef uintptr_t      UINT_PTR;
#else
typedef unsigned int   UINT_PTR;
#endif
typedef intptr_t       LONG_PTR;
typedef uintptr_t      ULONG_PTR;
typedef LONG_PTR       LPARAM;
typedef UINT_PTR       WPARAM;
typedef intptr_t       LRESULT;
typedef unsigned long long ULONGLONG;
typedef unsigned long long DWORDLONG;
#ifdef MMD_NATIVE_ABI
typedef void*          HANDLE;
#else
typedef int            HANDLE;
#endif
typedef void           VOID;
typedef void*          PVOID;
typedef void*          LPVOID;
typedef const void*    LPCVOID;
typedef char*          LPSTR;
typedef const char*    LPCSTR;
typedef WCHAR*         LPWSTR;
typedef WCHAR*   LPCWSTR;
typedef DWORD          COLORREF;
#ifdef MMD_NATIVE_ABI
typedef unsigned short ATOM;
#else
typedef unsigned int   ATOM;
#endif
typedef unsigned int   LCID;
#ifdef MMD_NATIVE_ABI
typedef int32_t        HRESULT;
typedef uint32_t       ULONG;
#else
typedef long           HRESULT;
typedef unsigned long  ULONG;
#endif

#define NULL_HANDLE ((void*)0)

typedef void* HWND;  typedef void* HDC;    typedef void* HBITMAP;
typedef void* HBRUSH; typedef void* HICON; typedef void* HCURSOR;
typedef void* HMENU; typedef void* HFONT;  typedef void* HGDIOBJ;
typedef void* HINSTANCE; typedef void* HMODULE; typedef void* HRSRC;
typedef void* HGLOBAL; typedef void* HLOCAL; typedef void* HPEN;
typedef void* HHOOK; typedef void* HRGN;   typedef void* HDESK;
typedef void* HDROP;
typedef struct tagBITMAP* PBITMAP;
typedef void* HEVENT; typedef void* HMONITOR;

typedef struct tagRECT { LONG left, top, right, bottom; } RECT, *LPRECT;
typedef struct tagPOINT { LONG x, y; } POINT, *LPPOINT;
typedef struct tagSIZE { LONG cx, cy; } SIZE, *LPSIZE;
typedef struct tagMSG { HWND hwnd; UINT message; WPARAM wParam; LPARAM lParam;
                        DWORD time; POINT pt; } MSG, *LPMSG;
typedef struct tagPAINTSTRUCT { HDC hdc; BOOL erase; RECT rcPaint;
                        BOOL restore; BOOL err; DWORD reserved[5]; } PAINTSTRUCT;
#ifdef MMD_NATIVE_ABI
typedef struct { UINT style;
                 LRESULT (*lpfnWndProc)(HWND,UINT,WPARAM,LPARAM);
                 int cbClsExtra, cbWndExtra; HINSTANCE hInstance;
                 HICON hIcon; HCURSOR hCursor; HBRUSH hbrBackground;
                 LPCSTR lpszMenuName; LPCSTR lpszClassName; } WNDCLASSA;
typedef struct { UINT cbSize, style;
                 LRESULT (*lpfnWndProc)(HWND,UINT,WPARAM,LPARAM);
                 int cbClsExtra, cbWndExtra; HINSTANCE hInstance;
                 HICON hIcon; HCURSOR hCursor; HBRUSH hbrBackground;
                 LPCSTR lpszMenuName; LPCSTR lpszClassName; HICON hIconSm; } WNDCLASSEXW_;
#else
typedef struct { DWORD style, exStyle;
                 LRESULT (*lpfnWndProc)(HWND,UINT,WPARAM,LPARAM);
                 int cbClsExtra, cbWndExtra; HINSTANCE hInstance;
                 HICON hIcon; HCURSOR hCursor; HBRUSH hbrBackground;
                 LPCSTR lpszMenuName; LPCSTR lpszClassName;
                 WORD hClassAtom; } WNDCLASSA;
typedef struct { DWORD style, exStyle;
                 LRESULT (*lpfnWndProc)(HWND,UINT,WPARAM,LPARAM);
                 int cbClsExtra, cbWndExtra; HINSTANCE hInstance;
                 HICON hIcon; HCURSOR hCursor; HBRUSH hbrBackground;
                 LPCSTR lpszMenuName; LPCSTR lpszClassName;
                 WORD hClassAtom; UINT cbSize; HICON hIconSm; } WNDCLASSEXW_;
#endif
typedef WNDCLASSEXW_ WNDCLASSEXW;
typedef struct tagWINDOWPLACEMENT { UINT length, flags, showCmd;
                 POINT ptMinPosition, ptMaxPosition; RECT rcNormalPosition; } WINDOWPLACEMENT;
typedef struct tagMENUITEMINFOA { UINT cbSize, fMask, fType, fState, wID;
                 HMENU hSubMenu, hbmpChecked, hbmpUnchecked; ULONG_PTR dwItemData;
                 LPSTR dwTypeData; UINT cch; HBITMAP hbmpItem; } MENUITEMINFOA;
typedef struct tagMONITORINFOA { DWORD cbSize; RECT rcMonitor, rcWork; DWORD dwFlags; } MONITORINFOA;
typedef struct tagMONITORINFOEXA { DWORD cbSize; RECT rcMonitor, rcWork;
                 DWORD dwFlags; CHAR szDevice[32]; } MONITORINFOEXA;
typedef struct tagOPENFILENAMEW { DWORD lStructSize;
#ifdef MMD_NATIVE_ABI
                 HWND hwndOwner; HINSTANCE hInstance;
#else
                 DWORD hwndOwner, hInstance;
#endif
                 LPCWSTR lpstrFilter, lpstrCustomFilter; DWORD nMaxCustFilter, nFilterIndex;
                 LPWSTR lpstrFile; DWORD nMaxFile; LPWSTR lpstrFileTitle; DWORD nMaxFileTitle;
                 LPCWSTR lpstrInitialDir, lpstrTitle; DWORD Flags;
                 WORD nFileOffset, nFileExtension; LPCWSTR lpstrDefExt; LPARAM lCustData;
                 void* lpfnHook; LPCWSTR lpTemplateName; void* pvReserved;
                 DWORD dwReserved; DWORD FlagsEx; } OPENFILENAMEW;
typedef struct mmd_CHOOSECOLORA { DWORD lStructSize;
#ifdef MMD_NATIVE_ABI
                 HWND hwndOwner;
#else
                 DWORD hwndOwner;
#endif
                 void* hInstance; COLORREF rgbResult;
                 COLORREF* lpCustColors; DWORD Flags, lCustData;
                 void* lpfnHook; LPCSTR lpTemplateName; } tagCHOOSECOLORA, CHOOSECOLORA, *LPCHOOSECOLORA;
typedef struct tagBITMAPINFOHEADER { DWORD biSize; LONG biWidth, biHeight;
                 WORD biPlanes, biBitCount; DWORD biCompression, biSizeImage;
                 LONG biXPelsPerMeter, biYPelsPerMeter; DWORD biClrUsed, biClrImportant; } BITMAPINFOHEADER;
typedef struct tagBITMAPINFO { BITMAPINFOHEADER bmiHeader;
                 struct { BYTE rgbtBlue, rgbtGreen, rgbtRed, rgbReserved; } bmiColors[1]; } BITMAPINFO;
typedef struct tagLOGFONTA { LONG lfHeight, lfWidth, lfEscapement, lfOrientation, lfWeight;
                 BYTE lfItalic, lfUnderline, lfStrikeOut, lfCharSet, lfOutPrecision,
                 lfClipPrecision, lfQuality, lfPitchAndFamily; CHAR lfFaceName[32]; } LOGFONTA;
typedef struct tagTEXTMETRICA { int tmHeight, tmAscent, tmDescent, tmInternalLeading,
                 tmExternalLeading, tmAveCharWidth, tmMaxCharWidth, tmWeight,
                 tmOverhang, tmDigitizedAspectX, tmDigitizedAspectY;
                 BYTE tmFirstChar, tmLastChar, tmDefaultChar, tmBreakChar,
                 tmItalic, tmUnderlined, tmStruckOut, tmPitchAndFamily, tmCharSet; } TEXTMETRICA;
typedef struct tagNMHDR { HWND hwndFrom; UINT_PTR idFrom; UINT code; } NMHDR;
typedef struct tagINITCOMMONCONTROLSEX { DWORD dwSize, dwICC; } INITCOMMONCONTROLSEX;
typedef struct { UINT mask; int cchTextMax, iSubItem; } LVITEMA_SIMPLE;
typedef struct { DWORD dwTime; } MCI_OPEN_PARAGRAPH_UNUSED;
typedef struct { DWORD cb; char byDevName[32]; } TIMECAPS_STUB;

typedef const RECT* LPCRECT;
typedef LONG_PTR (*FARPROC)();
typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);
typedef LONG_PTR (*DLGPROC)(HWND, UINT, WPARAM, LPARAM);
typedef int     (*MONITORENUMPROC)(HMONITOR, HDC, LPRECT, LPARAM);
typedef int     (*WNDENUMPROC)(HWND, LPARAM);

typedef VOID    (*TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);

#define RGB(r,g,b) ((COLORREF)(((BYTE)(r)|((WORD)(g)<<8))|(((DWORD)(BYTE)(b))<<16)))
#define LOWORD(l) ((WORD)(((DWORD)(l)) & 0xffff))
#define HIWORD(l) ((WORD)((((DWORD)(l)) >> 16) & 0xffff))
#define LOWORD(l) ((WORD)(((DWORD)(l)) & 0xffff))
#define GET_X_LPARAM(lp) ((int)(short)LOWORD(lp))
#define GET_Y_LPARAM(lp) ((int)(short)HIWORD(lp))
#define MAX_PATH 260
#define TRUE 1
#define FALSE 0
#define INVALID_HANDLE_VALUE ((void*)(long)-1)

BOOL        ShowWindow(HWND h, int n);
BOOL        UpdateWindow(HWND h);
HWND        CreateWindowExA(DWORD ex, LPCSTR cls, LPCSTR wnd, DWORD style,
                int x, int y, int w, int hh, HWND parent, HMENU menu,
                HINSTANCE inst, void* param);
HWND        CreateWindowExW(DWORD ex, LPCWSTR cls, LPCWSTR wnd, DWORD style,
                int x, int y, int w, int hh, HWND parent, HMENU menu,
                HINSTANCE inst, void* param);
LRESULT     DefWindowProcA(HWND h, UINT m, WPARAM w, LPARAM l);
LRESULT     SendMessageA(HWND h, UINT m, WPARAM w, LPARAM l);
LRESULT     SendMessageW(HWND h, UINT m, WPARAM w, LPARAM l);
BOOL        DestroyWindow(HWND h);
VOID        PostQuitMessage(int n);
BOOL        PeekMessageA(MSG* m, HWND h, UINT a, UINT b, UINT r);
BOOL        GetMessageA(MSG* m, HWND h, UINT a, UINT b);
BOOL        TranslateMessage(const MSG* m);
LRESULT     DispatchMessageA(const MSG* m);
ATOM        RegisterClassA(const WNDCLASSA* wc);
HDC         BeginPaint(HWND h, PAINTSTRUCT* ps);
BOOL        EndPaint(HWND h, const PAINTSTRUCT* ps);
BOOL        InvalidateRect(HWND h, const RECT* r, BOOL erase);
BOOL        ValidateRect(HWND h, const RECT* r);
BOOL        GetClientRect(HWND h, RECT* r);
BOOL        GetWindowRect(HWND h, RECT* r);
BOOL        AdjustWindowRect(RECT* r, DWORD style, BOOL menu);
BOOL        MoveWindow(HWND h, int x, int y, int w, int hh, BOOL repaint);
BOOL        SetWindowPos(HWND h, HWND after, int x, int y, int w, int hh, UINT flags);
HWND        SetFocus(HWND h);
HWND        GetFocus(void);
HWND        GetForegroundWindow(void);
BOOL        SetForegroundWindow(HWND h);
HWND        GetActiveWindow(void);
HWND        GetParent(HWND h);
HWND        SetParent(HWND h, HWND p);
HWND        GetWindow(HWND h, UINT cmd);
BOOL        IsWindowVisible(HWND h);
BOOL        IsWindowEnabled(HWND h);
BOOL        EnableWindow(HWND h, BOOL e);
BOOL        SetWindowTextA(HWND h, LPCSTR s);
BOOL        SetWindowTextW(HWND h, LPCWSTR s);
int         GetWindowTextA(HWND h, LPSTR s, int n);
int         GetWindowTextLengthA(HWND h);
BOOL        GetWindowPlacement(HWND h, WINDOWPLACEMENT* wp);
BOOL        SetWindowPlacement(HWND h, const WINDOWPLACEMENT* wp);
LONG        SetWindowLongA(HWND h, int idx, LONG v);
LONG        GetWindowLongA(HWND h, int idx);
DWORD       GetWindowLongA_(HWND h, int idx);
HWND        WindowFromPoint(POINT p);
HCURSOR     SetCursor(HCURSOR c);
HCURSOR     LoadCursorA(HINSTANCE i, LPCSTR n);
HICON       LoadIconA(HINSTANCE i, LPCSTR n);
BOOL        GetCursorPos(POINT* p);
BOOL        SetCursorPos(int x, int y);
BOOL        ReleaseCapture(void);
HWND        SetCapture(HWND h);
VOID        DragAcceptFiles(HWND h, BOOL accept);
UINT        GetSystemMetrics(int n);
BOOL        SystemParametersInfoA(UINT a, UINT b, void* c, UINT d);
int         MessageBoxA(HWND h, LPCSTR t, LPCSTR c, UINT type);
int         MessageBoxW(HWND h, LPCWSTR t, LPCWSTR c, UINT type);
LONG_PTR    DialogBoxParamA(HINSTANCE i, LPCSTR tpl, HWND owner, DLGPROC proc, LPARAM init);
HWND        CreateDialogParamA(HINSTANCE i, LPCSTR tpl, HWND owner, DLGPROC proc, LPARAM init);
BOOL        EndDialog(HWND h, LONG_PTR r);
HWND        GetDlgItem(HWND h, int id);
LRESULT     SendDlgItemMessageA(HWND h, int id, UINT m, WPARAM w, LPARAM l);
BOOL        SetDlgItemTextA(HWND h, int id, LPCSTR s);
int         GetDlgItemTextA(HWND h, int id, LPSTR s, int n);
BOOL        CheckDlgButton(HWND h, int id, UINT c);
UINT        IsDlgButtonChecked(HWND h, int id);
BOOL        CheckRadioButton(HWND h, int a, int b, int id);
BOOL        CheckMenuItem(HMENU m, UINT id, UINT c);
BOOL        EnableMenuItem(HMENU m, UINT id, UINT c);
UINT        GetMenuState(HMENU m, UINT id, UINT flags);
HMENU       GetMenu(HWND h);
BOOL        SetMenu(HWND h, HMENU m);
HMENU       GetSubMenu(HMENU m, int n);
BOOL        DrawMenuBar(HWND h);
BOOL        ModifyMenuA(HMENU m, UINT pos, UINT flags, UINT_PTR id, LPCSTR s);
BOOL        SetMenuItemInfoA(HMENU m, UINT item, BOOL byPos, MENUITEMINFOA* mii);
BOOL        GetMenuItemInfoA(HMENU m, UINT item, BOOL byPos, MENUITEMINFOA* mii);
BOOL        AppendMenuA(HMENU m, UINT flags, UINT_PTR id, LPCSTR s);
BOOL        InsertMenuA(HMENU m, UINT pos, UINT flags, UINT_PTR id, LPCSTR s);
BOOL        DeleteMenu(HMENU m, UINT pos, UINT flags);
HMENU       CreateMenu(void);
HMENU       CreatePopupMenu(void);
BOOL        DestroyMenu(HMENU m);
BOOL        TrackPopupMenu(HMENU m, UINT flags, int x, int y, int n, HWND h, const RECT* r);
UINT_PTR    SetTimer(HWND h, UINT_PTR id, UINT ms, TIMERPROC proc);
BOOL        KillTimer(HWND h, UINT_PTR id);
BOOL        MessageBeep(UINT t);
BOOL        ClientToScreen(HWND h, POINT* p);
BOOL        ScreenToClient(HWND h, POINT* p);
int         DrawTextA(HDC c, LPCSTR s, int n, RECT* r, UINT f);
int         ScrollWindowEx(HWND h, int dx, int dy, const RECT* a, const RECT* b,
                HRGN rgn, const RECT* u, UINT flags);
int         SetScrollInfo(HWND h, int bar, void* si, BOOL redraw);
SHORT       GetKeyState(int vk);
SHORT       GetAsyncKeyState(int vk);
BOOL        EnumDisplayMonitors(HDC c, LPCRECT r, MONITORENUMPROC proc, LPARAM data);
BOOL        GetMonitorInfoA(HMONITOR m, MONITORINFOA* mi);
HMONITOR    MonitorFromPoint(POINT p, DWORD flags);
HMONITOR    MonitorFromWindow(HWND h, DWORD flags);
HFONT       CreateFontA(int h, int w, int ex, int oy, int weight, UINT italic,
                UINT underline, UINT strike, UINT charset, UINT outprec,
                UINT clipprec, UINT quality, UINT pitch, LPCSTR face);
HFONT       CreateFontIndirectA(const LOGFONTA* lf);
BOOL        DestroyIcon(HICON h);
int         LoadStringA(HINSTANCE i, UINT id, LPSTR buf, int max);
HMENU       GetSystemMenu(HWND h, BOOL revert);
BOOL        SetLayeredWindowAttributes(HWND h, COLORREF key, BYTE alpha, DWORD flags);

HDC         GetDC(HWND h);
HDC         GetWindowDC(HWND h);
int         ReleaseDC(HWND h, HDC c);
HDC         CreateCompatibleDC(HDC c);
BOOL        DeleteDC(HDC c);
BOOL        DeleteObject(HGDIOBJ o);
HGDIOBJ     SelectObject(HDC c, HGDIOBJ o);
HGDIOBJ     GetStockObject(int n);
BOOL        BitBlt(HDC d, int x, int y, int w, int h, HDC s, int sx, int sy, DWORD rop);
BOOL        StretchBlt(HDC d, int x, int y, int w, int h, HDC s, int sx, int sy,
                int sw, int sh, DWORD rop);
HBITMAP     CreateCompatibleBitmap(HDC c, int w, int h);
HBITMAP     CreateBitmap(int w, int h, UINT planes, UINT bc, const void* bits);
BOOL        Rectangle(HDC c, int l, int t, int r, int b);
BOOL        FillRect(HDC c, const RECT* r, HBRUSH b);
int         SetBkMode(HDC c, int m);
COLORREF    SetTextColor(HDC c, COLORREF v);
COLORREF    SetBkColor(HDC c, COLORREF v);
BOOL        TextOutA(HDC c, int x, int y, LPCSTR s, int n);
int         ExtTextOutA(HDC c, int x, int y, UINT opts, const RECT* r,
                LPCSTR s, UINT n, const int* dx);
BOOL        GetTextExtentPoint32A(HDC c, LPCSTR s, int n, SIZE* sz);
BOOL        GetTextMetricsA(HDC c, TEXTMETRICA* tm);
BOOL        MoveToEx(HDC c, int x, int y, POINT* p);
BOOL        LineTo(HDC c, int x, int y);
HPEN        CreatePen(int style, int width, COLORREF c);
HBRUSH      CreateSolidBrush(COLORREF c);
int         SetStretchBltMode(HDC c, int mode);
BOOL        SetWindowExtEx(HDC c, int x, int y, SIZE* sz);
BOOL        SetWindowOrgEx(HDC c, int x, int y, POINT* p);
int         SetMapMode(HDC c, int mode);
int         GetDeviceCaps(HDC c, int index);
HBITMAP     SelectObject_bitmap_unused(void);

BOOL        GetOpenFileNameW(OPENFILENAMEW* o);
BOOL        GetSaveFileNameW(OPENFILENAMEW* o);
BOOL        ChooseColorA(CHOOSECOLORA* c);

DWORD       GetTickCount(void);
VOID        Sleep(DWORD ms);
HGLOBAL     GlobalAlloc(UINT flags, size_t bytes);
HGLOBAL     GlobalFree(HGLOBAL h);
HGLOBAL     GlobalSize_unused(void);
LPVOID      LockResource(void* res);
HRSRC       FindResourceA(HMODULE m, LPCSTR name, LPCSTR type);
HGLOBAL     LoadResource(HMODULE m, HRSRC r);
DWORD       SizeofResource(HMODULE m, HRSRC r);
void*       LoadLibraryA(LPCSTR name);
void*       LoadLibraryW(LPCWSTR name);
BOOL        FreeLibrary(void* mod);
FARPROC     GetProcAddress(void* mod, LPCSTR name);
LPCSTR      GetLastError_str_unused(void);
DWORD       GetLastError(void);
HANDLE      GetProcessHeap_unused(void);

DWORD       timeGetTime(void);
int         timeBeginPeriod(UINT p);
int         timeEndPeriod(UINT p);

void        DragFinish_unused(void);
UINT        DragQueryFileA_unused(void);

typedef struct { unsigned long Data1; unsigned short Data2, Data3;
                 unsigned char Data4[8]; } GUID_T;
typedef GUID_T IID, CLSID;
typedef struct MMD_type_info type_info;

HRESULT     CoInitialize(void* reserved);
VOID        CoUninitialize(void);
HRESULT     CoCreateInstance(const GUID_T* clsid, void* unk, DWORD ctx,
                const GUID_T* iid, void** obj);
void        CoTaskMemFree(void* p);

#ifndef _WIN32
int         _stricmp(const char* a, const char* b);
int         _wcsicmp(const wchar_t* a, const wchar_t* b);
#endif

#endif
