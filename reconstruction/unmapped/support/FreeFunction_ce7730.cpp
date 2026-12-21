// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xce7730 Functionce7730
// Adapted bodies: none
#include "FreeFunction_ce7730.h"
#include <cstring>

// Trim trailing ASCII whitespace (space, tab, LF, CR) in place and return text.
char* Functionce7730(char* text)
{
    std::size_t len = std::strlen(text);
    while (len >= 1)
    {
        const char ch = text[len - 1];
        if (ch != ' ' && ch != '\t' && ch != '\n' && ch != '\r')
        {
            break;
        }
        --len;
    }
    text[len] = '\0';
    return text;
}
