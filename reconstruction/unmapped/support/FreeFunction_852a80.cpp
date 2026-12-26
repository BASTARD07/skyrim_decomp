// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit 0x8534d0 and checked against the pinned image listing.
// 0x852a80 Function852a80
// CI hash: 0x852a80 ?Function852a80@@YAXPEAUFlagOwner_8534d0@@AEBIPEAUHandleSource_8534d0@@@Z
// ClearBit, guard, handle, entry, oldFlags, mask, newFlags, previous: GUESS(low)
// Adapted bodies: ClearBit follows Function8534d0 in unmapped/support/FreeFunction_8534d0.cpp (MIT).
#include "FreeFunction_852a80.h"

// Clears the bit when it is set, while holding the write lock. Returns whether flags are kept for the source.
inline bool ClearBit(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source)
{
    WriteLockGuard_8534d0 guard(a_owner->lock18);
    Handle_8534d0 handle;
    GetHandle_8534d0(handle, a_source);
    const FlagEntry_8534d0* entry = a_owner->state20->map08.Find(handle);
    if (entry) {
        const std::uint64_t oldFlags = entry->flags;
        const std::uint64_t mask = 1ull << a_bit;
        if ((oldFlags & mask) != 0) {
            const std::uint64_t newFlags = oldFlags & ~mask;
            PreviousValue_8534d0 previous;
            a_owner->state20->map08.SetAt(handle, newFlags, previous);
        }
        return true;
    }
    return false;
}

// Clears the bit; nobody hears whether flags were kept.
void Function852a80(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source)
{
    ClearBit(a_owner, a_bit, a_source);
}
