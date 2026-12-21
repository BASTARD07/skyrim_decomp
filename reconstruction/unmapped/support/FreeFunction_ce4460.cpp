// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce4460 Functionce4460
// Adapted bodies: none
#include "FreeFunction_ce4460.h"

namespace
{
    constexpr std::uint32_t kTwistMultiplier = 0x6C078965u;
    constexpr std::uint32_t kTwistShift = 30;
}

// Seeds the 624-word generator state and forwards a_seed to the C runtime PRNG.
void Functionce4460(RandomStatece4460* a_rng, std::uint32_t a_seed)
{
    a_rng->state[0] = a_seed;
    for (std::uint32_t i = 1; i < RandomStatece4460::kStateWords; ++i)
    {
        // NOTE: original adds i before XORing with the previous state word.
        const std::uint32_t prev = a_rng->state[i - 1];
        a_rng->state[i] = kTwistMultiplier * (prev ^ ((prev >> kTwistShift) + i));
    }
    a_rng->index = static_cast<std::uint32_t>(RandomStatece4460::kStateWords - 1);
    gSeedRandce4460(a_seed);
    a_rng->initialized = true;
}
