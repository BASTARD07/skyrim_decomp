// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xab17b0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xc60ed0 Objc60ed0::Functionc60ed0
#include "Objc60ed0.h"

// Adds up the counts of this object and all its parents.
std::int32_t Objc60ed0::Functionc60ed0() const
{
    const Objc60ed0* current = parent;
    std::int32_t total = count;
    for (; current != nullptr; current = current->parent) {
        total += current->count;
    }
    return total;
}
