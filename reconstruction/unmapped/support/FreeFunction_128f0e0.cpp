// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x128f0e0 Function128f0e0
// Adapted bodies: none
#include "FreeFunction_128f0e0.h"

// Convert up to maxLen characters of a null-terminated string to uppercase in place.
void Function128f0e0(char* text, std::size_t maxLen)
{
    while (maxLen != 0 && *text != '\0')
    {
        *text = static_cast<char>(toupper(*text));
        ++text;
        --maxLen;
    }
}
