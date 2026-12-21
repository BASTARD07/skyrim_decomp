// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x86ffe0 Function86ffe0
// Adapted bodies: none
#include "FreeFunction_86ffe0.h"

// guess: Search items after startIndex for the first entry whose virtual slot 0x0A matches obj's result; return -1 if none.
std::int32_t Function86ffe0(void* unused, SearchItem86ffe0* obj, std::uint32_t startIndex)
{
    (void)unused;
    const std::int32_t target = obj->Unk_0A();
    for (std::uint32_t i = startIndex + 1; i < obj->count; ++i)
    {
        if (obj->items[i]->Unk_0A() == target)
        {
            return static_cast<std::int32_t>(i);
        }
    }
    return -1;
}
