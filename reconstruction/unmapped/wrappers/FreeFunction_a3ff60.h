// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3ff60, NativeVMa3ff60, Hosta3ff60, value44, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3ff60;

struct Hosta3ff60
{
    std::uint8_t unk00[0x44];
    std::uint8_t value44;
};
static_assert(offsetof(Hosta3ff60, value44) == 0x44, "field offset");

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona3ff60(NativeVMa3ff60* a_vm, std::uint32_t a_stackId, const Hosta3ff60* a_host);
