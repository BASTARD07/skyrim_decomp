// Source exposure: mixed (the pinned image listing; the setting names stored in the image; community declarations; CrashLogger PDB names; the public Fallout 4, New Vegas and Fallout 3 sibling decompilations; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:177 (BSLightingShaderProperty::operator new)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_8_o2.cpp:237 (BSGeometry::SetShaderProperty)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56886 resembles NiNode::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSLightingShaderProperty::operator new from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:177 (CC0-1.0); BSGeometry::SetShaderProperty from f4blk_141d20000_8_o2.cpp:237 there, as in the merged skyrim_shared/forms/BGSDistantTreeBlock_50b2b0.h; NiNode::GetAt from the merged TESObjectLAND_2b2c60.h
// TESObjectLAND, LoadedLandData, TESLandTexture, BSGeometry, NiNode, NiAVObject, NiObjectNET, TESWorldSpace, BGSTerrainManager, TES, ShadowSceneNode, BSLightingShaderProperty, BSShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// EShaderPropertyFlag8, kSpecular, kReceiveShadows, kCastShadows, kMultiTextureLandscape, kNoLODLandBlend, GetType, Update, SetupGeometry, SetFlags, SetMaterial, mesh, defQuadTextures, quadTextures, loadedData, textureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::name, controllers, extra, alpha, lastRenderPassState, BSShaderProperty::flags, material, children, unk088, unk108, unk00, unk80, a_flag, a_set, a_material, a_time, a_geometry, a_size, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, Instance, Allocate, AutoMemContext, Setting, BGSTextureSet, BSLightingShaderMaterialLandscape, NiObject, TESForm, TESFullName, TESModel: from the included headers, labelled there
// SetLandscapeTextureSet, SetShaderProperty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectLAND::flags, NiNode::GetAt, GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); GetWorldTerrainManager as in the merged TESWorldSpace_30de30.h
// AttachObject, hasLOD: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWorldSpace, BSGeometry::shaderProperty, childrenSize, Function2b7300, Function2b72e0, kLandMemoryContext, g_defaultTexture3336448, g_defaultLandTexture31def00, g_tes32303b8, g_shadowSceneNode20d68b0: GUESS(low); as the merged units that use them name them
// g_bEnableLandFade207b980, g_bDrawLandShadows207b838, g_bLandSpecular207b968: OBSERVED; settings objects of the image
// TESObjectLAND::Function2b3380, kFlagBit3, a_layer, a_textureSet, a_specularPower, a_isSnow, a_property, a_makeOwn, a_index, unk0020, unk120, unk10C, unk20, unk2C, unk30, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../../bsshader/BSLightingShaderMaterialLandscape_1527270.h"
#include "../../gamebryo/nimain/NiObject.h"
#include "../forms/BGSTextureSet_32d700.h"

// The allocation context of the land.
constexpr std::uint32_t kLandMemoryContext = 0x6C;

// The bits of a shader property that the land sets.
enum class EShaderPropertyFlag8 : std::uint32_t
{
    kSpecular = 0,
    kReceiveShadows = 8,
    kCastShadows = 9,
    kMultiTextureLandscape = 14,
    kNoLODLandBlend = 46
};

class NiObjectNET : public NiObject
{
public:
    const char*   name;         // 10
    void*         controllers;  // 18
    void*         extra;        // 20
    std::uint64_t unk28;        // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// Partial view: the two classes between are left out.
class BSShaderProperty : public NiObjectNET
{
public:
    virtual std::uint32_t GetType() const;                      // 25
    virtual void          Update(float a_time);                 // 26
    virtual bool          SetupGeometry(BSGeometry* a_geometry);  // 27

    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);          // callee at 0x14e7ef0
    void SetMaterial(BSShaderMaterial* a_material, bool a_makeOwn);  // callee at 0x14e8000

    float             alpha;                // 30
    std::int32_t      lastRenderPassState;  // 34
    std::uint64_t     flags;                // 38
    std::uint8_t      unk40[0x38];          // 40
    BSShaderMaterial* material;             // 78
    std::uint64_t     unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    // Shader properties come from the general heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSLightingShaderProperty();  // callee at 0x1518dd0

    void SetLandscapeTextureSet(std::uint32_t a_layer, BSTextureSet* a_textureSet, float a_specularPower, bool a_isSnow);  // callee at 0x1519810

    std::uint8_t  unk088[0x80];  // 088
    std::uint32_t unk108;        // 108
    std::uint8_t  unk10C[0x54];  // 10C
};
static_assert(offsetof(BSLightingShaderProperty, unk108) == 0x108, "BSLightingShaderProperty::unk108 offset");
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");

class NiAVObject : public NiObjectNET
{
};

class BSGeometry : public NiAVObject
{
public:
    // Sets the property that says how the shape is drawn; null leaves the shape without one. The separate copy is at 0x226a00.
    void SetShaderProperty(BSShaderProperty* a_property)
    {
        if (a_property) {
            a_property->SetupGeometry(this);
        }
        shaderProperty = a_property;
    }

    std::uint8_t                unk30[0xF8];     // 030
    NiPointer<BSShaderProperty> shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

class NiNode : public NiAVObject
{
public:
    // The child at an index, or nothing past the last one.
    NiAVObject* GetAt(std::uint16_t a_index) const
    {
        if (childrenSize <= a_index) {
            return nullptr;
        }
        return children[a_index];
    }

    std::uint8_t  unk30[0xE8];   // 030
    NiAVObject**  children;      // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childrenSize;  // 122
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode::childrenSize offset");

class TESLandTexture : public TESForm
{
public:
    bool         Function2b7300() const;  // callee at 0x2b7300
    std::uint8_t Function2b72e0() const;  // callee at 0x2b72e0

    BGSTextureSet* textureSet;  // 20
};
static_assert(offsetof(TESLandTexture, textureSet) == 0x20, "TESLandTexture::textureSet offset");

// The land data of a loaded cell, with one mesh and one list of textures for each quarter (partial view).
struct LoadedLandData
{
    NiNode*         mesh[4];             // 0000
    std::uint8_t    unk0020[0x4870];     // 0020
    TESLandTexture* defQuadTextures[4];  // 4890
    TESLandTexture* quadTextures[4][6];  // 48B0
};
static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "LoadedLandData::defQuadTextures offset");
static_assert(offsetof(LoadedLandData, quadTextures) == 0x48B0, "LoadedLandData::quadTextures offset");

class BGSTerrainManager
{
public:
    std::uint8_t unk00[0x36];  // 00
    bool         hasLOD;       // 36
};

class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    BGSTerrainManager* GetWorldTerrainManager();  // callee at 0x30db20
};

class TES
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x1a2610
};

class ShadowSceneNode : public NiNode
{
public:
    void AttachObject(NiAVObject* a_object);  // callee at 0x150cf20
};

extern NiSourceTexture* g_defaultTexture3336448;      // data at 0x3336448
extern TESLandTexture*  g_defaultLandTexture31def00;  // data at 0x31def00
extern TES*             g_tes32303b8;                 // data at 0x32303b8
extern ShadowSceneNode* g_shadowSceneNode20d68b0;     // data at 0x20d68b0
extern Setting          g_bEnableLandFade207b980;     // rva: 0x207b980
extern Setting          g_bDrawLandShadows207b838;    // rva: 0x207b838
extern Setting          g_bLandSpecular207b968;       // rva: 0x207b968

// A partial view of the land form of a cell.
class TESObjectLAND : public TESForm
{
public:
    static constexpr std::uint32_t kFlagBit3 = 1 << 3;

    bool Function2b3380();  // compared: 0x2b3380

    std::uint64_t   unk20;       // 20
    std::uint32_t   flags;       // 28
    std::uint32_t   unk2C;       // 2C
    std::uint64_t   unk30[2];    // 30
    LoadedLandData* loadedData;  // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
