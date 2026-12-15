// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController, Function80a290: GUESS(low)
// unk3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatAimController
{
public:
    std::uint32_t Function80a290(std::int32_t a_priority);

    std::uint8_t  unk00[0x3C];  // 00
    std::uint32_t unk3C;        // 3C
};
static_assert(offsetof(CombatAimController, unk3C) == 0x3C, "flags offset");
