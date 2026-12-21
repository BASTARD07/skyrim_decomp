// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionce4460, RandomStatece4460, gSeedRandce4460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RandomStatece4460
{
    static constexpr std::size_t kStateWords = 624;

    std::uint32_t unk00;               // 000
    std::uint32_t state[kStateWords];  // 004
    std::uint32_t index;               // 9C4
    bool initialized;                  // 9C8
};
static_assert(offsetof(RandomStatece4460, state) == 0x004, "RandomStatece4460::state offset");
static_assert(offsetof(RandomStatece4460, index) == 0x9C4, "RandomStatece4460::index offset");
static_assert(offsetof(RandomStatece4460, initialized) == 0x9C8, "RandomStatece4460::initialized offset");

using SeedRandFn = void(__cdecl*)(std::uint32_t a_seed);
extern SeedRandFn const gSeedRandce4460;

void Functionce4460(RandomStatece4460* a_rng, std::uint32_t a_seed);  // compared: 0xce4460
