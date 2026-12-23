// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156cbb0 Function156cbb0

#include "FreeFunction_156cbb0.h"

#include <cstring>

// Skips leading tabs and spaces in a_str, matches the 4-byte prefixes g_str1836cb8 or g_str1836cb0, writes true or false to *a_out, and returns whether a match was found.
bool Function156cbb0(const FixedStr156cbb0* a_str, bool* a_out)
{
    // NOTE: original function does not check a_str for null.
    const char* const str = a_str->data00;
    std::uint64_t rawHeader = 0u;
    if (str != nullptr) {
        rawHeader = reinterpret_cast<const std::uint64_t*>(str)[-1];
    }
    const std::uint32_t len = static_cast<std::uint32_t>(rawHeader);

    bool          isWs = true;
    std::uint32_t idx = 0u;
    while (idx < len && isWs) {
        const char ch = str[idx];
        if (ch != '\t' && ch != ' ') {
            isWs = false;
        }
        ++idx;
    }

    // NOTE: original function does not check a_str->data00 for null before scanning trimmed.
    const char* const trimmed = &str[idx] - 1;
    if (std::strlen(trimmed) >= 4u) {
        if (CompareN_eacda0(trimmed, g_str1836cb8, 4u) == 0) {
            // NOTE: original function does not check a_out for null.
            *a_out = true;
            return true;
        }
        if (CompareN_eacda0(trimmed, g_str1836cb0, 4u) == 0) {
            // NOTE: original function does not check a_out for null.
            *a_out = false;
            return true;
        }
    }

    return false;
}
