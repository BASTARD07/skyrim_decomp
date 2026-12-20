// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11d22f0 MovementAgentPathFollowerStandard::Function11d22f0
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d22f0.h"

std::uint32_t MovementAgentPathFollowerStandard::Function11d22f0(std::uint32_t start)
{
    PathPointArray* const points = this->points;
    std::uint32_t         result = static_cast<std::uint32_t>(-1);
    std::uint32_t         i = start + 1;
    while (i < points->count && result == static_cast<std::uint32_t>(-1)) {
        const std::uint32_t index = i++;
        if (points->data[index].data)
            result = index;
    }
    return result;
}
