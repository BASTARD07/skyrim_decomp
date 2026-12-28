// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing; the FNV, F3 and F4 siblings are cited only as resemblance notes and were not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShader, BSLightingShaderMaterial and the material classes derived from it: EXE_RTTI
// NiSourceTexture, rendererTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSShader declares the function in slot 04
// BSShaderMaterial, texCoordOffset, texCoordScale, NiColor, NiColorA, NiPoint2, NiPointer, ImageSpaceTexture, renderTarget, currentRawTechnique, Setting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterialBase, Envmap, Eye, Glowmap, Parallax, ParallaxOcc, Facegen, FacegenTint, Landscape, LODLandscape, Snow and MultiLayerParallax material members: CRASHLOGGER_PDB(59818@2026.10.24)
// VertexConstant and PixelConstant value names, g_enableSnowMask, g_landscapeMultiNormalTilingFactor, g_snowRimLightIntensity, g_snowGeometrySpecPower, g_snowNormalSpecPower, g_enableSnowRimLighting: OBSERVED; after the constant and setting names in the executable
// Technique and Flag value names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); after the shader's technique names there
// ConstantGroup, constantGroups, VertexShader, PixelShader, DeviceContext, MappedBuffer, RendererTexture, resourceView, RenderTarget, Renderer, renderTargets, RendererShadowState and its members, SetupTexture, SetupEnvmapTexture, SetupEnvmapMaskTexture, Function15550b0, iblParam*, slot and mode names, other g_* globals, unk*: GUESS(low)
// Adapted bodies: none known. The origin check reports NiColor::operator*= and ConstantGroup::Map, both short helpers, as similar to the sibling bodies below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:42 resembles NiColor::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:439 resembles NiColor::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:73 resembles NiColor::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:507 resembles ConstantGroup::Map (not opened while drafting; nothing was adapted from it; CC0-1.0)
// constantTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShader::SetupMaterial: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

struct NiColor
{
    NiColor& operator*=(float a_scale)
    {
        red *= a_scale;
        green *= a_scale;
        blue *= a_scale;
        return *this;
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct NiColorA
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

struct MappedBuffer
{
    void*         data;
    std::uint32_t rowPitch;
    std::uint32_t depthPitch;
};

// The part of the D3D11 device context the shader calls.
class DeviceContext
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void VSSetConstantBuffers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_buffers);
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual std::int32_t Map(void* a_resource, std::uint32_t a_subresource, std::uint32_t a_type, std::uint32_t a_flags, MappedBuffer* a_mapped);
    virtual void Unmap(void* a_resource, std::uint32_t a_subresource);
    virtual void PSSetConstantBuffers(std::uint32_t a_slot, std::uint32_t a_count, void* const* a_buffers);
};
extern DeviceContext* g_context;  // 0x3331f30

struct ConstantGroup
{
    static constexpr std::uint32_t kWriteDiscard = 4;

    // Opens the buffer for writing.
    void Map()
    {
        if (buffer) {
            MappedBuffer mapped;
            g_context->Map(buffer, 0, kWriteDiscard, 0, &mapped);
            data = static_cast<float*>(mapped.data);
        }
    }

    // Closes the buffer again.
    void Unmap()
    {
        if (buffer) {
            g_context->Unmap(buffer, 0);
        }
    }

    // Finds a shader constant by its index in the shader's constant table.
    float* GetConstant(const std::uint8_t* a_constantTable, std::uint32_t a_index) const { return &data[a_constantTable[a_index]]; }

    void*  buffer;  // 00
    float* data;    // 08
};

struct VertexShader
{
    std::uint8_t  unk00[0x18];
    ConstantGroup constantGroups[3];    // 18
    std::uint8_t  unk48[0x08];
    std::uint8_t  constantTable[0x14];  // 50
};
struct PixelShader
{
    std::uint8_t  unk00[0x10];
    ConstantGroup constantGroups[3];    // 10
    std::uint8_t  constantTable[0x40];  // 40
};
extern VertexShader* g_currentVertexShader;  // 0x20cff48
extern PixelShader*  g_currentPixelShader;   // 0x20cff50

struct RendererTexture
{
    std::uint8_t unk00[0x10];   // 00
    void*        resourceView;  // 10
};

class NiSourceTexture
{
public:
    void* GetResourceView() const
    {
        const RendererTexture* const texture = rendererTexture;
        return texture ? texture->resourceView : nullptr;
    }

    std::uint8_t     unk00[0x48];      // 00
    RendererTexture* rendererTexture;  // 48
};
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "rendererTexture offset");

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

struct RenderTarget
{
    void* texture;           // 00
    void* textureCopy;       // 08
    void* renderTargetView;  // 10
    void* resourceView;      // 18
    void* resourceViewCopy;  // 20
    void* accessView;        // 28
};
struct Renderer
{
    std::uint8_t unk0000[0xA58];      // 0000
    RenderTarget renderTargets[114];  // 0A58
};
static_assert(offsetof(Renderer, renderTargets) == 0xA58, "renderTargets offset");
extern Renderer g_renderer;  // 0x3331f40

struct RendererShadowState
{
    // Puts a resource view in a pixel shader slot and marks the slot as changed.
    void SetResourceView(std::uint32_t a_slot, void* a_view)
    {
        if (textures[a_slot] != a_view) {
            textures[a_slot] = a_view;
            textureModified |= 1 << a_slot;
        }
    }

    // Puts a texture in a pixel shader slot.
    void SetTexture(std::uint32_t a_slot, const NiSourceTexture* a_texture) { SetResourceView(a_slot, a_texture->GetResourceView()); }

    // Sets how a slot treats coordinates outside the texture and marks its sampler as changed.
    void SetTextureAddressMode(std::uint32_t a_slot, std::uint32_t a_mode)
    {
        if (textureAddressMode[a_slot] != a_mode) {
            textureAddressMode[a_slot] = a_mode;
            samplerModified |= 1 << a_slot;
        }
    }

    // Puts a texture in a pixel shader slot together with how the slot treats coordinates outside it.
    void SetTexture(const std::uint32_t& a_slot, const NiSourceTexture* a_texture, std::uint32_t a_mode)
    {
        SetResourceView(a_slot, a_texture->GetResourceView());
        SetTextureAddressMode(a_slot, a_mode);
    }

    // Sets how a slot filters its texture and marks its sampler as changed.
    void SetTextureFilterMode(const std::uint32_t& a_slot, std::uint32_t a_mode)
    {
        if (textureFilterMode[a_slot] != a_mode) {
            textureFilterMode[a_slot] = a_mode;
            samplerModified |= 1 << a_slot;
        }
    }

    std::uint32_t updateFlags;             // 000
    std::int32_t  textureModified;         // 004
    std::int32_t  samplerModified;         // 008
    std::uint8_t  unk00C[0xB0];            // 00C
    std::uint32_t textureAddressMode[16];  // 0BC
    std::uint32_t textureFilterMode[16];   // 0FC
    std::uint8_t  unk13C[0x4];             // 13C
    void*         textures[16];            // 140
};
static_assert(offsetof(RendererShadowState, textures) == 0x140, "textures offset");
extern RendererShadowState g_shadowState;  // 0x20cfc00

// A named engine setting.
template <class T>
struct Setting
{
    T GetValue() const { return value; }

    void*       vtable;  // 00
    T           value;   // 08
    const char* name;    // 10
};
extern Setting<bool>         g_enableSnowMask;                     // 0x20d8da0
extern Setting<std::int32_t> g_landscapeMultiNormalTilingFactor;  // 0x20d8e48
extern Setting<float>        g_snowRimLightIntensity;             // 0x20d8de8
extern Setting<float>        g_snowGeometrySpecPower;             // 0x20d8e00
extern Setting<float>        g_snowNormalSpecPower;               // 0x20d8e18
extern Setting<bool>         g_enableSnowRimLighting;             // 0x20d8e30

// A texture or render target of the image space effects.
class ImageSpaceTexture
{
public:
    std::int32_t Function15550b0();  // callee at 0x15550b0

    NiSourceTexture* texture;       // 00
    std::int32_t     renderTarget;  // 08
};
extern ImageSpaceTexture g_characterLightMask;  // 0x20d7608

extern bool          g_20d681e;                       // 0x20d681e
extern bool          g_characterLightEnabled;         // 0x20d68f6
extern NiColorA      g_ambientSpecular;               // 0x20d69ac
extern NiColorA      g_characterLightParams;          // 0x20d69bc
extern std::uint32_t g_textureTransformCurrentBuffer; // 0x20d69d0

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();

    std::uint32_t refCount;           // 08
    NiPoint2      texCoordOffset[2];  // 0C
    NiPoint2      texCoordScale[2];   // 1C
    std::uint32_t hashKey;            // 2C
    std::uint32_t unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    NiColor                    specularColor;                   // 38
    NiPointer<NiSourceTexture> diffuseTexture;                  // 48
    std::int32_t               diffuseRenderTargetSourceIndex;  // 50
    NiPointer<NiSourceTexture> normalTexture;                   // 58
    NiPointer<NiSourceTexture> rimSoftLightingTexture;          // 60
    NiPointer<NiSourceTexture> specularBackLightingTexture;     // 68
    std::uint32_t              textureClampMode;                // 70
    void*                      textureSet;                      // 78
    float                      materialAlpha;                   // 80
    float                      refractionPower;                 // 84
    float                      specularPower;                   // 88
    float                      specularColorScale;              // 8C
    float                      subSurfaceLightRolloff;          // 90
    float                      rimLightPower;                   // 94
    std::uint32_t              textureSetLock;                  // 98
};
static_assert(offsetof(BSLightingShaderMaterialBase, specularColorScale) == 0x8C, "specularColorScale offset");
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialEnvmap : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float                      envMapScale;     // B0
};
static_assert(sizeof(BSLightingShaderMaterialEnvmap) == 0xB8, "BSLightingShaderMaterialEnvmap size");

class BSLightingShaderMaterialEye : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float                      envMapScale;     // B0
    NiColor                    eyeCenter[2];    // B4
};
static_assert(sizeof(BSLightingShaderMaterialEye) == 0xD0, "BSLightingShaderMaterialEye size");

class BSLightingShaderMaterialGlowmap : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> glowTexture;  // A0
};

class BSLightingShaderMaterialParallax : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> heightTexture;  // A0
};

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> heightTexture;         // A0
    float                      parallaxOccMaxPasses;  // A8
    float                      parallaxOccScale;      // AC
};

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};

class BSLightingShaderMaterialFacegenTint : public BSLightingShaderMaterialBase
{
public:
    NiColor tintColor;  // A0
};

class BSLightingShaderMaterialLandscape : public BSLightingShaderMaterialBase
{
public:
    std::uint32_t              numLandscapeTextures;        // A0
    NiPointer<NiSourceTexture> landscapeDiffuseTexture[5];  // A8
    NiPointer<NiSourceTexture> landscapeNormalTexture[5];   // D0
    NiPointer<NiSourceTexture> terrainOverlayTexture;       // F8
    NiPointer<NiSourceTexture> terrainNoiseTexture;         // 100
    NiColorA                   landBlendParams;             // 108
    float                      textureIsSnow[6];            // 118
    float                      textureIsSpecPower[6];       // 130
    float                      terrainTexOffsetX;           // 148
    float                      terrainTexOffsetY;           // 14C
    float                      terrainTexFade;              // 150
};
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureIsSnow) == 0x118, "textureIsSnow offset");
static_assert(sizeof(BSLightingShaderMaterialLandscape) == 0x158, "BSLightingShaderMaterialLandscape size");

class BSLightingShaderMaterialLODLandscape : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> parentDiffuseTexture;   // A0
    NiPointer<NiSourceTexture> parentNormalTexture;    // A8
    NiPointer<NiSourceTexture> landscapeNoiseTexture;  // B0
    float                      terrainTexOffsetX;      // B8
    float                      terrainTexOffsetY;      // BC
    float                      terrainTexFade;         // C0
};
static_assert(sizeof(BSLightingShaderMaterialLODLandscape) == 0xC8, "BSLightingShaderMaterialLODLandscape size");

class BSLightingShaderMaterialSnow : public BSLightingShaderMaterialBase
{
public:
    NiColorA sparkleParams;  // A0
};

class BSLightingShaderMaterialMultiLayerParallax : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> layerTexture;              // A0
    NiPointer<NiSourceTexture> envTexture;                // A8
    NiPointer<NiSourceTexture> envMaskTexture;            // B0
    float                      parallaxLayerThickness;    // B8
    float                      parallaxRefractionScale;   // BC
    float                      parallaxInnerLayerUScale;  // C0
    float                      parallaxInnerLayerVScale;  // C4
    float                      envmapScale;               // C8
};
static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax) == 0xD0, "BSLightingShaderMaterialMultiLayerParallax size");

class BSLightingShader : public BSShader
{
public:
    // The kind of surface, bits 24 to 29 of the raw technique.
    enum Technique : std::uint32_t
    {
        kEnvmap = 1,
        kGlowmap = 2,
        kParallax = 3,
        kFacegen = 4,
        kFacegenRGBTint = 5,
        kHair = 6,
        kParallaxOcc = 7,
        kMTLand = 8,
        kLODLand = 9,
        kMultilayerParallax = 11,
        kMultiIndexSparkle = 14,
        kEye = 16,
        kLODLandNoise = 18,
        kMTLandLODBlend = 19
    };

    // Single bits of the raw technique.
    enum Flag : std::uint32_t
    {
        kModelSpaceNormals = 1 << 2,
        kSpecular = 1 << 9,
        kSoftLighting = 1 << 10,
        kRimLighting = 1 << 11,
        kBackLighting = 1 << 12,
        kAmbientSpecular = 1 << 17,
        kSnow = 1 << 21,
        kCharacterLight = 1 << 22
    };

    // Places in the constant table of the vertex shader.
    enum VertexConstant : std::uint32_t
    {
        kVSLeftEyeCenter = 9,
        kVSRightEyeCenter = 10,
        kVSTexcoordOffset = 11
    };

    // Places in the constant table of the pixel shader.
    enum PixelConstant : std::uint32_t
    {
        kPSAmbientSpecularTintAndFresnelPower = 6,
        kPSEnvmapData = 21,
        kPSParallaxOccData = 22,
        kPSTintColor = 23,
        kPSLODTexParams = 24,
        kPSSpecularColor = 25,
        kPSSparkleParams = 26,
        kPSMultiLayerParallaxData = 27,
        kPSLightingEffectParams = 28,
        kPSIBLParams = 29,
        kPSLandscapeTexture1to4IsSnow = 30,
        kPSLandscapeTexture5to6IsSnow = 31,
        kPSLandscapeTexture1to4IsSpecPower = 32,
        kPSLandscapeTexture5to6IsSpecPower = 33,
        kPSSnowRimLightParameters = 34,
        kPSCharacterLightParams = 35
    };

    void SetupMaterial(const BSShaderMaterial* a_material) override;  // compared: 0x1548820

    static void SetupTexture(std::uint32_t a_slot, const NiSourceTexture* a_texture, const BSLightingShaderMaterialBase* a_material);                // callee at 0x154c9a0
    static void SetupEnvmapTexture(const NiSourceTexture* a_texture, const BSLightingShaderMaterialBase* a_material);                                // callee at 0x154cbf0
    static void SetupEnvmapMaskTexture(const NiSourceTexture* a_texture, const BSLightingShaderMaterialBase* a_material, bool a_specular);  // callee at 0x154cc50

    std::uint32_t unk90;                // 90
    std::uint32_t currentRawTechnique;  // 94
    std::uint8_t  unk98[0x34];          // 98
    float         iblParamScale;        // CC
    NiColorA      iblParamInterior;     // D0
    NiColorA      iblParamExterior;     // E0
    bool          iblInterior;          // F0
};
static_assert(offsetof(BSLightingShader, iblInterior) == 0xF0, "iblInterior offset");
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
