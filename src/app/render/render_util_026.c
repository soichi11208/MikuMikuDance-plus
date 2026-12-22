#include "mmd_unit.h"

uint64_t mmd_openni_load_plugin(int64_t app, int64_t arg)
{
  char flag;
  errno_t off;
  DWORD DVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  HMENU hMenu;
  HWND hWnd;
  char *lpText;
  int buf [2];
  float fbuf [2];

  SetCurrentDirectoryW((LPCWSTR)(app + 0xa16ee));
  off = _wsopen_s(buf, L"Data\\DxOpenNI.dll", 0x8000, 0x40, 0x80);
  if (off != 0) {
    if (*(char *)(app + 0xa1b90) == '\0') {
      MessageBoxA(*(HWND *)(app + 0xa16c8), &DAT_140131920, "Kinect", 0);
      return;
    }
    MessageBoxA(*(HWND *)(app + 0xa16c8),
                "DxOpenNI.dll cannot find in Data folder.\n\nPlease download it from http://www.geocities.jp/higuchuu4/index_e.htm \nand set it into data folder."
                , "Kinect", 0);
    return;
  }
  _close(buf[0]);
  hModule = LoadLibraryA("Data\\DxOpenNI.dll");
  *(HMODULE *)(app + 0xa1330) = hModule;
  if (hModule == (HMODULE)0x0) {
    DVar3 = GetLastError();
    mmd_ui_show_error_box(app, DVar3);
    if (*(char *)(app + 0xa1b90) == '\0') {
      MessageBoxA(*(HWND *)(app + 0xa16c8), &DAT_140131a20, "Kinect", 0);
      return;
    }
    MessageBoxA(*(HWND *)(app + 0xa16c8), "Cannot move OpenNI.\nOpenNI might be failed install.",
                "Kinect", 0);
    return;
  }
  pFVar4 = GetProcAddress(hModule, "?OpenNIInit@@YG_NPAUHWND__@@_NPAUIDirect3DDevice9@@PA_WPAD@Z");
  *(FARPROC *)(app + 0xa1338) = pFVar4;
  pFVar4 = GetProcAddress(*(HMODULE *)(app + 0xa1330), "?OpenNIClean@@YGXXZ");
  *(FARPROC *)(app + 0xa1340) = pFVar4;
  pFVar4 = GetProcAddress(*(HMODULE *)(app + 0xa1330), "?OpenNIDrawDepthMap@@YGX_N@Z");
  *(FARPROC *)(app + 0xa1348) = pFVar4;
  pFVar4 = GetProcAddress(*(HMODULE *)(app + 0xa1330),
                          "?OpenNIDepthTexture@@YGXPAPAUIDirect3DTexture9@@@Z");
  *(FARPROC *)(app + 0xa1350) = pFVar4;
  pFVar4 = GetProcAddress(*(HMODULE *)(app + 0xa1330),
                          "?OpenNIGetSkeltonJointPosition@@YGXHPAUD3DXVECTOR3@@@Z");
  *(FARPROC *)(app + 0xa1358) = pFVar4;
  pFVar4 = GetProcAddress(*(HMODULE *)(app + 0xa1330), "?OpenNIIsTracking@@YGXPA_N@Z");
  *(FARPROC *)(app + 0xa1360) = pFVar4;
  pFVar4 = GetProcAddress(*(HMODULE *)(app + 0xa1330), "?OpenNIGetVersion@@YGXPAM@Z");
  *(FARPROC *)(app + 0xa1368) = pFVar4;
  if ((((((*(int64_t *)(app + 0xa1360) == 0 || *(int64_t *)(app + 0xa1350) == 0) ||
         *(int64_t *)(app + 0xa1340) == 0) || *(int64_t *)(app + 0xa1358) == 0) ||
       *(int64_t *)(app + 0xa1348) == 0) || *(int64_t *)(app + 0xa1338) == 0) ||
      pFVar4 == (FARPROC)0x0) {
    hWnd = *(HWND *)(app + 0xa16c8);
    lpText = "\"DxOpenNI.dll\" version is wrong.\n(Version1.30 is necessary)";
    if (*(char *)(app + 0xa1b90) == '\0') {
      lpText = &DAT_140131c30;
    }
L1:
    MessageBoxA(hWnd, lpText, "Kinect", 0);
  } else {
    (*pFVar4)(fbuf);
    if (fbuf[0] == 1.3f) {
      *(uint8_t *)(app + 0xa137e) = 0xd;
    } else if (fbuf[0] == 1.4f) {
      *(uint8_t *)(app + 0xa137e) = 0xe;
    } else {
      if (fbuf[0] != 1.5f) {
        hWnd = *(HWND *)(app + 0xa16c8);
        lpText = "\"DxOpenNI.dll\" version is wrong.\n(Version1.30 or 1.40 or 1.50 is necessary)";
        if (*(char *)(app + 0xa1b90) == '\0') {
          lpText = &DAT_140131cc0;
        }
        goto L1;
      }
      *(uint8_t *)(app + 0xa137e) = 0xf;
    }
    flag = (**(code **)(app + 0xa1338))
                      (*(uint64_t *)(app + 0xa16c8), *(uint8_t *)(app + 0xa1b90),
                       *(uint64_t *)(*(int64_t *)(app + 0xa16e0) + 0x3a9c0),app + 0xa16ee
                       , arg);
    if (flag != '\0') {
      hMenu = GetMenu(*(HWND *)(app + 0xa16c8));
      CheckMenuItem(hMenu, 0x123, 8);
      *(uint8_t *)(app + 0xa132c) = 1;
      if (*(char *)(app + 0x328) == '\0') {
        mmd_motion_059(*(int64_t *)(app + 0xbe8 + (uint64_t)*(byte *)(app + 0x13e0) * 8));
      }
      *(uint32_t *)(app + 0xa1374) = *(uint32_t *)(app + 0xa1904);
      if (arg != 0) {
        *(uint8_t *)(app + 0xa1373) = 1;
        *(uint32_t *)(app + 0xa1904) = 0x41f00000;
      }
      *(uint8_t *)(app + 0xa1e14) = 0;
      return;
    }
  }
  FreeLibrary(*(HMODULE *)(app + 0xa1330));
  *(uint64_t *)(app + 0xa1330) = 0;
  return;
}
