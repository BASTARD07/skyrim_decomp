// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x577b10 Function577b10
// Adapted bodies: none
#include "FreeFunction_577b10.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// Compares the holder's string at offset 0x10 against the argument case-insensitively, treating null as empty on the left side.
bool Function577b10(const StringHolder_577b10* a_holder, const char* a_other)
{
    const char* raw = a_holder->text;
    const char* lhs = kEmptyString_577b10;
    if (raw != nullptr) {
        lhs = raw;
    }
    const int cmp = (a_other != nullptr) ? _stricmp(lhs, a_other) : static_cast<int>(raw != nullptr);
    return cmp == 0;
}
