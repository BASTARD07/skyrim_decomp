// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the shared AutoMemContext and MemoryManager headers; project units named below; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_f_f4.cpp:53 resembles EXTERIOR_DATA::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_f_f4.cpp:68 resembles INTERIOR_DATA::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, EXTERIOR_DATA, INTERIOR_DATA, BGSDirectionalAmbientLightingColors, TESObjectCELL::cellFlags, kIsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EXTERIOR_DATA::cellX, EXTERIOR_DATA::cellY, EXTERIOR_DATA::maxHeightData, EXTERIOR_DATA::lodVisData, EXTERIOR_DATA::worldX, EXTERIOR_DATA::worldY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellData, CellData::interior, CellData::exterior, TESObjectCELL::cellData, EXTERIOR_DATA::quadrantFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// INTERIOR_DATA::ambient, INTERIOR_DATA::directional, INTERIOR_DATA::fogColorNear, INTERIOR_DATA::fogNear, INTERIOR_DATA::fogFar, INTERIOR_DATA::directionalXY, INTERIOR_DATA::directionalZ: CRASHLOGGER_PDB(59818@2026.10.24)
// INTERIOR_DATA::directionalFade, INTERIOR_DATA::clipDist, INTERIOR_DATA::fogPower, INTERIOR_DATA::directionalAmbientLightingColors, INTERIOR_DATA::fogColorFar, INTERIOR_DATA::fogClamp: CRASHLOGGER_PDB(59818@2026.10.24)
// INTERIOR_DATA::lightFadeStart, INTERIOR_DATA::lightFadeEnd, INTERIOR_DATA::lightingTemplateInheritanceFlags, INTERIOR_DATA::unk5C: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate, AutoMemContext: GUESS(low); the names merged units already use
// TESObjectCELL::ResetCellData, TESObjectCELL::kCellDataMemoryContext, kInheritAll, BGSDirectionalAmbientLightingColors::colors, TESForm::unk08, TESObjectCELL::unk30, TESObjectCELL::unk42, size, memContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

// The six directional colours, the specular colour and the fresnel power of an interior.
struct BGSDirectionalAmbientLightingColors
{
    BGSDirectionalAmbientLightingColors();

    std::uint32_t colors[0x8];
};
static_assert(0x20 == sizeof(BGSDirectionalAmbientLightingColors), "the lighting colours take 0x20 bytes");

// The data only an exterior cell has.
struct EXTERIOR_DATA
{
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }

    EXTERIOR_DATA() :
        cellX(0), cellY(0), maxHeightData(nullptr), lodVisData(nullptr), worldX(0.0f), worldY(0.0f), quadrantFlags(0)
    {
    }
    ~EXTERIOR_DATA();

    std::int32_t cellX;
    std::int32_t cellY;
    // 08
    char* maxHeightData;
    // 10
    void* lodVisData;
    // 18
    float worldX;
    float worldY;
    // 20
    std::uint8_t quadrantFlags;
};
static_assert(0x28 == sizeof(EXTERIOR_DATA), "the exterior data takes 0x28 bytes");

// The lighting of an interior cell. Colours are packed into one word each.
struct INTERIOR_DATA
{
    enum : std::uint32_t
    {
        kInheritAll = 0x79F
    };

    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }

    INTERIOR_DATA()
    {
        ambient = 0;
        directional = 0;
        fogColorNear = 0;
        fogNear = 0.0f;
        fogFar = 0.0f;
        directionalXY = 0;
        directionalZ = 0;
        directionalFade = 1.0f;
        clipDist = 0.0f;
        fogPower = 1.0f;
        fogColorFar = 0;
        fogClamp = 1.0f;
        lightFadeStart = 0.0f;
        lightingTemplateInheritanceFlags = kInheritAll;
        unk5C = 0;
        lightFadeEnd = 0.0f;
    }

    std::uint32_t ambient;
    std::uint32_t directional;
    std::uint32_t fogColorNear;
    float fogNear;
    // 10
    float fogFar;
    std::uint32_t directionalXY;
    std::uint32_t directionalZ;
    float directionalFade;
    // 20
    float clipDist;
    float fogPower;
    // 28
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;
    // 48
    std::uint32_t fogColorFar;
    float fogClamp;
    float lightFadeStart;
    float lightFadeEnd;
    // 58
    std::uint32_t lightingTemplateInheritanceFlags;
    std::uint32_t unk5C;
};
static_assert(0x60 == sizeof(INTERIOR_DATA), "the interior data takes 0x60 bytes");

union CellData
{
    EXTERIOR_DATA* exterior;
    INTERIOR_DATA* interior;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x18];
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    enum : std::uint32_t
    {
        kCellDataMemoryContext = 0x6A
    };

    void ResetCellData();

    std::uint8_t unk30[0x10];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x26];
    // 68
    CellData cellData;
};
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "the cell data sits at 0x68");
