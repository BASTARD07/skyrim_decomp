// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations of the included header, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x8533b0 Function8533b0
// 0x852960 Function852960
#include "FreeFunction_8533b0.h"

// Sets the given bit in the flags stored for the source, if it is not set, while holding the write lock. A source without an entry has no flags.
void Function8533b0(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit)
{
    WriteLockGuard_8534d0 guard(a_owner->lock18);
    std::uint64_t         stored = 0;
    Handle_8534d0         handle;
    GetHandle_8534d0(handle, a_source);
    const std::uint64_t flags = static_cast<const FlagMap8533b0&>(a_owner->state20->map08).Get(handle, stored) ? stored : 0;
    const std::uint64_t mask = 1ull << a_bit;
    if ((flags & mask) == 0) {
        const std::uint64_t  newFlags = mask | flags;
        PreviousValue_8534d0 previous;
        a_owner->state20->map08.SetAt(handle, newFlags, previous);
    }
}

// The same with the last two parameters in the other order.
void Function852960(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source)
{
    Function8533b0(a_owner, a_source, a_bit);
}
