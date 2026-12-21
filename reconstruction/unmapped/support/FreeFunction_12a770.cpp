// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a770 Function12a770
// Adapted bodies: none
#include "FreeFunction_12a770.h"

// Copy-constructs the wrapper by clearing ptr38 and cloning a_other.ptr38 when present.
Function12a770::Function12a770(const Function12a770& a_other) :
    Base12a770(),
    ptr38(nullptr)
{
    if (a_other.ptr38 != nullptr) {
        ptr38 = a_other.ptr38->Clone(this);
    }
}
