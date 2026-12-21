// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15714f0 BSDynamicLines::SetDynamicDataSize
// Adapted bodies: none
#include "BSDynamicLines_15714f0.h"

#include "../bscore/Unlockeac790.h"
#include "../bscore/Unlockeaca30.h"

// Reallocates the dynamic data buffer when the requested size differs from the current size and stores the new size.
void BSDynamicLines::SetDynamicDataSize(std::uint32_t a_size)
{
    if (a_size != dynamicDataSize) {
        Unlockeaca30::Functioneaca30(dynamicData);
        dynamicData = Unlockeac790::Functioneac790(a_size);
    }
    dynamicDataSize = a_size;
}
