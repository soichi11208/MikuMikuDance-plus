#ifndef MMD_D3D9_PROXY_H
#define MMD_D3D9_PROXY_H

#include <d3d9.h>
#include "renderer_backend.h"

IDirect3D9 *mmd_create_proxy_d3d9(UINT sdkVersion);

HRESULT mmd_proxy_create_device(IDirect3D9 *d3d9, UINT adapter, D3DDEVTYPE type,
                                void *mmdWindow, DWORD flags,
                                D3DPRESENT_PARAMETERS *pp, IDirect3DDevice9 **outDev);
HRESULT mmd_proxy_present(IDirect3DDevice9 *dev, const RECT *src, const RECT *dst,
                          void *mmdWindow, const RGNDATA *dirty);
HRESULT mmd_proxy_reset(IDirect3DDevice9 *dev, D3DPRESENT_PARAMETERS *pp);

#endif
