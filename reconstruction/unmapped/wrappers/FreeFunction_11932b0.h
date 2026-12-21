// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11932b0, Host11932b0, target8, unk00, Callee11a5390: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host11932b0
{
    std::uint8_t unk00[0x8];
    void* target8;
};
static_assert(offsetof(Host11932b0, target8) == 0x8, "target offset");

void Callee11a5390(void* a_target, void* a_arg, std::uint32_t a_zero, std::uint32_t a_one);

// Forwards a host pointer member, the second argument, 0, and 1 to the callee.
void Function11932b0(Host11932b0* a_host, void* a_arg);
