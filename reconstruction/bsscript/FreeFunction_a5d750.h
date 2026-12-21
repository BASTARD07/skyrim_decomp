// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona5d750, NativeVMa5d750, NativeTargeta5d750, flags10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa5d750;

struct NativeTargeta5d750
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
};
static_assert(offsetof(NativeTargeta5d750, flags10) == 0x10, "flag word offset");

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona5d750(NativeVMa5d750* a_vm, std::uint32_t a_stackId, const NativeTargeta5d750* a_target);
