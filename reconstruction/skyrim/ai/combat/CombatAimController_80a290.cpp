// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80a290 CombatAimController::Function80a290
// Adapted bodies: none
#include "CombatAimController_80a290.h"

static inline bool ReadFlag(std::uint32_t a_flags, unsigned int a_index)
{
    return ((a_flags >> a_index) & 1) != 0;
}

// Builds the aim priority from the base priority and the flag bits.
std::uint32_t CombatAimController::Function80a290(std::int32_t a_priority)
{
    std::uint32_t result;
    if (a_priority > 0) {
        const std::uint32_t flags = unk3C;
        std::uint32_t value = ReadFlag(flags, 6) << 8;
        value += static_cast<std::uint32_t>(a_priority);
        value <<= 15;
        value += ReadFlag(flags, 8);
        value += ((flags & 12) == 12) ? 2 : 0;
        result = 2 * value + ReadFlag(flags, 2);
    } else {
        result = 0;
    }
    return result;
}
