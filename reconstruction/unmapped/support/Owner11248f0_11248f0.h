// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_1124950.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11248f0, Function11248f0, a_unused0, a_unused1, a_job, a_openParts, openParts, FinishPart: GUESS(low); the owner is not identified
// Function1124950, CounterOwner1124950, kind, openParts: from unmapped/support/FreeFunction_1124950.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_1124950.h"

// Counts one part of a_job as done; when it was the last one, passes a_job on to Function1124950.
inline void FinishPart(CounterOwner1124950* a_job, std::int32_t* a_openParts)
{
    if (--*a_openParts == 0) {
        Function1124950(a_job);
    }
}

class Owner11248f0
{
public:
    // guess: called when a part of a job is done. Finishes that part for a job of kind 0 to 5 and does nothing for another
    // kind; returns 1 in every case.
    static std::int32_t Function11248f0(void* a_unused0, void* a_unused1, CounterOwner1124950* a_job);  // compared: 0x11248f0
};
