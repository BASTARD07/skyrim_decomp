// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; declarations from reconstruction/unmapped/support/FreeFunction_20b8d0.h, reconstruction/unmapped/support/FreeFunction_50ee90.h and reconstruction/unmapped/support/Obj20c320.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.cpp); layout from the pinned image listing.
// Entry20b8d0, Function20b8d0, Functioneb1100, Pool20b8d0, entries, freeIndex, freeList, slot, spinCount, unk10: from unmapped/support/FreeFunction_20b8d0.h, labelled there
// ResourceEntry50ee90, ReleaseArgs: from unmapped/support/FreeFunction_50ee90.h, labelled there
// kCancelled, kFailed, kLoaded, kLocked, kQueued, kRefCountMask, kReleasing, kReloading, kStateMask, kUpdating: GUESS(low); states and masks of the control word of that type
// Append, Node20c320, Obj20c320, Pending, Push, Sleep, args, ctrl, queuePair: from unmapped/support/Obj20c320.h, labelled there
// Function20c050, CASCtrl, EntryDB20c050, unk160, releaseQueues, argsPool, a_args, a_db, a_entry, a_name, a_new, a_old, a_pool, a_state, current, error, expected, locked, old, refs, state, unlocked: GUESS(low)
// LoadEntry_20bed0: GUESS(low); it loads the entry that a request names
// LipSynchAnimDB::ProcessStatus: CRASHLOGGER_PDB(59818@2026.10.24); the name of the function at 0x246c20, which takes the same steps for another database; not a name of this function
#pragma once

#include <cstddef>
#include <cstdint>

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
