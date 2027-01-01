// Source exposure: mixed (Fallout 4 sibling; community declarations; the executable's run-time type information; the merged units named below; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESWaterNormals::Update (f4_decomp, CC0-1.0); TextureHandle::IsLoaded from the merged bsmain/Main_657930.h; WrapToRange from the merged skyrim/ai/ActorProcess_700eb0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407dc720.cpp:141
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_9_f2.cpp:18 resembles WrapToRange (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_1_f5_mbsintrusiverefcounted-nipoint3a-nipoint3math-nipoint3ops-nipoint3.cpp:69 resembles WrapToRange (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teswater.cpp:619 resembles WrapToRange (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// TESWaterNormals; the base classes of TESWaterNormals, NiObject, NiTexture and NiSourceTexture: EXE_RTTI
// flags, waterType, unk20, waterMaterial, noiseLayer0, noiseLayer1, noiseLayer2, noiseLayer3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterNormals::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWaterForm, texScroll, data, resetNoiseTextures, NiColorA, red, green, blue, alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the flag lies 4 bytes further on than there
// WaterShaderData, noiseFalloff, noiseWindDirectionA, noiseWindSpeedA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Function307010, Function307060, Function3070b0, GetNoisePathBySlot, a_index: GUESS(low); as in the merged TESWaterForm units, but the length is 32 bits wide here
// BSWaterShaderMaterial, normalTexture1, normalTexture2, normalTexture3, normalTexture4, NiObject, NiTexture, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in the merged bsshader/BSWaterShaderMaterial.h
// TextureEntry_fd6990::data: GUESS(low); the merged bsshader/NiTextureDBForwarded_fd8510.h has the same member without the volatile control word
// vec100, vec110, TextureHandle, IsLoaded, GetTexture, state, g_defaultTexture3336448, g_accum529370, kDegreesToRadians, WrapToRange, a_value, a_min, a_max: GUESS(low)
// water, waiting, speed0, speed1, speed2, direction0, direction1, direction2, unk*: GUESS(low)
// NiRefObject, NiPointer, TextureEntry_fd6990, TextureEntryHolder_fd6990, EntryBase, RequestTexture: from the included headers, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bsshader/TextureQueue_fd6990.h"
#include "../../bssystem/EntryBase_721a90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../../gamebryo/nimain/NiRefObject_435d30.h"

// Partial view: its slots are left out.
class NiObject : public NiRefObject
{
};

// A texture. Partial view: only its base.
class NiTexture : public NiObject
{
};

// A texture made from a file. Partial view: only its base.
class NiSourceTexture : public NiTexture
{
};

// An entry of the texture database. The included header only declares it.
struct TextureEntry_fd6990 : public BSResource::EntryBase
{
    std::uint8_t         unk10[0x18];  // 10
    NiPointer<NiTexture> data;         // 28
};
static_assert(offsetof(TextureEntry_fd6990, data) == 0x28, "TextureEntry_fd6990::data offset");

// Holds a use of a texture's entry.
class TextureHandle : public TextureEntryHolder_fd6990
{
public:
    // Whether the loading has ended, with a texture or without one.
    bool IsLoaded() const
    {
        if (!entry) {
            return false;
        }
        const std::uint32_t state = entry->Ctrl & BSResource::EntryBase::kStateMask;
        return state == BSResource::EntryBase::kStateLoaded || state == BSResource::EntryBase::kStateFailed;
    }

    // The texture of the entry, null when it could not be loaded.
    NiTexture* GetTexture() const { return entry->data.get(); }
};

struct NiColorA
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

// Partial view: how the wind moves the noise textures.
struct WaterShaderData
{
    std::uint8_t unk00[0x60];             // 00
    float        noiseFalloff;            // 60
    float        noiseWindDirectionA[3];  // 64
    float        noiseWindSpeedA[3];      // 70
};
static_assert(offsetof(WaterShaderData, noiseWindSpeedA) == 0x70, "WaterShaderData::noiseWindSpeedA offset");

// Partial view: the parts that the moving noise textures need.
class TESWaterForm
{
public:
    bool          Function307010() const;                     // callee at 0x307010: whether the water has a flow map
    bool          Function307060() const;                     // callee at 0x307060: whether it blends its normal maps
    std::uint32_t Function3070b0(std::uint32_t a_index);      // callee at 0x3070b0: the length of the texture's path
    const char*   GetNoisePathBySlot(std::uint32_t a_index);  // callee at 0x307100

    std::uint8_t    unk000[0x44];        // 000
    NiColorA        texScroll[3];        // 044
    std::uint8_t    unk074[0x5C];        // 074
    WaterShaderData data;                // 0D0
    std::uint8_t    unk14C[0xF0];        // 14C
    bool            resetNoiseTextures;  // 23C
};
static_assert(offsetof(TESWaterForm, data) == 0xD0, "TESWaterForm::data offset");
static_assert(offsetof(TESWaterForm, resetNoiseTextures) == 0x23C, "TESWaterForm::resetNoiseTextures offset");

// Partial view: the normal maps and their places.
class BSWaterShaderMaterial
{
public:
    std::uint8_t         unk000[0x40];    // 000
    NiPointer<NiTexture> normalTexture1;  // 040
    NiPointer<NiTexture> normalTexture2;  // 048
    NiPointer<NiTexture> normalTexture3;  // 050
    NiPointer<NiTexture> normalTexture4;  // 058
    std::uint8_t         unk060[0xA0];    // 060
    NiColorA             vec100;          // 100
    NiColorA             vec110;          // 110
};
static_assert(offsetof(BSWaterShaderMaterial, vec100) == 0x100, "BSWaterShaderMaterial::vec100 offset");

// Keeps the noise textures of a kind of water and moves them with the wind.
class TESWaterNormals : public NiRefObject
{
public:
    void Update();  // compared: 0x528cd0

    std::uint8_t              flags;          // 10
    TESWaterForm*             waterType;      // 18
    std::uint32_t             unk20;          // 20
    BSWaterShaderMaterial*    waterMaterial;  // 28
    TextureHandle             noiseLayer0;    // 30
    TextureHandle             noiseLayer1;    // 38
    TextureHandle             noiseLayer2;    // 40
    TextureHandle             noiseLayer3;    // 48
};
static_assert(sizeof(TESWaterNormals) == 0x50, "TESWaterNormals size");

extern NiSourceTexture* g_defaultTexture3336448;  // data at 0x3336448
extern double           g_accum529370;            // data at 0x3204040, the seconds the water has moved
