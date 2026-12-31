// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the public Fallout: New Vegas sibling decompilation, sibling sources f4_decomp and f3_decomp for resemblances only; merged units).
// Code origin: drafted from the pinned image listing; declarations follow the community headers and merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_7_f4_mnipoint2-nipoint3copy-nipoint3.cpp:120 resembles NiAlphaProperty::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b4b90.cpp:574 resembles NiAlphaProperty::SetAlphaBlending (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b4b90.cpp:577 resembles NiAlphaProperty::SetAlphaTesting (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31118 resembles NiAlphaProperty::SetAlphaBlending (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31119 resembles NiAlphaProperty::SetAlphaTesting (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31108 resembles NiAlphaProperty::SetBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31115 resembles NiAlphaProperty::SetField (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_b_f4.cpp:928 resembles NiAlphaProperty::SetField (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:177 resembles BSLightingShaderProperty::operator new (found by the origin check after drafting; another part of that file was read while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14038ed20.cpp:698 resembles BSEffectShaderProperty::operator new (found by the origin check after drafting; another part of that file was read while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1277 (this function is split off from the end of that body)
// BSTempEffect, BSTempEffectSimpleDecal, BGSTextureSet, BSTextureSet, NiAVObject, BSGeometry, NiAlphaProperty, NiObjectNET, NiColor, NiPoint2, NiPointer, BSShaderProperty, BSLightingShaderProperty, BSEffectShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSShaderMaterial, BSLightingShaderMaterialBase, BSLightingShaderMaterial, BSLightingShaderMaterialEnvmap, BSLightingShaderMaterialGlowmap, BSLightingShaderMaterialParallax, BSLightingShaderMaterialParallaxOcc, BSEffectShaderMaterial: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Texture, kDiffuse, kNormal, kGlowMap, kHeight, kEnvironment, GetTexturePath, SetTexture, a_texture, a_srcTexture, kNoSpecularMap, BGSTextureSet::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AlphaFunction, kOne, kDestColor, kInvSrcAlpha, TestFunction, kGreater, SetAlphaBlending, SetAlphaTesting, SetSrcBlendMode, SetDestBlendMode, a_enable, a_mode, alphaFlags, alphaThreshold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EShaderPropertyFlag8, kSpecular, kEnvMap, kParallax, kDynamicDecal, kParallaxOcclusion, kTwoSided, kVertexColors, BSShaderProperty::kGlowMap, SetFlags, SetMaterial, a_flag, a_set, a_material, emissiveColor, emissiveMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateControllers, PerformOp, NiUpdateData, AttachProperty, a_data, a_func, a_property, permanent, parallaxOcc, parallaxScale, parallaxPasses, alphaBlending, enableBlending, shininess, twoSided: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create, CopyMembers, DoIsCopy, ComputeCRC32, GetDefault, GetFeature, GetType, OnLoadTextureSet, textureClampMode, specularPower, parallaxOccMaxPasses, parallaxOccScale, sourceTexture, sourceTexturePath, effectClampMode, red, green, blue, _ptr, NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Initialize, Attach, Detach, Update, Get3D, a_arg1, lifetime, cell, age, initialized, effectID, name, controllers, extra, extraDataSize, maxSize, envTexture, envMaskTexture, envMapScale, glowTexture, heightTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, texCoordOffset, texCoordScale, hashKey, unk30, unk34, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, BSFixedString, MemoryManager, NiObject: from the included headers, labelled there
// SetName: CRASHLOGGER_PDB(59818@2026.10.24)
// alpha, lastRenderPassState, BSShaderProperty::flags, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, material, unk48, unk58, unk80, BSEffectShaderData, BSRenderPass, BSShaderPropertyLightData, BSFadeNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings, GetSingleton, a_textureSet, a_name, a_other, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// emittanceColor, shadowMapOrMaskRenderPassList: CRASHLOGGER_PDB(59818@2026.10.24)
// SetTestMode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_defaultMaterialColor20cee50, SetShaderProperty, DetachCollision404ff0, Function32d700, a_fileName, a_checkSpecular: GUESS(low); as the merged units that have them name them
// BSTempEffectSimpleDecal::Function4b2320, PerformOpFunc, HasSpecularMap, SetBit, SetField, kBlendBit, kSrcBlendShift, kSrcBlendMask, kDestBlendShift, kDestBlendMask, kTestBit, kTestModeShift, kTestModeMask: GUESS(low)
// a_geometry, a_blend, a_object, a_seed, a_makeOwn, a_mask, a_value, a_shift, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiObject.h"
#include "../forms/TESForm_3f2180.h"

class BSEffectShaderData;
class BSRenderPass;
class BSShaderPropertyLightData;
class NiExtraData;
class NiSourceTexture;
class NiTimeController;
class TESObjectCELL;
struct NiUpdateData;

// Holds a counted object. Its functions are not needed here.
template <class T>
class NiPointer
{
public:
    T* _ptr;  // 00
};

// The shared table of names.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x160];  // 000
    BSFixedString unk160;         // 160
    BSFixedString unk168;         // 168
};

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

extern const NiColor g_defaultMaterialColor20cee50;  // data at 0x20cee50

class NiObjectNET : public NiObject
{
public:
    NiObjectNET();  // callee at 0xeeb940

    BSFixedString               name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
    std::uint32_t               unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// How a geometry blends with what is behind it.
class NiAlphaProperty : public NiObjectNET
{
public:
    enum class AlphaFunction
    {
        kOne = 0,
        kDestColor = 4,
        kInvSrcAlpha = 7
    };

    enum class TestFunction
    {
        kGreater = 4
    };

    static constexpr std::uint16_t kBlendBit = 0x1;
    static constexpr std::uint16_t kSrcBlendShift = 1;
    static constexpr std::uint16_t kSrcBlendMask = 0x1E;
    static constexpr std::uint16_t kDestBlendShift = 5;
    static constexpr std::uint16_t kDestBlendMask = 0x1E0;
    static constexpr std::uint16_t kTestBit = 0x200;
    static constexpr std::uint16_t kTestModeShift = 10;
    static constexpr std::uint16_t kTestModeMask = 0x1C00;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiAlphaProperty() : alphaFlags(0xEC), alphaThreshold(0) {}

    void SetAlphaBlending(bool a_enable) { SetBit(a_enable, kBlendBit); }
    void SetAlphaTesting(bool a_enable) { SetBit(a_enable, kTestBit); }
    void SetSrcBlendMode(AlphaFunction a_mode) { SetField(static_cast<std::uint16_t>(a_mode), kSrcBlendMask, kSrcBlendShift); }
    void SetDestBlendMode(AlphaFunction a_mode) { SetField(static_cast<std::uint16_t>(a_mode), kDestBlendMask, kDestBlendShift); }
    void SetTestMode(TestFunction a_mode) { SetField(static_cast<std::uint16_t>(a_mode), kTestModeMask, kTestModeShift); }

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32

private:
    void SetBit(bool a_set, std::uint16_t a_mask)
    {
        if (a_set) {
            alphaFlags |= a_mask;
        } else {
            alphaFlags &= ~a_mask;
        }
    }

    void SetField(std::uint16_t a_value, std::uint16_t a_mask, std::uint16_t a_shift)
    {
        alphaFlags = (alphaFlags & ~a_mask) | (a_value << a_shift);
    }
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

// The textures of a surface.
class BSTextureSet : public NiObject
{
public:
    enum Texture : std::uint32_t
    {
        kDiffuse = 0,
        kNormal = 1,
        kGlowMap = 2,
        kHeight = 3,
        kEnvironment = 4
    };

    virtual const char* GetTexturePath(Texture a_texture) = 0;                            // 25
    virtual void        SetTexture(Texture a_texture, NiPointer<NiSourceTexture>& a_srcTexture) = 0;  // 26
};
static_assert(sizeof(BSTextureSet) == 0x10, "BSTextureSet size");

class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    BSTextureSet* Function32d700();  // callee at 0x32d700

    // Whether the normal map also says how much each point shines.
    bool HasSpecularMap() const { return (flags & kNoSpecularMap) == 0; }

    static constexpr std::uint16_t kNoSpecularMap = 1 << 0;

    std::uint8_t  unk40[0x88];  // 40
    std::uint16_t flags;        // C8
};
static_assert(offsetof(BGSTextureSet, flags) == 0xC8, "BGSTextureSet::flags offset");

class BSShaderMaterial
{
public:
    BSShaderMaterial();
    virtual ~BSShaderMaterial();                                 // 00
    virtual BSShaderMaterial* Create();                          // 01
    virtual void              CopyMembers(BSShaderMaterial* a_other);  // 02
    virtual bool              DoIsCopy(BSShaderMaterial* a_other);     // 03
    virtual std::uint32_t     ComputeCRC32(std::uint32_t a_seed);      // 04
    virtual BSShaderMaterial* GetDefault();                      // 05
    virtual std::uint32_t     GetFeature() const;                // 06
    virtual std::uint32_t     GetType() const;                   // 07

    std::uint32_t _refCount;          // 08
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
    BSLightingShaderMaterialBase();                                                                         // callee at 0x15235f0
    ~BSLightingShaderMaterialBase() override;                                                               // 00, callee at 0x1523680
    virtual void OnLoadTextureSet(const char* a_fileName, BSTextureSet* a_textureSet, bool a_checkSpecular);  // 08

    std::uint8_t  unk38[0x38];         // 38
    std::int32_t  textureClampMode;    // 70
    std::uint8_t  unk74[0x14];         // 74
    float         specularPower;       // 88
    std::uint8_t  unk8C[0x14];         // 8C
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

// The plain lighting material adds nothing to its base.
class BSLightingShaderMaterial : public BSLightingShaderMaterialBase
{
};

class BSLightingShaderMaterialEnvmap : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialEnvmap();            // callee at 0x1524a60
    ~BSLightingShaderMaterialEnvmap() override;  // callee at 0x1524ab0

    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float                      envMapScale;     // B0
};

class BSLightingShaderMaterialGlowmap : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialGlowmap();            // callee at 0x1525870
    ~BSLightingShaderMaterialGlowmap() override;  // callee at 0x15258b0

    NiPointer<NiSourceTexture> glowTexture;  // A0
};

class BSLightingShaderMaterialParallax : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialParallax();            // callee at 0x1525cf0
    ~BSLightingShaderMaterialParallax() override;  // callee at 0x1525d30

    NiPointer<NiSourceTexture> heightTexture;  // A0
};

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialParallaxOcc();            // callee at 0x1526170
    ~BSLightingShaderMaterialParallaxOcc() override;  // callee at 0x15261b0

    NiPointer<NiSourceTexture> heightTexture;         // A0
    float                      parallaxOccMaxPasses;  // A8
    float                      parallaxOccScale;      // AC
};

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    BSEffectShaderMaterial();            // callee at 0x15560a0
    ~BSEffectShaderMaterial() override;  // callee at 0x1556130

    std::uint8_t               unk38[0x20];        // 38
    NiPointer<NiSourceTexture> sourceTexture;      // 58
    std::uint8_t               unk60[0x10];        // 60
    BSFixedString              sourceTexturePath;  // 70
    std::uint8_t               unk78[0x8];         // 78
    std::uint8_t               effectClampMode;    // 80
};
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");

class BSShaderProperty : public NiObjectNET
{
public:
    enum EShaderPropertyFlag8 : std::uint32_t
    {
        kSpecular = 0,
        kEnvMap = 7,
        kParallax = 11,
        kDynamicDecal = 27,
        kParallaxOcclusion = 28,
        kTwoSided = 36,
        kVertexColors = 37,
        kGlowMap = 38
    };

    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);           // callee at 0x14e7ef0
    void SetMaterial(BSShaderMaterial* a_material, bool a_makeOwn);  // callee at 0x14e8000

    float                      alpha;                // 30
    std::int32_t               lastRenderPassState;  // 34
    std::uint64_t              flags;                // 38
    BSRenderPass*              renderPassList;       // 40
    std::uint64_t              unk48;                // 48
    BSRenderPass*              debugRenderPassList;  // 50
    std::uint64_t              unk58;                // 58
    BSFadeNode*                fadeNode;             // 60
    BSEffectShaderData*        effectData;           // 68
    BSShaderPropertyLightData* lightData;            // 70
    BSShaderMaterial*          material;             // 78
    std::uint64_t              unk80;                // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSLightingShaderProperty();  // callee at 0x1518dd0

    std::uint8_t  unk088[0x68];   // 088
    NiColor*      emissiveColor;  // 0F0
    float         emissiveMult;   // 0F8
    std::uint32_t unk0FC;         // 0FC
    std::uint8_t  unk100[0x60];   // 100
};
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSEffectShaderProperty();  // callee at 0x1529a00

    NiColor*      emittanceColor;                 // 88
    BSRenderPass* shadowMapOrMaskRenderPassList;  // 90
    std::uint64_t unk98;                          // 98
};
static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "BSEffectShaderProperty size");

class NiAVObject : public NiObjectNET
{
public:
    class PerformOpFunc;

    void SetName(const BSFixedString& a_name);  // callee at 0xeeac80

    virtual void UpdateControllers(NiUpdateData& a_data);      // 25
    virtual void PerformOp(PerformOpFunc& a_func);             // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
};

class BSGeometry : public NiAVObject
{
public:
    void SetShaderProperty(BSShaderProperty* a_property);  // callee at 0x226a00
};

void DetachCollision404ff0(NiAVObject* a_object);  // callee at 0x404ff0

class BSTempEffect : public NiObject
{
public:
    virtual void        Initialize();          // 25
    virtual void        Attach();              // 26
    virtual void        Detach();              // 27
    virtual bool        Update(float a_arg1);  // 28
    virtual NiAVObject* Get3D() const;         // 29

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    void Function4b2320(BSGeometry* a_geometry, BGSTextureSet* a_textureSet, bool a_blend);  // compared: 0x4b2320

    std::uint8_t unk30[0x24];      // 030
    bool         permanent;        // 054
    std::uint8_t unk055[0x164];    // 055
    bool         parallaxOcc;      // 1B9
    std::uint8_t unk1BA[2];        // 1BA
    float        parallaxScale;    // 1BC
    std::uint8_t parallaxPasses;   // 1C0
    bool         alphaBlending;    // 1C1
    bool         enableBlending;   // 1C2
    std::uint8_t unk1C3;           // 1C3
    float        shininess;        // 1C4
    std::uint8_t unk1C8[0xD];      // 1C8
    bool         twoSided;         // 1D5
};
static_assert(offsetof(BSTempEffectSimpleDecal, twoSided) == 0x1D5, "BSTempEffectSimpleDecal::twoSided offset");
