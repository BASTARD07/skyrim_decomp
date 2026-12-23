// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Owner6badd0_6badd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x6badd0 (unmapped/support/Owner6badd0_6badd0): source copied, the class name replaced; it refers to the base class declared there.
// Owner6bae20, Owner6bae20::~Owner6bae20: GUESS(low); placeholder names, no source for them
// ThreadArrays6badd0, g_threadArrays_tls_0x690: from unmapped/support/Owner6badd0_6badd0.h, labelled there
#pragma once

#include "Owner6badd0_6badd0.h"

// guess: another owner of a thread's arrays. Both owners clear the same thread-local pointer, so they share the arrays'
// class; what sets this one apart from Owner6badd0 is not known.
class Owner6bae20 : public ThreadArrays6badd0
{
public:
    // Clears the thread's pointer to its arrays, then destroys the three arrays.
    ~Owner6bae20();  // compared: 0x6bae20
};
