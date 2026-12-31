// Source exposure: mixed (community declarations; CrashLogger PDB names; names from the public Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check; not opened for this file; CC0-1.0)
// Adapted bodies: BGSLargeRefData::Function290f90 from the merged unmapped/support/Owner290f90.cpp; BSSpinLockGuard::BSSpinLockGuard from the merged bscore/BSSpinLockGuard_199fa0.cpp, which follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:441 (names of the large reference data; no body was taken)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018b9d0.cpp:12 (names of the unloaded reference record)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140369f00.cpp:77 (the name of the slot)
// QueuedPromoteLargeReferencesTask, QueuedPromoteReferencesTask, IOTask, BSTask: STANDIN EXE_RTTI; partial views, declared again because the headers of the merged tasks bring handle and array classes that cannot stand beside the ones used here
// iRefID, iParentSpaceID, UnloadedRefData::uiCellKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged QueuedPromoteLocationReferencesTask_29cf70.h
// RefDataArray, pOwner: GUESS(low); as in the merged QueuedPromoteLocationReferencesTask_29cf70.h
// BGSLargeRefData, CellPromoteTaskMap: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view; the merged Owner290f90 is the same object under a placeholder name and hides the task map
// TESObjectCELL, IsInteriorCell, kIsInteriorCell, TESWorldSpace, TESObjectREFR, TES, ExtraDataList, ExtraLargeRefOwnerCells, worldSpace, parentCell, extraList, largeRefData, GetByType, a_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSExtraData, TESFullName: from the included headers, labelled there
// BSSpinLockGuard::BSSpinLockGuard, a_lock, _lock: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// GetWorldSpaceOfExteriorCell: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetSkyCell, cellFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// PostProcess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddToSkyCell: the name the merged skyrim_shared/world/TESWorldSpace_311270.cpp gives 0x311270
// AddLargeRefOwnerCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsscript/Actor_6c5220.h
// Function290f90, Function290e50, Function2951b0, GetUnk28: GUESS(low); as in the merged units of these addresses
// PromoteTaskMap2951b0, capacity, freeCount, lastFree, sentinel, entries, cellTimers, lock, QueuedPromoteLargeReferencesTask::uiCellKey: GUESS(low)
// GetExteriorWorldSpace, IsDisabledOrDeleted, kDisabledOrDeleted, kLargeRefContext, g_tes32303b8: GUESS(low)
// data, presence, a_ref, a_cell, a_value, a_key, unk*, Slot*: GUESS(low)
// UnloadedRefData, PromotedRefsArray: GUESS(medium); names of momusdigital/f4_decomp@ac7151ed (CC0-1.0), the first from the file cited above; the guess is that they belong here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/extradata/BSExtraData.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "unmapped/support/Owner290f90.h"

class TESWorldSpace;

// Takes the lock for the scope of the guard. Its body stands here as BSSpinLock::Lock does in the merged AnimationFileManagerSingleton_be79c0.h.
// noexcept: the included header declares it so; this body only takes a spin lock and cannot throw
// noinline: own body at 0x199fa0, compared in bscore/BSSpinLockGuard_199fa0.cpp; the image calls that body here instead of taking the lock in place
__declspec(noinline) inline BSSpinLockGuard::BSSpinLockGuard(BSSpinLock& a_lock) noexcept :
    _lock(&a_lock)
{
    _lock->Lock();
}

// A cell of the world. Partial view: its flags and the world space it lies in.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // The world space of an exterior cell; an interior has none.
    TESWorldSpace* GetExteriorWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }

    TESWorldSpace* GetWorldSpaceOfExteriorCell();  // callee at 0x294230

    std::uint64_t  unk30[2];      // 030
    std::uint16_t  cellFlags;     // 040
    std::uint64_t  unk48[28];     // 048
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

// The cells that own a large reference. Partial view: its members are left out.
class ExtraLargeRefOwnerCells : public BSExtraData
{
public:
    std::uint32_t GetUnk28();  // callee at 0x294130
};

// What a reference knows beyond its fixed members.
class ExtraDataList
{
public:
    ExtraLargeRefOwnerCells* GetByType(std::uint32_t a_type);                                // callee at 0x17e840
    void                     AddLargeRefOwnerCell(TESObjectCELL* a_cell, std::uint32_t a_value);  // callee at 0x1631a0

    void*         data;      // 00
    void*         presence;  // 08
    std::uint64_t unk10;     // 10
};

// Partial view of a placed object: the bases after the handle target are part of unk30.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint32_t kDisabledOrDeleted = (1 << 11) | (1 << 5);

    // Whether the reference is switched off or marked as deleted.
    bool IsDisabledOrDeleted() const { return (formFlags & kDisabledOrDeleted) != 0; }

    bool Function290e50() const;  // callee at 0x290e50

    std::uint64_t  unk30[6];    // 30
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68
    ExtraDataList  extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// The tasks that promote large references, by the key of their cell. Partial view.
class PromoteTaskMap2951b0
{
public:
    void Function2951b0(const std::uint32_t& a_key);  // callee at 0x2951b0

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(PromoteTaskMap2951b0) == 0x30, "PromoteTaskMap2951b0 size");

// The large references of a world space.
class BGSLargeRefData
{
public:
    // Takes a reference off the count of its cell; the last one starts the time after which the cell may go.
    void Function290f90(TESObjectREFR* a_ref)
    {
        constexpr std::uint32_t kLargeRefOwnerCells = 0xA5;
        constexpr std::uint32_t kNoCount = 0xFFFFFFFF;
        constexpr float         kMilliseconds = 1000.0f;

        if (a_ref && g_gridSize207b628 > g_gridSize2079eb0) {
            ExtraLargeRefOwnerCells* const extra = a_ref->extraList.GetByType(kLargeRefOwnerCells);
            if (extra) {
                BSSpinLockGuard guard(lock);
                Value293460     value;
                if (FindValue(cellTimers, extra->GetUnk28(), value) && value.unk04 != kNoCount) {
                    --value.unk04;
                    if (value.unk04 == 0) {
                        value.unk00 = static_cast<std::uint32_t>(g_resetDelay20d666c * kMilliseconds) + g_counterValue3275610;
                        value.unk04 = kNoCount;
                    }
                    bool replaced;
                    cellTimers.Function293460(extra->GetUnk28(), value, &replaced);
                }
            }
        }
    }

    std::uint64_t        unk00[18];           // 00
    BSSpinLock           lock;                // 90
    PromoteTaskMap2951b0 CellPromoteTaskMap;  // 98
    std::uint64_t        unkC8;               // C8
    Obj293460            cellTimers;          // D0
};
static_assert(offsetof(BGSLargeRefData, lock) == 0x90, "BGSLargeRefData::lock offset");
static_assert(offsetof(BGSLargeRefData, CellPromoteTaskMap) == 0x98, "BGSLargeRefData::CellPromoteTaskMap offset");
static_assert(offsetof(BGSLargeRefData, cellTimers) == 0xD0, "BGSLargeRefData::cellTimers offset");

// Partial view of a world space.
class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* GetSkyCell();                          // callee at 0x311640
    void           AddToSkyCell(TESObjectREFR* a_ref);    // callee at 0x311270

    std::uint64_t   unk020[70];    // 020
    BGSLargeRefData largeRefData;  // 250
};
static_assert(offsetof(TESWorldSpace, largeRefData) == 0x250, "TESWorldSpace::largeRefData offset");

// The loaded world. Partial view.
class TES
{
public:
    std::uint64_t  unk000[41];  // 000
    TESWorldSpace* worldSpace;  // 148
};
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");

extern TES* g_tes32303b8;  // data at 0x32303b8

// A counted task.
class BSTask
{
public:
    virtual ~BSTask();      // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04

    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
};

class IOTask : public BSTask
{
public:
    virtual void Slot05();   // 05
    virtual void PostProcess();  // 06
    virtual void Slot07();   // 07
    virtual void Slot08();   // 08
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// A reference that is not in memory: its form, the space it is in, and the cell.
struct UnloadedRefData
{
    std::uint32_t iRefID;          // 00
    std::uint32_t iParentSpaceID;  // 04
    std::uint32_t uiCellKey;       // 08
};

// Loads a set of references and keeps them loaded.
class QueuedPromoteReferencesTask : public IOTask
{
public:
    BSTArray<UnloadedRefData, BSTArrayHeapAllocator> RefDataArray;       // 18
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> PromotedRefsArray;  // 30
    TESForm*                                         pOwner;             // 48
};
static_assert(offsetof(QueuedPromoteReferencesTask, PromotedRefsArray) == 0x30, "PromotedRefsArray offset");

// Loads the large references that reach into a cell.
class QueuedPromoteLargeReferencesTask : public QueuedPromoteReferencesTask
{
public:
    void PostProcess() override;  // 06, compared: 0x2942a0

    std::uint32_t uiCellKey;  // 50
};
static_assert(offsetof(QueuedPromoteLargeReferencesTask, uiCellKey) == 0x50, "QueuedPromoteLargeReferencesTask::uiCellKey offset");
