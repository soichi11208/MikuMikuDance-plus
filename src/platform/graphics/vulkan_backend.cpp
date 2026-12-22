#include "vulkan_backend.h"
#include "vk_shaders_spv.h"

#include <vulkan/vulkan.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <string>
#include <unordered_map>
#include <vector>

namespace {

static void setIdentity(float m[16]) {
    std::memset(m, 0, 16 * sizeof(float));
    m[0] = m[5] = m[10] = m[15] = 1.0f;
}

struct VkUnifiedVertex {
    float pos[3];
    float normal[3];
    float diffuse[4];
    float uv0[2];
    float uv1[2];
    float rhw;
};

struct FfpUboData {
    float matWorld[16];
    float matView[16];
    float matProj[16];
    float matTex0[16];
    float matTex1[16];
    float matTex2[16];

    float matDiffuse[4];
    float matAmbient[4];
    float matSpecular[4];
    float matEmissive[4];

    float lightDir[4];
    float lightDiffuse[4];
    float lightAmbient[4];
    float lightSpecular[4];

    float globalAmbient[4];
    float texFactor[4];
    float viewportInfo[4];

    uint32_t flags0[4];
    uint32_t flags1[4];
    uint32_t flags2[4];

    uint32_t stOp[3][4];
    uint32_t stArg[3][4];
    uint32_t texBound[4];
};

struct EffectUboData {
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
    float viewportInfo[4];

    uint32_t flags[4];
    uint32_t alphaState[4];
};

static VkCompareOp mapCompareOp(uint32_t d3dCmp) {
    switch (d3dCmp) {
    case 1: return VK_COMPARE_OP_NEVER;
    case 2: return VK_COMPARE_OP_LESS;
    case 3: return VK_COMPARE_OP_EQUAL;
    case 4: return VK_COMPARE_OP_LESS_OR_EQUAL;
    case 5: return VK_COMPARE_OP_GREATER;
    case 6: return VK_COMPARE_OP_NOT_EQUAL;
    case 7: return VK_COMPARE_OP_GREATER_OR_EQUAL;
    case 8: return VK_COMPARE_OP_ALWAYS;
    default: return VK_COMPARE_OP_LESS_OR_EQUAL;
    }
}

static VkStencilOp mapStencilOp(uint32_t d3dOp) {
    switch (d3dOp) {
    case 1: return VK_STENCIL_OP_KEEP;
    case 2: return VK_STENCIL_OP_ZERO;
    case 3: return VK_STENCIL_OP_REPLACE;
    case 4: return VK_STENCIL_OP_INCREMENT_AND_CLAMP;
    case 5: return VK_STENCIL_OP_DECREMENT_AND_CLAMP;
    case 6: return VK_STENCIL_OP_INVERT;
    case 7: return VK_STENCIL_OP_INCREMENT_AND_WRAP;
    case 8: return VK_STENCIL_OP_DECREMENT_AND_WRAP;
    default: return VK_STENCIL_OP_KEEP;
    }
}

static VkBlendFactor mapBlendFactor(uint32_t d3dBlend) {
    switch (d3dBlend) {
    case 1:  return VK_BLEND_FACTOR_ZERO;
    case 2:  return VK_BLEND_FACTOR_ONE;
    case 3:  return VK_BLEND_FACTOR_SRC_COLOR;
    case 4:  return VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
    case 5:  return VK_BLEND_FACTOR_SRC_ALPHA;
    case 6:  return VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    case 7:  return VK_BLEND_FACTOR_DST_ALPHA;
    case 8:  return VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA;
    case 9:  return VK_BLEND_FACTOR_DST_COLOR;
    case 10: return VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR;
    case 11: return VK_BLEND_FACTOR_SRC_ALPHA_SATURATE;
    default: return VK_BLEND_FACTOR_ONE;
    }
}

static VkBlendOp mapBlendOp(uint32_t d3dOp) {
    switch (d3dOp) {
    case 1: return VK_BLEND_OP_ADD;
    case 2: return VK_BLEND_OP_SUBTRACT;
    case 3: return VK_BLEND_OP_REVERSE_SUBTRACT;
    case 4: return VK_BLEND_OP_MIN;
    case 5: return VK_BLEND_OP_MAX;
    default: return VK_BLEND_OP_ADD;
    }
}

static VkSamplerAddressMode mapAddressMode(uint32_t d3dAddr) {
    switch (d3dAddr) {
    case 1: return VK_SAMPLER_ADDRESS_MODE_REPEAT;
    case 2: return VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT;
    case 3: return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    case 4: return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER;
    case 5: return VK_SAMPLER_ADDRESS_MODE_MIRROR_CLAMP_TO_EDGE;
    default: return VK_SAMPLER_ADDRESS_MODE_REPEAT;
    }
}

static VkFilter mapFilter(uint32_t d3dFilter) {
    return (d3dFilter >= 2) ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
}

static VkPrimitiveTopology mapTopology(D3DPRIMITIVETYPE pt) {
    switch (pt) {
    case D3DPT_POINTLIST:     return VK_PRIMITIVE_TOPOLOGY_POINT_LIST;
    case D3DPT_LINELIST:      return VK_PRIMITIVE_TOPOLOGY_LINE_LIST;
    case D3DPT_LINESTRIP:     return VK_PRIMITIVE_TOPOLOGY_LINE_STRIP;
    case D3DPT_TRIANGLELIST:  return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    case D3DPT_TRIANGLESTRIP: return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_STRIP;
    case D3DPT_TRIANGLEFAN:   return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    default:                  return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    }
}

static uint32_t primVertexCount(D3DPRIMITIVETYPE pt, uint32_t primCount) {
    switch (pt) {
    case D3DPT_POINTLIST:     return primCount;
    case D3DPT_LINELIST:      return primCount * 2;
    case D3DPT_LINESTRIP:     return primCount + 1;
    case D3DPT_TRIANGLELIST:  return primCount * 3;
    case D3DPT_TRIANGLESTRIP: return primCount + 2;
    case D3DPT_TRIANGLEFAN:   return primCount + 2;
    default:                  return 0;
    }
}

struct PipelineKey {
    uint8_t  isEffect;
    uint8_t  hasDepth;
    uint8_t  cullMode;
    uint8_t  zEnable;
    uint8_t  zWrite;
    uint8_t  zFunc;
    uint8_t  blendEnable;
    uint8_t  srcBlend;
    uint8_t  dstBlend;
    uint8_t  blendOp;
    uint8_t  stencilEnable;
    uint8_t  stencilFunc;
    uint8_t  stencilFail;
    uint8_t  stencilZFail;
    uint8_t  stencilPass;
    uint8_t  stencilMask;
    uint8_t  stencilWriteMask;
    uint8_t  colorWriteMask;
    uint8_t  topology;
    uint8_t  pad0;
    VkFormat colorFormat;
    VkFormat depthFormat;

    bool operator==(const PipelineKey &o) const {
        return std::memcmp(this, &o, sizeof(PipelineKey)) == 0;
    }
};

struct PipelineKeyHash {
    size_t operator()(const PipelineKey &k) const {
        const uint8_t *p = reinterpret_cast<const uint8_t *>(&k);
        size_t h = 1469598103934665603ULL;
        for (size_t i = 0; i < sizeof(k); i++) {
            h ^= p[i];
            h *= 1099511628211ULL;
        }
        return h;
    }
};

struct RenderPassKey {
    VkFormat colorFormat;
    VkFormat depthFormat;
    bool     hasDepth;
    bool operator==(const RenderPassKey &o) const {
        return colorFormat == o.colorFormat && depthFormat == o.depthFormat && hasDepth == o.hasDepth;
    }
};

struct RenderPassKeyHash {
    size_t operator()(const RenderPassKey &k) const {
        return ((size_t)k.colorFormat << 16) ^ ((size_t)k.depthFormat << 1) ^ (size_t)k.hasDepth;
    }
};

struct SamplerKey {
    uint8_t addrU, addrV, minF, magF;
    bool operator==(const SamplerKey &o) const {
        return addrU == o.addrU && addrV == o.addrV && minF == o.minF && magF == o.magF;
    }
};

struct SamplerKeyHash {
    size_t operator()(const SamplerKey &k) const {
        return ((size_t)k.addrU << 24) | ((size_t)k.addrV << 16) | ((size_t)k.minF << 8) | k.magF;
    }
};

static uint32_t unpackFvfVertices(uint32_t fvf, const void *srcData, uint32_t srcBytes,
                                  uint32_t stride, uint32_t firstVertex, uint32_t count,
                                  VkUnifiedVertex *dst) {
    bool isRhw     = (fvf & D3DFVF_POSITION_MASK) == D3DFVF_XYZRHW;
    bool hasNormal = (fvf & D3DFVF_NORMAL) != 0;
    bool hasPSize  = (fvf & D3DFVF_PSIZE) != 0;
    bool hasDiff   = (fvf & D3DFVF_DIFFUSE) != 0;
    bool hasSpec   = (fvf & D3DFVF_SPECULAR) != 0;
    uint32_t texN  = (fvf & D3DFVF_TEXCOUNT_MASK) >> D3DFVF_TEXCOUNT_SHIFT;

    uint32_t offNormal = isRhw ? 16 : 12;
    uint32_t offPSize  = offNormal + (hasNormal ? 12 : 0);
    uint32_t offDiff   = offPSize  + (hasPSize  ? 4  : 0);
    uint32_t offSpec   = offDiff   + (hasDiff   ? 4  : 0);
    uint32_t offTex    = offSpec   + (hasSpec   ? 4  : 0);
    uint32_t minStride = offTex + texN * 8;
    if (stride == 0) stride = minStride;

    const uint8_t *base = static_cast<const uint8_t *>(srcData);
    uint32_t written = 0;
    for (uint32_t i = 0; i < count; i++) {
        uint64_t byteOff = (uint64_t)(firstVertex + i) * stride;
        if (byteOff + minStride > srcBytes) break;
        const uint8_t *v = base + byteOff;
        VkUnifiedVertex &o = dst[i];
        std::memcpy(o.pos, v, 12);
        o.rhw = isRhw ? *reinterpret_cast<const float *>(v + 12) : 1.0f;
        if (hasNormal) {
            std::memcpy(o.normal, v + offNormal, 12);
        } else {
            o.normal[0] = 0.0f; o.normal[1] = 1.0f; o.normal[2] = 0.0f;
        }
        if (hasDiff) {
            uint32_t c;
            std::memcpy(&c, v + offDiff, 4);
            o.diffuse[0] = ((c >> 16) & 0xFF) / 255.0f;
            o.diffuse[1] = ((c >>  8) & 0xFF) / 255.0f;
            o.diffuse[2] = ((c >>  0) & 0xFF) / 255.0f;
            o.diffuse[3] = ((c >> 24) & 0xFF) / 255.0f;
        } else {
            o.diffuse[0] = o.diffuse[1] = o.diffuse[2] = o.diffuse[3] = 1.0f;
        }
        if (texN >= 1) std::memcpy(o.uv0, v + offTex, 8);
        else { o.uv0[0] = 0.0f; o.uv0[1] = 0.0f; }
        if (texN >= 2) std::memcpy(o.uv1, v + offTex + 8, 8);
        else { o.uv1[0] = o.uv0[0]; o.uv1[1] = o.uv0[1]; }
        written++;
    }
    return written;
}

}

void MmdD3D9State::resetDefaults(uint32_t bbW, uint32_t bbH) {
    setIdentity(matWorld);
    setIdentity(matView);
    setIdentity(matProj);
    for (int i = 0; i < 4; i++) setIdentity(matTex[i]);

    std::memset(&material, 0, sizeof(material));
    material.Diffuse = {1, 1, 1, 1};
    material.Ambient = {1, 1, 1, 1};
    std::memset(lights, 0, sizeof(lights));
    std::memset(lightEnabled, 0, sizeof(lightEnabled));

    std::memset(rs, 0, sizeof(rs));
    rs[D3DRS_ZENABLE]              = 1;
    rs[D3DRS_ZWRITEENABLE]         = 1;
    rs[D3DRS_ZFUNC]                = D3DCMP_LESSEQUAL;
    rs[D3DRS_ALPHATESTENABLE]      = 0;
    rs[D3DRS_ALPHAREF]             = 0;
    rs[D3DRS_ALPHAFUNC]            = D3DCMP_ALWAYS;
    rs[D3DRS_ALPHABLENDENABLE]     = 0;
    rs[D3DRS_SRCBLEND]             = D3DBLEND_ONE;
    rs[D3DRS_DESTBLEND]            = D3DBLEND_ZERO;
    rs[D3DRS_BLENDOP]              = D3DBLENDOP_ADD;
    rs[D3DRS_CULLMODE]             = D3DCULL_CCW;
    rs[D3DRS_LIGHTING]             = 1;
    rs[D3DRS_COLORVERTEX]          = 1;
    rs[D3DRS_AMBIENT]              = 0;
    rs[D3DRS_SPECULARENABLE]       = 0;
    rs[D3DRS_NORMALIZENORMALS]     = 0;
    rs[D3DRS_STENCILENABLE]        = 0;
    rs[D3DRS_STENCILFAIL]          = D3DSTENCILOP_KEEP;
    rs[D3DRS_STENCILZFAIL]         = D3DSTENCILOP_KEEP;
    rs[D3DRS_STENCILPASS]          = D3DSTENCILOP_KEEP;
    rs[D3DRS_STENCILFUNC]          = D3DCMP_ALWAYS;
    rs[D3DRS_STENCILREF]           = 0;
    rs[D3DRS_STENCILMASK]          = 0xFFFFFFFFu;
    rs[D3DRS_STENCILWRITEMASK]     = 0xFFFFFFFFu;
    rs[D3DRS_TEXTUREFACTOR]        = 0xFFFFFFFFu;
    rs[D3DRS_COLORWRITEENABLE]     = 0xFu;

    std::memset(tss, 0, sizeof(tss));
    for (int s = 0; s < 8; s++) {
        tss[s][D3DTSS_COLOROP]        = (s == 0) ? D3DTOP_MODULATE : D3DTOP_DISABLE;
        tss[s][D3DTSS_COLORARG1]      = D3DTA_TEXTURE;
        tss[s][D3DTSS_COLORARG2]      = D3DTA_CURRENT;
        tss[s][D3DTSS_ALPHAOP]        = (s == 0) ? D3DTOP_SELECTARG1 : D3DTOP_DISABLE;
        tss[s][D3DTSS_ALPHAARG1]      = D3DTA_TEXTURE;
        tss[s][D3DTSS_ALPHAARG2]      = D3DTA_CURRENT;
        tss[s][D3DTSS_TEXCOORDINDEX]  = s;
        tss[s][D3DTSS_TEXTURETRANSFORMFLAGS] = D3DTTFF_DISABLE;
    }

    std::memset(samp, 0, sizeof(samp));
    for (int s = 0; s < 16; s++) {
        samp[s][D3DSAMP_ADDRESSU]  = D3DTADDRESS_WRAP;
        samp[s][D3DSAMP_ADDRESSV]  = D3DTADDRESS_WRAP;
        samp[s][D3DSAMP_ADDRESSW]  = D3DTADDRESS_WRAP;
        samp[s][D3DSAMP_MINFILTER] = D3DTEXF_POINT;
        samp[s][D3DSAMP_MAGFILTER] = D3DTEXF_POINT;
        samp[s][D3DSAMP_MIPFILTER] = D3DTEXF_NONE;
    }

    viewport = {0, 0, bbW, bbH, 0.0f, 1.0f};
    scissorRect = {0, 0, (LONG)bbW, (LONG)bbH};
    fvf = 0;
    hasCustomVS = false;
    hasCustomPS = false;
    std::memset(&effect, 0, sizeof(effect));
    for (int i = 0; i < 8; i++) textures[i] = nullptr;
    activeRT = nullptr;
    activeDS = nullptr;
}

struct VkSurfHandle {
    VkImage        image  = VK_NULL_HANDLE;
    VkDeviceMemory memory = VK_NULL_HANDLE;
    VkImageView    view   = VK_NULL_HANDLE;
    VkFormat       vkFmt  = VK_FORMAT_B8G8R8A8_UNORM;
    D3DFORMAT      d3dFmt = D3DFMT_A8R8G8B8;
    VkImageLayout  layout = VK_IMAGE_LAYOUT_UNDEFINED;
    uint32_t       width  = 0;
    uint32_t       height = 0;
    bool           isDepth = false;
    bool           ownedByTex = false;
};

struct VkTexHandle {
    VkSurfHandle surf;
    uint32_t     usage = 0;
};

struct VkBufHandle {
    VkBuffer       buf      = VK_NULL_HANDLE;
    VkDeviceMemory mem      = VK_NULL_HANDLE;
    uint8_t       *ptr      = nullptr;
    VkDeviceSize   capacity = 0;
    uint32_t       count    = 0;
    uint64_t       lastDrawSerial = 0;
    VkBufferUsageFlags usage = 0;
};

struct VkD3D9Backend::Impl {
    VkInstance       instance = VK_NULL_HANDLE;
    VkPhysicalDevice physDev  = VK_NULL_HANDLE;
    VkDevice         device   = VK_NULL_HANDLE;
    VkQueue          queue    = VK_NULL_HANDLE;
    uint32_t         queueFamily = 0;
    VkPhysicalDeviceMemoryProperties memProps = {};
    VkPhysicalDeviceLimits           limits   = {};
    VkFormat         depthStencilFmt = VK_FORMAT_D24_UNORM_S8_UINT;

    VkCommandPool    cmdPool  = VK_NULL_HANDLE;
    VkCommandBuffer  cmdBuf   = VK_NULL_HANDLE;
    VkCommandBuffer  xferBuf  = VK_NULL_HANDLE;
    VkFence          frameFence = VK_NULL_HANDLE;
    VkFence          xferFence  = VK_NULL_HANDLE;

    VkDescriptorSetLayout descSetLayout = VK_NULL_HANDLE;
    VkPipelineLayout      pipeLayout    = VK_NULL_HANDLE;
    VkDescriptorPool      descPool      = VK_NULL_HANDLE;

    VkShaderModule ffpVert = VK_NULL_HANDLE;
    VkShaderModule ffpFrag = VK_NULL_HANDLE;
    VkShaderModule effVert = VK_NULL_HANDLE;
    VkShaderModule effFrag = VK_NULL_HANDLE;

    struct RingBuf {
        VkBuffer       buf  = VK_NULL_HANDLE;
        VkDeviceMemory mem  = VK_NULL_HANDLE;
        uint8_t       *ptr  = nullptr;
        VkDeviceSize   size = 0;
        VkDeviceSize   head = 0;
    };
    RingBuf vbRing, ibRing, uboRing, readbackBuf, uploadBuf;

    VkTexHandle *whiteTex = nullptr;

    VkSurfHandle *selfSampleSurf = nullptr;

    bool           cmdRecording = false;
    bool           inRenderPass = false;
    VkSurfHandle  *rpRT = nullptr;
    VkSurfHandle  *rpDS = nullptr;
    VkFramebuffer  rpFB = VK_NULL_HANDLE;
    std::vector<VkFramebuffer> frameFramebuffers;

    std::unordered_map<RenderPassKey, VkRenderPass, RenderPassKeyHash> rpCache;
    std::unordered_map<PipelineKey, VkPipeline, PipelineKeyHash>       pipeCache;
    std::unordered_map<SamplerKey, VkSampler, SamplerKeyHash>          sampCache;

    std::vector<VkSurfHandle *> pendingDestroySurfs;
    std::vector<VkBufHandle *>  pendingDestroyBufs;
    std::vector<VkUnifiedVertex> unpackScratch;
    uint64_t submitSerial = 1;

    uint32_t findMemoryType(uint32_t typeBits, VkMemoryPropertyFlags req) const {
        for (uint32_t i = 0; i < memProps.memoryTypeCount; i++) {
            if ((typeBits & (1u << i)) && (memProps.memoryTypes[i].propertyFlags & req) == req) {
                return i;
            }
        }
        return UINT32_MAX;
    }

    bool createRingBuf(RingBuf &rb, VkDeviceSize sz, VkBufferUsageFlags usage, bool hostCached = false) {
        VkBufferCreateInfo bi = {VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
        bi.size = sz;
        bi.usage = usage;
        bi.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
        if (vkCreateBuffer(device, &bi, nullptr, &rb.buf) != VK_SUCCESS) return false;

        VkMemoryRequirements mr;
        vkGetBufferMemoryRequirements(device, rb.buf, &mr);
        uint32_t mt = UINT32_MAX;
        if (hostCached) {
            mt = findMemoryType(mr.memoryTypeBits,
                VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT |
                VK_MEMORY_PROPERTY_HOST_CACHED_BIT);
        }
        if (mt == UINT32_MAX) {
            mt = findMemoryType(mr.memoryTypeBits,
                VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
        }
        if (mt == UINT32_MAX) return false;

        VkMemoryAllocateInfo ai = {VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
        ai.allocationSize = mr.size;
        ai.memoryTypeIndex = mt;
        if (vkAllocateMemory(device, &ai, nullptr, &rb.mem) != VK_SUCCESS) return false;
        if (vkBindBufferMemory(device, rb.buf, rb.mem, 0) != VK_SUCCESS) return false;
        if (vkMapMemory(device, rb.mem, 0, sz, 0, reinterpret_cast<void **>(&rb.ptr)) != VK_SUCCESS) return false;
        rb.size = sz;
        rb.head = 0;
        return true;
    }

    void destroyRingBuf(RingBuf &rb) {
        if (rb.ptr && rb.mem) vkUnmapMemory(device, rb.mem);
        if (rb.buf) vkDestroyBuffer(device, rb.buf, nullptr);
        if (rb.mem) vkFreeMemory(device, rb.mem, nullptr);
        rb = {};
    }

    VkDeviceSize allocRing(RingBuf &rb, VkDeviceSize bytes, VkDeviceSize align) {
        VkDeviceSize off = (rb.head + align - 1) & ~(align - 1);
        if (off + bytes > rb.size) return UINT64_MAX;
        rb.head = off + bytes;
        return off;
    }

    VkShaderModule createShader(const uint32_t *words, size_t wordCount) {
        VkShaderModuleCreateInfo ci = {VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};
        ci.codeSize = wordCount * sizeof(uint32_t);
        ci.pCode = words;
        VkShaderModule m = VK_NULL_HANDLE;
        vkCreateShaderModule(device, &ci, nullptr, &m);
        return m;
    }

    VkFormat mapColorFormat(D3DFORMAT fmt) const {
        if (fmt == D3DFMT_R32F) return VK_FORMAT_R32_SFLOAT;
        return VK_FORMAT_B8G8R8A8_UNORM;
    }

    bool initSurfaceImage(VkSurfHandle &s, uint32_t w, uint32_t h, D3DFORMAT d3dFmt,
                          bool isDepth, VkImageUsageFlags usage) {
        s.width  = std::max(w, 1u);
        s.height = std::max(h, 1u);
        s.d3dFmt = d3dFmt;
        s.isDepth = isDepth;
        s.vkFmt  = isDepth ? depthStencilFmt : mapColorFormat(d3dFmt);
        s.layout = VK_IMAGE_LAYOUT_UNDEFINED;

        VkImageCreateInfo ci = {VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
        ci.imageType = VK_IMAGE_TYPE_2D;
        ci.format = s.vkFmt;
        ci.extent = {s.width, s.height, 1};
        ci.mipLevels = 1;
        ci.arrayLayers = 1;
        ci.samples = VK_SAMPLE_COUNT_1_BIT;
        ci.tiling = VK_IMAGE_TILING_OPTIMAL;
        ci.usage = usage;
        ci.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
        ci.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
        if (vkCreateImage(device, &ci, nullptr, &s.image) != VK_SUCCESS) return false;

        VkMemoryRequirements mr;
        vkGetImageMemoryRequirements(device, s.image, &mr);
        uint32_t mt = findMemoryType(mr.memoryTypeBits, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
        if (mt == UINT32_MAX) mt = findMemoryType(mr.memoryTypeBits, 0);
        if (mt == UINT32_MAX) return false;

        VkMemoryAllocateInfo ai = {VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
        ai.allocationSize = mr.size;
        ai.memoryTypeIndex = mt;
        if (vkAllocateMemory(device, &ai, nullptr, &s.memory) != VK_SUCCESS) return false;
        if (vkBindImageMemory(device, s.image, s.memory, 0) != VK_SUCCESS) return false;

        VkImageViewCreateInfo vi = {VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
        vi.image = s.image;
        vi.viewType = VK_IMAGE_VIEW_TYPE_2D;
        vi.format = s.vkFmt;
        vi.subresourceRange.aspectMask = isDepth
            ? (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT)
            : VK_IMAGE_ASPECT_COLOR_BIT;
        vi.subresourceRange.baseMipLevel = 0;
        vi.subresourceRange.levelCount = 1;
        vi.subresourceRange.baseArrayLayer = 0;
        vi.subresourceRange.layerCount = 1;
        if (vkCreateImageView(device, &vi, nullptr, &s.view) != VK_SUCCESS) return false;
        return true;
    }

    void freeSurfaceResources(VkSurfHandle *s) {
        if (!s) return;
        if (s->view) vkDestroyImageView(device, s->view, nullptr);
        if (s->image) vkDestroyImage(device, s->image, nullptr);
        if (s->memory) vkFreeMemory(device, s->memory, nullptr);
        s->view = VK_NULL_HANDLE;
        s->image = VK_NULL_HANDLE;
        s->memory = VK_NULL_HANDLE;
    }

    void freeBufResources(VkBufHandle *b) {
        if (!b) return;
        if (b->ptr && b->mem) vkUnmapMemory(device, b->mem);
        if (b->buf) vkDestroyBuffer(device, b->buf, nullptr);
        if (b->mem) vkFreeMemory(device, b->mem, nullptr);
        b->ptr = nullptr; b->buf = VK_NULL_HANDLE; b->mem = VK_NULL_HANDLE;
    }

    VkBufHandle *allocHostBuf(VkDeviceSize bytes, VkBufferUsageFlags usage) {
        auto *b = new VkBufHandle();
        b->usage = usage;
        VkDeviceSize sz = std::max<VkDeviceSize>(bytes, 256);
        VkBufferCreateInfo bi = {VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
        bi.size = sz;
        bi.usage = usage;
        bi.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
        if (vkCreateBuffer(device, &bi, nullptr, &b->buf) != VK_SUCCESS) { delete b; return nullptr; }
        VkMemoryRequirements mr;
        vkGetBufferMemoryRequirements(device, b->buf, &mr);
        uint32_t mt = findMemoryType(mr.memoryTypeBits,
            VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
        if (mt == UINT32_MAX) { freeBufResources(b); delete b; return nullptr; }
        VkMemoryAllocateInfo ai = {VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
        ai.allocationSize = mr.size;
        ai.memoryTypeIndex = mt;
        if (vkAllocateMemory(device, &ai, nullptr, &b->mem) != VK_SUCCESS ||
            vkBindBufferMemory(device, b->buf, b->mem, 0) != VK_SUCCESS ||
            vkMapMemory(device, b->mem, 0, sz, 0, reinterpret_cast<void **>(&b->ptr)) != VK_SUCCESS) {
            freeBufResources(b); delete b; return nullptr;
        }
        b->capacity = sz;
        return b;
    }

    void flushPendingDestroys() {
        for (VkSurfHandle *s : pendingDestroySurfs) {
            freeSurfaceResources(s);
            delete s;
        }
        pendingDestroySurfs.clear();
        for (VkBufHandle *b : pendingDestroyBufs) {
            freeBufResources(b);
            delete b;
        }
        pendingDestroyBufs.clear();
        for (VkFramebuffer fb : frameFramebuffers) {
            vkDestroyFramebuffer(device, fb, nullptr);
        }
        frameFramebuffers.clear();
    }

    void ensureCmdRecording() {
        if (cmdRecording) return;
        vkResetCommandBuffer(cmdBuf, 0);
        vkResetDescriptorPool(device, descPool, 0);
        vbRing.head = 0;
        ibRing.head = 0;
        uboRing.head = 0;
        uploadBuf.head = 0;
        VkCommandBufferBeginInfo bi = {VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
        bi.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
        vkBeginCommandBuffer(cmdBuf, &bi);
        cmdRecording = true;
    }

    void endRenderPassIfActive() {
        if (!inRenderPass) return;
        vkCmdEndRenderPass(cmdBuf);
        inRenderPass = false;
        rpRT = nullptr;
        rpDS = nullptr;
        rpFB = VK_NULL_HANDLE;
    }

    void transitionImage(VkCommandBuffer cb, VkSurfHandle *s, VkImageLayout newLayout) {
        if (!s || s->layout == newLayout) return;
        VkImageMemoryBarrier b = {VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
        b.oldLayout = s->layout;
        b.newLayout = newLayout;
        b.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        b.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        b.image = s->image;
        b.subresourceRange.aspectMask = s->isDepth
            ? (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT)
            : VK_IMAGE_ASPECT_COLOR_BIT;
        b.subresourceRange.levelCount = 1;
        b.subresourceRange.layerCount = 1;

        VkPipelineStageFlags srcStage = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT;
        VkPipelineStageFlags dstStage = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT;
        b.srcAccessMask = VK_ACCESS_MEMORY_WRITE_BIT | VK_ACCESS_MEMORY_READ_BIT;
        b.dstAccessMask = VK_ACCESS_MEMORY_WRITE_BIT | VK_ACCESS_MEMORY_READ_BIT;
        if (s->layout == VK_IMAGE_LAYOUT_UNDEFINED) {
            srcStage = VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT;
            b.srcAccessMask = 0;
        }
        vkCmdPipelineBarrier(cb, srcStage, dstStage, 0, 0, nullptr, 0, nullptr, 1, &b);
        s->layout = newLayout;
    }

    VkRenderPass getOrCreateRenderPass(VkFormat colorFmt, VkFormat depthFmt, bool hasDepth) {
        RenderPassKey key{colorFmt, hasDepth ? depthFmt : VK_FORMAT_UNDEFINED, hasDepth};
        auto it = rpCache.find(key);
        if (it != rpCache.end()) return it->second;

        VkAttachmentDescription atts[2] = {};
        atts[0].format = colorFmt;
        atts[0].samples = VK_SAMPLE_COUNT_1_BIT;
        atts[0].loadOp = VK_ATTACHMENT_LOAD_OP_LOAD;
        atts[0].storeOp = VK_ATTACHMENT_STORE_OP_STORE;
        atts[0].stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
        atts[0].stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
        atts[0].initialLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
        atts[0].finalLayout   = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;

        VkAttachmentReference colorRef = {0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL};
        VkAttachmentReference depthRef = {1, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL};

        if (hasDepth) {
            atts[1].format = depthFmt;
            atts[1].samples = VK_SAMPLE_COUNT_1_BIT;
            atts[1].loadOp = VK_ATTACHMENT_LOAD_OP_LOAD;
            atts[1].storeOp = VK_ATTACHMENT_STORE_OP_STORE;
            atts[1].stencilLoadOp = VK_ATTACHMENT_LOAD_OP_LOAD;
            atts[1].stencilStoreOp = VK_ATTACHMENT_STORE_OP_STORE;
            atts[1].initialLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
            atts[1].finalLayout   = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
        }

        VkSubpassDescription sub = {};
        sub.pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS;
        sub.colorAttachmentCount = 1;
        sub.pColorAttachments = &colorRef;
        if (hasDepth) sub.pDepthStencilAttachment = &depthRef;

        VkRenderPassCreateInfo rpi = {VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};
        rpi.attachmentCount = hasDepth ? 2 : 1;
        rpi.pAttachments = atts;
        rpi.subpassCount = 1;
        rpi.pSubpasses = &sub;

        VkRenderPass rp = VK_NULL_HANDLE;
        vkCreateRenderPass(device, &rpi, nullptr, &rp);
        rpCache[key] = rp;
        return rp;
    }

    void beginRenderPassFor(VkSurfHandle *rt, VkSurfHandle *ds) {
        if (!rt) return;

        if (ds && (ds->width < rt->width || ds->height < rt->height)) {
            ds = nullptr;
        }
        if (inRenderPass && rpRT == rt && rpDS == ds) return;

        ensureCmdRecording();
        endRenderPassIfActive();

        transitionImage(cmdBuf, rt, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
        if (ds) transitionImage(cmdBuf, ds, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);

        VkRenderPass rp = getOrCreateRenderPass(rt->vkFmt, ds ? ds->vkFmt : VK_FORMAT_UNDEFINED, ds != nullptr);
        VkImageView views[2] = {rt->view, ds ? ds->view : VK_NULL_HANDLE};
        VkFramebufferCreateInfo fbi = {VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};
        fbi.renderPass = rp;
        fbi.attachmentCount = ds ? 2 : 1;
        fbi.pAttachments = views;
        fbi.width = rt->width;
        fbi.height = rt->height;
        fbi.layers = 1;
        VkFramebuffer fb = VK_NULL_HANDLE;
        vkCreateFramebuffer(device, &fbi, nullptr, &fb);
        frameFramebuffers.push_back(fb);

        VkRenderPassBeginInfo bi = {VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};
        bi.renderPass = rp;
        bi.framebuffer = fb;
        bi.renderArea.offset = {0, 0};
        bi.renderArea.extent = {rt->width, rt->height};
        vkCmdBeginRenderPass(cmdBuf, &bi, VK_SUBPASS_CONTENTS_INLINE);

        inRenderPass = true;
        rpRT = rt;
        rpDS = ds;
        rpFB = fb;
    }

    VkSampler getOrCreateSampler(uint32_t addrU, uint32_t addrV, uint32_t minF, uint32_t magF) {
        SamplerKey k{(uint8_t)addrU, (uint8_t)addrV, (uint8_t)minF, (uint8_t)magF};
        auto it = sampCache.find(k);
        if (it != sampCache.end()) return it->second;

        VkSamplerCreateInfo ci = {VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
        ci.magFilter = mapFilter(magF);
        ci.minFilter = mapFilter(minF);
        ci.mipmapMode = VK_SAMPLER_MIPMAP_MODE_NEAREST;
        ci.addressModeU = mapAddressMode(addrU);
        ci.addressModeV = mapAddressMode(addrV);
        ci.addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
        ci.maxLod = 1.0f;
        ci.borderColor = VK_BORDER_COLOR_FLOAT_OPAQUE_WHITE;
        VkSampler samp = VK_NULL_HANDLE;
        vkCreateSampler(device, &ci, nullptr, &samp);
        sampCache[k] = samp;
        return samp;
    }

    VkPipeline getOrCreatePipeline(const PipelineKey &key) {
        auto it = pipeCache.find(key);
        if (it != pipeCache.end()) return it->second;

        VkRenderPass rp = getOrCreateRenderPass(key.colorFormat, key.depthFormat, key.hasDepth != 0);

        VkPipelineShaderStageCreateInfo stages[2] = {};
        stages[0].sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;
        stages[0].stage = VK_SHADER_STAGE_VERTEX_BIT;
        stages[0].module = key.isEffect ? effVert : ffpVert;
        stages[0].pName = "main";
        stages[1].sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;
        stages[1].stage = VK_SHADER_STAGE_FRAGMENT_BIT;
        stages[1].module = key.isEffect ? effFrag : ffpFrag;
        stages[1].pName = "main";

        VkVertexInputBindingDescription vbind = {0, sizeof(VkUnifiedVertex), VK_VERTEX_INPUT_RATE_VERTEX};
        VkVertexInputAttributeDescription vattrs[6] = {
            {0, 0, VK_FORMAT_R32G32B32_SFLOAT,    offsetof(VkUnifiedVertex, pos)},
            {1, 0, VK_FORMAT_R32G32B32_SFLOAT,    offsetof(VkUnifiedVertex, normal)},
            {2, 0, VK_FORMAT_R32G32B32A32_SFLOAT, offsetof(VkUnifiedVertex, diffuse)},
            {3, 0, VK_FORMAT_R32G32_SFLOAT,       offsetof(VkUnifiedVertex, uv0)},
            {4, 0, VK_FORMAT_R32G32_SFLOAT,       offsetof(VkUnifiedVertex, uv1)},
            {5, 0, VK_FORMAT_R32_SFLOAT,          offsetof(VkUnifiedVertex, rhw)},
        };
        VkPipelineVertexInputStateCreateInfo vi = {VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO};
        vi.vertexBindingDescriptionCount = 1;
        vi.pVertexBindingDescriptions = &vbind;
        vi.vertexAttributeDescriptionCount = 6;
        vi.pVertexAttributeDescriptions = vattrs;

        VkPipelineInputAssemblyStateCreateInfo ia = {VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO};
        ia.topology = (VkPrimitiveTopology)key.topology;

        VkPipelineViewportStateCreateInfo vp = {VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO};
        vp.viewportCount = 1;
        vp.scissorCount = 1;

        VkPipelineRasterizationStateCreateInfo rs = {VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO};
        rs.polygonMode = VK_POLYGON_MODE_FILL;
        rs.lineWidth = 1.0f;
        if (key.cullMode == D3DCULL_NONE) {
            rs.cullMode = VK_CULL_MODE_NONE;
            rs.frontFace = VK_FRONT_FACE_CLOCKWISE;
        } else if (key.cullMode == D3DCULL_CW) {
            rs.cullMode = VK_CULL_MODE_BACK_BIT;
            rs.frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE;
        } else {
            rs.cullMode = VK_CULL_MODE_BACK_BIT;
            rs.frontFace = VK_FRONT_FACE_CLOCKWISE;
        }

        VkPipelineMultisampleStateCreateInfo ms = {VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO};
        ms.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;

        VkPipelineDepthStencilStateCreateInfo ds = {VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO};
        ds.depthTestEnable  = (key.hasDepth && key.zEnable) ? VK_TRUE : VK_FALSE;
        ds.depthWriteEnable = (key.hasDepth && key.zEnable && key.zWrite) ? VK_TRUE : VK_FALSE;
        ds.depthCompareOp   = mapCompareOp(key.zFunc);
        ds.stencilTestEnable = (key.hasDepth && key.stencilEnable) ? VK_TRUE : VK_FALSE;
        VkStencilOpState sop = {};
        sop.failOp      = mapStencilOp(key.stencilFail);
        sop.passOp      = mapStencilOp(key.stencilPass);
        sop.depthFailOp = mapStencilOp(key.stencilZFail);
        sop.compareOp   = mapCompareOp(key.stencilFunc);
        sop.compareMask = key.stencilMask;
        sop.writeMask   = key.stencilWriteMask;
        sop.reference   = 0;
        ds.front = sop;
        ds.back  = sop;

        VkPipelineColorBlendAttachmentState ba = {};
        ba.colorWriteMask = key.colorWriteMask;
        ba.blendEnable = key.blendEnable ? VK_TRUE : VK_FALSE;
        ba.srcColorBlendFactor = mapBlendFactor(key.srcBlend);
        ba.dstColorBlendFactor = mapBlendFactor(key.dstBlend);
        ba.colorBlendOp        = mapBlendOp(key.blendOp);
        ba.srcAlphaBlendFactor = mapBlendFactor(key.srcBlend);
        ba.dstAlphaBlendFactor = mapBlendFactor(key.dstBlend);
        ba.alphaBlendOp        = mapBlendOp(key.blendOp);

        VkPipelineColorBlendStateCreateInfo cb = {VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO};
        cb.attachmentCount = 1;
        cb.pAttachments = &ba;

        VkDynamicState dynStates[3] = {
            VK_DYNAMIC_STATE_VIEWPORT,
            VK_DYNAMIC_STATE_SCISSOR,
            VK_DYNAMIC_STATE_STENCIL_REFERENCE,
        };
        VkPipelineDynamicStateCreateInfo dyn = {VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO};
        dyn.dynamicStateCount = 3;
        dyn.pDynamicStates = dynStates;

        VkGraphicsPipelineCreateInfo pi = {VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO};
        pi.stageCount = 2;
        pi.pStages = stages;
        pi.pVertexInputState = &vi;
        pi.pInputAssemblyState = &ia;
        pi.pViewportState = &vp;
        pi.pRasterizationState = &rs;
        pi.pMultisampleState = &ms;
        pi.pDepthStencilState = &ds;
        pi.pColorBlendState = &cb;
        pi.pDynamicState = &dyn;
        pi.layout = pipeLayout;
        pi.renderPass = rp;
        pi.subpass = 0;

        VkPipeline pipe = VK_NULL_HANDLE;
        vkCreateGraphicsPipelines(device, VK_NULL_HANDLE, 1, &pi, nullptr, &pipe);
        pipeCache[key] = pipe;
        return pipe;
    }

    void submitFrameAndWait() {
        if (!cmdRecording) return;
        endRenderPassIfActive();
        vkEndCommandBuffer(cmdBuf);
        vkResetFences(device, 1, &frameFence);
        VkSubmitInfo si = {VK_STRUCTURE_TYPE_SUBMIT_INFO};
        si.commandBufferCount = 1;
        si.pCommandBuffers = &cmdBuf;
        vkQueueSubmit(queue, 1, &si, frameFence);
        vkWaitForFences(device, 1, &frameFence, VK_TRUE, UINT64_MAX);
        cmdRecording = false;
        submitSerial++;
        flushPendingDestroys();
    }

    void prepareDrawAndBind(const MmdD3D9State &st, D3DPRIMITIVETYPE primType,
                            VkSurfHandle *rt, VkSurfHandle *ds) {
        bool isEffect = st.effect.active && (st.hasCustomVS || st.hasCustomPS);

        VkTexHandle *boundTex[3] = {st.textures[0], st.textures[1], st.textures[2]};
        bool needSelfCopy = false;
        for (int i = 0; i < 3; i++) {
            if (boundTex[i] && boundTex[i]->surf.image == rt->image) needSelfCopy = true;
        }
        if (needSelfCopy) {
            ensureCmdRecording();
            endRenderPassIfActive();
            if (!selfSampleSurf || selfSampleSurf->width != rt->width ||
                selfSampleSurf->height != rt->height || selfSampleSurf->vkFmt != rt->vkFmt) {
                if (selfSampleSurf) pendingDestroySurfs.push_back(selfSampleSurf);
                selfSampleSurf = new VkSurfHandle();
                initSurfaceImage(*selfSampleSurf, rt->width, rt->height, rt->d3dFmt, false,
                                 VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT);
            }
            transitionImage(cmdBuf, rt, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
            transitionImage(cmdBuf, selfSampleSurf, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
            VkImageCopy ic = {};
            ic.srcSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
            ic.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
            ic.extent = {rt->width, rt->height, 1};
            vkCmdCopyImage(cmdBuf, rt->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                           selfSampleSurf->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &ic);
            transitionImage(cmdBuf, selfSampleSurf, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
        }

        bool needTransition = false;
        for (int i = 0; i < 3; i++) {
            if (boundTex[i] && boundTex[i]->surf.image != rt->image &&
                boundTex[i]->surf.layout != VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL) {
                needTransition = true;
            }
        }
        if (needTransition) {
            ensureCmdRecording();
            endRenderPassIfActive();
            for (int i = 0; i < 3; i++) {
                if (boundTex[i] && boundTex[i]->surf.image != rt->image) {
                    transitionImage(cmdBuf, &boundTex[i]->surf, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
                }
            }
        }

        beginRenderPassFor(rt, ds);

        VkDeviceSize uboAlign = std::max<VkDeviceSize>(limits.minUniformBufferOffsetAlignment, 64);
        VkDeviceSize uboSize  = isEffect ? sizeof(EffectUboData) : sizeof(FfpUboData);
        VkDeviceSize uboOff   = allocRing(uboRing, uboSize, uboAlign);
        if (uboOff == UINT64_MAX) return;

        if (isEffect) {
            EffectUboData ed = {};
            std::memcpy(ed.matLightViewProj, st.effect.matLightViewProj, 64);
            std::memcpy(ed.matWorldViewProj, st.effect.matWorldViewProj, 64);
            std::memcpy(ed.matWorld,         st.effect.matWorld,         64);
            std::memcpy(ed.matRotate,        st.effect.matRotate,        64);
            std::memcpy(ed.matWRotate,       st.effect.matWRotate,       64);
            std::memcpy(ed.EgColor,          st.effect.EgColor,          16);
            std::memcpy(ed.ToonColor,        st.effect.ToonColor,        16);
            std::memcpy(ed.LightDir,         st.effect.LightDir,         16);
            std::memcpy(ed.SpcColor,         st.effect.SpcColor,         16);
            std::memcpy(ed.Place,            st.effect.Place,            16);
            std::memcpy(ed.DifColor,         st.effect.DifColor,         16);
            std::memcpy(ed.TexCAdd,          st.effect.TexCAdd,          16);
            std::memcpy(ed.TexCMul,          st.effect.TexCMul,          16);
            std::memcpy(ed.SphCAdd,          st.effect.SphCAdd,          16);
            std::memcpy(ed.SphCMul,          st.effect.SphCMul,          16);
            ed.viewportInfo[0] = (float)st.viewport.X;
            ed.viewportInfo[1] = (float)st.viewport.Y;
            ed.viewportInfo[2] = (float)std::max<uint32_t>(st.viewport.Width, 1u);
            ed.viewportInfo[3] = (float)std::max<uint32_t>(st.viewport.Height, 1u);
            ed.flags[0] = st.effect.techId;
            ed.flags[1] = st.effect.parthf;
            ed.flags[2] = st.effect.spadd;
            ed.flags[3] = st.effect.transp;
            ed.alphaState[0] = st.rs[D3DRS_ALPHATESTENABLE] ? 1u : 0u;
            ed.alphaState[1] = st.rs[D3DRS_ALPHAFUNC];
            ed.alphaState[2] = st.rs[D3DRS_ALPHAREF] & 0xFFu;
            std::memcpy(uboRing.ptr + uboOff, &ed, sizeof(ed));
        } else {
            FfpUboData fd = {};
            std::memcpy(fd.matWorld, st.matWorld, 64);
            std::memcpy(fd.matView,  st.matView,  64);
            std::memcpy(fd.matProj,  st.matProj,  64);
            std::memcpy(fd.matTex0,  st.matTex[0], 64);
            std::memcpy(fd.matTex1,  st.matTex[1], 64);
            std::memcpy(fd.matTex2,  st.matTex[2], 64);

            fd.matDiffuse[0]  = st.material.Diffuse.r;  fd.matDiffuse[1]  = st.material.Diffuse.g;
            fd.matDiffuse[2]  = st.material.Diffuse.b;  fd.matDiffuse[3]  = st.material.Diffuse.a;
            fd.matAmbient[0]  = st.material.Ambient.r;  fd.matAmbient[1]  = st.material.Ambient.g;
            fd.matAmbient[2]  = st.material.Ambient.b;  fd.matAmbient[3]  = st.material.Ambient.a;
            fd.matSpecular[0] = st.material.Specular.r; fd.matSpecular[1] = st.material.Specular.g;
            fd.matSpecular[2] = st.material.Specular.b; fd.matSpecular[3] = st.material.Power;
            fd.matEmissive[0] = st.material.Emissive.r; fd.matEmissive[1] = st.material.Emissive.g;
            fd.matEmissive[2] = st.material.Emissive.b; fd.matEmissive[3] = st.material.Emissive.a;

            fd.lightDir[0]      = st.lights[0].Direction.x; fd.lightDir[1]      = st.lights[0].Direction.y;
            fd.lightDir[2]      = st.lights[0].Direction.z; fd.lightDir[3]      = 0.0f;
            fd.lightDiffuse[0]  = st.lights[0].Diffuse.r;   fd.lightDiffuse[1]  = st.lights[0].Diffuse.g;
            fd.lightDiffuse[2]  = st.lights[0].Diffuse.b;   fd.lightDiffuse[3]  = st.lights[0].Diffuse.a;
            fd.lightAmbient[0]  = st.lights[0].Ambient.r;   fd.lightAmbient[1]  = st.lights[0].Ambient.g;
            fd.lightAmbient[2]  = st.lights[0].Ambient.b;   fd.lightAmbient[3]  = st.lights[0].Ambient.a;
            fd.lightSpecular[0] = st.lights[0].Specular.r;  fd.lightSpecular[1] = st.lights[0].Specular.g;
            fd.lightSpecular[2] = st.lights[0].Specular.b;  fd.lightSpecular[3] = st.lights[0].Specular.a;

            uint32_t ga = st.rs[D3DRS_AMBIENT];
            fd.globalAmbient[0] = ((ga >> 16) & 0xFF) / 255.0f;
            fd.globalAmbient[1] = ((ga >>  8) & 0xFF) / 255.0f;
            fd.globalAmbient[2] = ((ga >>  0) & 0xFF) / 255.0f;
            fd.globalAmbient[3] = ((ga >> 24) & 0xFF) / 255.0f;

            uint32_t tf = st.rs[D3DRS_TEXTUREFACTOR];
            fd.texFactor[0] = ((tf >> 16) & 0xFF) / 255.0f;
            fd.texFactor[1] = ((tf >>  8) & 0xFF) / 255.0f;
            fd.texFactor[2] = ((tf >>  0) & 0xFF) / 255.0f;
            fd.texFactor[3] = ((tf >> 24) & 0xFF) / 255.0f;

            fd.viewportInfo[0] = (float)st.viewport.X;
            fd.viewportInfo[1] = (float)st.viewport.Y;
            fd.viewportInfo[2] = (float)std::max<uint32_t>(st.viewport.Width, 1u);
            fd.viewportInfo[3] = (float)std::max<uint32_t>(st.viewport.Height, 1u);

            fd.flags0[0] = ((st.fvf & D3DFVF_POSITION_MASK) == D3DFVF_XYZRHW) ? 1u : 0u;
            fd.flags0[1] = st.rs[D3DRS_LIGHTING] ? 1u : 0u;
            fd.flags0[2] = st.rs[D3DRS_SPECULARENABLE] ? 1u : 0u;
            fd.flags0[3] = (st.fvf & D3DFVF_DIFFUSE) ? 1u : 0u;

            fd.flags1[0] = (st.fvf & D3DFVF_NORMAL) ? 1u : 0u;
            fd.flags1[1] = st.rs[D3DRS_NORMALIZENORMALS] ? 1u : 0u;
            fd.flags1[2] = st.rs[D3DRS_ALPHATESTENABLE] ? 1u : 0u;
            fd.flags1[3] = st.rs[D3DRS_ALPHAFUNC];

            fd.flags2[0] = st.rs[D3DRS_ALPHAREF] & 0xFFu;
            fd.flags2[1] = st.lightEnabled[0] ? 1u : 0u;
            fd.flags2[2] = st.rs[D3DRS_COLORVERTEX] ? 1u : 0u;

            for (int s = 0; s < 3; s++) {
                fd.stOp[s][0]  = st.tss[s][D3DTSS_COLOROP];
                fd.stOp[s][1]  = st.tss[s][D3DTSS_COLORARG1];
                fd.stOp[s][2]  = st.tss[s][D3DTSS_COLORARG2];
                fd.stOp[s][3]  = st.tss[s][D3DTSS_ALPHAOP];
                fd.stArg[s][0] = st.tss[s][D3DTSS_ALPHAARG1];
                fd.stArg[s][1] = st.tss[s][D3DTSS_ALPHAARG2];
                fd.stArg[s][2] = st.tss[s][D3DTSS_TEXCOORDINDEX];
                fd.stArg[s][3] = st.tss[s][D3DTSS_TEXTURETRANSFORMFLAGS];
                fd.texBound[s] = boundTex[s] ? 1u : 0u;
            }
            std::memcpy(uboRing.ptr + uboOff, &fd, sizeof(fd));
        }

        VkDescriptorSetAllocateInfo dsai = {VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};
        dsai.descriptorPool = descPool;
        dsai.descriptorSetCount = 1;
        dsai.pSetLayouts = &descSetLayout;
        VkDescriptorSet dset = VK_NULL_HANDLE;
        if (vkAllocateDescriptorSets(device, &dsai, &dset) != VK_SUCCESS) return;

        VkDescriptorBufferInfo bi = {uboRing.buf, uboOff, uboSize};
        VkDescriptorImageInfo ii[3] = {};
        for (int s = 0; s < 3; s++) {
            VkImageView iv = whiteTex->surf.view;
            if (boundTex[s]) {
                iv = (boundTex[s]->surf.image == rt->image && selfSampleSurf)
                         ? selfSampleSurf->view
                         : boundTex[s]->surf.view;
            }
            uint32_t au = st.samp[s][D3DSAMP_ADDRESSU];
            uint32_t av = st.samp[s][D3DSAMP_ADDRESSV];
            uint32_t mn = st.samp[s][D3DSAMP_MINFILTER];
            uint32_t mg = st.samp[s][D3DSAMP_MAGFILTER];
            ii[s].sampler     = getOrCreateSampler(au, av, mn, mg);
            ii[s].imageView   = iv;
            ii[s].imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        }

        VkWriteDescriptorSet writes[4] = {};
        writes[0].sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
        writes[0].dstSet = dset;
        writes[0].dstBinding = 0;
        writes[0].descriptorCount = 1;
        writes[0].descriptorType = VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER;
        writes[0].pBufferInfo = &bi;
        for (int s = 0; s < 3; s++) {
            writes[s + 1].sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
            writes[s + 1].dstSet = dset;
            writes[s + 1].dstBinding = s + 1;
            writes[s + 1].descriptorCount = 1;
            writes[s + 1].descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
            writes[s + 1].pImageInfo = &ii[s];
        }
        vkUpdateDescriptorSets(device, 4, writes, 0, nullptr);

        PipelineKey pk = {};
        pk.isEffect         = isEffect ? 1 : 0;
        pk.hasDepth         = (rpDS != nullptr) ? 1 : 0;
        pk.cullMode         = (uint8_t)st.rs[D3DRS_CULLMODE];
        pk.zEnable          = st.rs[D3DRS_ZENABLE] ? 1 : 0;
        pk.zWrite           = st.rs[D3DRS_ZWRITEENABLE] ? 1 : 0;
        pk.zFunc            = (uint8_t)st.rs[D3DRS_ZFUNC];
        pk.blendEnable      = (st.rs[D3DRS_ALPHABLENDENABLE] && rt->vkFmt != VK_FORMAT_R32_SFLOAT) ? 1 : 0;
        pk.srcBlend         = (uint8_t)st.rs[D3DRS_SRCBLEND];
        pk.dstBlend         = (uint8_t)st.rs[D3DRS_DESTBLEND];
        pk.blendOp          = (uint8_t)st.rs[D3DRS_BLENDOP];
        pk.stencilEnable    = st.rs[D3DRS_STENCILENABLE] ? 1 : 0;
        pk.stencilFunc      = (uint8_t)st.rs[D3DRS_STENCILFUNC];
        pk.stencilFail      = (uint8_t)st.rs[D3DRS_STENCILFAIL];
        pk.stencilZFail     = (uint8_t)st.rs[D3DRS_STENCILZFAIL];
        pk.stencilPass      = (uint8_t)st.rs[D3DRS_STENCILPASS];
        pk.stencilMask      = (uint8_t)(st.rs[D3DRS_STENCILMASK] & 0xFFu);
        pk.stencilWriteMask = (uint8_t)(st.rs[D3DRS_STENCILWRITEMASK] & 0xFFu);
        pk.colorWriteMask   = (uint8_t)(st.rs[D3DRS_COLORWRITEENABLE] & 0xFu);
        pk.topology         = (uint8_t)mapTopology(primType);
        pk.colorFormat      = rt->vkFmt;
        pk.depthFormat      = rpDS ? rpDS->vkFmt : VK_FORMAT_UNDEFINED;

        VkPipeline pipe = getOrCreatePipeline(pk);
        vkCmdBindPipeline(cmdBuf, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe);
        vkCmdBindDescriptorSets(cmdBuf, VK_PIPELINE_BIND_POINT_GRAPHICS, pipeLayout,
                                0, 1, &dset, 0, nullptr);

        VkViewport vp = {};
        vp.x        = (float)st.viewport.X;
        vp.y        = (float)st.viewport.Y;
        vp.width    = (float)std::max<uint32_t>(st.viewport.Width, 1u);
        vp.height   = (float)std::max<uint32_t>(st.viewport.Height, 1u);
        vp.minDepth = st.viewport.MinZ;
        vp.maxDepth = st.viewport.MaxZ;
        vkCmdSetViewport(cmdBuf, 0, 1, &vp);

        VkRect2D sc = {};
        if (st.rs[D3DRS_SCISSORTESTENABLE]) {
            int x0 = std::clamp<int>(st.scissorRect.left, 0, (int)rt->width);
            int y0 = std::clamp<int>(st.scissorRect.top,  0, (int)rt->height);
            int x1 = std::clamp<int>(st.scissorRect.right,  x0, (int)rt->width);
            int y1 = std::clamp<int>(st.scissorRect.bottom, y0, (int)rt->height);
            sc.offset = {x0, y0};
            sc.extent = {(uint32_t)(x1 - x0), (uint32_t)(y1 - y0)};
        } else {
            sc.offset = {(int32_t)st.viewport.X, (int32_t)st.viewport.Y};
            sc.extent = {std::min<uint32_t>(st.viewport.Width, rt->width),
                         std::min<uint32_t>(st.viewport.Height, rt->height)};
        }
        vkCmdSetScissor(cmdBuf, 0, 1, &sc);
        vkCmdSetStencilReference(cmdBuf, VK_STENCIL_FACE_FRONT_AND_BACK, st.rs[D3DRS_STENCILREF] & 0xFFu);
    }
};

VkD3D9Backend::VkD3D9Backend() = default;
VkD3D9Backend::~VkD3D9Backend() { shutdown(); }

bool VkD3D9Backend::init(uint32_t backBufferWidth, uint32_t backBufferHeight) {
    if (m_ready) return true;
    m_impl = new Impl();

    VkApplicationInfo ai = {VK_STRUCTURE_TYPE_APPLICATION_INFO};
    ai.pApplicationName = "MikuMikuDance";
    ai.applicationVersion = VK_MAKE_VERSION(9, 3, 2);
    ai.pEngineName = "MMD-Native-Vulkan";
    ai.apiVersion = VK_API_VERSION_1_2;

    VkInstanceCreateInfo ici = {VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};
    ici.pApplicationInfo = &ai;
    if (vkCreateInstance(&ici, nullptr, &m_impl->instance) != VK_SUCCESS) {
        std::fprintf(stderr, "MMD Vulkan: vkCreateInstance failed\n");
        shutdown();
        return false;
    }

    uint32_t devCount = 0;
    vkEnumeratePhysicalDevices(m_impl->instance, &devCount, nullptr);
    if (devCount == 0) {
        std::fprintf(stderr, "MMD Vulkan: no physical devices found\n");
        shutdown();
        return false;
    }
    std::vector<VkPhysicalDevice> devs(devCount);
    vkEnumeratePhysicalDevices(m_impl->instance, &devCount, devs.data());

    const char *filter = std::getenv("MMD_VK_DEVICE");
    if (!filter || !*filter) filter = std::getenv("DXVK_FILTER_DEVICE_NAME");

    VkPhysicalDevice chosen = VK_NULL_HANDLE;
    VkPhysicalDeviceProperties chosenProps = {};
    for (VkPhysicalDevice d : devs) {
        VkPhysicalDeviceProperties p;
        vkGetPhysicalDeviceProperties(d, &p);
        if (filter && *filter) {
            if (std::strstr(p.deviceName, filter)) {
                chosen = d; chosenProps = p; break;
            }
        } else if (!chosen || p.deviceType == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU) {
            chosen = d; chosenProps = p;
            if (p.deviceType == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU) break;
        }
    }
    if (!chosen) {
        chosen = devs[0];
        vkGetPhysicalDeviceProperties(chosen, &chosenProps);
    }
    m_impl->physDev = chosen;
    m_impl->limits  = chosenProps.limits;
    std::snprintf(m_deviceName, sizeof(m_deviceName), "%s", chosenProps.deviceName);
    vkGetPhysicalDeviceMemoryProperties(chosen, &m_impl->memProps);

    VkFormatProperties fp;
    vkGetPhysicalDeviceFormatProperties(chosen, VK_FORMAT_D24_UNORM_S8_UINT, &fp);
    if (fp.optimalTilingFeatures & VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT) {
        m_impl->depthStencilFmt = VK_FORMAT_D24_UNORM_S8_UINT;
    } else {
        m_impl->depthStencilFmt = VK_FORMAT_D32_SFLOAT_S8_UINT;
    }

    uint32_t qfCount = 0;
    vkGetPhysicalDeviceQueueFamilyProperties(chosen, &qfCount, nullptr);
    std::vector<VkQueueFamilyProperties> qfs(qfCount);
    vkGetPhysicalDeviceQueueFamilyProperties(chosen, &qfCount, qfs.data());
    m_impl->queueFamily = UINT32_MAX;
    for (uint32_t i = 0; i < qfCount; i++) {
        if (qfs[i].queueFlags & VK_QUEUE_GRAPHICS_BIT) {
            m_impl->queueFamily = i;
            break;
        }
    }
    if (m_impl->queueFamily == UINT32_MAX) { shutdown(); return false; }

    float prio = 1.0f;
    VkDeviceQueueCreateInfo qci = {VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO};
    qci.queueFamilyIndex = m_impl->queueFamily;
    qci.queueCount = 1;
    qci.pQueuePriorities = &prio;

    VkDeviceCreateInfo dci = {VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO};
    dci.queueCreateInfoCount = 1;
    dci.pQueueCreateInfos = &qci;
    if (vkCreateDevice(chosen, &dci, nullptr, &m_impl->device) != VK_SUCCESS) {
        std::fprintf(stderr, "MMD Vulkan: vkCreateDevice failed\n");
        shutdown();
        return false;
    }
    vkGetDeviceQueue(m_impl->device, m_impl->queueFamily, 0, &m_impl->queue);

    VkCommandPoolCreateInfo cpci = {VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
    cpci.flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT;
    cpci.queueFamilyIndex = m_impl->queueFamily;
    if (vkCreateCommandPool(m_impl->device, &cpci, nullptr, &m_impl->cmdPool) != VK_SUCCESS) {
        shutdown(); return false;
    }
    VkCommandBufferAllocateInfo cbai = {VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
    cbai.commandPool = m_impl->cmdPool;
    cbai.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
    cbai.commandBufferCount = 2;
    VkCommandBuffer cbs[2];
    vkAllocateCommandBuffers(m_impl->device, &cbai, cbs);
    m_impl->cmdBuf  = cbs[0];
    m_impl->xferBuf = cbs[1];

    VkFenceCreateInfo fci = {VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
    vkCreateFence(m_impl->device, &fci, nullptr, &m_impl->frameFence);
    vkCreateFence(m_impl->device, &fci, nullptr, &m_impl->xferFence);

    VkDescriptorSetLayoutBinding bindings[4] = {};
    bindings[0] = {0, VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER, 1, VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT, nullptr};
    bindings[1] = {1, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, nullptr};
    bindings[2] = {2, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, nullptr};
    bindings[3] = {3, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, nullptr};
    VkDescriptorSetLayoutCreateInfo dslci = {VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};
    dslci.bindingCount = 4;
    dslci.pBindings = bindings;
    vkCreateDescriptorSetLayout(m_impl->device, &dslci, nullptr, &m_impl->descSetLayout);

    VkPipelineLayoutCreateInfo plci = {VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO};
    plci.setLayoutCount = 1;
    plci.pSetLayouts = &m_impl->descSetLayout;
    vkCreatePipelineLayout(m_impl->device, &plci, nullptr, &m_impl->pipeLayout);

    VkDescriptorPoolSize poolSizes[2] = {
        {VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER, 4096},
        {VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 12288},
    };
    VkDescriptorPoolCreateInfo dpci = {VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};
    dpci.maxSets = 4096;
    dpci.poolSizeCount = 2;
    dpci.pPoolSizes = poolSizes;
    vkCreateDescriptorPool(m_impl->device, &dpci, nullptr, &m_impl->descPool);

    m_impl->ffpVert = m_impl->createShader(kVkFfpVertSpv, kVkFfpVertSpvWords);
    m_impl->ffpFrag = m_impl->createShader(kVkFfpFragSpv, kVkFfpFragSpvWords);
    m_impl->effVert = m_impl->createShader(kVkEffectVertSpv, kVkEffectVertSpvWords);
    m_impl->effFrag = m_impl->createShader(kVkEffectFragSpv, kVkEffectFragSpvWords);
    if (!m_impl->ffpVert || !m_impl->ffpFrag || !m_impl->effVert || !m_impl->effFrag) {
        std::fprintf(stderr, "MMD Vulkan: shader module creation failed\n");
        shutdown(); return false;
    }

    if (!m_impl->createRingBuf(m_impl->vbRing,      32ULL * 1024 * 1024, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT) ||
        !m_impl->createRingBuf(m_impl->ibRing,       8ULL * 1024 * 1024, VK_BUFFER_USAGE_INDEX_BUFFER_BIT)  ||
        !m_impl->createRingBuf(m_impl->uboRing,      8ULL * 1024 * 1024, VK_BUFFER_USAGE_UNIFORM_BUFFER_BIT)||
        !m_impl->createRingBuf(m_impl->readbackBuf, 16ULL * 1024 * 1024, VK_BUFFER_USAGE_TRANSFER_DST_BIT, true) ||
        !m_impl->createRingBuf(m_impl->uploadBuf,   32ULL * 1024 * 1024, VK_BUFFER_USAGE_TRANSFER_SRC_BIT)) {
        std::fprintf(stderr, "MMD Vulkan: ring buffer allocation failed\n");
        shutdown(); return false;
    }

    m_ready = true;

    m_impl->whiteTex = createTexture(1, 1, 1, 0, D3DFMT_A8R8G8B8);
    uint32_t whitePx = 0xFFFFFFFFu;
    uploadTexture(m_impl->whiteTex, &whitePx, 4);

    if (!resizeBackBuffer(std::max(backBufferWidth, 1u), std::max(backBufferHeight, 1u))) {
        shutdown(); return false;
    }

    std::fprintf(stderr, "MMD Native Vulkan initialized: %s (%ux%u)\n",
                 m_deviceName, backBufferWidth, backBufferHeight);
    return true;
}

void VkD3D9Backend::shutdown() {
    if (!m_impl) return;
    if (m_impl->device) {
        vkDeviceWaitIdle(m_impl->device);
        m_impl->flushPendingDestroys();
        if (m_backBuffer) { m_impl->freeSurfaceResources(m_backBuffer); delete m_backBuffer; m_backBuffer = nullptr; }
        if (m_defaultDS)  { m_impl->freeSurfaceResources(m_defaultDS);  delete m_defaultDS;  m_defaultDS  = nullptr; }
        if (m_impl->whiteTex) { m_impl->freeSurfaceResources(&m_impl->whiteTex->surf); delete m_impl->whiteTex; m_impl->whiteTex = nullptr; }
        if (m_impl->selfSampleSurf) { m_impl->freeSurfaceResources(m_impl->selfSampleSurf); delete m_impl->selfSampleSurf; m_impl->selfSampleSurf = nullptr; }
        for (auto &kv : m_impl->pipeCache) vkDestroyPipeline(m_impl->device, kv.second, nullptr);
        for (auto &kv : m_impl->rpCache)   vkDestroyRenderPass(m_impl->device, kv.second, nullptr);
        for (auto &kv : m_impl->sampCache) vkDestroySampler(m_impl->device, kv.second, nullptr);
        if (m_impl->ffpVert) vkDestroyShaderModule(m_impl->device, m_impl->ffpVert, nullptr);
        if (m_impl->ffpFrag) vkDestroyShaderModule(m_impl->device, m_impl->ffpFrag, nullptr);
        if (m_impl->effVert) vkDestroyShaderModule(m_impl->device, m_impl->effVert, nullptr);
        if (m_impl->effFrag) vkDestroyShaderModule(m_impl->device, m_impl->effFrag, nullptr);
        m_impl->destroyRingBuf(m_impl->vbRing);
        m_impl->destroyRingBuf(m_impl->ibRing);
        m_impl->destroyRingBuf(m_impl->uboRing);
        m_impl->destroyRingBuf(m_impl->readbackBuf);
        m_impl->destroyRingBuf(m_impl->uploadBuf);
        if (m_impl->descPool) vkDestroyDescriptorPool(m_impl->device, m_impl->descPool, nullptr);
        if (m_impl->pipeLayout) vkDestroyPipelineLayout(m_impl->device, m_impl->pipeLayout, nullptr);
        if (m_impl->descSetLayout) vkDestroyDescriptorSetLayout(m_impl->device, m_impl->descSetLayout, nullptr);
        if (m_impl->frameFence) vkDestroyFence(m_impl->device, m_impl->frameFence, nullptr);
        if (m_impl->xferFence) vkDestroyFence(m_impl->device, m_impl->xferFence, nullptr);
        if (m_impl->cmdPool) vkDestroyCommandPool(m_impl->device, m_impl->cmdPool, nullptr);
        vkDestroyDevice(m_impl->device, nullptr);
    }
    if (m_impl->instance) vkDestroyInstance(m_impl->instance, nullptr);
    delete m_impl;
    m_impl = nullptr;
    m_ready = false;
}

bool VkD3D9Backend::resizeBackBuffer(uint32_t width, uint32_t height) {
    if (!m_ready) return false;
    m_impl->submitFrameAndWait();
    if (m_backBuffer) { m_impl->freeSurfaceResources(m_backBuffer); delete m_backBuffer; m_backBuffer = nullptr; }
    if (m_defaultDS)  { m_impl->freeSurfaceResources(m_defaultDS);  delete m_defaultDS;  m_defaultDS  = nullptr; }
    m_backBuffer = createRenderTarget(width, height, D3DFMT_A8R8G8B8);
    m_defaultDS  = createDepthStencil(width, height, D3DFMT_D24S8);
    return m_backBuffer && m_defaultDS;
}

VkTexHandle *VkD3D9Backend::createTexture(uint32_t w, uint32_t h, uint32_t,
                                          uint32_t usage, D3DFORMAT fmt) {
    if (!m_ready) return nullptr;
    auto *t = new VkTexHandle();
    t->usage = usage;
    t->surf.ownedByTex = true;
    VkImageUsageFlags vkUsage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
    if (usage & D3DUSAGE_RENDERTARGET) vkUsage |= VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    if (!m_impl->initSurfaceImage(t->surf, w, h, fmt, false, vkUsage)) {
        delete t; return nullptr;
    }
    return t;
}

void VkD3D9Backend::uploadTexture(VkTexHandle *tex, const void *data, uint32_t rowPitch) {
    if (!m_ready || !tex || !data) return;

    uint32_t w = tex->surf.width, h = tex->surf.height;
    uint32_t bpp = 4u;
    VkDeviceSize totalBytes = (VkDeviceSize)w * h * bpp;
    if (totalBytes > m_impl->uploadBuf.size) {
        if (m_impl->cmdRecording) m_impl->submitFrameAndWait();
        m_impl->destroyRingBuf(m_impl->uploadBuf);
        if (!m_impl->createRingBuf(m_impl->uploadBuf, totalBytes, VK_BUFFER_USAGE_TRANSFER_SRC_BIT)) return;
    }

    m_impl->ensureCmdRecording();
    VkDeviceSize off = m_impl->allocRing(m_impl->uploadBuf, totalBytes, 16);
    if (off == UINT64_MAX) {
        m_impl->submitFrameAndWait();
        m_impl->ensureCmdRecording();
        off = m_impl->allocRing(m_impl->uploadBuf, totalBytes, 16);
        if (off == UINT64_MAX) return;
    }

    const uint8_t *src = static_cast<const uint8_t *>(data);
    uint8_t *dst = m_impl->uploadBuf.ptr + off;
    if (rowPitch == w * bpp) {
        std::memcpy(dst, src, (size_t)totalBytes);
    } else {
        for (uint32_t y = 0; y < h; y++) {
            std::memcpy(dst + (size_t)y * w * bpp, src + (size_t)y * rowPitch, (size_t)w * bpp);
        }
    }

    m_impl->endRenderPassIfActive();
    m_impl->transitionImage(m_impl->cmdBuf, &tex->surf, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    VkBufferImageCopy bic = {};
    bic.bufferOffset = off;
    bic.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    bic.imageExtent = {w, h, 1};
    vkCmdCopyBufferToImage(m_impl->cmdBuf, m_impl->uploadBuf.buf, tex->surf.image,
                           VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &bic);
    m_impl->transitionImage(m_impl->cmdBuf, &tex->surf, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
}

bool VkD3D9Backend::updateSurface(VkSurfHandle *dstSurf, const void *srcBgra,
                                  uint32_t srcW, uint32_t srcH, uint32_t srcPitch,
                                  const RECT *srcRect, const POINT *dstPt) {
    if (!m_ready || !dstSurf || !srcBgra || srcW == 0 || srcH == 0) return false;
    int sx0 = srcRect ? (int)srcRect->left   : 0;
    int sy0 = srcRect ? (int)srcRect->top    : 0;
    int sx1 = srcRect ? (int)srcRect->right  : (int)srcW;
    int sy1 = srcRect ? (int)srcRect->bottom : (int)srcH;
    int dx0 = dstPt ? (int)dstPt->x : 0;
    int dy0 = dstPt ? (int)dstPt->y : 0;
    if (sx0 < 0) { dx0 -= sx0; sx0 = 0; }
    if (sy0 < 0) { dy0 -= sy0; sy0 = 0; }
    if (sx1 > (int)srcW) sx1 = (int)srcW;
    if (sy1 > (int)srcH) sy1 = (int)srcH;
    int cw = sx1 - sx0, ch = sy1 - sy0;
    if (dx0 < 0) { sx0 -= dx0; cw += dx0; dx0 = 0; }
    if (dy0 < 0) { sy0 -= dy0; ch += dy0; dy0 = 0; }
    if (dx0 + cw > (int)dstSurf->width)  cw = (int)dstSurf->width  - dx0;
    if (dy0 + ch > (int)dstSurf->height) ch = (int)dstSurf->height - dy0;
    if (cw <= 0 || ch <= 0) return true;

    VkDeviceSize totalBytes = (VkDeviceSize)cw * ch * 4u;
    if (totalBytes > m_impl->uploadBuf.size) {
        if (m_impl->cmdRecording) m_impl->submitFrameAndWait();
        m_impl->destroyRingBuf(m_impl->uploadBuf);
        if (!m_impl->createRingBuf(m_impl->uploadBuf, totalBytes, VK_BUFFER_USAGE_TRANSFER_SRC_BIT)) return false;
    }
    m_impl->ensureCmdRecording();
    VkDeviceSize off = m_impl->allocRing(m_impl->uploadBuf, totalBytes, 16);
    if (off == UINT64_MAX) {
        m_impl->submitFrameAndWait();
        m_impl->ensureCmdRecording();
        off = m_impl->allocRing(m_impl->uploadBuf, totalBytes, 16);
        if (off == UINT64_MAX) return false;
    }
    const uint8_t *src = static_cast<const uint8_t *>(srcBgra);
    uint8_t *dst = m_impl->uploadBuf.ptr + off;
    for (int y = 0; y < ch; y++) {
        std::memcpy(dst + (size_t)y * cw * 4u,
                    src + (size_t)(sy0 + y) * srcPitch + (size_t)sx0 * 4u,
                    (size_t)cw * 4u);
    }
    m_impl->endRenderPassIfActive();
    m_impl->transitionImage(m_impl->cmdBuf, dstSurf, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    VkBufferImageCopy bic = {};
    bic.bufferOffset = off;
    bic.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    bic.imageOffset = {dx0, dy0, 0};
    bic.imageExtent = {(uint32_t)cw, (uint32_t)ch, 1};
    vkCmdCopyBufferToImage(m_impl->cmdBuf, m_impl->uploadBuf.buf, dstSurf->image,
                           VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &bic);
    m_impl->transitionImage(m_impl->cmdBuf, dstSurf, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
    return true;
}

VkSurfHandle *VkD3D9Backend::textureSurface(VkTexHandle *tex) {
    return tex ? &tex->surf : nullptr;
}

void VkD3D9Backend::destroyTexture(VkTexHandle *tex) {
    if (!tex) return;
    if (!m_impl) { delete tex; return; }
    if (m_impl->cmdRecording) m_impl->submitFrameAndWait();
    m_impl->freeSurfaceResources(&tex->surf);
    delete tex;
}

VkSurfHandle *VkD3D9Backend::createRenderTarget(uint32_t w, uint32_t h, D3DFORMAT fmt) {
    if (!m_ready) return nullptr;
    auto *s = new VkSurfHandle();
    VkImageUsageFlags u = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT |
                          VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_SAMPLED_BIT;
    if (!m_impl->initSurfaceImage(*s, w, h, fmt, false, u)) { delete s; return nullptr; }
    return s;
}

VkSurfHandle *VkD3D9Backend::createDepthStencil(uint32_t w, uint32_t h, D3DFORMAT fmt) {
    if (!m_ready) return nullptr;
    auto *s = new VkSurfHandle();
    VkImageUsageFlags u = VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    if (!m_impl->initSurfaceImage(*s, w, h, fmt, true, u)) { delete s; return nullptr; }
    return s;
}

void VkD3D9Backend::destroySurface(VkSurfHandle *surf) {
    if (!surf || surf->ownedByTex) return;
    if (!m_impl) { delete surf; return; }
    if (m_impl->cmdRecording) {
        m_impl->pendingDestroySurfs.push_back(surf);
    } else {
        m_impl->freeSurfaceResources(surf);
        delete surf;
    }
}

VkBufHandle *VkD3D9Backend::uploadVertexBuffer(VkBufHandle *existing, uint32_t fvf,
                                               const void *srcData, uint32_t srcBytes, uint32_t stride) {
    if (!m_ready || !srcData || srcBytes == 0 || stride == 0) return existing;
    uint32_t vertCount = srcBytes / stride;
    if (vertCount == 0) return existing;
    VkDeviceSize needBytes = (VkDeviceSize)vertCount * sizeof(VkUnifiedVertex);

    VkBufHandle *b = existing;
    if (b && (b->capacity < needBytes || (m_impl->cmdRecording && b->lastDrawSerial == m_impl->submitSerial))) {
        destroyBuffer(b);
        b = nullptr;
    }
    if (!b) {
        b = m_impl->allocHostBuf(needBytes, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT);
        if (!b) return nullptr;
    }

    if (m_impl->unpackScratch.size() < vertCount) m_impl->unpackScratch.resize(vertCount);
    uint32_t unpacked = unpackFvfVertices(fvf, srcData, srcBytes, stride, 0, vertCount,
                                          m_impl->unpackScratch.data());
    if (unpacked > 0) {
        std::memcpy(b->ptr, m_impl->unpackScratch.data(), (size_t)unpacked * sizeof(VkUnifiedVertex));
    }
    b->count = unpacked;
    return b;
}

VkBufHandle *VkD3D9Backend::uploadIndexBuffer(VkBufHandle *existing,
                                              const void *srcData, uint32_t srcBytes) {
    if (!m_ready || !srcData || srcBytes == 0) return existing;
    VkBufHandle *b = existing;
    if (b && (b->capacity < srcBytes || (m_impl->cmdRecording && b->lastDrawSerial == m_impl->submitSerial))) {
        destroyBuffer(b);
        b = nullptr;
    }
    if (!b) {
        b = m_impl->allocHostBuf(srcBytes, VK_BUFFER_USAGE_INDEX_BUFFER_BIT);
        if (!b) return nullptr;
    }
    std::memcpy(b->ptr, srcData, srcBytes);
    b->count = srcBytes;
    return b;
}

void VkD3D9Backend::destroyBuffer(VkBufHandle *buf) {
    if (!buf) return;
    if (!m_impl) { delete buf; return; }
    if (m_impl->cmdRecording && buf->lastDrawSerial == m_impl->submitSerial) {
        m_impl->pendingDestroyBufs.push_back(buf);
    } else {
        m_impl->freeBufResources(buf);
        delete buf;
    }
}

void VkD3D9Backend::beginScene() {
    if (!m_ready) return;
    m_impl->ensureCmdRecording();
}

void VkD3D9Backend::endScene() {
    if (!m_ready) return;
    m_impl->endRenderPassIfActive();
}

void VkD3D9Backend::clear(const MmdD3D9State &st, uint32_t count, const D3DRECT *rects,
                          uint32_t flags, D3DCOLOR color, float z, uint32_t stencil) {
    if (!m_ready) return;
    VkSurfHandle *rt = st.activeRT ? st.activeRT : m_backBuffer;
    VkSurfHandle *ds = st.activeDS ? st.activeDS : m_defaultDS;
    if (!rt) return;

    m_impl->beginRenderPassFor(rt, ds);

    VkClearAttachment atts[2] = {};
    uint32_t attCount = 0;
    if (flags & D3DCLEAR_TARGET) {
        atts[attCount].aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        atts[attCount].colorAttachment = 0;
        atts[attCount].clearValue.color.float32[0] = ((color >> 16) & 0xFF) / 255.0f;
        atts[attCount].clearValue.color.float32[1] = ((color >>  8) & 0xFF) / 255.0f;
        atts[attCount].clearValue.color.float32[2] = ((color >>  0) & 0xFF) / 255.0f;
        atts[attCount].clearValue.color.float32[3] = ((color >> 24) & 0xFF) / 255.0f;
        attCount++;
    }
    if (m_impl->rpDS && (flags & (D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL))) {
        VkImageAspectFlags asp = 0;
        if (flags & D3DCLEAR_ZBUFFER) asp |= VK_IMAGE_ASPECT_DEPTH_BIT;
        if (flags & D3DCLEAR_STENCIL) asp |= VK_IMAGE_ASPECT_STENCIL_BIT;
        atts[attCount].aspectMask = asp;
        atts[attCount].clearValue.depthStencil.depth   = z;
        atts[attCount].clearValue.depthStencil.stencil = stencil;
        attCount++;
    }
    if (attCount == 0) return;

    std::vector<VkClearRect> clearRects;
    if (count > 0 && rects) {
        for (uint32_t i = 0; i < count; i++) {
            int x0 = std::clamp<int>(rects[i].x1, 0, (int)rt->width);
            int y0 = std::clamp<int>(rects[i].y1, 0, (int)rt->height);
            int x1 = std::clamp<int>(rects[i].x2, x0, (int)rt->width);
            int y1 = std::clamp<int>(rects[i].y2, y0, (int)rt->height);
            if (x1 > x0 && y1 > y0) {
                clearRects.push_back({{{x0, y0}, {(uint32_t)(x1 - x0), (uint32_t)(y1 - y0)}}, 0, 1});
            }
        }
    } else {
        int x0 = std::clamp<int>((int)st.viewport.X, 0, (int)rt->width);
        int y0 = std::clamp<int>((int)st.viewport.Y, 0, (int)rt->height);
        int x1 = std::clamp<int>((int)(st.viewport.X + st.viewport.Width),  x0, (int)rt->width);
        int y1 = std::clamp<int>((int)(st.viewport.Y + st.viewport.Height), y0, (int)rt->height);
        if (x1 > x0 && y1 > y0) {
            clearRects.push_back({{{x0, y0}, {(uint32_t)(x1 - x0), (uint32_t)(y1 - y0)}}, 0, 1});
        }
    }
    if (!clearRects.empty()) {
        vkCmdClearAttachments(m_impl->cmdBuf, attCount, atts,
                              (uint32_t)clearRects.size(), clearRects.data());
    }
}

void VkD3D9Backend::drawPrimitive(const MmdD3D9State &st, D3DPRIMITIVETYPE primType,
                                  VkBufHandle *cachedVB, uint32_t vbFirstVertOffset,
                                  const void *vbData, uint32_t vbByteSize, uint32_t stride,
                                  uint32_t startVertex, uint32_t primCount) {
    if (!m_ready || primCount == 0) return;
    VkSurfHandle *rt = st.activeRT ? st.activeRT : m_backBuffer;
    VkSurfHandle *ds = st.activeDS ? st.activeDS : m_defaultDS;
    if (!rt) return;

    uint32_t vCount = primVertexCount(primType, primCount);
    if (vCount == 0) return;

    m_impl->prepareDrawAndBind(st, primType, rt, ds);

    VkBuffer     bindBuf = VK_NULL_HANDLE;
    VkDeviceSize bindOff = 0;
    uint32_t     drawFirst = 0;
    uint32_t     drawVerts = 0;

    if (cachedVB && cachedVB->buf && vbFirstVertOffset + startVertex < cachedVB->count) {
        cachedVB->lastDrawSerial = m_impl->submitSerial;
        bindBuf   = cachedVB->buf;
        bindOff   = 0;
        drawFirst = vbFirstVertOffset + startVertex;
        drawVerts = std::min(vCount, cachedVB->count - drawFirst);
    } else {
        if (!vbData) return;
        VkDeviceSize vBytes = (VkDeviceSize)vCount * sizeof(VkUnifiedVertex);
        VkDeviceSize vOff   = m_impl->allocRing(m_impl->vbRing, vBytes, 16);
        if (vOff == UINT64_MAX) return;
        if (m_impl->unpackScratch.size() < vCount) m_impl->unpackScratch.resize(vCount);
        uint32_t unpacked = unpackFvfVertices(st.fvf, vbData, vbByteSize, stride, startVertex, vCount,
                                              m_impl->unpackScratch.data());
        if (unpacked == 0) return;
        std::memcpy(m_impl->vbRing.ptr + vOff, m_impl->unpackScratch.data(),
                    (size_t)unpacked * sizeof(VkUnifiedVertex));
        bindBuf   = m_impl->vbRing.buf;
        bindOff   = vOff;
        drawFirst = 0;
        drawVerts = unpacked;
    }

    if (drawVerts == 0) return;
    vkCmdBindVertexBuffers(m_impl->cmdBuf, 0, 1, &bindBuf, &bindOff);

    if (primType == D3DPT_TRIANGLEFAN) {
        if (drawVerts < 3) return;
        uint32_t idxCount = (drawVerts - 2) * 3;
        VkDeviceSize iOff = m_impl->allocRing(m_impl->ibRing, (VkDeviceSize)idxCount * 4, 4);
        if (iOff == UINT64_MAX) return;
        uint32_t *idx = reinterpret_cast<uint32_t *>(m_impl->ibRing.ptr + iOff);
        for (uint32_t t = 0; t + 2 < drawVerts; t++) {
            idx[t * 3 + 0] = drawFirst;
            idx[t * 3 + 1] = drawFirst + t + 1;
            idx[t * 3 + 2] = drawFirst + t + 2;
        }
        vkCmdBindIndexBuffer(m_impl->cmdBuf, m_impl->ibRing.buf, iOff, VK_INDEX_TYPE_UINT32);
        vkCmdDrawIndexed(m_impl->cmdBuf, idxCount, 1, 0, 0, 0);
    } else {
        vkCmdDraw(m_impl->cmdBuf, drawVerts, 1, drawFirst, 0);
    }
}

void VkD3D9Backend::drawIndexedPrimitive(const MmdD3D9State &st, D3DPRIMITIVETYPE primType,
                                         VkBufHandle *cachedVB, uint32_t vbFirstVertOffset,
                                         VkBufHandle *cachedIB,
                                         const void *vbData, uint32_t vbByteSize, uint32_t stride,
                                         const void *ibData, uint32_t ibByteSize, D3DFORMAT ibFmt,
                                         int32_t baseVertex, uint32_t minVertexIndex,
                                         uint32_t numVertices, uint32_t startIndex,
                                         uint32_t primCount) {
    if (!m_ready || primCount == 0) return;
    VkSurfHandle *rt = st.activeRT ? st.activeRT : m_backBuffer;
    VkSurfHandle *ds = st.activeDS ? st.activeDS : m_defaultDS;
    if (!rt) return;

    uint32_t rawIdxCount = primVertexCount(primType, primCount);
    if (rawIdxCount == 0) return;

    bool is32 = (ibFmt == D3DFMT_INDEX32);
    uint32_t idxStride = is32 ? 4u : 2u;
    if ((uint64_t)(startIndex + rawIdxCount) * idxStride > ibByteSize) return;

    m_impl->prepareDrawAndBind(st, primType, rt, ds);

    if (cachedVB && cachedVB->buf && cachedIB && cachedIB->buf && primType != D3DPT_TRIANGLEFAN) {
        cachedVB->lastDrawSerial = m_impl->submitSerial;
        cachedIB->lastDrawSerial = m_impl->submitSerial;
        VkDeviceSize zeroOff = 0;
        vkCmdBindVertexBuffers(m_impl->cmdBuf, 0, 1, &cachedVB->buf, &zeroOff);
        vkCmdBindIndexBuffer(m_impl->cmdBuf, cachedIB->buf, 0,
                             is32 ? VK_INDEX_TYPE_UINT32 : VK_INDEX_TYPE_UINT16);
        vkCmdDrawIndexed(m_impl->cmdBuf, rawIdxCount, 1, startIndex,
                         (int32_t)vbFirstVertOffset + baseVertex, 0);
        return;
    }

    if (!vbData || !ibData) return;

    uint32_t minIdx = UINT32_MAX, maxIdx = 0;
    const uint8_t *ibBase = static_cast<const uint8_t *>(ibData) + (size_t)startIndex * idxStride;
    for (uint32_t i = 0; i < rawIdxCount; i++) {
        uint32_t v = is32 ? reinterpret_cast<const uint32_t *>(ibBase)[i]
                          : (uint32_t)reinterpret_cast<const uint16_t *>(ibBase)[i];
        if (v < minIdx) minIdx = v;
        if (v > maxIdx) maxIdx = v;
    }
    int64_t firstV = (int64_t)baseVertex + (int64_t)minIdx;
    if (firstV < 0) firstV = 0;
    uint32_t spanV = (maxIdx >= minIdx) ? (maxIdx - minIdx + 1) : numVertices;
    if (spanV == 0) return;

    VkDeviceSize vBytes = (VkDeviceSize)spanV * sizeof(VkUnifiedVertex);
    VkDeviceSize vOff   = m_impl->allocRing(m_impl->vbRing, vBytes, 16);
    if (vOff == UINT64_MAX) return;
    if (m_impl->unpackScratch.size() < spanV) m_impl->unpackScratch.resize(spanV);
    uint32_t unpacked = unpackFvfVertices(st.fvf, vbData, vbByteSize, stride,
                                          (uint32_t)firstV, spanV,
                                          m_impl->unpackScratch.data());
    if (unpacked == 0) return;
    std::memcpy(m_impl->vbRing.ptr + vOff, m_impl->unpackScratch.data(),
                (size_t)unpacked * sizeof(VkUnifiedVertex));

    uint32_t outIdxCount = (primType == D3DPT_TRIANGLEFAN && rawIdxCount >= 3)
                               ? (rawIdxCount - 2) * 3
                               : rawIdxCount;
    VkDeviceSize iOff = m_impl->allocRing(m_impl->ibRing, (VkDeviceSize)outIdxCount * 4, 4);
    if (iOff == UINT64_MAX) return;
    uint32_t *dstIdx = reinterpret_cast<uint32_t *>(m_impl->ibRing.ptr + iOff);

    auto readRel = [&](uint32_t pos) -> uint32_t {
        uint32_t v = is32 ? reinterpret_cast<const uint32_t *>(ibBase)[pos]
                          : (uint32_t)reinterpret_cast<const uint16_t *>(ibBase)[pos];
        int64_t rel = (int64_t)baseVertex + (int64_t)v - firstV;
        if (rel < 0) rel = 0;
        if (rel >= (int64_t)unpacked) rel = unpacked - 1;
        return (uint32_t)rel;
    };

    if (primType == D3DPT_TRIANGLEFAN && rawIdxCount >= 3) {
        uint32_t v0 = readRel(0);
        for (uint32_t t = 0; t + 2 < rawIdxCount; t++) {
            dstIdx[t * 3 + 0] = v0;
            dstIdx[t * 3 + 1] = readRel(t + 1);
            dstIdx[t * 3 + 2] = readRel(t + 2);
        }
    } else {
        for (uint32_t i = 0; i < rawIdxCount; i++) dstIdx[i] = readRel(i);
    }

    vkCmdBindVertexBuffers(m_impl->cmdBuf, 0, 1, &m_impl->vbRing.buf, &vOff);
    vkCmdBindIndexBuffer(m_impl->cmdBuf, m_impl->ibRing.buf, iOff, VK_INDEX_TYPE_UINT32);
    vkCmdDrawIndexed(m_impl->cmdBuf, outIdxCount, 1, 0, 0, 0);
}

bool VkD3D9Backend::stretchRect(VkSurfHandle *src, const RECT *srcRect,
                                VkSurfHandle *dst, const RECT *dstRect) {
    if (!m_ready || !src || !dst) return false;
    m_impl->ensureCmdRecording();
    m_impl->endRenderPassIfActive();

    m_impl->transitionImage(m_impl->cmdBuf, src, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    m_impl->transitionImage(m_impl->cmdBuf, dst, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);

    VkImageBlit blit = {};
    blit.srcSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    blit.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    blit.srcOffsets[0] = {srcRect ? (int32_t)srcRect->left : 0, srcRect ? (int32_t)srcRect->top : 0, 0};
    blit.srcOffsets[1] = {srcRect ? (int32_t)srcRect->right : (int32_t)src->width,
                          srcRect ? (int32_t)srcRect->bottom : (int32_t)src->height, 1};
    blit.dstOffsets[0] = {dstRect ? (int32_t)dstRect->left : 0, dstRect ? (int32_t)dstRect->top : 0, 0};
    blit.dstOffsets[1] = {dstRect ? (int32_t)dstRect->right : (int32_t)dst->width,
                          dstRect ? (int32_t)dstRect->bottom : (int32_t)dst->height, 1};

    vkCmdBlitImage(m_impl->cmdBuf,
                   src->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                   dst->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
                   1, &blit, VK_FILTER_LINEAR);
    return true;
}

bool VkD3D9Backend::readbackSurface(VkSurfHandle *surf, std::vector<uint8_t> &outBgra,
                                    uint32_t &outW, uint32_t &outH) {
    if (!m_ready || !surf || surf->isDepth) return false;
    m_impl->ensureCmdRecording();
    m_impl->endRenderPassIfActive();

    uint32_t w = surf->width, h = surf->height;
    VkDeviceSize bytes = (VkDeviceSize)w * h * 4;
    if (bytes > m_impl->readbackBuf.size) {
        m_impl->submitFrameAndWait();
        m_impl->destroyRingBuf(m_impl->readbackBuf);
        if (!m_impl->createRingBuf(m_impl->readbackBuf, bytes, VK_BUFFER_USAGE_TRANSFER_DST_BIT, true)) return false;
        m_impl->ensureCmdRecording();
    }

    m_impl->transitionImage(m_impl->cmdBuf, surf, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    VkBufferImageCopy bic = {};
    bic.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    bic.imageExtent = {w, h, 1};
    vkCmdCopyImageToBuffer(m_impl->cmdBuf, surf->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                           m_impl->readbackBuf.buf, 1, &bic);

    m_impl->submitFrameAndWait();

    outW = w;
    outH = h;
    outBgra.resize(bytes);
    std::memcpy(outBgra.data(), m_impl->readbackBuf.ptr, bytes);
    return true;
}

bool VkD3D9Backend::present(const RECT *srcRect, const RECT *dstRect,
                            void *targetWindow,
                            bool (*blitFn)(void *win, const uint8_t *bgra, int w, int h, int pitch,
                                           const int32_t *src, const int32_t *dst)) {
    if (!m_ready || !m_backBuffer) return false;
    uint32_t bw = m_backBuffer->width, bh = m_backBuffer->height;
    int32_t srect[4] = {
        srcRect ? (int32_t)srcRect->left   : 0,
        srcRect ? (int32_t)srcRect->top    : 0,
        srcRect ? (int32_t)srcRect->right  : (int32_t)bw,
        srcRect ? (int32_t)srcRect->bottom : (int32_t)bh,
    };
    int32_t drect[4] = {
        dstRect ? (int32_t)dstRect->left   : 0,
        dstRect ? (int32_t)dstRect->top    : 0,
        dstRect ? (int32_t)dstRect->right  : (int32_t)bw,
        dstRect ? (int32_t)dstRect->bottom : (int32_t)bh,
    };

    m_impl->ensureCmdRecording();
    m_impl->endRenderPassIfActive();

    VkDeviceSize bytes = (VkDeviceSize)bw * bh * 4;
    if (bytes > m_impl->readbackBuf.size) {
        m_impl->submitFrameAndWait();
        m_impl->destroyRingBuf(m_impl->readbackBuf);
        if (!m_impl->createRingBuf(m_impl->readbackBuf, bytes, VK_BUFFER_USAGE_TRANSFER_DST_BIT, true)) return false;
        m_impl->ensureCmdRecording();
    }

    m_impl->transitionImage(m_impl->cmdBuf, m_backBuffer, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    VkBufferImageCopy bic = {};
    bic.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    bic.imageExtent = {bw, bh, 1};
    vkCmdCopyImageToBuffer(m_impl->cmdBuf, m_backBuffer->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                           m_impl->readbackBuf.buf, 1, &bic);

    m_impl->submitFrameAndWait();

    if (blitFn) {
        return blitFn(targetWindow, m_impl->readbackBuf.ptr,
                      (int)bw, (int)bh, (int)(bw * 4), srect, drect);
    }
    return true;
}
