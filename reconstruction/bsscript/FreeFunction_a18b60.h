// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona18b60, NativeVMa18b60, NativeTargeta18b60, valueec, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa18b60;

struct NativeTargeta18b60
{
    std::uint8_t unk00[0xec];
    std::uint8_t valueec;
};
static_assert(offsetof(NativeTargeta18b60, valueec) == 0xec, "field offset");

// Returns the 8-bit unsigned field zero-extended to 32 bits from the target object, ignoring the script VM and stack ID.
std::uint32_t Functiona18b60(NativeVMa18b60* a_vm, std::uint32_t a_stackId, const NativeTargeta18b60* a_target);
