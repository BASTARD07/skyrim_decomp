// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard header template in <random>.
// SPDX-License-Identifier: CC0-1.0
// MersenneTwister12fa610, Function12fa610: GUESS(low)
#pragma once

#include <cstdint>
#include <random>

using MersenneTwister12fa610 = std::mersenne_twister<std::uint32_t, 32, 624, 397, 31, 0x9908b0dfu, 11, 7,
    0x9d2c5680u, 15, 0xefc60000u, 18>;

inline std::uint32_t Function12fa610(MersenneTwister12fa610& a_engine);

inline std::uint32_t Function12fa610(MersenneTwister12fa610& a_engine)
{
    return a_engine();
}
