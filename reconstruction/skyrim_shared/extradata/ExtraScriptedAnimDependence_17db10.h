// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraScriptedAnimDependence: EXE_RTTI
// ExtraScriptedAnimDependence::~ExtraScriptedAnimDependence: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraScriptedAnimDependence::dependentManagers: GUESS(low) STANDIN
// BSTTuple, BSPointerHandle, TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); array element type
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
template <class T, class U>
struct BSTTuple;

class ExtraScriptedAnimDependence : public BSExtraData
{
public:
    ExtraScriptedAnimDependence();

    BSTArray<BSTTuple<BSPointerHandle<TESObjectREFR>, unsigned int>> dependentManagers;
};
static_assert(sizeof(ExtraScriptedAnimDependence) == 0x28, "ExtraScriptedAnimDependence size");
