// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d730, NativeVMa0d730, NativeTargeta0d730, flagse8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa0d730;

struct NativeTargeta0d730
{
    std::uint8_t unk00[0xe8];
    std::uint32_t flagse8;
};
static_assert(offsetof(NativeTargeta0d730, flagse8) == 0xe8, "flag word offset");

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d730(NativeVMa0d730* a_vm, std::uint32_t a_stackId, const NativeTargeta0d730* a_target);
