#version 450

layout(location = 0) in vec3 inPos;
layout(location = 1) in vec3 inNormal;
layout(location = 2) in vec4 inDiffuse;
layout(location = 3) in vec2 inUV0;
layout(location = 4) in vec2 inUV1;
layout(location = 5) in float inRhw;

layout(set = 0, binding = 0, std140) uniform EffectUBO {
    mat4 matLightViewProj;
    mat4 matWorldViewProj;
    mat4 matWorld;
    mat4 matRotate;
    mat4 matWRotate;

    vec4 EgColor;
    vec4 ToonColor;
    vec4 LightDir;
    vec4 SpcColor;
    vec4 Place;
    vec4 DifColor;
    vec4 TexCAdd;
    vec4 TexCMul;
    vec4 SphCAdd;
    vec4 SphCMul;
    vec4 viewportInfo; // xy = vpX, vpY; zw = vpW, vpH

    // x=techId (0..11), y=parthf, z=spadd, w=transp
    uvec4 flags;
    // x=alphaTestEnable, y=alphaFunc, z=alphaRef, w=unused
    uvec4 alphaState;
} e;

layout(location = 0) out vec4 vZCalcTex;
layout(location = 1) out vec2 vTex;
layout(location = 2) out vec2 vSpTex;
layout(location = 3) out vec3 vN;
layout(location = 4) out vec3 vEye;
layout(location = 5) out vec4 vColor;

vec4 d3dClipToVk(vec4 cp) {
    return vec4(cp.x + cp.w / max(e.viewportInfo.z, 1.0),
                -cp.y + cp.w / max(e.viewportInfo.w, 1.0),
                cp.z, cp.w);
}

void main() {
    uint tech = e.flags.x;
    vec4 pos4 = vec4(inPos, 1.0);
    vec4 norm4 = vec4(inNormal, 0.0);

    vZCalcTex = vec4(0.0);
    vTex      = inUV0;
    vSpTex    = vec2(0.0);
    vN        = inNormal;
    vEye      = vec3(0.0);
    vColor    = e.EgColor;

    if (tech == 0u) {
        // ColorRenderTec
        vec4 cp = e.matWorldViewProj * pos4;
        gl_Position = d3dClipToVk(cp);
        return;
    }
    if (tech == 1u) {
        // ZValuePlotTec
        vec4 lp = e.matLightViewProj * pos4;
        gl_Position = d3dClipToVk(lp);
        vZCalcTex = lp;
        return;
    }

    vec4 cp = e.matWorldViewProj * pos4;
    gl_Position = d3dClipToVk(cp);
    vZCalcTex = e.matLightViewProj * pos4;

    if (tech <= 7u) {
        // Model self-shadow techniques (BufferShadow* / BShadow*):
        // 2: BufferShadowTec
        // 3: BShadowTextureTec
        // 4: BShadowSphiaTec
        // 5: BShadowSphiaTextureTec
        // 6: BShadowTexCd2Tec
        // 7: BShadowTextureTexCd2Tec
        vN = inNormal;
        vEye = e.Place.xyz - inPos;
        if (tech == 4u) {
            vTex = (e.matRotate * norm4).xy;
        } else if (tech == 5u) {
            vTex = inUV0;
            vSpTex = (e.matRotate * norm4).xy;
        } else if (tech == 6u) {
            vTex = inUV1;
        } else if (tech == 7u) {
            vTex = inUV0;
            vSpTex = inUV1;
        }
    } else {
        // Accessory diffuse self-shadow techniques (DiffuseBufferShadow* / DiffuseBS*):
        // 8:  DiffuseBufferShadowTec
        // 9:  DiffuseBSTextureTec
        // 10: DiffuseBSSphiaTec
        // 11: DiffuseBSSphiaTexTec
        vec3 wn = (e.matWorld * norm4).xyz;
        vN = wn;
        vEye = e.Place.xyz - (e.matWorld * pos4).xyz;
        float nl = length(wn);
        vec3 nn = (nl > 1e-6) ? (wn / nl) : vec3(0.0, 1.0, 0.0);
        vec3 L = -e.LightDir.xyz;
        vColor = clamp(e.EgColor + max(vec4(0.0), e.DifColor * dot(nn, L)), 0.0, 1.0);
        vColor.a = e.EgColor.a;

        if (tech == 10u) {
            vTex = (e.matWRotate * norm4).xy;
        } else if (tech == 11u) {
            vTex = inUV0;
            vSpTex = (e.matWRotate * norm4).xy;
        }
    }
}
