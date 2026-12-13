// Source exposure: mixed (published project source with community declarations, automated local analysis).
// Code origin: adapted from matched 0x8c5e40 (unmapped/support/Function_8c5e40), reusing its thread and entry types without initializing a payload.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside the project.
// StackAction8d1ef0, Run, Dispatch8d1ef0, a_thread, a_slot, entry: GUESS(low) STANDIN
// 0x8d1ef0 StackAction8d1ef0::Run
// CI hash: 0x8d1ef0 ?Run@StackAction8d1ef0@@QEBAXPEAUThread_8c5e40@@@Z
#include "StackAction8d1ef0.h"

// Request a stack entry, then pass the current stack address to the next operation.
void StackAction8d1ef0::Run(Thread_8c5e40* a_thread) const
{
    {
        StackEntry_8c5e40 entry;
        a_thread->Helper_55f110(&entry, 1);
    }
    Dispatch8d1ef0(a_thread->stackBase + a_thread->stackPos120);
}
