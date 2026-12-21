// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3e030, NativeVMa3e030, NativeTargeta3e030, ptr1c0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3e030;

struct NativeTargeta3e030
{
    std::uint8_t unk00[0x1c0];
    void* ptr1c0;
};
static_assert(offsetof(NativeTargeta3e030, ptr1c0) == 0x1c0, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona3e030(NativeVMa3e030* a_vm, std::uint32_t a_stackId, const NativeTargeta3e030* a_target);
