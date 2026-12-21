// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd70580 StringViewd70580::StringViewd70580
// Adapted bodies: none
#include "StringViewd70580_d70580.h"

#include <cstring>

// Constructs a string view over a_text, computing its length if non-null.
StringViewd70580::StringViewd70580(void* a_owner, const char* a_text)
    : BaseD70580(a_owner)
    , flag10(false)
    , text(a_text)
{
    if (a_text) {
        length = std::strlen(a_text);
    } else {
        length = 0;
    }
}
