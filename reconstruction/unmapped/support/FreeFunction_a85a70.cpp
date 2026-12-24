// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa85a70 Parser_a85a70::Functiona85a70
// Adapted bodies: none
#include "FreeFunction_a85a70.h"

// Computes the 1-based line and column of a_pos within the buffer and formats them as a string.
std::string Parser_a85a70::Functiona85a70(const char* a_pos) const
{
    const char* current = begin70;
    const char* lastLineStart = current;
    int         line = 0;

    while (current < a_pos && current != end78) {
        const char c = *current++;
        if (c == '\r') {
            if (*current == '\n') {
                ++current;
            }
            lastLineStart = current;
            ++line;
        } else if (c == '\n') {
            lastLineStart = current;
            ++line;
        }
    }

    const int column = static_cast<int>(a_pos - lastLineStart) + 1;
    char      buf[51];
    Format_a85a70(buf, sizeof(buf), g_fmt_a85a70, line + 1, column);
    return std::string(buf);
}
