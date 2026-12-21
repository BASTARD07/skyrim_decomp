// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x119ab0 Obj119ab0::Obj119ab0
// Adapted bodies: none
#include "Obj119ab0_119ab0.h"

// Copy-constructs an object by cloning a_other.ptr when present.
Obj119ab0::Obj119ab0(const Obj119ab0& a_other)
    : ptr(nullptr)
{
    if (a_other.ptr) {
        ptr = a_other.ptr->Clone(this);
    }
}
