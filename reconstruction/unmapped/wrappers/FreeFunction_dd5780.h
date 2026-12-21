// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondd5780, Calleedd1bf0_dd5780, Hostdd5780, Memberdd5780, member30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Memberdd5780;

struct Hostdd5780
{
    std::uint8_t unk00[0x30];
    Memberdd5780* member30;
};
static_assert(offsetof(Hostdd5780, member30) == 0x30, "member pointer offset");

void Calleedd1bf0_dd5780(Memberdd5780* a_member);

// Forwards the pointer member to the engine callee when the member is non-null.
void Functiondd5780(Hostdd5780* a_host);
