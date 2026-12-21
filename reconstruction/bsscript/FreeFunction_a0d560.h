// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d560, NativeVMa0d560, NativeTargeta0d560, flags204, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa0d560;

struct NativeTargeta0d560
{
    std::uint8_t unk00[0x204];
    std::uint32_t flags204;
};
static_assert(offsetof(NativeTargeta0d560, flags204) == 0x204, "flag word offset");

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d560(NativeVMa0d560* a_vm, std::uint32_t a_stackId, const NativeTargeta0d560* a_target);
