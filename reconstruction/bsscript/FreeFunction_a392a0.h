// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona392a0, NativeVMa392a0, NativeTargeta392a0, value14, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa392a0;

struct NativeTargeta392a0
{
    std::uint8_t unk00[0x14];
    std::uint32_t value14;
};
static_assert(offsetof(NativeTargeta392a0, value14) == 0x14, "field offset");

// Returns the 32-bit unsigned field from the target object, ignoring the script VM and stack ID.
std::uint32_t Functiona392a0(NativeVMa392a0* a_vm, std::uint32_t a_stackId, const NativeTargeta392a0* a_target);
