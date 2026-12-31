// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xcff3c0 Functioncff3c0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_cff3c0.h"

// Sets the step by which the buffer grows: sixteen, or the requested size rounded up to a power of two.
void Functioncff3c0(Scaleform::StringBuffer& buffer, std::size_t requested)
{
    if (requested <= 16) {
        buffer.granularity = 16;
        return;
    }
    const std::size_t rounded = 1 << BitWidth_cff3c0(static_cast<std::uint32_t>(requested - 1));
    // A request that is already a power of two is kept as it is.
    buffer.granularity = rounded == requested ? requested : rounded;
}
