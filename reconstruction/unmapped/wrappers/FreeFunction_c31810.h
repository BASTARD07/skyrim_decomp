// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc31810, Hostc31810, flagsb, Calleec2fa90, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostc31810
{
    std::uint8_t unk00[0xb];
    std::uint8_t flagsb;
};
static_assert(offsetof(Hostc31810, flagsb) == 0xb, "flags offset");

void Calleec2fa90(void* a_ctx, Hostc31810* a_host);

// Forwards both arguments to the callee when the tested flag bit is set.
void Functionc31810(void* a_ctx, Hostc31810* a_host);
