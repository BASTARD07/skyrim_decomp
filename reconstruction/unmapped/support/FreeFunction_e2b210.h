// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione2b210, ObjE2b210, StepE2a5f0, unk00, state34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjE2b210
{
    std::uint8_t unk00[0x34]; // 00
    std::uint8_t state34;     // 34
};
static_assert(offsetof(ObjE2b210, state34) == 0x34, "ObjE2b210::state34 offset");

void StepE2a5f0(ObjE2b210* a_self);  // external: 0xe2a5f0
void Functione2b210(ObjE2b210* a_self);  // compared: 0xe2b210
