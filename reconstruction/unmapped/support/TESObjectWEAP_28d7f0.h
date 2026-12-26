// Source exposure: mixed (community headers; this project's unit for 0x262530; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP_28d7f0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of TESObjectWEAP
// impactDataSet, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHasScope, unk008, unk0AF, scope, unk0D0: GUESS(low)
// TESModel, BGSPreloadable, QueueModelsImpl, BSAutoQueuedResourceCollection, TESModelDB, TESQueuedHandles, QueuedFile, BGSImpactDataSet, AddRequest, BSModelDB, DBTraits, ArgsType, arQueued, aePriority, apParent: from the included headers, labelled there
#pragma once

#include "skyrim_shared/forms/BGSHazard_262530.h"

#include <cstddef>
#include <cstdint>

// The same class as the merged TESObjectWEAP; this view has the members that the function reads at their offsets.
class TESObjectWEAP_28d7f0 : public BGSPreloadable
{
public:
    // guess: the weapon has a second model that is shown while the player aims.
    static constexpr std::uint8_t kHasScope = 0x04;

    void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) override;  // 04, compared: 0x28d7f0

    std::uint8_t      unk008[0xA6];   // 008
    std::uint8_t      flags;          // 0AE
    std::uint8_t      unk0AF[0x19];   // 0AF
    TESModel*         scope;          // 0C8; the first part of a small structure
    std::uint64_t     unk0D0[7];      // 0D0
    BGSImpactDataSet* impactDataSet;  // 108
};
static_assert(offsetof(TESObjectWEAP_28d7f0, flags) == 0xAE, "flags offset");
static_assert(offsetof(TESObjectWEAP_28d7f0, scope) == 0xC8, "scope offset");
static_assert(offsetof(TESObjectWEAP_28d7f0, impactDataSet) == 0x108, "impactDataSet offset");
