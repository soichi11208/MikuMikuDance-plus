#ifndef MMD_RENDER_H
#define MMD_RENDER_H
#include "mmd_base.h"

typedef struct MMD_RESOURCE MMD_RESOURCE;
typedef struct MMD_FACTORY_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_RegisterSoftwareDevice;
  void* slot_20_GetAdapterCount;
  void* slot_28_GetAdapterIdentifier;
  void* slot_30_GetAdapterModeCount;
  void* slot_38_EnumAdapterModes;
  void* slot_40_GetAdapterDisplayMode;
  void* slot_48_CheckDeviceType;
  void* slot_50_CheckDeviceFormat;
  void* slot_58_CheckDeviceMultiSampleType;
  void* slot_60_CheckDepthStencilMatch;
  void* slot_68_CheckDeviceFormatConversion;
  void* slot_70_GetDeviceCaps;
  void* slot_78_GetAdapterMonitor;
  void* slot_80_CreateDevice;
} MMD_FACTORY_VTBL;

typedef struct MMD_FACTORY { const MMD_FACTORY_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_FACTORY;

typedef struct MMD_DEVICE_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_TestCooperativeLevel;
  void* slot_20_GetAvailableTextureMem;
  void* slot_28_EvictManagedResources;
  void* slot_30_GetDirect3D;
  void* slot_38_GetDeviceCaps;
  void* slot_40_GetDisplayMode;
  void* slot_48_GetCreationParameters;
  void* slot_50_SetCursorProperties;
  void* slot_58_SetCursorPosition;
  void* slot_60_ShowCursor;
  void* slot_68_CreateAdditionalSwapChain;
  void* slot_70_GetSwapChain;
  void* slot_78_GetNumberOfSwapChains;
  void* slot_80_Reset;
  void* slot_88_Present;
  void* slot_90_GetBackBuffer;
  void* slot_98_GetRasterStatus;
  void* slot_a0_SetDialogBoxMode;
  void* slot_a8_SetGammaRamp;
  void* slot_b0_GetGammaRamp;
  void* slot_b8_CreateTexture;
  void* slot_c0_CreateVolumeTexture;
  void* slot_c8_CreateCubeTexture;
  void* slot_d0_CreateVertexBuffer;
  void* slot_d8_CreateIndexBuffer;
  void* slot_e0_CreateRenderTarget;
  void* slot_e8_CreateDepthStencilSurface;
  void* slot_f0_UpdateSurface;
  void* slot_f8_UpdateTexture;
  void* slot_100_GetRenderTargetData;
  void* slot_108_GetFrontBufferData;
  void* slot_110_StretchRect;
  void* slot_118_ColorFill;
  void* slot_120_CreateOffscreenPlainSurface;
  void* slot_128_SetRenderTarget;
  void* slot_130_GetRenderTarget;
  void* slot_138_SetDepthStencilSurface;
  void* slot_140_GetDepthStencilSurface;
  void* slot_148_BeginScene;
  void* slot_150_EndScene;
  void* slot_158_Clear;
  void* slot_160_SetTransform;
  void* slot_168_GetTransform;
  void* slot_170_MultiplyTransform;
  void* slot_178_SetViewport;
  void* slot_180_GetViewport;
  void* slot_188_SetMaterial;
  void* slot_190_GetMaterial;
  void* slot_198_SetLight;
  void* slot_1a0_GetLight;
  void* slot_1a8_LightEnable;
  void* slot_1b0_GetLightEnable;
  void* slot_1b8_SetClipPlane;
  void* slot_1c0_GetClipPlane;
  void* slot_1c8_SetRenderState;
  void* slot_1d0_GetRenderState;
  void* slot_1d8_CreateStateBlock;
  void* slot_1e0_BeginStateBlock;
  void* slot_1e8_EndStateBlock;
  void* slot_1f0_SetClipStatus;
  void* slot_1f8_GetClipStatus;
  void* slot_200_GetTexture;
  void* slot_208_SetTexture;
  void* slot_210_GetTextureStageState;
  void* slot_218_SetTextureStageState;
  void* slot_220_GetSamplerState;
  void* slot_228_SetSamplerState;
  void* slot_230_ValidateDevice;
  void* slot_238_SetPaletteEntries;
  void* slot_240_GetPaletteEntries;
  void* slot_248_SetCurrentTexturePalette;
  void* slot_250_GetCurrentTexturePalette;
  void* slot_258_SetScissorRect;
  void* slot_260_GetScissorRect;
  void* slot_268_SetSoftwareVertexProcessing;
  void* slot_270_GetSoftwareVertexProcessing;
  void* slot_278_SetNPatchMode;
  void* slot_280_GetNPatchMode;
  void* slot_288_DrawPrimitive;
  void* slot_290_DrawIndexedPrimitive;
  void* slot_298_DrawPrimitiveUP;
  void* slot_2a0_DrawIndexedPrimitiveUP;
  void* slot_2a8_ProcessVertices;
  void* slot_2b0_CreateVertexDeclaration;
  void* slot_2b8_SetVertexDeclaration;
  void* slot_2c0_GetVertexDeclaration;
  void* slot_2c8_SetFVF;
  void* slot_2d0_GetFVF;
  void* slot_2d8_CreateVertexShader;
  void* slot_2e0_SetVertexShader;
  void* slot_2e8_GetVertexShader;
  void* slot_2f0_SetVertexShaderConstantF;
  void* slot_2f8_GetVertexShaderConstantF;
  void* slot_300_SetVertexShaderConstantI;
  void* slot_308_GetVertexShaderConstantI;
  void* slot_310_SetVertexShaderConstantB;
  void* slot_318_GetVertexShaderConstantB;
  void* slot_320_SetStreamSource;
  void* slot_328_GetStreamSource;
  void* slot_330_SetStreamSourceFreq;
  void* slot_338_GetStreamSourceFreq;
  void* slot_340_SetIndices;
  void* slot_348_GetIndices;
  void* slot_350_CreatePixelShader;
  void* slot_358_SetPixelShader;
  void* slot_360_GetPixelShader;
  void* slot_368_SetPixelShaderConstantF;
  void* slot_370_GetPixelShaderConstantF;
  void* slot_378_SetPixelShaderConstantI;
  void* slot_380_GetPixelShaderConstantI;
  void* slot_388_SetPixelShaderConstantB;
  void* slot_390_GetPixelShaderConstantB;
  void* slot_398_DrawRectPatch;
  void* slot_3a0_DrawTriPatch;
  void* slot_3a8_DeletePatch;
  void* slot_3b0_CreateQuery;
} MMD_DEVICE_VTBL;

typedef struct MMD_DEVICE { const MMD_DEVICE_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_DEVICE;

typedef struct MMD_TEXTURE_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_SetPrivateData;
  void* slot_28_GetPrivateData;
  void* slot_30_FreePrivateData;
  void* slot_38_SetPriority;
  void* slot_40_GetPriority;
  void* slot_48_PreLoad;
  void* slot_50_GetType;
  void* slot_58_SetLOD;
  void* slot_60_GetLOD;
  void* slot_68_GetLevelCount;
  void* slot_70_SetAutoGenFilterType;
  void* slot_78_GetAutoGenFilterType;
  void* slot_80_GenerateMipSubLevels;
  void* slot_88_GetLevelDesc;
  void* slot_90_GetSurfaceLevel;
  void* slot_98_LockRect;
  void* slot_a0_UnlockRect;
  void* slot_a8_AddDirtyRect;
} MMD_TEXTURE_VTBL;

typedef struct MMD_TEXTURE { const MMD_TEXTURE_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_TEXTURE;

typedef struct MMD_SURFACE_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_SetPrivateData;
  void* slot_28_GetPrivateData;
  void* slot_30_FreePrivateData;
  void* slot_38_SetPriority;
  void* slot_40_GetPriority;
  void* slot_48_PreLoad;
  void* slot_50_GetType;
  void* slot_58_GetContainer;
  void* slot_60_GetDesc;
  void* slot_68_LockRect;
  void* slot_70_UnlockRect;
  void* slot_78_GetDC;
  void* slot_80_ReleaseDC;
} MMD_SURFACE_VTBL;

typedef struct MMD_SURFACE { const MMD_SURFACE_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_SURFACE;

typedef struct MMD_VDECL_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_GetDeclaration;
} MMD_VDECL_VTBL;

typedef struct MMD_VDECL { const MMD_VDECL_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_VDECL;

typedef struct MMD_VSHADER_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_GetFunction;
} MMD_VSHADER_VTBL;

typedef struct MMD_VSHADER { const MMD_VSHADER_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_VSHADER;

typedef struct MMD_PSHADER_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_GetFunction;
} MMD_PSHADER_VTBL;

typedef struct MMD_PSHADER { const MMD_PSHADER_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_PSHADER;

typedef struct MMD_VBUF_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_SetPrivateData;
  void* slot_28_GetPrivateData;
  void* slot_30_FreePrivateData;
  void* slot_38_SetPriority;
  void* slot_40_GetPriority;
  void* slot_48_PreLoad;
  void* slot_50_GetType;
  void* slot_58_Lock;
  void* slot_60_Unlock;
  void* slot_68_GetDesc;
} MMD_VBUF_VTBL;

typedef struct MMD_VBUF { const MMD_VBUF_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_VBUF;

typedef struct MMD_IBUF_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_SetPrivateData;
  void* slot_28_GetPrivateData;
  void* slot_30_FreePrivateData;
  void* slot_38_SetPriority;
  void* slot_40_GetPriority;
  void* slot_48_PreLoad;
  void* slot_50_GetType;
  void* slot_58_Lock;
  void* slot_60_Unlock;
  void* slot_68_GetDesc;
} MMD_IBUF_VTBL;

typedef struct MMD_IBUF { const MMD_IBUF_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_IBUF;

typedef struct MMD_QUERY_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_GetType;
  void* slot_28_GetDataSize;
  void* slot_30_Issue;
  void* slot_38_GetData;
} MMD_QUERY_VTBL;

typedef struct MMD_QUERY { const MMD_QUERY_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_QUERY;

typedef struct MMD_FONT_VTBL {
  void* slot_00_QueryInterface;
  void* slot_08_AddRef;
  void* slot_10_Release;
  void* slot_18_GetDevice;
  void* slot_20_GetDescA;
  void* slot_28_GetDescW;
  void* slot_30_GetTextMetricsA;
  void* slot_38_GetTextMetricsW;
  void* slot_40_GetDC;
  void* slot_48_GetGlyphData;
  void* slot_50_PreloadCharacters;
  void* slot_58_PreloadGlyphs;
  void* slot_60_PreloadTextA;
  void* slot_68_PreloadTextW;
  void* slot_70_DrawTextA;
  void* slot_78_DrawTextW;
  void* slot_80_OnLostDevice;
  void* slot_88_OnResetDevice;
} MMD_FONT_VTBL;

typedef struct MMD_FONT { const MMD_FONT_VTBL* lpVtbl; MMD_RESOURCE* res; } MMD_FONT;

#endif
