// Source exposure: mixed (this project's unit for 0xecec80; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xecee10 OpenPath_ecee10
#include "FreeFunction_ecee10.h"

// Looks the file up in the known locations; says whether it is there.
static inline bool FindInLocations(const Key_ecec80& a_key, void* a_stream, std::uint32_t& a_result)
{
    LockedCursor_ecee10 search;
    const bool          found = FindEntry_ec8d00(&search.cursor, a_key, a_stream);
    a_result = found ? 0 : 1;
    return found;
}

// Opens a file: from the known locations if it is there and that is wanted, else through a location of its own.
std::uint32_t OpenPath_ecee10(const char* a_path, void* a_stream, bool a_direct, void* a_owner)
{
    std::uint32_t result;
    if (!a_direct && FindInLocations(Key_ecec80(a_path), a_stream, result)) {
        return result;
    }
    DerivedLocation_ecec80 location(a_owner, g_context_ecec80);
    return location.Open(a_path, a_stream, a_direct);
}
