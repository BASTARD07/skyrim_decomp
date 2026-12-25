// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TextHandle_156e410::MakeExternalCopy.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156e410 TextHandle_156e410::MakeExternalCopy
// CI hash: 0x156e410 ?MakeExternalCopy@TextHandle_156e410@@QEAAPEADXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_4_o2.cpp:758
// Adapted bodies: TextHandle_156e410::MakeExternalCopy.
// CrashLogger lists 0x156e410 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "TextHandle_156e410.h"

#include <cstring>

// Returns a copy of the text in memory of its own.
char* TextHandle_156e410::MakeExternalCopy()
{
    const unsigned int size = static_cast<unsigned int>(GetLength()) + 1;
    char* copy = static_cast<char*>(NewText_156e410(size));
    strcpy_s(copy, size, handle);
    return copy;
}
