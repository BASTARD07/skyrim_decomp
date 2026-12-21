// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45d80, NativeVMa45d80, NativeTargeta45d80, value58, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa45d80;

struct NativeTargeta45d80
{
    std::uint8_t unk00[0x58];
    float value58;
};
static_assert(offsetof(NativeTargeta45d80, value58) == 0x58, "field offset");

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona45d80(NativeVMa45d80* a_vm, std::uint32_t a_stackId, const NativeTargeta45d80* a_target);
