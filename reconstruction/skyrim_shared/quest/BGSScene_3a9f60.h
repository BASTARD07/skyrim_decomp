// Source exposure: mixed (community declarations; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// BGSScene, BGSScene::actors, BGSScene::parentQuest, TESQuest, TESQuest::CreateRefHandleByAliasID, a_aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArray::size, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScene::unk00, BGSScene::unk50, BGSScene::Function3a9f60, BGSScene::kNoAlias, a_ref: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSTArrayHeapAllocator::data, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); accessor names in the draft
// Adapted bodies: none in this file. The array accessors are defined in bscore/BSTArray_3def40.h.
// BGSStoryManagerTreeForm: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); primary base of TESQuest as in skyrim_shared/quest/CanActorsRunSceneFunctor_3a9a00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3def40.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../refs/TESObjectREFR_2e6f30.h"
#include "BGSStoryManagerTreeForm.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);
};

class BGSScene
{
public:
    // The value returned when no actor alias of the scene holds the reference.
    static constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

    std::uint32_t Function3a9f60(const TESObjectREFR* a_ref) const;

    std::uint8_t            unk00[0x38];  // 00
    BSTArray<std::uint32_t> actors;       // 38
    std::uint8_t            unk50[0x48];  // 50
    TESQuest*               parentQuest;  // 98
};
static_assert(offsetof(BGSScene, actors) == 0x38, "BGSScene actors offset");
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene parentQuest offset");
