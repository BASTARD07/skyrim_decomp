// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona22f00, NativeVMa22f00, Hosta22f00, value70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa22f00;

struct Hosta22f00
{
    std::uint8_t unk00[0x70];
    std::int32_t value70;
};
static_assert(offsetof(Hosta22f00, value70) == 0x70, "field offset");

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona22f00(NativeVMa22f00* a_vm, std::uint32_t a_stackId, const Hosta22f00* a_host);
