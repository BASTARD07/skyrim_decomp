// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1496840 Function1496840
// Adapted bodies: none
#include "FreeFunction_1496840.h"

namespace
{
    constexpr std::uint32_t kCountShift = 2;
    constexpr std::uint32_t kCountMask = 0x3F;
    constexpr std::uintptr_t kPointerMask = ~static_cast<std::uintptr_t>(1);
}

// Searches the tagged-pointer string array for the first entry matching a_name.
std::uintptr_t* Function1496840(const TaggedStringList* a_list, const char* a_name)
{
    std::uintptr_t* found = nullptr;
    std::uintptr_t* it = a_list->entries;
    const std::uint32_t count = (a_list->flags >> kCountShift) & kCountMask;
    std::uintptr_t* end = it + count;
    for (; it != end && found == nullptr; ++it)
    {
        const char* text = reinterpret_cast<const char*>(*it & kPointerMask);
        if (gStringCompare1496840(text, a_name) == 0)
        {
            found = it;
        }
    }
    return found;
}
