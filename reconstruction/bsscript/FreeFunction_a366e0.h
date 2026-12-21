// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona366e0, NativeVMa366e0, NativeTargeta366e0, flags58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa366e0;

struct NativeTargeta366e0
{
    std::uint8_t unk00[0x58];
    std::uint32_t flags58;
};
static_assert(offsetof(NativeTargeta366e0, flags58) == 0x58, "flag word offset");

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona366e0(NativeVMa366e0* a_vm, std::uint32_t a_stackId, const NativeTargeta366e0* a_target);
