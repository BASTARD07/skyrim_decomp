// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers; CrashLogger PDB names; the public Fallout: New Vegas and Fallout 4 sibling decompilations; the merged headers included below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:1973
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:941 (the texture getter of the climate)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:35437 resembles BSString::operator= (named by the origin check, not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bcb230.cpp:103 resembles BSString::operator= (named by the origin check, not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f2.cpp:121 resembles BGSSaveLoadGame::IsFlagSet (named by the origin check, not opened while drafting; nothing was adapted from it)
// Adapted bodies: Sky::ReloadAllTextures and TESClimate::GetTexture from fnv_decomp src/fallout_shared/sky/sky.cpp:1973 and :941 (CC0-1.0); BSString::operator=, the assignment that body uses, written as a call of Set; BSString::~BSString and FreeText after the merged skyrim/interface/FreeFunction_90c750.h
// Sky, SkyObject, Clouds, Moon, Sun, Stars, TESClimate, TESTexture, TESModel, TESWeather, NiObject, NiObjectNET, NiAVObject, NiNode, NiBillboardNode, BSGeometry, BSTriShape, NiTexture, BGSSaveLoadGame, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, base classes between them are left out
// BSSkyShaderProperty: STANDIN EXE_RTTI; partial view
// BSShaderManager: CRASHLOGGER_PDB(59818@2026.10.24); a class with static functions here, as in the merged bsshader/BSShaderManager_14ea2d0.h
// BSGeometry::shaderProperty, Sky::root, moonsRoot, currentClimate, currentWeather, lastWeather, stars, sun, clouds, masser, secunda, mode, Sky::flags, Mode, kNone, kInterior, kSkyDomeOnly, kFull, kTotal, SkyObject::root, GetRoot, Init, Update, a_root, a_sky, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// moonNode, shadowNode, moonMesh, shadowMesh, stateTextures, updateMoonTexture, UpdateStatus, kNotRequired, kWhenCulled, kInitialize, nightSky, skyObjects, SkyObjects, kSun, kSunGlare, textureName, InitializeDataComponent, ClearDataComponent, CopyComponent, GetMaxAllowedSize, GetAsNormalFile, GetDefaultPath, GetModel, a_rhs, a_out, TESModel::model, TESModel::textures, addons, numTextures, numAddons, BSResource::ID, BSShaderManager::GetTexture, a_path, a_demand, a_textureOut, a_isHeightMap, NiAVObject::flags, kDisplayObject, BGSSaveLoadGame::flags, kLoading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kLoading is a mask there and a bit number here
// NiObjectNET::name, controllers, extra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sunBaseNode, sunGlareNode, sunBase, sunQuery, sunGlare: CRASHLOGGER_PDB(59818@2026.10.24)
// ReloadAllTextures: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetDisplayObject: GUESS(low); the end of a longer name in the New Vegas sibling body
// HandleClimateChange: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// UsesMasser, UsesSecunda: GUESS(low); the ends of longer names in the New Vegas sibling body
// UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUpdateData, a_data, moonPhaseLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_name, a_angleFadeStart, a_angleFadeEnd, a_angleShadowEarlyFade, a_speed, a_zOffset, a_size: GUESS(low); the parameters of the constructor of Moon, as in the merged Moon_40d500.h
// LoadModel, a_modelPath: GUESS(low); the function as in the merged Stars_41aa00.h
// SetSlot, a_index, a_obj: GUESS(low); as in the merged unmapped/support/Obj41a070.h
// kMoonShadowPath: GUESS(low); as in the merged Sky_418ae0.h
// gBGSSaveLoadGame: from the included refs/SaveLoadGlobals.h, labelled there; data at 0x3223e18
// GetTexture as a member of TESClimate: GUESS(low); the end of a longer name in the New Vegas sibling body
// HasFile, a_texture, a_index, FreeText, a_block, a_text, SetBaseTexture, a_baseTexture, BSSkyShaderProperty::textures, g_defaultTexture3336430, a_display, a_bytes, IsFlagSet, a_bit, Function40cdc0, a_weather, kMemContextSky, context, property, texturePtr, baseTexture, glareTexture, texture, source, path, the unk members: GUESS(low)
// BaseFormComponent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSStringT_630bb0.h"
#include "../../bscore/MemoryManager.h"
#include "../../declarations/BaseFormComponent.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../refs/SaveLoadGlobals.h"

namespace BSResource { struct ID; }
class Sky;
class TESWeather;

// The engine's string, which owns its characters. The merged BSStringT has no destructor.
class BSString : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Gives the characters back to the engine's heap.
    ~BSString()
    {
        if (pString) {
            FreeText(pString);
            pString = nullptr;
        }
    }

    // Keeps a copy of a text.
    BSString& operator=(const char* a_text)
    {
        Set(a_text);
        return *this;
    }

    // Gives a block back to the engine's heap.
    // noexcept: the exception data has a terminate state around this call
    static void FreeText(char* a_block) noexcept { MemoryManager::Instance().Deallocate(a_block, false); }
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// A part of a form that names a texture file.
class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;                                      // 00
    void                  InitializeDataComponent() override;    // 01
    void                  ClearDataComponent() override;         // 02
    void                  CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetMaxAllowedSize();                   // 04
    virtual const char*   GetAsNormalFile(BSString& a_out) const;  // 05
    virtual const char*   GetDefaultPath() const;                // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// Whether there is a texture and it names a file.
inline bool HasFile(const TESTexture* a_texture)
{
    return a_texture && a_texture->textureName.HasValue();
}

// A part of a form that names a model file. Partial view: the later slots are left out.
class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;             // 04

    BSFixedString        model;        // 08
    BSResource::ID*      textures;     // 10
    std::uint32_t*       addons;       // 18
    std::uint16_t        numTextures;  // 20
    std::uint16_t        numAddons;    // 22
    std::uint32_t        unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// Partial view: its table is part of unk00.
class TESClimate
{
public:
    struct SkyObjects
    {
        enum SkyObject
        {
            kSun,
            kSunGlare,

            kTotal
        };
    };

    // The texture of the sun or of its glare, or null for any other number.
    const TESTexture* GetTexture(std::int32_t a_index) const { return a_index < SkyObjects::kTotal ? &skyObjects[a_index] : nullptr; }

    bool UsesMasser() const;   // body in Sky_414fe0.h
    bool UsesSecunda() const;  // body in Sky_414fe0.h

    std::uint8_t unk00[0x20];                     // 00
    TESModel     nightSky;                        // 20
    std::uint8_t unk48[0x10];                     // 48
    TESTexture   skyObjects[SkyObjects::kTotal];  // 58
    std::uint8_t unk78[0x5];                      // 78
    std::uint8_t moonPhaseLength;                 // 7D
};
static_assert(offsetof(TESClimate, skyObjects) == 0x58, "TESClimate::skyObjects offset");
static_assert(offsetof(TESClimate, moonPhaseLength) == 0x7D, "TESClimate::moonPhaseLength offset");

// Partial view: its slots are left out.
class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;         // 10
    void*         controllers;  // 18
    void*         extra;        // 20
    std::uint64_t unk28;        // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiTexture : public NiObject
{
};

extern NiPointer<NiTexture> g_defaultTexture3336430;  // data at 0x3336430

class BSShaderManager
{
public:
    static void GetTexture(const char* a_path, bool a_demand, NiPointer<NiTexture>& a_textureOut, bool a_isHeightMap);  // callee at 0x14ec0a0
};

// The property that the meshes of the sky are drawn with.
class BSSkyShaderProperty
{
public:
    void SetSlot(std::uint32_t a_index, NiTexture* a_obj);  // callee at 0x41a070

    // Sets the first texture; without one the shared default texture takes its place.
    void SetBaseTexture(NiTexture* a_baseTexture)
    {
        if (a_baseTexture) {
            textures[0] = a_baseTexture;
        } else {
            textures[0] = g_defaultTexture3336430.get();
        }
    }

    std::uint8_t         unk00[0x98];  // 00
    NiPointer<NiTexture> textures[3];  // 98
};
static_assert(offsetof(BSSkyShaderProperty, textures) == 0x98, "BSSkyShaderProperty::textures offset");

struct NiUpdateData;

class NiAVObject : public NiObjectNET
{
public:
    static constexpr std::uint32_t kDisplayObject = 1 << 5;

    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    // Notes whether the object is to be drawn.
    void SetDisplayObject(bool a_display)
    {
        if (a_display) {
            flags |= kDisplayObject;
        } else {
            flags &= ~kDisplayObject;
        }
    }

    std::uint8_t  unk30[0xC4];  // 30
    std::uint32_t flags;        // F4
    std::uint8_t  unkF8[0x18];  // F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
};

class NiBillboardNode : public NiNode
{
};

// The meshes of the sky are all drawn with the property of the sky.
class BSGeometry : public NiAVObject
{
public:
    std::uint8_t         unk110[0x18];    // 110
    BSSkyShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

class BSTriShape : public BSGeometry
{
};

// Something in the sky that has a node of its own.
class SkyObject
{
public:
    virtual ~SkyObject();                              // 00
    virtual NiNode* GetRoot();                         // 01
    virtual void    Init(NiNode* a_root);              // 02
    virtual void    Update(Sky* a_sky, float a_arg2);  // 03

    NiPointer<NiNode> root;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "SkyObject size");

class Clouds : public SkyObject
{
public:
    void Function40cdc0(TESWeather* a_weather);  // callee at 0x40cdc0; guess: takes the cloud textures of the weather
};

class Stars : public SkyObject
{
public:
    void LoadModel(const char* a_modelPath);  // callee at 0x41aa00
};

class Sun : public SkyObject
{
public:
    NiPointer<NiBillboardNode> sunBaseNode;   // 10
    NiPointer<NiBillboardNode> sunGlareNode;  // 18
    NiPointer<BSTriShape>      sunBase;       // 20
    NiPointer<BSTriShape>      sunQuery;      // 28
    NiPointer<BSTriShape>      sunGlare;      // 30
};
static_assert(offsetof(Sun, sunGlare) == 0x30, "Sun::sunGlare offset");

// One of the two moons.
class Moon : public SkyObject
{
public:
    enum class UpdateStatus : std::uint32_t
    {
        kNotRequired = 0,
        kWhenCulled,
        kInitialize
    };

    Moon(const char* a_name, float a_angleFadeStart, float a_angleFadeEnd, float a_angleShadowEarlyFade, float a_speed, float a_zOffset,
         std::uint32_t a_size);  // callee at 0x40d500

    static void* operator new(std::size_t a_bytes);  // body in Sky_414fe0.h

    NiPointer<NiNode>     moonNode;           // 10
    NiPointer<NiNode>     shadowNode;         // 18
    NiPointer<BSTriShape> moonMesh;           // 20
    NiPointer<BSTriShape> shadowMesh;         // 28
    BSString              stateTextures[8];   // 30
    std::uint8_t          unkB0[0x18];        // B0
    UpdateStatus          updateMoonTexture;  // C8
    std::uint8_t          unkCC[0xC];         // CC
};
static_assert(offsetof(Moon, updateMoonTexture) == 0xC8, "Moon::updateMoonTexture offset");
static_assert(sizeof(Moon) == 0xD8, "Moon size");

class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoading = 1;  // the number of the bit

    // Tells whether the flag with this bit number is set.
    bool IsFlagSet(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

extern const char kMoonShadowPath[];  // data at 0x1868878, the path of the texture that shades the moons

class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kNone = 0,
        kInterior,
        kSkyDomeOnly,
        kFull,

        kTotal
    };

    virtual ~Sky();  // 00

    void ReloadAllTextures();    // compared: 0x4173f0
    void HandleClimateChange();  // 0x414fe0, compared in Sky_414fe0.cpp

    NiPointer<NiAVObject> root;            // 008
    NiPointer<NiNode>     moonsRoot;       // 010
    std::uint8_t          unk018[0x28];    // 018
    TESClimate*           currentClimate;  // 040
    TESWeather*           currentWeather;  // 048
    TESWeather*           lastWeather;     // 050
    std::uint8_t          unk058[0x20];    // 058
    Stars*                stars;           // 078
    Sun*                  sun;             // 080
    Clouds*               clouds;          // 088
    Moon*                 masser;          // 090
    Moon*                 secunda;         // 098
    std::uint8_t          unk0A0[0x11C];   // 0A0
    Mode                  mode;            // 1BC
    std::uint8_t          unk1C0[0x1C];    // 1C0
    std::uint32_t         flags;           // 1DC
    std::uint8_t          unk1E0[0xE8];    // 1E0
};
static_assert(offsetof(Sky, sun) == 0x80, "Sky::sun offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");
static_assert(sizeof(Sky) == 0x2C8, "Sky size");
