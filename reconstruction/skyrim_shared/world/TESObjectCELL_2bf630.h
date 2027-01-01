// Source exposure: mixed (community declarations and pinned-image observations, CrashLogger PDB names and layout, executable RTTI, sibling sources and symbol names).
// Code origin: shared declarations from the credited units, with adapted cell accessors
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2bf630: GUESS(low)
// TESObjectCELL, TESObjectCELL::~TESObjectCELL, TESObjectCELL::ClearData, TESObjectCELL::Load, TESObjectCELL::CreateDuplicateForm, TESObjectCELL::FindInFileFast, TESObjectCELL::SaveGame, TESObjectCELL::LoadGame, TESObjectCELL::Revert, TESObjectCELL::InitItemImpl, TESObjectCELL::GetFormDetailedString, TESObjectCELL::SetAltered, TESObjectCELL::BelongsInGroup, TESObjectCELL::CreateGroupData, TESObjectCELL::GetFormEditorID, TESObjectCELL::SetFormEditorID, TESObjectCELL::IsParentForm, TESObjectCELL::IsFormTypeChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, bhkWorld: EXE_RTTI
// TESObjectCELL::InitializeAfterAllFormsAreReadFromFile_1402601A0, TESObjectCELL::sub_1402800B0, TESObjectCELL::Function4494c0, TESObjectCELL::GetbhkWorld, LOADED_CELL_DATA, loadedData, portalGraph, BSPortalGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::InitializeAfterAllFormsAreReadFromFile_1402601A0, TESObjectCELL::sub_1402800B0, TESObjectCELL::AddDecal, BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESWorldSpace, LOADED_CELL_DATA, BSPortalGraph, cellFlags, worldSpace, loadedData, portalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetbhkWorld: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function2b8ed0, Function2bfd50, Function2c4c60, Function2caf00, Function2bf710, GetPortalGraph, FillInfo, CellInfoNode, CellInfoSeed, DecalTarget, RecordHeader2c4c60: GUESS(low)
// TESForm, TESFullName: from skyrim_shared/forms/TESForm_154440.h, labelled there
// Adapted bodies: IsInteriorCell follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT) via TESObjectCELL_2dfa60.h. GetCoordinates follows TESObjectCELL_2c02b0.h (MIT). ContainsWater tests the flag used at 0x2bee00.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 (the same interior flag test, CC0-1.0)
// TESObjectCELL, member layout and names except unk047 and unk07C, CellData, interior, TESObjectLAND, NavMeshArray, BGSLightingTemplate, BGSWaterCollisionManager, BGSWaterUpdateI: CRASHLOGGER_PDB(59818@2026.10.24)
// GetGroupBlockKey, GetGroupSubBlockKey, GetLand, SetLand, GetExteriorWaterHeight, GetCantWaitHere: CRASHLOGGER_PDB(59818@2026.10.24)
// GetGroupSubBlockKey: SYMBOLS(fo4-pdb)
// GetGroupBlockKey: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Flag, kIsInteriorCell, kHasWater, IsInteriorCell, GetCoordinates, EXTERIOR_DATA, INTERIOR_DATA, exterior, cellX, cellY, maxHeightData, lodVisData, worldX, worldY, landHideFlags, BGSTerrainVisibilityData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellX, cellY: OBSERVED; the draft of the block key unit called this pair CellCoordinates
// GetFogPower, ReplaceNavMeshArray, StoreWaterHeight, SetLandHidden, GetHeightSteps, Function2c0280, ContainsWater, FormatDebugName, EnsureLoaded: GUESS(low)
// MaxHeightGrid, floorHeight, steps, land, newArray, newLevel, a_quadrant, a_hidden, output, DebugText: GUESS(low)
// ReferenceSet::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceSet, ReferenceCount, Entry, value, capacity, freeCount, lastFree, sentinel, entries, unk00, unk08, unk20, unk047, unk07C: GUESS(low); the table fields follow TESObjectCELL_2d6dc0.h
// BSSpinLock, BSTArray, NiPointer, ExtraDataList: from the included headers, labelled there
// UpdateGrassFade, ClearGrassFade, FinishAttach, GetFormDetailedString: CRASHLOGGER_PDB(59818@2026.10.24)
// CellState, kAttached, kCanTravelFromHere, cellState, references, extraList, cellData, exterior, cellLand, waterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kAttaching, kLoadedState, IsReadyToFinish2c52d0, attach, IsVisible, GetCellX, GetCellY, grid, kPersistentFlag, GetPersistentBit, kNoWaitFlag, Function2c4a60: GUESS(low)
// TESObjectCELL::iHoursToRespawnCell, TESObjectCELL::iHoursToRespawnCellCleared: SYMBOLS(tesv-2013-map)
// isCellReset: CRASHLOGGER_PDB(59818@2026.10.24); the function name only
// TESObjectCELL::isCellReset, a_currentHours, a_lastReset, a_cleared: GUESS(low); the owner follows the settings
// Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../extradata/ExtraDataList_2ff700.h"
#include "../forms/TESForm_154440.h"

class Setting;
class BGSLightingTemplate;
class BGSTerrainVisibilityData;
class NavMeshArray;
class TESObjectLAND;
struct DebugText;
struct INTERIOR_DATA;

class BGSWaterCollisionManager
{
public:
    class BGSWaterUpdateI;
};

class BGSLoadGameBuffer;
class BSPortalGraph;
class TESWorldSpace;
class TableStoreLeaf2bfca0;
class bhkWorld;
struct CellInfoNode;
struct CellInfoSeed;
struct DecalTarget;
struct RecordHeader2c4c60;

struct LOADED_CELL_DATA
{
    BSPortalGraph* portalGraph;  // 00
};

// Guess: the coarse height grid of an exterior cell, a floor height followed by one byte per square.
struct MaxHeightGrid
{
    float        floorHeight;         // 00
    std::uint8_t steps[0x20 * 0x20];  // 04
};
static_assert(offsetof(MaxHeightGrid, steps) == 0x4, "height steps offset");

struct EXTERIOR_DATA
{
    std::int32_t              cellX;          // 00
    std::int32_t              cellY;          // 04
    MaxHeightGrid*            maxHeightData;  // 08
    BGSTerrainVisibilityData* lodVisData;     // 10
    float                     worldX;         // 18
    float                     worldY;         // 1C
    std::uint8_t              landHideFlags;  // 20
};
static_assert(offsetof(EXTERIOR_DATA, maxHeightData) == 0x8, "maxHeightData offset");
static_assert(offsetof(EXTERIOR_DATA, landHideFlags) == 0x20, "landHideFlags offset");

union CellData
{
    INTERIOR_DATA* interior;
    EXTERIOR_DATA* exterior;
};
static_assert(sizeof(CellData) == 0x08, "CellData size");

// The cell owns a counted reference in each occupied entry of its scatter table.
struct ReferenceSet
{
    struct Entry
    {
        NiPointer<TESObjectREFR> value;
        Entry* next;
    };

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28

    // Occupied slots are the capacity less the free slots.
    inline std::uint32_t ReferenceCount() const { return capacity - freeCount; }
};
static_assert(sizeof(ReferenceSet::Entry) == 0x10, "ReferenceSet::Entry size");
static_assert(sizeof(ReferenceSet) == 0x30, "ReferenceSet size");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    ~TESObjectCELL() override;  // 00
    void ClearData() override;  // 05
    bool Load(TESFile* a_mod) override;  // 06
    TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) override;  // 09
    bool FindInFileFast(TESFile* a_mod) override;  // 0C
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;  // 12
    void InitItemImpl() override;  // 13
    void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) override;  // 16
    void SetAltered(bool a_set) override;  // 24
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30
    void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) override;  // 31
    const char* GetFormEditorID() const override;  // 32
    bool SetFormEditorID(const char* a_str) override;  // 33
    bool IsParentForm() override;  // 34
    bool IsFormTypeChild(FormType a_type) override;  // 36

    void InitializeAfterAllFormsAreReadFromFile_1402601A0();  // compared: 0x2b8e70
    void Function2b8ed0(BGSLoadGameBuffer* buffer);
    void Function2bf630(bool enabled);
    std::uintptr_t Function2bf710(std::uintptr_t a_arg);  // 0x2bf710
    void Function2bfd50(TableStoreLeaf2bfca0* leaf);
    void AddDecal(DecalTarget* a_target, void* a_data);
    // Reports whether a record belongs to the cell's child records.
    static bool Function2c4c60(const RecordHeader2c4c60* a_header);  // compared: 0x2c4c60
    BSPortalGraph* GetPortalGraph() const;
    void Function2caf00(BSPortalGraph* graph);
    void sub_1402800B0();  // compared: 0x2da320
    void FillInfo(void** a_out, const CellInfoSeed& a_seed);  // 0x2c36c0
    CellInfoNode* Function4494c0();  // 0x4494c0
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0

    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0,
        kHasWater = 1 << 1,
        kCanTravelFromHere = 1 << 2
    };

    enum CellState : std::uint8_t
    {
        kLoadedState = 4,
        kAttaching = 6,
        kAttached = 7
    };

    static constexpr std::uint32_t kPersistentFlag = 0x400;
    static constexpr std::uint32_t kNoWaitFlag = 1 << 19;

    // Whether the cell is attached or being attached.
    inline bool IsVisible() const { return cellState == kAttaching || cellState == kAttached; }

    // Keep the persistent bit in its original position.
    inline std::uint32_t GetPersistentBit() const { return formFlags & kPersistentFlag; }

    // Whether the cell is an interior.
    inline bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // Whether this cell carries water.
    inline bool ContainsWater() const { return (cellFlags & kHasWater) != 0; }

    // Returns the exterior data only for a cell on the world grid.
    inline EXTERIOR_DATA* GetCoordinates() { return IsInteriorCell() ? nullptr : cellData.exterior; }

    // Return the exterior column, or zero without a grid position.
    inline std::int32_t GetCellX() const
    {
        const EXTERIOR_DATA* grid = IsInteriorCell() ? nullptr : cellData.exterior;
        return grid ? grid->cellX : 0;
    }

    // Return the exterior row, or zero without a grid position.
    inline std::int32_t GetCellY() const
    {
        const EXTERIOR_DATA* grid = IsInteriorCell() ? nullptr : cellData.exterior;
        return grid ? grid->cellY : 0;
    }

    void GetCoordinates(std::int32_t& cellX, std::int32_t& cellY);
    void UpdateGrassFade();  // callee at 0x2cb300
    void ClearGrassFade();   // callee at 0x2cb4f0
    bool IsReadyToFinish2c52d0();
    void FinishAttach(bool attach);
    bool Function2c4a60();
    static bool isCellReset(std::uint32_t a_currentHours, std::uint32_t a_lastReset, bool a_cleared);

    std::uint32_t GetGroupBlockKey();     // compared: 0x2b9650
    std::uint32_t GetGroupSubBlockKey();  // compared: 0x2b96b0
    float GetFogPower() const;
    TESObjectLAND* GetLand();
    void SetLand(TESObjectLAND* land);
    void ReplaceNavMeshArray(NavMeshArray* newArray);
    float GetExteriorWaterHeight() const;  // compared: 0x2bee00
    void StoreWaterHeight(float newLevel);
    bool GetCantWaitHere() const;
    void SetLandHidden(std::int32_t a_quadrant, bool a_hidden);  // compared: 0x2bf840
    std::uint8_t* GetHeightSteps();                             // compared: 0x2cd0f0
    bool Function2c0280();                                     // compared: 0x2c0280
    void FormatDebugName(DebugText* output);
    void EnsureLoaded();

    BSSpinLock                  grassCreateLock;   // 030
    BSSpinLock                  grassTaskLock;     // 038
    std::uint16_t               cellFlags;         // 040
    std::uint16_t               cellGameFlags;     // 042
    std::uint8_t                cellState;         // 044
    bool                        autoWaterLoaded;   // 045
    bool                        cellDetached;      // 046
    std::uint8_t                unk047;            // 047, pad047 in the PDB
    ExtraDataList               extraList;         // 048
    CellData                    cellData;          // 068
    TESObjectLAND*              cellLand;          // 070
    float                       waterHeight;       // 078
    std::uint32_t               unk07C;            // 07C, undefined_7c in the PDB
    NavMeshArray*               navMeshes;         // 080
    ReferenceSet                references;        // 088
    TESForm*                    unk0B0;            // 0B8
    BSTArray<TESObjectREFR*>    objectList;        // 0C0
    BSTArray<void*>             unk0D0;            // 0D8
    BSTArray<BGSWaterCollisionManager::BGSWaterUpdateI*> waterObjects;      // 0F0
    BSTArray<void*>             unk100;            // 108
    BSSpinLock                  spinLock;          // 120
    TESWorldSpace*              worldSpace;        // 128
    LOADED_CELL_DATA*           loadedData;        // 130
    BGSLightingTemplate*        lightingTemplate;  // 138
    std::uint64_t               unk138;            // 140

protected:
    static Setting iHoursToRespawnCell;
    static Setting iHoursToRespawnCellCleared;
};
static_assert(offsetof(TESObjectCELL, formFlags) == 0x10, "TESObjectCELL::formFlags offset");
static_assert(offsetof(TESObjectCELL, formID) == 0x14, "TESObjectCELL::formID offset");
static_assert(offsetof(TESObjectCELL, grassCreateLock) == 0x030, "TESObjectCELL::grassCreateLock offset");
static_assert(offsetof(TESObjectCELL, grassTaskLock) == 0x038, "TESObjectCELL::grassTaskLock offset");
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x040, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellGameFlags) == 0x042, "TESObjectCELL::cellGameFlags offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x044, "TESObjectCELL::cellState offset");
static_assert(offsetof(TESObjectCELL, autoWaterLoaded) == 0x045, "TESObjectCELL::autoWaterLoaded offset");
static_assert(offsetof(TESObjectCELL, cellDetached) == 0x046, "TESObjectCELL::cellDetached offset");
static_assert(offsetof(TESObjectCELL, unk047) == 0x047, "TESObjectCELL::unk047 offset");
static_assert(offsetof(TESObjectCELL, extraList) == 0x048, "TESObjectCELL::extraList offset");
static_assert(offsetof(TESObjectCELL, cellData) == 0x068, "TESObjectCELL::cellData offset");
static_assert(offsetof(TESObjectCELL, cellLand) == 0x070, "TESObjectCELL::cellLand offset");
static_assert(offsetof(TESObjectCELL, waterHeight) == 0x078, "TESObjectCELL::waterHeight offset");
static_assert(offsetof(TESObjectCELL, unk07C) == 0x07C, "TESObjectCELL::unk07C offset");
static_assert(offsetof(TESObjectCELL, navMeshes) == 0x080, "TESObjectCELL::navMeshes offset");
static_assert(offsetof(TESObjectCELL, references) == 0x088, "TESObjectCELL::references offset");
static_assert(offsetof(TESObjectCELL, unk0B0) == 0x0B8, "TESObjectCELL::unk0B0 offset");
static_assert(offsetof(TESObjectCELL, objectList) == 0x0C0, "TESObjectCELL::objectList offset");
static_assert(offsetof(TESObjectCELL, unk0D0) == 0x0D8, "TESObjectCELL::unk0D0 offset");
static_assert(offsetof(TESObjectCELL, waterObjects) == 0x0F0, "TESObjectCELL::waterObjects offset");
static_assert(offsetof(TESObjectCELL, unk100) == 0x108, "TESObjectCELL::unk100 offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL::spinLock offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");
static_assert(offsetof(TESObjectCELL, lightingTemplate) == 0x138, "TESObjectCELL::lightingTemplate offset");
static_assert(offsetof(TESObjectCELL, unk138) == 0x140, "TESObjectCELL::unk138 offset");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL size");
