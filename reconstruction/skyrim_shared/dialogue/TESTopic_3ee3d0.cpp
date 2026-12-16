// Source exposure: mixed (binary analysis of the pinned image, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ee3d0 TESTopic::Function3ee3d0
// Adapted bodies: none
#include "TESTopic_3ee3d0.h"

#include <cstring>

std::uint32_t TESTopic::Function3ee3d0() const
{
    std::uint32_t length = Function20d280(&fullName);
    if (length == 0) {
        const char* name = gDefaultNames[defaultNameIndex].holder->name;
        return static_cast<std::uint32_t>(std::strlen(name));
    }
    return length;
}
