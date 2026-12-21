// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3b560, Callee1e9ff0_a3b560, NativeVMa3b560, Hosta3b560, Subobja3b560, subobj30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3b560;

struct Subobja3b560
{
    std::uint8_t unk00;
};

class Hosta3b560
{
public:
    std::uint8_t unk00[0x30];
    Subobja3b560 subobj30;
};
static_assert(offsetof(Hosta3b560, subobj30) == 0x30, "subobject offset");

void Callee1e9ff0_a3b560(Subobja3b560* a_subobj);

// Forwards the target embedded subobject to the engine callee, ignoring the script VM and stack ID. Shares the same callee and offset as 0xa3be00, 0xa3c6f0.
void Functiona3b560(NativeVMa3b560* a_vm, std::uint32_t a_stackId, Hosta3b560* a_target);
