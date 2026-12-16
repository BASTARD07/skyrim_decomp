// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functioncfd1b0, g_emptyStringRefCount, g_emptyString: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern volatile long g_emptyStringRefCount;
extern std::uintptr_t g_emptyString;

void* Functioncfd1b0(void* a_self);  // compared: 0xcfd1b0
