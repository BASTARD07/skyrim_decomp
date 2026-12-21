// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona15550, NativeVMa15550, NativeTargeta15550, ptr10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa15550;

struct NativeTargeta15550
{
    std::uint8_t unk00[0x10];
    void* ptr10;
};
static_assert(offsetof(NativeTargeta15550, ptr10) == 0x10, "field offset");

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona15550(NativeVMa15550* a_vm, std::uint32_t a_stackId, const NativeTargeta15550* a_target);
