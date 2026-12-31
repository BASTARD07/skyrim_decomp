// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc21e0 Functionbc21e0
// Adapted bodies: none
#include "FreeFunction_bc21e0.h"

// Looks for a channel by its name from a given place to the end of the array.
std::uint32_t Functionbc21e0(const BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels, const BSFixedString& a_name, std::uint32_t a_start, const ChannelNameEquals_bc21e0& a_equals)
{
    std::uint32_t       index = BSTArrayBase::kNotFound;
    const std::uint32_t count = a_channels.QSize();
    for (std::uint32_t i = a_start; i < count && index == BSTArrayBase::kNotFound; ++i) {
        if (a_equals(a_channels[i], a_name)) {
            index = i;
        }
    }
    return index;
}
