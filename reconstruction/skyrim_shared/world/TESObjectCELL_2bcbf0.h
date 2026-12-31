// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; a shared header of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectLAND: EXE_RTTI
// TESObjectCELL::GetLand: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::IsInteriorCell, TESObjectCELL::cellFlags, TESObjectCELL::cellLand, TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::AttachToCell2ad240, HasFormFlagBit, flagWord, bitIndex, kLandMemoryContext2bcbf0, land, owner, unk2C: GUESS(low)
// TESChildCell, TESChildCell::GetSaveParentCell, TESObjectLAND::data, TESObjectLAND::parentCell, TESObjectLAND::loadedData, LoadedLandData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND, TESChildCell, QueuedFile, QueuedTextures, ParentCell: CRASHLOGGER_PDB(59818@2026.10.24); ParentCell is also called parentCell
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class QueuedFile;

class TESChildCell
{
public:
    virtual ~TESChildCell();                        // 00
    virtual TESObjectCELL* GetSaveParentCell() = 0;  // 01
};

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    TESObjectLAND();
    TESObjectCELL* GetSaveParentCell() override;  // 01

    // Allocated through the game's memory manager.
    static void* operator new(std::size_t size);

    // Links the new land record to the cell that owns it.
    void AttachToCell2ad240(TESObjectCELL* owner);

    struct LoadedLandData;

    std::uint32_t         data;            // 28
    std::uint32_t         unk2C;           // 2C
    TESObjectCELL*        parentCell;      // 30
    NiPointer<QueuedFile> QueuedTextures;  // 38
    LoadedLandData*       loadedData;      // 40
};
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "land parent offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "the size the allocation asks for");

// The memory context land records are made under.
constexpr std::uint32_t kLandMemoryContext2bcbf0 = 0x6C;

// A form flag test by bit index, the flag word taken by value.
inline bool HasFormFlagBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1) != 0;
}
