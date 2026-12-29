// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the one-line flag test
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f4.cpp:28 (names only; CC0-1.0)
// TESWorldSpace: EXE_RTTI; partial view up to the cell map
// cellMap, CellID, CellID::x, CellID::y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::ClearCellMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWorldSpace::GetLocationFromPosition: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/refs/TESObjectREFR.h
// TESWorldSpace::IsTemporary, TESWorldSpace::kTemporaryBit, a_pos: GUESS(low)
// TESForm, TESFullName, TESModel: from skyrim_shared/forms/TESForm_3f2180.h; TESObjectCELL: from skyrim_shared/world/TESObjectCELL_68f2e0.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; BSTHashMap: from bscore/BSTHashMap_3dad50.h; labelled there
// persistentCell, terrainManager, climate, parentUseFlags, parentWorld, lightingTemplate, worldWater, lodWater, musicType, encounterZone, location, TESWorldSpace::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEncounterZone, BGSLightingTemplate, BGSMusicType, BGSTerrainManager, TESClimate, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// unkA0, unkA4, unk178, unk1C0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3dad50.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/world/TESObjectCELL_68f2e0.h"

class BGSEncounterZone;
class BGSLightingTemplate;
class BGSMusicType;
class BGSTerrainManager;
class TESClimate;
class TESWaterForm;

// The grid position of a cell.
struct CellID
{
    std::int16_t y;  // 00
    std::int16_t x;  // 02
};

// An outside world made of cells.
class TESWorldSpace :
    public TESForm,      // 000
    public TESFullName,  // 020
    public TESModel      // 030
{
public:
    static constexpr std::uint32_t kTemporaryBit = 14;

    BGSLocation* GetLocationFromPosition(const NiPoint3& a_pos) const;  // callee at 0x310ff0
    void         InitItemImpl() override;                                // 13, compared: 0x30c6e0
    void         ClearCellMap();                                        // 0x30edc0

    // guess: whether the record flag that marks temporary forms is set.
    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }

    BSTHashMap<CellID, TESObjectCELL*> cellMap;  // 058
    TESObjectCELL* persistentCell;               // 88
    BGSTerrainManager* terrainManager;           // 90
    TESClimate* climate;                         // 98
    std::uint8_t unkA0[0x2];                     // A0
    std::uint16_t parentUseFlags;                // A2
    std::uint8_t unkA4[0xB4];                    // A4
    TESWorldSpace* parentWorld;                  // 158
    BGSLightingTemplate* lightingTemplate;       // 160
    TESWaterForm* worldWater;                    // 168
    TESWaterForm* lodWater;                      // 170
    std::uint8_t unk178[0x40];                   // 178
    BGSMusicType* musicType;                     // 1B8
    std::uint8_t unk1C0[0x60];                   // 1C0
    BGSEncounterZone* encounterZone;             // 220
    BGSLocation* location;                       // 228
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "cell map offset");
static_assert(offsetof(TESWorldSpace, climate) == 0x98, "TESWorldSpace::climate offset");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "TESWorldSpace::parentWorld offset");
static_assert(offsetof(TESWorldSpace, musicType) == 0x1B8, "TESWorldSpace::musicType offset");
static_assert(offsetof(TESWorldSpace, location) == 0x228, "TESWorldSpace::location offset");
