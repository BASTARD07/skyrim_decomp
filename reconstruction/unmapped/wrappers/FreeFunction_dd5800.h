// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd5800, Calleedd1fc0_dd5800, Hostdd5800, Memberdd5800, member30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Memberdd5800;

struct Hostdd5800
{
    std::uint8_t unk00[0x30];
    Memberdd5800* member30;
};
static_assert(offsetof(Hostdd5800, member30) == 0x30, "member pointer offset");

void Calleedd1fc0_dd5800(Memberdd5800* a_member);

// Forwards the pointer member to the engine callee when the member is non-null.
void Functiondd5800(Hostdd5800* a_host);
