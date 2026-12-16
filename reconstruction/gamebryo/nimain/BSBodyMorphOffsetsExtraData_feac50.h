// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x438ea0 (reconstruction/skyrim_shared/facegen/BSFaceGenBaseMorphExtraData_438ea0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBodyMorphOffsetsExtraData, NiExtraData: EXE_RTTI
// BSBodyMorphOffsetsExtraData::~BSBodyMorphOffsetsExtraData, BSBodyMorphOffsetsExtraData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, Deallocate, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// ReleaseBlock, a_block, unk18, offsets: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"
#include "bscore/MemoryManager.h"

// Returns a block to the engine heap.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

class NiExtraData : public NiObject
{
public:
    ~NiExtraData() override;

    const char* name;  // 10
};

class BSBodyMorphOffsetsExtraData : public NiExtraData
{
public:
    ~BSBodyMorphOffsetsExtraData() override;  // the deleting form is 0xfeaeb0

    std::uint64_t unk18;    // 18
    void*         offsets;  // 20
};
static_assert(sizeof(BSBodyMorphOffsetsExtraData) == 0x28, "the size the deleting destructor frees");
