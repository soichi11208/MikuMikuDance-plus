#ifndef MMD_D3D9_BACKEND_H
#define MMD_D3D9_BACKEND_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    MMD_RENDERER_VULKAN = 0,
    MMD_RENDERER_DXVK   = 1,
} MmdRendererMode;

int  mmd_renderer_get_mode(void);
void mmd_renderer_request_mode(int mode);
const char *mmd_renderer_mode_name(int mode);

#define MMD_CMD_RENDERER_VULKAN 9901u
#define MMD_CMD_RENDERER_DXVK   9902u

typedef struct MmdEffectUniforms {
    float matLightViewProj[16];
    float matWorldViewProj[16];
    float matWorld[16];
    float matRotate[16];
    float matWRotate[16];

    float EgColor[4];
    float ToonColor[4];
    float LightDir[4];
    float SpcColor[4];
    float Place[4];
    float DifColor[4];
    float TexCAdd[4];
    float TexCMul[4];
    float SphCAdd[4];
    float SphCMul[4];

    uint32_t techId;
    uint32_t parthf;
    uint32_t spadd;
    uint32_t transp;
    int      active;
} MmdEffectUniforms;

void mmd_d3d9_set_effect_uniforms(void *device, const MmdEffectUniforms *u);

#ifdef __cplusplus
}
#endif

#endif
