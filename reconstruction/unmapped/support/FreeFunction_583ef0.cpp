// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x583ef0 Function583ef0
// Adapted bodies: none
#include "FreeFunction_583ef0.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// Compares the holder's string against the argument case-insensitively, treating null as empty on the left side.
bool Function583ef0(const StringHolder_583ef0* a_holder, const char* a_other)
{
    const char* raw = a_holder->text;
    const char* lhs = kEmptyString_583ef0;
    if (raw != nullptr) {
        lhs = raw;
    }
    const int cmp = (a_other != nullptr) ? _stricmp(lhs, a_other) : static_cast<int>(raw != nullptr);
    return cmp == 0;
}
