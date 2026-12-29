// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map; the pinned image listing; Fallout: New Vegas sibling source).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls it TESWorldSpace::InitializeAfterAllFormsAreReadFromFile
// TESWorldSpace, cellMap, persistentCell, terrainManager, climate, parentUseFlags, parentWorld, lightingTemplate, worldWater, lodWater, musicType, encounterZone, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, InitItemImpl, GetFile, AddCompileIndex, LookupByID, IsInitialized, kInitialized, formFlags, formID, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// FormType, Location, LightingMaster, TESFile, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, fullName, TESModel, TESClimate, TESWaterForm, BGSLocation, BGSLightingTemplate, BGSEncounterZone, BGSMusicType, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTerrainManager, lodTreesHidden, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk31, unk33, unk34, unk35, unk36, unk37, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unkC8 is one word more than declared there
// kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name and value in BSContainer::ForEachResult
// CellID, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasEditorID: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// The adapted body of InitItemImpl: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SetInitialized: SYMBOLS(tesv-2013-map); as in skyrim_shared/forms/FreeFunction_1e60b0.h
// InitCellItem: GUESS(low); skyrim_shared unit unmapped/support/Obj3134a0 holds the callee under a placeholder name
// Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12: GUESS(low); slot placeholders
// unk1B, unkA4, unk178, unk1C0, unkC8: GUESS(low)
// a_size, a_worldSpace, a_cell: GUESS(low)
// BSTHashMap, AutoMemContext, BaseFormComponent, MemoryManager: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_f4.cpp:19 resembles BGSTerrainManager::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// a_file, a_formID, a_id, a_idx, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "skyrim_shared/forms/BaseFormComponent.h"

class TESFile;

using FormID = std::uint32_t;

enum class FormType : std::uint8_t
{
    Location = 0x68,
    LightingMaster = 0x6C
};

// The base of every record.
class TESForm : public BaseFormComponent
{
public:
    virtual void Unk_04();        // 04
    virtual void Unk_05();        // 05
    virtual void Unk_06();        // 06
    virtual void Unk_07();        // 07
    virtual void Unk_08();        // 08
    virtual void Unk_09();        // 09
    virtual void Unk_0A();        // 0A
    virtual void Unk_0B();        // 0B
    virtual void Unk_0C();        // 0C
    virtual void Unk_0D();        // 0D
    virtual void Unk_0E();        // 0E
    virtual void Unk_0F();        // 0F
    virtual void Unk_10();        // 10
    virtual void Unk_11();        // 11
    virtual void Unk_12();        // 12
    virtual void InitItemImpl();  // 13

    static constexpr std::uint32_t kInitialized = 1u << 3;

    // Whether the record's references have already been resolved.
    bool IsInitialized() const { return (formFlags & kInitialized) != 0; }

    TESFile* GetFile(std::int32_t a_idx = -1) const;              // callee at 0x1e5ae0
    static void AddCompileIndex(FormID& a_id, TESFile* a_file);  // callee at 0x1e6d00
    static TESForm* LookupByID(FormID a_formID);                  // callee at 0x1e5860
    void SetInitialized(bool a_set);                              // callee at 0x1e60b0
    std::int32_t HasEditorID() const;                                // callee at 0x2f9fe0

    std::uint8_t unk08[0x8];  // 08
    std::uint32_t formFlags;  // 10
    FormID formID;            // 14
    std::uint8_t unk18[0x2];  // 18
    FormType formType;        // 1A
    std::uint8_t unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The display name part of a record.
class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model part of a record.
class TESModel : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESClimate : public TESForm
{
};

class TESWaterForm : public TESForm
{
};

class BGSLocation : public TESForm
{
};

class BGSLightingTemplate : public TESForm
{
};

class BGSEncounterZone : public TESForm
{
};

class BGSMusicType : public TESForm
{
};

class TESObjectCELL : public TESForm
{
};

class TESWorldSpace;

// The level-of-detail terrain of a world space.
class BGSTerrainManager
{
public:
    // Takes its memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit BGSTerrainManager(TESWorldSpace* a_worldSpace);  // callee at 0x5158e0

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    std::uint64_t unk18;           // 18
    std::uint64_t unk20;           // 20
    std::uint64_t unk28;           // 28
    std::uint8_t unk30;            // 30
    std::uint8_t unk31;            // 31
    bool lodTreesHidden;           // 32
    std::uint8_t unk33;            // 33
    std::uint8_t unk34;            // 34
    std::uint8_t unk35;            // 35
    std::uint8_t unk36;            // 36
    std::uint8_t unk37;            // 37
    std::uint64_t unk38;           // 38
    std::uint64_t unk40;           // 40
    std::uint64_t unk48;           // 48
    std::uint64_t unk50;           // 50
    std::uint64_t unk58;           // 58
    std::uint64_t unk60;           // 60
    std::uint64_t unk68;           // 68
    std::uint64_t unk70;           // 70
    std::uint64_t unk78;           // 78
    std::uint64_t unk80;           // 80
    std::uint64_t unk88;           // 88
    std::uint64_t unk90;           // 90
    std::uint64_t unk98;           // 98
    std::uint64_t unkA0;           // A0
    std::uint64_t unkA8;           // A8
    std::uint64_t unkB0;           // B0
    std::uint64_t unkB8;           // B8
    std::uint64_t unkC0;           // C0
    std::uint64_t unkC8;           // C8
};
static_assert(sizeof(BGSTerrainManager) == 0xD0, "BGSTerrainManager size");

// The grid position of an exterior cell.
struct CellID
{
    std::int16_t y;  // 0
    std::int16_t x;  // 2
};

// Initializes one cell of a world space and asks for the next one; callee at 0x3134a0.
std::uint32_t InitCellItem(TESObjectCELL* a_cell);

// A world space record.
class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    void InitItemImpl() override;  // 13, compared: 0x30c6e0

    static constexpr std::uint32_t kContinue = 1;

    BSTHashMap<CellID, TESObjectCELL*> cellMap;  // 58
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
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");
static_assert(offsetof(TESWorldSpace, climate) == 0x98, "TESWorldSpace::climate offset");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "TESWorldSpace::parentWorld offset");
static_assert(offsetof(TESWorldSpace, musicType) == 0x1B8, "TESWorldSpace::musicType offset");
static_assert(offsetof(TESWorldSpace, location) == 0x228, "TESWorldSpace::location offset");
