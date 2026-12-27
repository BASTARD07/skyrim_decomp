// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1456580 RingIter_1456580::Resolve
// CI hash: 0x1456580 ?Resolve@RingIter_1456580@@QEBAPEAURingEntry_1456580@@XZ
#include "RingIter_1456580.h"

// Resolves the entry pointer offset by index * 0x900 from current (or sentinel-adjusted base).
RingEntry_1456580* RingIter_1456580::Resolve() const
{
    std::int64_t idx = index;
    if (current != sentinel)
        return (current - 1) + idx;
    auto* base = reinterpret_cast<RingEntry_1456580*>(reinterpret_cast<std::uint8_t*>(const_cast<RingIter_1456580*>(this)) - 0x8e0);
    return base + idx;
}
