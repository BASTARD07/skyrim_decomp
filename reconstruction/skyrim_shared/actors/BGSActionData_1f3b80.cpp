// Source exposure: mixed (the pinned image listing; community declarations; through the included headers also sibling sources, permitted sibling game code and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the layout of the sequencer is a declaration from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f3b80 BGSActionData_1f3b80::Function1f3b80
// CI hash: 0x1f3b80 ?Function1f3b80@BGSActionData_1f3b80@@QEAA_NXZ
// HasSequence, a_output, sequencer, kPrefixLength, kNone, kQueued, kPrefixed: GUESS(low)
// Adapted bodies: none known
#include "BGSActionData_1f3b80.h"

#include <cstring>

namespace
{
    constexpr std::size_t kPrefixLength = 3;  // the length of the text at 0x17fc0f8

    // guess: the values of ActionOutput::result that this function gives.
    constexpr std::int32_t kNone = 0;
    constexpr std::int32_t kQueued = 1;
    constexpr std::int32_t kPrefixed = 2;
}

// Whether there is an idle to play. A pointer: with a reference the bytes differ.
inline bool HasSequence(const ActionOutput* a_output)
{
    return a_output->sequence != nullptr;
}

// Queues a copy of the action under its event. An event that begins with the prefix is not queued, but still counts as done.
// False without an idle, or without a sequencer.
bool BGSActionData_1f3b80::Function1f3b80()
{
    result = kNone;
    if (HasSequence(this)) {
        if (_strnicmp(animEvent.data, g_prefix1f3e80, kPrefixLength) == 0) {
            result = kPrefixed;
        } else if (BGSAnimationSequencer* const sequencer = GetSourceSequencer()) {
            result = kQueued;
            sequencer->Add(this);
        }
    }
    return result > kNone;
}
