#version 450

layout(set = 0, binding = 0, std140) uniform FfpUBO {
    mat4 matWorld;
    mat4 matView;
    mat4 matProj;
    mat4 matTex0;
    mat4 matTex1;
    mat4 matTex2;

    vec4 matDiffuse;
    vec4 matAmbient;
    vec4 matSpecular;
    vec4 matEmissive;

    vec4 lightDir;
    vec4 lightDiffuse;
    vec4 lightAmbient;
    vec4 lightSpecular;

    vec4 globalAmbient;
    vec4 texFactor;
    vec4 viewportInfo;

    uvec4 flags0;
    uvec4 flags1;
    uvec4 flags2;

    uvec4 stOp[3];
    uvec4 stArg[3];
    uvec4 texBound;
} u;

layout(set = 0, binding = 1) uniform sampler2D tex0;
layout(set = 0, binding = 2) uniform sampler2D tex1;
layout(set = 0, binding = 3) uniform sampler2D tex2;

layout(location = 0) in vec4 vColor;
layout(location = 1) in vec4 vSpec;
layout(location = 2) in vec2 vUV0;
layout(location = 3) in vec2 vUV1;
layout(location = 4) in vec2 vUV2;

layout(location = 0) out vec4 outFragColor;

// D3DTA_* argument selection
vec4 selectArg(uint arg, vec4 current, vec4 diffuse, vec4 texel) {
    uint src = arg & 0x0Fu;
    vec4 r;
    if (src == 0u)      r = diffuse;      // D3DTA_DIFFUSE
    else if (src == 1u) r = current;      // D3DTA_CURRENT
    else if (src == 2u) r = texel;        // D3DTA_TEXTURE
    else if (src == 3u) r = u.texFactor;  // D3DTA_TFACTOR
    else if (src == 4u) r = vSpec;        // D3DTA_SPECULAR
    else                r = current;
    if ((arg & 0x10u) != 0u) r = vec4(1.0) - r; // D3DTA_COMPLEMENT
    if ((arg & 0x20u) != 0u) r = vec4(r.a);     // D3DTA_ALPHAREPLICATE
    return r;
}

vec3 evalOp3(uint op, vec3 a1, vec3 a2, vec4 texel, vec4 diffuse) {
    if (op == 2u)  return a1;                             // SELECTARG1
    if (op == 3u)  return a2;                             // SELECTARG2
    if (op == 4u)  return a1 * a2;                        // MODULATE
    if (op == 5u)  return clamp(a1 * a2 * 2.0, 0.0, 1.0); // MODULATE2X
    if (op == 6u)  return clamp(a1 * a2 * 4.0, 0.0, 1.0); // MODULATE4X
    if (op == 7u)  return clamp(a1 + a2, 0.0, 1.0);       // ADD
    if (op == 8u)  return clamp(a1 + a2 - 0.5, 0.0, 1.0); // ADDSIGNED
    if (op == 10u) return clamp(a1 - a2, 0.0, 1.0);       // SUBTRACT
    if (op == 12u) return mix(a2, a1, diffuse.a);         // BLENDDIFFUSEALPHA
    if (op == 13u) return mix(a2, a1, texel.a);           // BLENDTEXTUREALPHA
    if (op == 14u) return mix(a2, a1, u.texFactor.a);     // BLENDFACTORALPHA
    return a1 * a2;
}

float evalOp1(uint op, float a1, float a2, float texA, float difA) {
    if (op == 2u)  return a1;
    if (op == 3u)  return a2;
    if (op == 4u)  return a1 * a2;
    if (op == 5u)  return clamp(a1 * a2 * 2.0, 0.0, 1.0);
    if (op == 7u)  return clamp(a1 + a2, 0.0, 1.0);
    if (op == 10u) return clamp(a1 - a2, 0.0, 1.0);
    if (op == 12u) return mix(a2, a1, difA);
    if (op == 13u) return mix(a2, a1, texA);
    return a1 * a2;
}

bool passAlphaTest(float a, uint func, float ref) {
    if (func == 1u) return false;       // NEVER
    if (func == 2u) return a < ref;     // LESS
    if (func == 3u) return abs(a - ref) < 0.002; // EQUAL
    if (func == 4u) return a <= ref;    // LESSEQUAL
    if (func == 5u) return a > ref;     // GREATER
    if (func == 6u) return abs(a - ref) >= 0.002; // NOTEQUAL
    if (func == 7u) return a >= ref;    // GREATEREQUAL
    return true;                        // ALWAYS
}

void main() {
    vec4 current = vColor;

    for (int s = 0; s < 3; s++) {
        uint cop = u.stOp[s].x;
        if (cop <= 1u) break; // D3DTOP_DISABLE

        uint bound = (s == 0) ? u.texBound.x : ((s == 1) ? u.texBound.y : u.texBound.z);
        vec4 texel = vec4(1.0);
        if (bound != 0u) {
            if (s == 0)      texel = texture(tex0, vUV0);
            else if (s == 1) texel = texture(tex1, vUV1);
            else             texel = texture(tex2, vUV2);
        }

        uint carg1 = u.stOp[s].y;
        uint carg2 = u.stOp[s].z;
        if (bound == 0u && ((carg1 & 0xFu) == 2u) && cop == 2u) {
            continue;
        }

        vec4 a1 = selectArg(carg1, current, vColor, texel);
        vec4 a2 = selectArg(carg2, current, vColor, texel);
        vec3 rgb = evalOp3(cop, a1.rgb, a2.rgb, texel, vColor);

        uint aop = u.stOp[s].w;
        float alpha = current.a;
        if (aop > 1u) {
            vec4 aa1 = selectArg(u.stArg[s].x, current, vColor, texel);
            vec4 aa2 = selectArg(u.stArg[s].y, current, vColor, texel);
            if (!(bound == 0u && ((u.stArg[s].x & 0xFu) == 2u) && aop == 2u)) {
                alpha = evalOp1(aop, aa1.a, aa2.a, texel.a, vColor.a);
            }
        }
        current = vec4(rgb, alpha);
    }

    current.rgb = clamp(current.rgb + vSpec.rgb, 0.0, 1.0);

    if (u.flags1.z != 0u) {
        float ref = float(u.flags2.x) / 255.0;
        if (!passAlphaTest(current.a, u.flags1.w, ref)) discard;
    }

    outFragColor = current;
}
