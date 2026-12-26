// Source exposure: mixed (names and declarations from the sibling decompilation; CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbStateMachine::initTransitionIntervals.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf83e0 hkbStateMachine::initTransitionIntervals
// CI hash: 0xaf83e0 ?initTransitionIntervals@hkbStateMachine@@QEAAXPEBVTransitionInfoArray@1@AEAU?$hkArray@E@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_f_o2.cpp:224
// Adapted bodies: hkbStateMachine::initTransitionIntervals, from src/f4staging/f4blk_141890000_f_o2.cpp (0x14189f530) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: hkbStateMachine_adf9e0.h.
#include "hkbStateMachine_adf9e0.h"

// Marks for each transition whether its trigger and its initiate interval are already open: without an entering event and either with an
// exit event or with a start time that is not later than zero.
void hkbStateMachine::initTransitionIntervals(const TransitionInfoArray* a_transitions, hkArray<std::uint8_t>& a_flags)
{
    if (!a_transitions) {
        return;
    }
    const int count = a_transitions->transitions._size;
    for (int i = 0; i < count; ++i) {
        const std::uint16_t entryFlags = a_transitions->transitions._data[i].flags;
        const TransitionInfo& entry = a_transitions->transitions._data[i];
        std::uint8_t active = 0;
        if (entryFlags & 2) {
            if (entry.initiateInterval.enterEventId == -1) {
                if (entry.initiateInterval.exitEventId != -1) {
                    active |= 2;
                } else if (entry.initiateInterval.enterTime <= 0.0f) {
                    active |= 2;
                }
            }
        }
        if (entryFlags & 1) {
            // NOTE: original clears this bit although nothing has set it before.
            active &= ~1;
            if (entry.triggerInterval.enterEventId == -1) {
                if (entry.triggerInterval.exitEventId != -1) {
                    active |= 1;
                } else if (entry.triggerInterval.enterTime <= 0.0f) {
                    active |= 1;
                }
            }
        }
        a_flags._data[i] = active;
    }
}
