// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3c6f0, Callee1e9ff0_a3c6f0, NativeVMa3c6f0, Hosta3c6f0, Subobja3c6f0, subobj30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NativeVMa3c6f0;

struct Subobja3c6f0
{
    std::uint8_t unk00;
};

class Hosta3c6f0
{
public:
    std::uint8_t unk00[0x30];
    Subobja3c6f0 subobj30;
};
static_assert(offsetof(Hosta3c6f0, subobj30) == 0x30, "subobject offset");

void Callee1e9ff0_a3c6f0(Subobja3c6f0* a_subobj);

// Forwards the target embedded subobject to the engine callee, ignoring the script VM and stack ID. Shares the same callee and offset as 0xa3b560, 0xa3be00.
void Functiona3c6f0(NativeVMa3c6f0* a_vm, std::uint32_t a_stackId, Hosta3c6f0* a_target);
