// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLargeRefOwnerCells, ExtraLargeRefOwnerCells::~ExtraLargeRefOwnerCells, ::ownerCells, ::unk28, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size, BSExtraData, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#pragma once

#include "../../bscore/BSTArray.h"
#include "BSExtraData_185420.h"

#include <cstdint>
#include <cstddef>

class TESForm;

class ExtraLargeRefOwnerCells : public BSExtraData
{
public:
    ExtraLargeRefOwnerCells();

    BSTArray<TESForm*> ownerCells;  // 10
    std::uint64_t unk28;            // 28
};
static_assert(sizeof(ExtraLargeRefOwnerCells) == 0x30, "ExtraLargeRefOwnerCells size");
