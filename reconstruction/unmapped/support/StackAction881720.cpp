// Source exposure: mixed (published project source with community declarations, automated local analysis).
// Code origin: adapted from matched 0x8c5e40 (unmapped/support/Function_8c5e40), reusing its thread and entry types without initializing a payload.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside the project.
// StackAction881720, Run, Dispatch881720, a_thread, a_slot, entry: GUESS(low) STANDIN
// 0x881720 StackAction881720::Run
// CI hash: 0x881720 ?Run@StackAction881720@@QEBAXPEAUThread_8c5e40@@@Z
#include "StackAction881720.h"

// Request a stack entry, then pass the current stack address to the next operation.
void StackAction881720::Run(Thread_8c5e40* a_thread) const
{
    {
        StackEntry_8c5e40 entry;
        a_thread->Helper_55f110(&entry, 1);
    }
    Dispatch881720(a_thread->stackBase + a_thread->stackPos120);
}
