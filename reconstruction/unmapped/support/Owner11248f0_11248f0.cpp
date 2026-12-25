// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_1124950.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11248f0 Owner11248f0::Function11248f0
// Adapted bodies: none.
// CI hash: 0x11248f0 ?Function11248f0@Owner11248f0@@SAHPEAX0PEAUCounterOwner1124950@@@Z
#include "Owner11248f0_11248f0.h"

// guess: called when a part of a job is done. Finishes that part for a job of kind 0 to 5 and does nothing for another
// kind; returns 1 in every case.
std::int32_t Owner11248f0::Function11248f0(void* a_unused0, void* a_unused1, CounterOwner1124950* a_job)
{
    std::int32_t* openParts = a_job->openParts;
    // NOTE: original has a case of its own for every kind, although the six do the same; guess: each kind is a type of job.
    switch (a_job->kind) {
    case 0:
        FinishPart(a_job, openParts);
        break;
    case 1:
        FinishPart(a_job, openParts);
        break;
    case 2:
        FinishPart(a_job, openParts);
        break;
    case 3:
        FinishPart(a_job, openParts);
        break;
    case 4:
        FinishPart(a_job, openParts);
        break;
    case 5:
        FinishPart(a_job, openParts);
        break;
    }
    return 1;
}
