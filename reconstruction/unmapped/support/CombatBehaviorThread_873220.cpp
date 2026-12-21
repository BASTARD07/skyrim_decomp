// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x873220 CombatBehaviorThread::Unsuspend
// Adapted bodies: none
#include "CombatBehaviorThread_873220.h"

// Clear the suspended flag, unsuspend child threads recursively, and reschedule if active.
void CombatBehaviorThread::Unsuspend()
{
    if (parent160 != nullptr && TestBit_873220(parent160->flags150, 1u)) {
        return;
    }
    flags150 &= ~2u;
    for (uint32_t i = 0; i < count190; ++i) {
        CombatBehaviorThread** children = (capacity168 < 0) ? inlineBuf170 : heapBuf170;
        children[i]->Unsuspend();
    }
    if (!TestBit_873220(flags150, 0u)) {
        ScheduleThread_86e1c0(owner158, this);
    }
}
