// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers; merged units of this project: skyrim_shared/forms/TESFileNumbers.h; the New Vegas sibling source through bscore/ByteOrder.h; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSRelationship: EXE_RTTI
// BGSRelationship::Load, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::assocType, TESNPC, BGSAssociationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RelationshipRecord, SwapBytes, ReadRecord, levelAndFlags, a_record, a_file, a_id, a_mod: GUESS(low)
// GetChunkSize, GetCurrentSubRecordType, GetFormType, IsBigEndian, ReadData, SeekNextSubrecord, TESFile, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there; AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there; ByteOrder: from bscore/ByteOrder.h, labelled there; TESForm: from skyrim_shared/forms/TESForm_262b20.h, labelled there; FormIDStorage: from skyrim_shared/forms/FormIDStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSAssociationType;
class TESNPC;

// The numbers of the DATA subrecord of a relationship, as the file stores them.
struct RelationshipRecord
{
    // Turns every number around.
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
