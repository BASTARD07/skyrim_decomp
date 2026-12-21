// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3e0a0, NativeVMa3e0a0, NativeTargeta3e0a0, flags38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3e0a0;

struct NativeTargeta3e0a0
{
    std::uint8_t unk00[0x38];
    std::uint32_t flags38;
};
static_assert(offsetof(NativeTargeta3e0a0, flags38) == 0x38, "flag word offset");

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona3e0a0(NativeVMa3e0a0* a_vm, std::uint32_t a_stackId, const NativeTargeta3e0a0* a_target);
