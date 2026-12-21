// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1498c10 Function1498c10
// Adapted bodies: none
#include "FreeFunction_1498c10.h"

// Returns a signed 3-bit kind when both pointers are present, or maps single-pointer cases to {0,2,3}.
int Function1498c10(const NodePair1498c10* a_self)
{
    int result = 3;
    const Node1498c10* const a = a_self->first;
    if (a != nullptr && a_self->second != nullptr) {
        return a->kind;
    }
    if (a_self->second != nullptr) {
        return ((static_cast<std::uint32_t>(a_self->second->kind) & 0x7u) == static_cast<std::uint32_t>(result)) ? result : 2;
    }
    if (a != nullptr) {
        if ((static_cast<std::uint32_t>(a->kind) & 0x7u) != static_cast<std::uint32_t>(result)) {
            result = 0;
        }
    }
    return result;
}
