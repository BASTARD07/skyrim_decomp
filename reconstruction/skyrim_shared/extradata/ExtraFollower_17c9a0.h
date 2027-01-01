// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFollower: EXE_RTTI
// ExtraFollower::~ExtraFollower: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFollower::followers: GUESS(low) STANDIN
// ExtraFollower::FollowerInfo: CRASHLOGGER_PDB(59818@2026.10.24); array element type
// BSTArray, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTArray.h
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#pragma once

#include "../../bscore/BSTArray.h"
#include "BSExtraData_185420.h"

#include <cstddef>
#include <cstdint>

class ExtraFollower : public BSExtraData
{
public:
    struct FollowerInfo;

    ExtraFollower();

    BSTArray<FollowerInfo> followers;
};
static_assert(sizeof(ExtraFollower) == 0x28, "ExtraFollower size");
