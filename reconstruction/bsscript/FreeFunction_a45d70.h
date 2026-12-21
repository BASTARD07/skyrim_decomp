// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45d70, NativeVMa45d70, NativeTargeta45d70, value54, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa45d70;

struct NativeTargeta45d70
{
    std::uint8_t unk00[0x54];
    float value54;
};
static_assert(offsetof(NativeTargeta45d70, value54) == 0x54, "field offset");

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona45d70(NativeVMa45d70* a_vm, std::uint32_t a_stackId, const NativeTargeta45d70* a_target);
