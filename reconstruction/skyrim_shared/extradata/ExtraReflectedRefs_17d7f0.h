// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraReflectedRefs: EXE_RTTI
// ExtraReflectedRefs::~ExtraReflectedRefs: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraReflectedRefs::refs: GUESS(low) STANDIN
// BSPointerHandle, TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); array element type
// BSTArray, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTArray.h
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#pragma once

#include "../../bscore/BSTArray.h"
#include "BSExtraData_185420.h"

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
template <class T>
class BSPointerHandle;

class ExtraReflectedRefs : public BSExtraData
{
public:
    ExtraReflectedRefs();

    BSTArray<BSPointerHandle<TESObjectREFR>> refs;
};
static_assert(sizeof(ExtraReflectedRefs) == 0x28, "ExtraReflectedRefs size");
