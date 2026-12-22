#version 450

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
    vec4 viewportInfo;

    // x=techId (0..11), y=parthf, z=spadd, w=transp
    uvec4 flags;
    // x=alphaTestEnable, y=alphaFunc, z=alphaRef, w=unused
    uvec4 alphaState;
} e;

// s0 = DefSampler (R32F shadow map), s1 = base/sphere texture, s2 = sphere texture
layout(set = 0, binding = 1) uniform sampler2D DefSampler;
layout(set = 0, binding = 2) uniform sampler2D s1;
layout(set = 0, binding = 3) uniform sampler2D s2;

layout(location = 0) in vec4 vZCalcTex;
layout(location = 1) in vec2 vTex;
layout(location = 2) in vec2 vSpTex;
layout(location = 3) in vec3 vN;
layout(location = 4) in vec3 vEye;
layout(location = 5) in vec4 vColor;

layout(location = 0) out vec4 outFragColor;

const float SKII1 = 1500.0;
const float SKII2 = 8000.0;
const float TOON_K = 3.0;

bool passAlphaTest(float a, uint func, float ref) {
    if (func == 1u) return false;
    if (func == 2u) return a < ref;
    if (func == 3u) return abs(a - ref) < 0.002;
    if (func == 4u) return a <= ref;
    if (func == 5u) return a > ref;
    if (func == 6u) return abs(a - ref) >= 0.002;
    if (func == 7u) return a >= ref;
    return true;
}

vec3 safeNorm(vec3 v) {
    float l = length(v);
    return (l > 1e-6) ? (v / l) : vec3(0.0, 1.0, 0.0);
}

void main() {
    uint tech = e.flags.x;

    if (tech == 0u) {
        // ColorRender_PS
        vec4 ans = e.EgColor;
        if (e.alphaState.x != 0u && !passAlphaTest(ans.a, e.alphaState.y, float(e.alphaState.z) / 255.0)) discard;
        outFragColor = ans;
        return;
    }
    if (tech == 1u) {
        // ZValuePlot_PS -> R32F shadow map
        float z = vZCalcTex.z / max(abs(vZCalcTex.w), 1e-7) * sign(vZCalcTex.w == 0.0 ? 1.0 : vZCalcTex.w);
        outFragColor = vec4(z, 0.0, 0.0, 1.0);
        return;
    }

    vec3 N = safeNorm(vN);
    vec3 E = safeNorm(vEye);
    vec3 H = safeNorm(-e.LightDir.xyz + E);
    float spPow = pow(max(0.0, dot(N, H)), max(e.SpcColor.w, 1e-4));
    vec4 Specula = clamp(vec4(spPow) * e.SpcColor, 0.0, 1.0);
    Specula.w = 0.0;

    vec4 zc = vZCalcTex / vZCalcTex.w;
    vec2 tc = vec2((1.0 + zc.x) * 0.5, (1.0 - zc.y) * 0.5);
    bool outside = (tc.x < 0.0 || tc.x > 1.0 || tc.y < 0.0 || tc.y > 1.0);

    float comp = 1.0;
    if (!outside) {
        float smZ = texture(DefSampler, tc).r;
        float diff = max(zc.z - smZ, 0.0);
        if (e.flags.y != 0u) comp = 1.0 - clamp(diff * SKII2 * tc.y - 0.3, 0.0, 1.0);
        else                 comp = 1.0 - clamp(diff * SKII1 - 0.3, 0.0, 1.0);
    }

    vec4 ans = vec4(0.0);

    if (tech == 2u) {
        // BufferShadow_PS
        if (outside) {
            ans = e.EgColor + Specula;
        } else {
            comp = min(clamp(dot(N, -e.LightDir.xyz) * TOON_K, 0.0, 1.0), comp);
            if (comp == 1.0) ans = e.EgColor + Specula;
            else             ans = e.EgColor * comp + e.EgColor * e.ToonColor * (1.0 - comp) + Specula * comp;
            ans.a = (e.flags.w != 0u) ? 0.5 : e.EgColor.a;
        }
    } else if (tech == 3u) {
        // BShadowTexture_PS
        float alpha = e.TexCMul.w + e.TexCAdd.w;
        vec4 t1 = texture(s1, vTex);
        vec4 base = e.EgColor * ((t1 * e.TexCMul + e.TexCAdd) * alpha + (1.0 - alpha));
        if (outside) {
            ans = base + Specula;
            ans.w = e.EgColor.w * t1.w;
        } else {
            comp = min(clamp(dot(N, -e.LightDir.xyz) * TOON_K, 0.0, 1.0), comp);
            if (comp == 1.0) ans = base + Specula * comp;
            else             ans = base * (comp + e.ToonColor * (1.0 - comp)) + Specula * comp;
            ans.w = (e.flags.w != 0u) ? 0.5 : (e.EgColor.w * t1.w);
        }
    } else if (tech == 4u || tech == 6u) {
        // BShadowSphia_PS (4) / BShadowTexCd2_PS (6)
        vec2 suv = (tech == 4u) ? vec2(vTex.x * 0.5 + 0.5, vTex.y * -0.5 + 0.5) : vTex;
        float alpha = e.SphCMul.w + e.SphCAdd.w;
        vec4 t1 = texture(s1, suv);
        vec4 base;
        if (e.flags.z != 0u) base = e.EgColor + (t1 * e.SphCMul + e.SphCAdd) * alpha;
        else                 base = e.EgColor * ((t1 * e.SphCMul + e.SphCAdd) * alpha + (1.0 - alpha));
        base.w = e.EgColor.w * t1.w;
        if (outside) {
            ans = base + Specula;
        } else {
            comp = min(clamp(dot(N, -e.LightDir.xyz) * TOON_K, 0.0, 1.0), comp);
            if (comp == 1.0) ans = base + Specula * comp;
            else             ans = base * comp + base * e.ToonColor * (1.0 - comp) + Specula * comp;
            ans.w = (e.flags.w != 0u) ? 0.5 : (e.EgColor.w * t1.w);
        }
    } else if (tech == 5u || tech == 7u) {
        // BShadowSphiaTexture_PS (5) / BShadowTextureTexCd2Tec_PS (7)
        float texalp = e.TexCMul.w + e.TexCAdd.w;
        float sphalp = e.SphCMul.w + e.SphCAdd.w;
        vec2 suv = (tech == 5u) ? vec2(vSpTex.x * 0.5 + 0.5, vSpTex.y * -0.5 + 0.5) : vSpTex;
        vec4 t1 = texture(s1, vTex);
        vec4 t2 = texture(s2, suv);
        vec4 texColor = (t1 * e.TexCMul + e.TexCAdd) * texalp + (1.0 - texalp);
        vec4 base;
        if (e.flags.z != 0u) base = e.EgColor * texColor + (t2 * e.SphCMul + e.SphCAdd) * sphalp;
        else                 base = e.EgColor * texColor * ((t2 * e.SphCMul + e.SphCAdd) * sphalp + (1.0 - sphalp));
        base.w = e.EgColor.w * t1.w * t2.w;
        if (outside) {
            ans = base + Specula;
        } else {
            comp = min(clamp(dot(N, -e.LightDir.xyz) * TOON_K, 0.0, 1.0), comp);
            if (comp == 1.0) ans = base + Specula * comp;
            else             ans = base * (comp + e.ToonColor * (1.0 - comp)) + Specula * comp;
            ans.w = (e.flags.w != 0u) ? 0.5 : (e.EgColor.w * t1.w * t2.w);
        }
    } else if (tech == 8u) {
        // DiffuseBufferShadow_PS
        if (outside || comp == 1.0) {
            ans = vColor + Specula;
        } else {
            ans = (vColor + Specula) * comp + e.EgColor * (1.0 - comp);
            ans.a = vColor.a;
        }
    } else if (tech == 9u) {
        // DiffuseBSTexture_PS
        vec4 t1 = texture(s1, vTex);
        if (outside || comp == 1.0) {
            ans = vColor * t1 + Specula;
        } else {
            ans = (vColor * t1 + Specula) * comp + e.EgColor * t1 * (1.0 - comp);
        }
    } else if (tech == 10u) {
        // DiffuseBSSphia_PS
        vec2 suv = vec2(vTex.x * 0.5 + 0.5, vTex.y * -0.5 + 0.5);
        vec4 t1 = texture(s1, suv);
        vec4 base = (e.flags.z != 0u) ? (vColor + t1) : (vColor * t1);
        if (outside || comp == 1.0) {
            ans = base + Specula;
        } else {
            if (e.flags.z != 0u) ans = (base + Specula) * comp + (e.EgColor + t1) * (1.0 - comp);
            else                 ans = (base + Specula) * comp + (e.EgColor * t1) * (1.0 - comp);
            ans.a = e.EgColor.a;
        }
    } else if (tech == 11u) {
        // DiffuseBSSphiaTex_PS
        vec2 suv = vec2(vSpTex.x * 0.5 + 0.5, vSpTex.y * -0.5 + 0.5);
        vec4 t1 = texture(s1, vTex);
        vec4 t2 = texture(s2, suv);
        vec4 base = (e.flags.z != 0u) ? (vColor * t1 + t2) : (vColor * t1 * t2);
        float answ = vColor.a * t1.a;
        if (outside || comp == 1.0) {
            ans = base + Specula;
        } else {
            if (e.flags.z != 0u) ans = (base + Specula) * comp + (e.EgColor * t1 + t2) * (1.0 - comp);
            else                 ans = (base + Specula) * comp + (e.EgColor * t1 * t2) * (1.0 - comp);
            ans.a = answ;
        }
    }

    if (e.alphaState.x != 0u && !passAlphaTest(ans.a, e.alphaState.y, float(e.alphaState.z) / 255.0)) discard;
    outFragColor = ans;
}
