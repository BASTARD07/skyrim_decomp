// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1df50, NativeVMa1df50, NativeTargeta1df50, ptr98, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa1df50;

struct NativeTargeta1df50
{
    std::uint8_t unk00[0x98];
    void* ptr98;
};
static_assert(offsetof(NativeTargeta1df50, ptr98) == 0x98, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona1df50(NativeVMa1df50* a_vm, std::uint32_t a_stackId, const NativeTargeta1df50* a_target);
