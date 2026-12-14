// Source exposure: mixed (published project source with community declarations, automated local analysis).
// Code origin: adapted from matched 0x8c5e40 (unmapped/support/Function_8c5e40), reusing its thread and entry types without initializing a payload.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside the project.
// StackAction8ba730, Run, Dispatch8ba730, a_thread, a_slot, entry: GUESS(low) STANDIN
// 0x8ba730 StackAction8ba730::Run
// CI hash: 0x8ba730 ?Run@StackAction8ba730@@QEBAXPEAUThread_8c5e40@@@Z
#include "StackAction8ba730.h"

// Request a stack entry, then pass the current stack address to the next operation.
void StackAction8ba730::Run(Thread_8c5e40* a_thread) const
{
    {
        StackEntry_8c5e40 entry;
        a_thread->Helper_55f110(&entry, 1);
    }
    Dispatch8ba730(a_thread->stackBase + a_thread->stackPos120);
}
