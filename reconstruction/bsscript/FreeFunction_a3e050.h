// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3e050, NativeVMa3e050, NativeTargeta3e050, ptr158, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3e050;

struct NativeTargeta3e050
{
    std::uint8_t unk00[0x158];
    void* ptr158;
};
static_assert(offsetof(NativeTargeta3e050, ptr158) == 0x158, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona3e050(NativeVMa3e050* a_vm, std::uint32_t a_stackId, const NativeTargeta3e050* a_target);
