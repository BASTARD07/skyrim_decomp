// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12043c0 Function12043c0
// Adapted bodies: none.
#include "FreeFunction_12043c0.h"

bool Function12043c0(const Self12043c0* a_self, const void*, const Ref12043c0* a_ref)
{
    const Entry12043c0& entry = a_ref->table00->entries28[a_ref->index08];
    const std::uint32_t raw = entry.flags0C;
    if ((static_cast<std::uint8_t>(raw >> 9) & 1u) != 0) {
        return false;
    }
    if ((static_cast<std::uint8_t>(raw >> 4) & 1u) != 0 && a_self->flag08 != 0) {
        return false;
    }
    if ((raw & 0x80001000u) != 0) {
        return false;
    }
    return true;
}
