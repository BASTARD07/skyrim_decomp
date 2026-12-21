// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec4a80 Functionec4a80
// Adapted bodies: none
#include "FreeFunction_ec4a80.h"

#include <cstring>

// Skips an optional leading backslash and strips a matching 5-character data prefix.
const char* Functionec4a80(const char* a_path)
{
    const char* p = (*a_path == '\\') ? (a_path + 1) : a_path;
    if (std::strncmp(p, "Data\\", 5) == 0 || std::strncmp(p, "data\\", 5) == 0) {
        return p + 5;
    }
    return p;
}
