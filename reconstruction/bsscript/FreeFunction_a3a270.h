// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3a270, NativeVMa3a270, NativeTargeta3a270, value34, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3a270;

struct NativeTargeta3a270
{
    std::uint8_t unk00[0x34];
    float value34;
};
static_assert(offsetof(NativeTargeta3a270, value34) == 0x34, "field offset");

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona3a270(NativeVMa3a270* a_vm, std::uint32_t a_stackId, const NativeTargeta3a270* a_target);
