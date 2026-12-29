// Source exposure: mixed (the pinned image listing; community declarations; through the included headers also sibling sources, permitted sibling game code and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the layout of the sequencer is a declaration from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAnimationSequencer, numSequences, actions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAnimationSequencer is declared again because the merged skyrim_shared/extradata/ExtraAnimationSequencer_189260.h gives it only a size and a destructor
// BGSAnimationSequencer::Add, unk04, a_action, previous: GUESS(low)
// BGSActionData_1f3b80, Function1f3b80: STANDIN GUESS(low); a view that adds the compared function, which the merged BGSActionData does not declare
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3dad50.h"
#include "skyrim_shared/actors/BGSActionData_240770.h"
#include "unmapped/support/Unit1f3e80.h"

// The actions that wait for their animation events.
class BGSAnimationSequencer
{
public:
    // Files a copy of a_action under its event and counts it. The count goes up even when the event already had an action.
    // Calls SetAtImpl itself, because SetAt takes its arguments by value and the bytes do not fit that.
    // guess: the merged Obj1f3e30::Function1f3e30 is this function out of line.
    void Add(const BGSActionData* a_action)
    {
        NoOpPreviousValueFunctor previous;
        actions.SetAtImpl(a_action->animEvent, a_action->Clone(), previous);
        ++numSequences;
    }

    std::uint32_t                             numSequences;  // 00
    std::uint32_t                             unk04;         // 04
    BSTHashMap<BSFixedString, BGSActionData*> actions;       // 08
};
static_assert(offsetof(BGSAnimationSequencer, actions) == 0x08, "BGSAnimationSequencer::actions offset");
static_assert(sizeof(BGSAnimationSequencer) == 0x38, "BGSAnimationSequencer size");

// An action with the function that queues it.
class BGSActionData_1f3b80 : public BGSActionData
{
public:
    bool Function1f3b80();  // compared: 0x1f3b80
};
static_assert(sizeof(BGSActionData_1f3b80) == 0x60, "BGSActionData_1f3b80 size");
