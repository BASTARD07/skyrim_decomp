// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function94ac00, Host94ac00, Target94ac00, target18, Callee94b0d0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Target94ac00;

struct Host94ac00
{
    std::uint8_t unk00[0x18];
    Target94ac00* target18;
};
static_assert(offsetof(Host94ac00, target18) == 0x18, "target offset");

void Callee94b0d0(Target94ac00* a_target, std::uint32_t a_code);

// Forwards a constant code to the callee when the host target pointer is non-null.
void Function94ac00(Host94ac00* a_host);
