// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc7a60 QueuedFile::BeginProcessing
// Adapted bodies: none
#include "QueuedFile_fc7a60.h"
#include <intrin.h>

void QueuedFile::BeginProcessing()
{
    std::int32_t stateValue = static_cast<std::int32_t>(state);
    for (;;) {
        std::uint32_t expected;
        switch (stateValue) {
        case 0:
            expected = 0;
            break;
        case 1:
            expected = 1;
            break;
        default:
            return;
        }
        const std::uint32_t previous = static_cast<std::uint32_t>(
            // volatile: the interlocked compare-exchange takes a volatile long pointer
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&state), 2, static_cast<long>(expected)));
        if (previous == expected) {
            break;
        }
        stateValue = static_cast<std::int32_t>(previous);
    }
    DoOnQueueMe();
    state = 3;
    ProcessStateMachine();
}
