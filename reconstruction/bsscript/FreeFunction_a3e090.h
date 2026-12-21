// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3e090, NativeVMa3e090, NativeTargeta3e090, flags38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3e090;

struct NativeTargeta3e090
{
    std::uint8_t unk00[0x38];
    std::uint32_t flags38;
};
static_assert(offsetof(NativeTargeta3e090, flags38) == 0x38, "flag word offset");

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona3e090(NativeVMa3e090* a_vm, std::uint32_t a_stackId, const NativeTargeta3e090* a_target);
