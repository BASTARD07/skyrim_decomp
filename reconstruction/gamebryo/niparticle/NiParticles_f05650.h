// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// NiParticles, Functionf05650, Position3, unk00, fadeFarEnd, fadeFarStart, fadeNearEnd, fadeNearStart: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Position3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiParticles
{
public:
    float Functionf05650(const Position3& a_posA, const Position3& a_posB) const;  // compared: 0xf05650

    std::uint8_t  unk00[0x160];   // 00
    std::uint16_t fadeFarEnd;     // 160
    std::uint16_t fadeFarStart;   // 162
    std::uint16_t fadeNearEnd;    // 164
    std::uint16_t fadeNearStart;  // 166
};
static_assert(offsetof(NiParticles, fadeFarEnd) == 0x160, "fadeFarEnd offset");
static_assert(offsetof(NiParticles, fadeFarStart) == 0x162, "fadeFarStart offset");
static_assert(offsetof(NiParticles, fadeNearEnd) == 0x164, "fadeNearEnd offset");
static_assert(offsetof(NiParticles, fadeNearStart) == 0x166, "fadeNearStart offset");
