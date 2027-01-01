// Source exposure: mixed (community declarations; symbol names of sibling builds; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations; the steps of the function follow the sibling named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraProcessMiddleLow, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kProcessMiddleLowType: GUESS(low); the community headers list the type as kProcessMiddleLow
// MoveToMiddleLowVisitor, kProcessLevelMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"

// The allocation context for the work on process levels.
constexpr std::uint32_t kProcessLevelMemoryContext = 0x61;

// The type number of ExtraProcessMiddleLow.
constexpr std::uint32_t kProcessMiddleLowType = 9;

// Counts who wants the actors of a cell to stay at the middle low process level.
class ExtraProcessMiddleLow : public BSExtraData
{
public:
    ExtraProcessMiddleLow() : refCount(0) {}
    ~ExtraProcessMiddleLow() override;             // 00
    std::uint32_t GetType() const override;        // 01

    std::uint32_t refCount;  // 10
};
static_assert(sizeof(ExtraProcessMiddleLow) == 0x18, "ExtraProcessMiddleLow size");

// Lets each reference of a cell go to the middle low process level; only actors do something then.
class MoveToMiddleLowVisitor
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref) {
            a_ref->TryMoveToMiddleLow();
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

// noinline: own body at 0x2cbef0, compared in skyrim_shared/world/TESObjectCELL.cpp; the image calls it out of line from SetLowestProcessToMiddleLow
__declspec(noinline) inline void TESObjectCELL::ExitReferenceListLock()
{
    spinLock.Unlock();
}
