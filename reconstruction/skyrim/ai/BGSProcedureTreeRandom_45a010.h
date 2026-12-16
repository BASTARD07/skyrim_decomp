// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeRandom, IProcedureTreeItem: EXE_RTTI; the template arguments in the type descriptors of the creators whose vftables hold the function
// BGSProcedureTreeBranch: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base whose constructor is called, with the 0x30-byte size of the community header
// unk08, unk30, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSTDerivedCreator.h"

#include <cstddef>
#include <cstdint>

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();
};

class BGSProcedureTreeBranch : public IProcedureTreeItem
{
public:
    BGSProcedureTreeBranch();  // callee at 0x456a90

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(BGSProcedureTreeBranch) == 0x30, "BGSProcedureTreeBranch size");

class BGSProcedureTreeRandom : public BGSProcedureTreeBranch
{
public:
    BGSProcedureTreeRandom() : unk30(1) {}

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk30;  // 30
};
static_assert(sizeof(BGSProcedureTreeRandom) == 0x38, "the allocation size the creator requests");
