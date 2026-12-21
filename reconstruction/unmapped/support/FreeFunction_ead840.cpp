// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xead840 Functionead840
// Adapted bodies: none
#include "FreeFunction_ead840.h"

#include <cstring>

extern "C" __declspec(dllimport) int __cdecl toupper(int);

// Returns true when a_path appears relative (shorter than 2 chars, or neither rooted slash nor drive-letter prefix).
bool Functionead840(const char* a_path)
{
    if (std::strlen(a_path) < 2) {
        return true;
    }
    const char first = a_path[0];
    if (first == '\\' || first == '/') {
        return false;
    }
    const unsigned char upper = static_cast<unsigned char>(toupper(static_cast<signed char>(first)));
    if (a_path[1] == ':' && upper >= 'A' && upper <= 'Z') {
        return false;
    }
    return true;
}
