// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45d90, NativeVMa45d90, NativeTargeta45d90, value5c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa45d90;

struct NativeTargeta45d90
{
    std::uint8_t unk00[0x5c];
    float value5c;
};
static_assert(offsetof(NativeTargeta45d90, value5c) == 0x5c, "field offset");

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona45d90(NativeVMa45d90* a_vm, std::uint32_t a_stackId, const NativeTargeta45d90* a_target);
