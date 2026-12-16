// Source exposure: mixed (published project source with community declarations, automated local analysis).
// Code origin: adapted from matched 0x8c5e40 (unmapped/support/Function_8c5e40), reusing its thread and entry types without initializing a payload. Stamped as a twin of matched 0x87caf0 (unmapped/support/StackAction87caf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside the project.
// StackAction87cbb0, Run, Dispatch87cbb0, a_thread, entry: GUESS(low) STANDIN
// 0x87cbb0 StackAction87cbb0::Run
// CI hash: 0x87cbb0 ?Run@StackAction87cbb0@@QEBAXPEAUThread_8c5e40@@@Z
#include "StackAction87cbb0.h"

// Request a stack entry, then pass the current stack address to the next operation.
void StackAction87cbb0::Run(Thread_8c5e40* a_thread) const
{
    {
        StackEntry_8c5e40 entry;
        a_thread->Helper_55f110(&entry, 1);
    }
    Dispatch87cbb0(a_thread->stackBase + a_thread->stackPos120);
}
