#version 450

layout(location = 0) in vec3 inPos;
layout(location = 1) in vec3 inNormal;
layout(location = 2) in vec4 inDiffuse;
layout(location = 3) in vec2 inUV0;
layout(location = 4) in vec2 inUV1;
layout(location = 5) in float inRhw;

layout(set = 0, binding = 0, std140) uniform FfpUBO {
    mat4 matWorld;
    mat4 matView;
    mat4 matProj;
    mat4 matTex0;
    mat4 matTex1;
    mat4 matTex2;

    vec4 matDiffuse;
    vec4 matAmbient;
    vec4 matSpecular;   // w = power
    vec4 matEmissive;

    vec4 lightDir;      // xyz = D3DLIGHT9.Direction (direction light travels)
    vec4 lightDiffuse;
    vec4 lightAmbient;
    vec4 lightSpecular;

    vec4 globalAmbient; // rgb = D3DRS_AMBIENT
    vec4 texFactor;     // rgba = D3DRS_TEXTUREFACTOR
    vec4 viewportInfo;  // xy = vpX, vpY; zw = vpW, vpH

    // x=isRhw, y=lightingEnable, z=specularEnable, w=hasVertexDiffuse
    uvec4 flags0;
    // x=hasNormal, y=normalizeNormals, z=alphaTestEnable, w=alphaFunc
    uvec4 flags1;
    // x=alphaRef (0..255), y=light0Enable, z=colorVertex, w=unused
    uvec4 flags2;

    // Per-stage (stages 0..2):
    // stOp[i]  = (colorOp, colorArg1, colorArg2, alphaOp)
    // stArg[i] = (alphaArg1, alphaArg2, texCoordIndex, texTransformFlags)
    uvec4 stOp[3];
    uvec4 stArg[3];
    // x=tex0Bound, y=tex1Bound, z=tex2Bound, w=unused
    uvec4 texBound;
} u;

layout(location = 0) out vec4 vColor;
layout(location = 1) out vec4 vSpec;
layout(location = 2) out vec2 vUV0;
layout(location = 3) out vec2 vUV1;
layout(location = 4) out vec2 vUV2;

vec2 computeStageUV(uint tci, uint ttf, mat4 mTex, vec3 viewPos, vec3 viewN) {
    uint mode = tci & 0xFFFF0000u;
    uint idx  = tci & 0x0000FFFFu;
    vec4 tc;
    if (mode == 0x00010000u) { // D3DTSS_TCI_CAMERASPACENORMAL
        tc = vec4(viewN, 1.0);
    } else if (mode == 0x00020000u) { // D3DTSS_TCI_CAMERASPACEPOSITION
        tc = vec4(viewPos, 1.0);
    } else if (mode == 0x00030000u) { // D3DTSS_TCI_CAMERASPACEREFLECTIONVECTOR
        vec3 I = normalize(viewPos);
        vec3 R = reflect(I, viewN);
        tc = vec4(R, 1.0);
    } else {
        vec2 base = (idx == 1u) ? inUV1 : inUV0;
        tc = vec4(base, 1.0, 1.0);
    }
    if ((ttf & 0xFFu) != 0u) {
        tc = mTex * tc;
    }
    return tc.xy;
}

void main() {
    if (u.flags0.x != 0u) {
        // XYZRHW: D3D9 integer pixel center -> Vulkan +0.5
        float ndcX = ((inPos.x + 0.5 - u.viewportInfo.x) / max(u.viewportInfo.z, 1.0)) * 2.0 - 1.0;
        float ndcY = ((inPos.y + 0.5 - u.viewportInfo.y) / max(u.viewportInfo.w, 1.0)) * 2.0 - 1.0;
        gl_Position = vec4(ndcX, ndcY, clamp(inPos.z, 0.0, 1.0), 1.0);
        vColor = (u.flags0.w != 0u) ? inDiffuse : vec4(1.0);
        vSpec  = vec4(0.0);
        vUV0   = inUV0;
        vUV1   = inUV1;
        vUV2   = inUV0;
        return;
    }

    vec4 worldPos = u.matWorld * vec4(inPos, 1.0);
    vec4 viewPos4 = u.matView  * worldPos;
    vec4 clipPos  = u.matProj  * viewPos4;
    // D3D9 Y-up -> Vulkan Y-down, +0.5px pixel center
    gl_Position = vec4(clipPos.x + clipPos.w / max(u.viewportInfo.z, 1.0),
                       -clipPos.y + clipPos.w / max(u.viewportInfo.w, 1.0),
                       clipPos.z, clipPos.w);

    vec3 worldN = (u.matWorld * vec4(inNormal, 0.0)).xyz;
    vec3 viewN  = (u.matView  * vec4(worldN, 0.0)).xyz;
    if (u.flags1.x != 0u) {
        float wl = length(worldN);
        if (wl > 1e-6) worldN /= wl;
        float vl = length(viewN);
        if (vl > 1e-6) viewN /= vl;
    }

    vec4 outColor = vec4(1.0);
    vec4 outSpec  = vec4(0.0);

    if (u.flags0.y != 0u) {
        vec3 baseAmb = u.matAmbient.rgb * u.globalAmbient.rgb + u.matEmissive.rgb;
        vec3 col = baseAmb;
        if (u.flags2.y != 0u) {
            vec3 L = -normalize(u.lightDir.xyz);
            float ndotl = (u.flags1.x != 0u) ? max(0.0, dot(worldN, L)) : 1.0;
            col += u.matAmbient.rgb * u.lightAmbient.rgb;
            col += u.matDiffuse.rgb * u.lightDiffuse.rgb * ndotl;
            if (u.flags0.z != 0u && u.flags1.x != 0u && ndotl > 0.0) {
                vec3 viewL = normalize((u.matView * vec4(L, 0.0)).xyz);
                vec3 V = normalize(-viewPos4.xyz);
                vec3 H = normalize(viewL + V);
                float sp = pow(max(0.0, dot(viewN, H)), max(u.matSpecular.w, 1.0));
                outSpec.rgb = clamp(u.matSpecular.rgb * u.lightSpecular.rgb * sp, 0.0, 1.0);
            }
        }
        outColor = vec4(clamp(col, 0.0, 1.0), clamp(u.matDiffuse.a, 0.0, 1.0));
    } else if (u.flags0.w != 0u) {
        outColor = inDiffuse;
    }

    vColor = outColor;
    vSpec  = outSpec;
    vUV0   = computeStageUV(u.stArg[0].z, u.stArg[0].w, u.matTex0, viewPos4.xyz, viewN);
    vUV1   = computeStageUV(u.stArg[1].z, u.stArg[1].w, u.matTex1, viewPos4.xyz, viewN);
    vUV2   = computeStageUV(u.stArg[2].z, u.stArg[2].w, u.matTex2, viewPos4.xyz, viewN);
}
