// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1df70, NativeVMa1df70, NativeTargeta1df70, valueb0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa1df70;

struct NativeTargeta1df70
{
    std::uint8_t unk00[0xb0];
    std::uint8_t valueb0;
};
static_assert(offsetof(NativeTargeta1df70, valueb0) == 0xb0, "field offset");

// Returns the 8-bit unsigned field zero-extended to 32 bits from the target object, ignoring the script VM and stack ID.
std::uint32_t Functiona1df70(NativeVMa1df70* a_vm, std::uint32_t a_stackId, const NativeTargeta1df70* a_target);
