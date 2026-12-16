// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB names only.
// SPDX-License-Identifier: CC0-1.0
// 0xaa5790 hkString::toLower
// Adapted bodies: none
#include "hkString_aa5790.h"

// Converts an uppercase ASCII letter (A to Z) to lowercase; any other character is returned unchanged.
char hkString::toLower(char a_char)
{
    if (a_char >= 'A' && a_char <= 'Z') {
        return static_cast<char>(a_char + ('a' - 'A'));
    }
    return a_char;
}
