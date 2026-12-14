// Source exposure: mixed (published project source with community declarations, automated local analysis).
// Code origin: adapted from matched 0x8c5e40 (unmapped/support/Function_8c5e40), reusing its thread and entry types without initializing a payload.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside the project.
// StackAction881720, Run, Dispatch881720, a_thread, a_slot, entry: GUESS(low) STANDIN
#pragma once
#include "Function_8c5e40.h"

class StackAction881720
{
public:
    void Run(Thread_8c5e40* a_thread) const;
};

void Dispatch881720(void* a_slot);
