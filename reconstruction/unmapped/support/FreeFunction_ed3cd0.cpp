// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed3cd0 Functioned3cd0
// Adapted bodies: none.
#include "FreeFunction_ed3cd0.h"

// Build the ASCII path lookup table with lowercase letters and backslashes.
char* Functioned3cd0(char* table)
{
    char* out = table;
    signed char value = 0;
    do {
        *out++ = value != '/' ?
            (value >= 'A' && value <= 'Z' ? static_cast<char>(g_lower_ed3cd0(value)) : value) : '\\';
    } while (static_cast<unsigned long long>(++value) < 256);
    return table;
}
