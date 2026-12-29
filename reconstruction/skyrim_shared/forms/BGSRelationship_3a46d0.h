// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; merged units of this project: skyrim_shared/forms/TESFileNumbers.h; the New Vegas sibling source through bscore/ByteOrder.h; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSRelationship: EXE_RTTI
// BGSRelationship::Load, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::assocType, TESNPC, BGSAssociationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RelationshipRecord, SwapBytes, ReadRecord, FormPointer, levelAndFlags, a_record, a_file, a_id: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSAssociationType;
class TESNPC;

// The numbers of the DATA subrecord of a relationship, as the file stores them.
struct RelationshipRecord
{
    void SwapBytes()
    {
        ByteOrder::Swap(npc1);
        ByteOrder::Swap(npc2);
        ByteOrder::Swap(levelAndFlags);
        ByteOrder::Swap(assocType);
    }

    std::uint32_t npc1;           // 00
    std::uint32_t npc2;           // 04
    std::uint32_t levelAndFlags;  // 08
    std::uint32_t assocType;      // 0C
};
static_assert(sizeof(RelationshipRecord) == 0x10, "RelationshipRecord size");

// Reads the record. A chunk that is too short leaves some numbers as they were; turning them around
// first lets the second time undo it.
inline void ReadRecord(TESFile* a_file, RelationshipRecord& a_record)
{
    if (a_file->IsBigEndian() && a_file->GetChunkSize() < sizeof(a_record)) {
        a_record.SwapBytes();
    }
    a_file->ReadData(&a_record, sizeof(a_record));
    if (a_file->IsBigEndian()) {
        a_record.SwapBytes();
    }
}

// Puts the number of a form where the pointer to the form goes; it waits there until the forms are linked.
template <class T>
inline T* FormPointer(std::uint32_t a_id)
{
    return reinterpret_cast<T*>(static_cast<std::uintptr_t>(a_id));
}

class BGSRelationship : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3a46d0

    TESNPC*             npc1;           // 20
    TESNPC*             npc2;           // 28
    BGSAssociationType* assocType;      // 30
    std::uint32_t       levelAndFlags;  // 38
};
static_assert(offsetof(BGSRelationship, levelAndFlags) == 0x38, "BGSRelationship::levelAndFlags offset");
