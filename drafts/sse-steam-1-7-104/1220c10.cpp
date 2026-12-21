// Near miss: 100.0% | eh-frame
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1220c10 ArbiterNameKernel::~ArbiterNameKernel
// Adapted bodies: none
#include "include/1220c10/MovementArbiter_1220c10.h"

// Releases every used entry and empties the table.
ArbiterNameKernel::~ArbiterNameKernel()
{
    ArbiterNameEntry* entry = entries;
    if (entry) {
        std::uint32_t remaining = capacity;
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    Function1220cf0(entry, &entry->value);
                    entry->next = nullptr;
                    entry->value.~BSFixedString();
                }
                ++entry;
            } while (remaining);
        }
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        lastFree = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
    }
}
