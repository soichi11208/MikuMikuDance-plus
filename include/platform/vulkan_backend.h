#ifndef MMD_VK_D3D9_H
#define MMD_VK_D3D9_H

#include <d3d9.h>
#include <stdint.h>
#include <vector>
#include "renderer_backend.h"

struct VkSurfHandle;
struct VkTexHandle;
struct VkBufHandle;

struct MmdD3D9State {
    float matWorld[16];
    float matView[16];
    float matProj[16];
    float matTex[4][16];

    D3DMATERIAL9 material;
    D3DLIGHT9    lights[8];
    bool         lightEnabled[8];

    uint32_t rs[256];
    uint32_t tss[8][33];
    uint32_t samp[16][16];

    D3DVIEWPORT9 viewport;
    RECT         scissorRect;

    uint32_t fvf;
    bool     hasCustomVS;
    bool     hasCustomPS;
    MmdEffectUniforms effect;

    VkTexHandle  *textures[8];
    VkSurfHandle *activeRT;
    VkSurfHandle *activeDS;

    void resetDefaults(uint32_t bbW, uint32_t bbH);
};

class VkD3D9Backend {
public:
    VkD3D9Backend();
    ~VkD3D9Backend();

    bool init(uint32_t backBufferWidth, uint32_t backBufferHeight);
    void shutdown();
    bool isReady() const { return m_ready; }
    const char *deviceName() const { return m_deviceName; }

    bool resizeBackBuffer(uint32_t width, uint32_t height);

    VkSurfHandle *backBuffer() const { return m_backBuffer; }
    VkSurfHandle *defaultDepthStencil() const { return m_defaultDS; }

    VkTexHandle  *createTexture(uint32_t w, uint32_t h, uint32_t levels,
                                uint32_t usage, D3DFORMAT fmt);
    void          uploadTexture(VkTexHandle *tex, const void *data, uint32_t rowPitch);
    VkSurfHandle *textureSurface(VkTexHandle *tex);
    void          destroyTexture(VkTexHandle *tex);

    VkSurfHandle *createRenderTarget(uint32_t w, uint32_t h, D3DFORMAT fmt);
    VkSurfHandle *createDepthStencil(uint32_t w, uint32_t h, D3DFORMAT fmt);
    void          destroySurface(VkSurfHandle *surf);

    VkBufHandle  *uploadVertexBuffer(VkBufHandle *existing, uint32_t fvf,
                                     const void *srcData, uint32_t srcBytes, uint32_t stride);
    VkBufHandle  *uploadIndexBuffer(VkBufHandle *existing,
                                    const void *srcData, uint32_t srcBytes);
    void          destroyBuffer(VkBufHandle *buf);

    void beginScene();
    void endScene();

    void clear(const MmdD3D9State &st, uint32_t count, const D3DRECT *rects,
               uint32_t flags, D3DCOLOR color, float z, uint32_t stencil);

    void drawPrimitive(const MmdD3D9State &st, D3DPRIMITIVETYPE primType,
                       VkBufHandle *cachedVB, uint32_t vbFirstVertOffset,
                       const void *vbData, uint32_t vbByteSize, uint32_t stride,
                       uint32_t startVertex, uint32_t primCount);

    void drawIndexedPrimitive(const MmdD3D9State &st, D3DPRIMITIVETYPE primType,
                              VkBufHandle *cachedVB, uint32_t vbFirstVertOffset,
                              VkBufHandle *cachedIB,
                              const void *vbData, uint32_t vbByteSize, uint32_t stride,
                              const void *ibData, uint32_t ibByteSize, D3DFORMAT ibFmt,
                              int32_t baseVertex, uint32_t minVertexIndex,
                              uint32_t numVertices, uint32_t startIndex,
                              uint32_t primCount);

    bool stretchRect(VkSurfHandle *src, const RECT *srcRect,
                     VkSurfHandle *dst, const RECT *dstRect);
    bool updateSurface(VkSurfHandle *dst, const void *srcBgra,
                       uint32_t srcW, uint32_t srcH, uint32_t srcPitch,
                       const RECT *srcRect, const POINT *dstPt);

    bool readbackSurface(VkSurfHandle *surf, std::vector<uint8_t> &outBgra,
                         uint32_t &outW, uint32_t &outH);

    bool present(const RECT *srcRect, const RECT *dstRect,
                 void *targetWindow,
                 bool (*blitFn)(void *win, const uint8_t *bgra, int w, int h, int pitch,
                                const int32_t *src, const int32_t *dst));

private:
    struct Impl;
    Impl *m_impl = nullptr;
    bool  m_ready = false;
    char  m_deviceName[256] = {};
    VkSurfHandle *m_backBuffer = nullptr;
    VkSurfHandle *m_defaultDS = nullptr;
};

#endif
