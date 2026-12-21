// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe15b70 GetFileNameFromPath
// Adapted bodies: none
#include "FreeFunction_e15b70.h"
#include <cstring>

// Return a pointer to the substring after the last slash or backslash in a_path.
const char* GetFileNameFromPath(const char* a_path)
{
    std::size_t idx = std::strlen(a_path);
    while (idx != 0)
    {
        if (a_path[idx] == '\\' || a_path[idx] == '/')
        {
            return &a_path[idx + 1];
        }
        --idx;
    }
    return a_path;
}
