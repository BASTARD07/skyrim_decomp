// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community names only
// SPDX-License-Identifier: CC0-1.0
// 0xf7a850 NiBSplineFloatInterpolator::Functionf7a850
// Adapted bodies: none
#include "NiBSplineFloatInterpolator_f7a850.h"

// Reports 1 for the single float channel and 0 for any other channel.
std::uint32_t NiBSplineFloatInterpolator::Functionf7a850(std::uint16_t a_channel) const
{
    if (0 == a_channel) {
        return 1;
    }

    return 0;
}
