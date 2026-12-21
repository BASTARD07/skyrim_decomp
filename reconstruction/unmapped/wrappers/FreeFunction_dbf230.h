// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondbf230, Hostdbf230, field138, unk00, Calleed125c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdbf230
{
    std::uint8_t unk00[0x138];
    std::uint64_t field138;
};
static_assert(offsetof(Hostdbf230, field138) == 0x138, "field offset");

void Calleed125c0(Hostdbf230* a_host);

// Clears a 64-bit member field on the host and forwards to the callee.
void Functiondbf230(Hostdbf230* a_host);
