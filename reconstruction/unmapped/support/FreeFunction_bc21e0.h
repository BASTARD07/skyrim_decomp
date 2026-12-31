// Source exposure: mixed (community headers; the pinned image listing; the sources of the included headers).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Functionbc21e0, ChannelNameEquals_bc21e0, a_channels, a_name, a_start, a_equals, a_channel, index, count, i: GUESS(low)
// Every other name comes from the included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_bc0680.h"

// Tells whether a channel is there and has the given name.
struct ChannelNameEquals_bc21e0
{
    bool operator()(BSTSmartPointer<BSAnimationGraphChannel> a_channel, const BSFixedString& a_name) const
    {
        return a_channel && a_channel->channelName.value == a_name.value;
    }
};

// The index of the first channel with the given name at or after a_start, or BSTArrayBase::kNotFound when there is none.
std::uint32_t Functionbc21e0(const BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels, const BSFixedString& a_name, std::uint32_t a_start, const ChannelNameEquals_bc21e0& a_equals);  // compared: 0xbc21e0
