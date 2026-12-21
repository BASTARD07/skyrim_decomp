// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3ff70, NativeVMa3ff70, Hosta3ff70, flags40, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3ff70;

struct Hosta3ff70
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
};
static_assert(offsetof(Hosta3ff70, flags40) == 0x40, "flag byte offset");

// Returns the lowest flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona3ff70(NativeVMa3ff70* a_vm, std::uint32_t a_stackId, const Hosta3ff70* a_host);
