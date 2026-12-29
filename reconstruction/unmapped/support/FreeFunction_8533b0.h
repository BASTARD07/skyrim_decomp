// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8533b0, SetFlag8533b0, FindFlags8533b0, a_map, a_key, a_flags, a_owner, a_source, a_bit, stored, handle, oldFlags, newFlags, mask, previous, hash, entries, found, guard: GUESS(low)
// FlagMap_8534d0, FlagEntry_8534d0, FlagOwner_8534d0, HandleSource_8534d0, Handle_8534d0, WriteLockGuard_8534d0, PreviousValue_8534d0, GetHandle_8534d0: from FreeFunction_8534d0.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_8534d0.h"

// Copies the flags kept for the key to a_flags; tells whether there are any. Does what FlagMap_8534d0::Find does, but
// leaves through one return, as these two functions do.
inline bool FindFlags8533b0(const FlagMap_8534d0& a_map, Handle_8534d0 a_key, std::uint64_t& a_flags)
{
    const std::uint32_t     hash = FlagMap_8534d0::HashOf(a_key.value);
    const FlagEntry_8534d0* entries = a_map.entries20;
    bool                    found = false;
    if (entries) {
        const FlagEntry_8534d0* entry = &entries[hash & (a_map.capacity04 - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key.value) {
                    a_flags = entry->flags;
                    found = true;
                    break;
                }
                entry = entry->next;
            } while (entry != a_map.sentinel10);
        }
    }
    return found;
}

// Sets the given bit in the flags stored for the source, unless it is set, while holding the write lock.
inline void SetFlag8533b0(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit)
{
    WriteLockGuard_8534d0 guard(a_owner->lock18);
    std::uint64_t         stored = 0;
    Handle_8534d0         handle;
    GetHandle_8534d0(handle, a_source);
    const std::uint64_t oldFlags = FindFlags8533b0(a_owner->state20->map08, handle, stored) ? stored : 0;
    const std::uint64_t mask = 1ull << a_bit;
    if ((oldFlags & mask) == 0) {
        const std::uint64_t  newFlags = oldFlags | mask;
        PreviousValue_8534d0 previous;
        a_owner->state20->map08.SetAt(handle, newFlags, previous);
    }
}

// Sets the bit through SetFlag8533b0. The function at 0x852960 does the same with its parameters in another order.
void Function8533b0(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit);  // compared: 0x8533b0
