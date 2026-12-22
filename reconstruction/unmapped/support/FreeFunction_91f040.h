// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function91f040, Entry91f040, object, ReadName91f040: GUESS(low)
#pragma once

#include <cstring>

struct Entry91f040
{
    const void* object;
};

extern "C" const char* ReadName91f040(const void*);

int Function91f040(const Entry91f040* const* left, const Entry91f040* const* right);
