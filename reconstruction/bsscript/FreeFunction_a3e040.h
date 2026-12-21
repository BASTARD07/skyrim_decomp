// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3e040, NativeVMa3e040, NativeTargeta3e040, ptr1d0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3e040;

struct NativeTargeta3e040
{
    std::uint8_t unk00[0x1d0];
    void* ptr1d0;
};
static_assert(offsetof(NativeTargeta3e040, ptr1d0) == 0x1d0, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona3e040(NativeVMa3e040* a_vm, std::uint32_t a_stackId, const NativeTargeta3e040* a_target);
