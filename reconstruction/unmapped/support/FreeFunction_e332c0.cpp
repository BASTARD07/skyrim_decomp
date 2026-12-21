// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe332c0 Functione332c0
// Adapted bodies: none
#include "FreeFunction_e332c0.h"

// Returns the value delta between item[index] and item[0] when index is nonzero and valid.
std::int32_t Functione332c0(const SpanListE332c0* a_self)
{
    const std::uint32_t idx = a_self->index;
    return (idx != 0 && static_cast<std::size_t>(idx) < a_self->count && static_cast<std::int32_t>(idx) >= 0 && a_self->count != 0)
        ? (a_self->items[idx]->value - a_self->items[0]->value)
        : 0;
}
