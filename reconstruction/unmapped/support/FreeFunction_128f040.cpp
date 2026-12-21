// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x128f040 Function128f040
// Adapted bodies: none
#include "FreeFunction_128f040.h"

// Convert up to maxLen characters of a null-terminated string to lowercase in place.
void Function128f040(char* text, std::size_t maxLen)
{
    while (maxLen != 0 && *text != '\0')
    {
        *text = static_cast<char>(tolower(*text));
        ++text;
        --maxLen;
    }
}
