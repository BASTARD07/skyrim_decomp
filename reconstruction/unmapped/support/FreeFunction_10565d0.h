// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Function10565d0, MassProps10565d0, inertia, centerOfMass, mass, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MassProps10565d0
{
    std::uint8_t unk00[0x90];
    float inertia[3][4];
    __m128 centerOfMass;
    float mass;
};
static_assert(offsetof(MassProps10565d0, inertia) == 0x90, "MassProps10565d0::inertia offset");
static_assert(offsetof(MassProps10565d0, centerOfMass) == 0xC0, "MassProps10565d0::centerOfMass offset");
static_assert(offsetof(MassProps10565d0, mass) == 0xD0, "MassProps10565d0::mass offset");

void Function10565d0(MassProps10565d0* props, float scale);  // compared: 0x10565d0
