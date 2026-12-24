// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa85bb0 Parser_a85bb0::Functiona85bb0

#include "FreeFunction_a85bb0.h"

// Computes the 1-based line and column of a_pos within [begin70, end78) and returns a formatted location string.
Str_a85bb0 Parser_a85bb0::Functiona85bb0(const char* a_pos) const
{
    // NOTE: original function does not check begin70, end78, or a_pos for null.
    const char*   cur = begin70;
    const char*   lineStart = cur;
    std::uint32_t line = 0u;

    while (cur < a_pos && cur != end78) {
        const char ch = *cur++;
        if (ch == '\r') {
            if (*cur == '\n') {
                ++cur;
            }
            lineStart = cur;
            ++line;
        } else if (ch == '\n') {
            lineStart = cur;
            ++line;
        }
    }

    const std::int32_t col = static_cast<std::int32_t>(a_pos - lineStart) + 1;
    char               buf[0x33];
    Format_a95650(buf, sizeof(buf), g_fmt_a85bb0, line + 1u, col);
    return Str_a85bb0(buf);
}
