// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d570, NativeVMa0d570, NativeTargeta0d570, ptr1f8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa0d570;

struct NativeTargeta0d570
{
    std::uint8_t unk00[0x1f8];
    void* ptr1f8;
};
static_assert(offsetof(NativeTargeta0d570, ptr1f8) == 0x1f8, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona0d570(NativeVMa0d570* a_vm, std::uint32_t a_stackId, const NativeTargeta0d570* a_target);
