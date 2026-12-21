// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc317f0, Hostc317f0, flagsb, Calleec2fa40, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostc317f0
{
    std::uint8_t unk00[0xb];
    std::uint8_t flagsb;
};
static_assert(offsetof(Hostc317f0, flagsb) == 0xb, "flags offset");

void Calleec2fa40(void* a_ctx, Hostc317f0* a_host);

// Forwards both arguments to the callee when the tested flag bit is set.
void Functionc317f0(void* a_ctx, Hostc317f0* a_host);
