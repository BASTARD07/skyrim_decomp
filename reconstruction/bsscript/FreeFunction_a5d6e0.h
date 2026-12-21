// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona5d6e0, NativeVMa5d6e0, NativeTargeta5d6e0, ptr60, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa5d6e0;

struct NativeTargeta5d6e0
{
    std::uint8_t unk00[0x60];
    void* ptr60;
};
static_assert(offsetof(NativeTargeta5d6e0, ptr60) == 0x60, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona5d6e0(NativeVMa5d6e0* a_vm, std::uint32_t a_stackId, const NativeTargeta5d6e0* a_target);
