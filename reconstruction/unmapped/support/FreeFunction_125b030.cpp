// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x125b030 Function125b030
// Adapted bodies: none
#include "FreeFunction_125b030.h"
#include <cstring>

// guess: Accept mode 0 or 1 unconditionally, or mode 2 when the text length does not exceed 32 bytes.
bool Function125b030(const StringMode125b030* entry)
{
    if (entry->mode <= 1)
    {
        return true;
    }
    const char* text = entry->text != nullptr ? entry->text : "";
    if (std::strlen(text) <= 32 && entry->mode == 2)
    {
        return true;
    }
    return false;
}
