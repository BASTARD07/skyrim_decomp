// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d650, NativeVMa0d650, Hosta0d650, flags206, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa0d650;

struct Hosta0d650
{
    std::uint8_t unk00[0x206];
    std::uint8_t flags206;
};
static_assert(offsetof(Hosta0d650, flags206) == 0x206, "flag byte offset");

// Returns the lowest flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d650(NativeVMa0d650* a_vm, std::uint32_t a_stackId, const Hosta0d650* a_host);
