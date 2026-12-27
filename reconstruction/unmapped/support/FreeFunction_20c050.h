// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names; declarations from reconstruction/unmapped/support/FreeFunction_50ee90.h and reconstruction/unmapped/support/Obj20c320.h).
// Code origin: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.h); layout from the pinned image listing.
// Function20c050, EntryDB20c050, unk160, releaseQueues, argsPool: GUESS(low)
// Obj20c320, Node20c320: from reconstruction/unmapped/support/Obj20c320.h, labelled there
// LoadEntry_20bed0, ReleaseArgs: GUESS(low); LoadEntry_20bed0 has the role of BSResource::EntryDBBase's load member
#pragma once
#include "FreeFunction_20b8d0.h"
#include "FreeFunction_50ee90.h"
#include "Obj20c320.h"

// The database of this entry kind, with its release lists and its pool of load requests.
struct EntryDB20c050
{
    // callee at 0x20bed0, declared only; returns 0 when the entry was loaded
    std::uint32_t LoadEntry_20bed0(Node20c320* a_entry, const char* a_name, const Entry20b8d0& a_args, std::uint32_t a_state);

    Obj20c320     releaseQueues;  // 000, the entries to release
    std::uint64_t unk160;         // 160
    Pool20b8d0    argsPool;       // 168
};
static_assert(offsetof(EntryDB20c050, argsPool) == 0x168, "EntryDB20c050::argsPool offset");

void Function20c050(EntryDB20c050* a_db, Node20c320* a_entry);  // compared: 0x20c050
