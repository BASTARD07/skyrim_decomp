// Source exposure: mixed (published project source with community declarations, automated local analysis).
// Code origin: adapted from matched 0x8c5e40 (unmapped/support/Function_8c5e40), reusing its thread and entry types without initializing a payload.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside the project.
// StackAction8ba700, Run, Dispatch8ba700, a_thread, a_slot, entry: GUESS(low) STANDIN
#pragma once
#include "Function_8c5e40.h"

class StackAction8ba700
{
public:
    void Run(Thread_8c5e40* a_thread) const;
};

void Dispatch8ba700(void* a_slot);
