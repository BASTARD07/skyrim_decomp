// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona13870, NativeVMa13870, Hosta13870, value70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa13870;

struct Hosta13870
{
    std::uint8_t unk00[0x70];
    std::int32_t value70;
};
static_assert(offsetof(Hosta13870, value70) == 0x70, "field offset");

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona13870(NativeVMa13870* a_vm, std::uint32_t a_stackId, const Hosta13870* a_host);
