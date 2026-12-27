// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers; gamebryo/nimain/NiPoint3_2dfa60.h, bscore/BSSimpleList_2e6870.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_180a90.h, skyrim/controls/TESDataHandler.h, TESWorldSpace_1bbc80.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; sizes and offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ~TESRegion from fnv_decomp (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregion.cpp:219
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_a_o2.cpp:872 (TESRegion::~TESRegion, an unnamed function there; read after drafting, nothing was taken from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_7_o2.cpp:191 resembles TESRegion::IsBorderRegion (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESRegion, TESRegion::ClearData, TESRegion::Load, TESRegion::InitItemImpl, TESRegion::Validate, a_mod, dataList, pointLists, worldSpace, currentWeather, emittanceColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataManager::LoadRegionData, a_region: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionPointList::SetCount, TESRegionPointList::ValidateOutline, TESRegion::IsBorderRegion, TESRegion::NotifyWorldSpace, kBorderRegionBit, a_pointCount: GUESS(low)
// TESRegionPointList::LoadPoints: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRegionPointList::TESRegionPointList: GUESS(low)
// a_ownsPointMemory, a_rebuild, a_size, worldSpaceID, Slot*: GUESS(low)
// TESForm, FormID, FormType, Region, PrepareLoad, SetInitialized, SetFormEditorID, LoadScriptData, LoadObjectBound, TESFile, GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, isBigEndian: from skyrim_shared/forms/TESForm_180a90.h and skyrim_shared/forms/TESFile_262b20.h, labelled there
// TESDataHandler, TESWorldSpace, loadingFiles, regionDataManager, Function30dc50: from skyrim/controls/TESDataHandler.h and TESWorldSpace_1bbc80.h, labelled there
// BSSimpleList, AddTail, GetItem, IsEmpty, RemoveHead, item, next, NiPoint2, ByteOrder, Swap: from bscore/BSSimpleList_2e6870.h, gamebryo/nimain/NiPoint3_2dfa60.h and bscore/ByteOrder.h, labelled there
// a_item, type, chunk, context, buffer, editorID, worldID, node: GUESS(low)
// TESRegionDataList, TESRegionPointList, TESWeather, NiColor, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// regionDataList, lastScaleResult, ownsPointMemory, minimums, maximums, distanceInsideAtMax, count, TESRegionData, TESRegionPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk4C, TESRegionPointList::Clear: GUESS(low)
// TESRegionScaleResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ScaleResult of TESRegionPointList there
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../bscore/BSSimpleList_2e6870.h"
#include "../../skyrim/controls/TESDataHandler.h"
#include "../forms/TESFile_262b20.h"
#include "../forms/TESForm_180a90.h"
#include "TESWorldSpace_1bbc80.h"

class TESRegionData;

// The region's data entries.
struct TESRegionDataList
{
    ~TESRegionDataList();  // callee at 0x250e80

    BSSimpleList<TESRegionData*> regionDataList;  // 00
    bool                         unk10;           // 10
};
static_assert(sizeof(TESRegionDataList) == 0x18, "TESRegionDataList size");

struct TESRegionPoint;
struct TESRegionScaleResult;

// One outline of the region.
class TESRegionPointList : public BSSimpleList<TESRegionPoint*>
{
public:
    explicit TESRegionPointList(bool a_ownsPointMemory);  // callee at 0x2599b0
    ~TESRegionPointList();                                // callee at 0x2599f0

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    void LoadPoints(TESFile* a_mod);        // callee at 0x259ae0
    void SetCount(std::uint32_t a_pointCount);   // callee at 0x259d50
    bool ValidateOutline(bool a_rebuild);   // callee at 0x25ab40
    void Clear();           // the same steps as the function at 0x25a220

    TESRegionScaleResult* lastScaleResult;  // 10
    bool          ownsPointMemory;      // 18
    NiPoint2      minimums;             // 1C
    NiPoint2      maximums;             // 24
    std::uint32_t distanceInsideAtMax;  // 2C
    std::uint32_t count;                // 30
};
static_assert(sizeof(TESRegionPointList) == 0x38, "TESRegionPointList size");

class TESWeather;

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class TESRegion;

// Partial view: the slots before the loader only stand in place, without their names.
class TESRegionDataManager
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual bool LoadRegionData(TESFile* a_mod, TESRegion* a_region);  // 09
};

class TESRegion : public TESForm
{
public:
    static constexpr std::uint32_t kBorderRegionBit = 6;

    ~TESRegion() override;              // 00, deleting destructor compared: 0x24fc50
    void ClearData() override;          // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x24f1a0
    void InitItemImpl() override;       // 13
    virtual bool Validate();            // 3B

    // Whether the region is the border of its world space (a guess).
    bool IsBorderRegion() const { return ((formFlags >> kBorderRegionBit) & 1) != 0; }

    // Tells the region's world space that it has a border region, so that the world knows of its border whenever a region gets its
    // world space. While files are loaded it is not told, since the member may still be a form ID.
    void NotifyWorldSpace()
    {
        if (worldSpace && IsBorderRegion() && !dataHandler->loadingFiles) {
            worldSpace->Function30dc50(true);
        }
    }

    TESRegionDataList*                 dataList;        // 20
    BSSimpleList<TESRegionPointList*>* pointLists;      // 28
    union
    {
        TESWorldSpace* worldSpace;
        std::uintptr_t worldSpaceID;  // the form ID of the world space until the forms are linked
    };                                                  // 30
    TESWeather*                        currentWeather;  // 38
    NiColor                            emittanceColor;  // 40
    std::uint32_t                      unk4C;           // 4C
};
static_assert(offsetof(TESRegion, dataList) == 0x20, "dataList offset");
static_assert(sizeof(TESRegion) == 0x50, "TESRegion size");
