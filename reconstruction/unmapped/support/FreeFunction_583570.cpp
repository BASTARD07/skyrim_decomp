// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0x583570 Function583570
// Adapted bodies: none
#include "FreeFunction_583570.h"

// Compares lhs->data (treating null as kEmptyString) against rhs case-insensitively.
static inline int CompareNoCase583570(const StringRef583570* lhs, const char* rhs)
{
    const char* left = lhs->data ? lhs->data : kEmptyString;
    if (rhs) {
        return _stricmp(left, rhs);
    }
    return lhs->data != nullptr;
}

// Returns true when lhs->data matches rhs case-insensitively (null rhs matches null data).
bool Function583570(const StringRef583570* lhs, const char* rhs)
{
    return CompareNoCase583570(lhs, rhs) == 0;
}
