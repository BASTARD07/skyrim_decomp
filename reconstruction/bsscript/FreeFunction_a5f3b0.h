// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona5f3b0, NativeVMa5f3b0, NativeTargeta5f3b0, ptr70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa5f3b0;

struct NativeTargeta5f3b0
{
    std::uint8_t unk00[0x70];
    void* ptr70;
};
static_assert(offsetof(NativeTargeta5f3b0, ptr70) == 0x70, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona5f3b0(NativeVMa5f3b0* a_vm, std::uint32_t a_stackId, const NativeTargeta5f3b0* a_target);
