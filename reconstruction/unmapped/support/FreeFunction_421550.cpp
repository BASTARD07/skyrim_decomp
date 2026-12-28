// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing and data).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x421550 Function421550
// CI hash: 0x421550 ?Function421550@@YAHH@Z
// Adapted bodies: none
// total, bump, amount, i: GUESS(low)
#include "FreeFunction_421550.h"

// Sums the amounts of all level ups before the given level; each one is the setting
// iXPBumpBase larger than the one before, starting from iXPBase.
std::int32_t Function421550(std::int32_t a_level)
{
    if (!HasLevelUps(a_level)) {
        return 0;
    }
    std::int32_t total = iXPBase.GetSInt();
    const std::int32_t bump = iXPBumpBase.GetSInt();
    std::int32_t amount = total;
    for (std::int32_t i = 1; i < a_level - 1; ++i) {
        amount += bump;
        total += amount;
    }
    return total;
}
