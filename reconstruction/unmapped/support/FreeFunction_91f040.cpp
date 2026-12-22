// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x91f040 Function91f040
// Adapted bodies: none.
#include "FreeFunction_91f040.h"

// Compare two entries by the names of their objects.
int Function91f040(const Entry91f040* const* left, const Entry91f040* const* right)
{
    const void* second = (*right)->object;
    const void* first = (*left)->object;
    const char* secondName = ReadName91f040(second);
    return std::strcmp(ReadName91f040(first), secondName);
}
