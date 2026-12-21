// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc317d0, Hostc317d0, flagsb, Calleec2fa00, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostc317d0
{
    std::uint8_t unk00[0xb];
    std::uint8_t flagsb;
};
static_assert(offsetof(Hostc317d0, flagsb) == 0xb, "flags offset");

void Calleec2fa00(void* a_ctx, Hostc317d0* a_host);

// Forwards both arguments to the callee when the tested flag bit is set.
void Functionc317d0(void* a_ctx, Hostc317d0* a_host);
