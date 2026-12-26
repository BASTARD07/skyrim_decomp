// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Out_139a2a0, Part_139a2a0, Temp_139a2a0, Target_139a2a0, Owner_139a2a0, ResetPart_139a2a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Part_139a2a0;
void ResetPart_139a2a0(Part_139a2a0* a_part);  // callee: 0x1284e80

struct Out_139a2a0
{
    Out_139a2a0();  // callee: 0x12ed570

    std::uint64_t field00;
    std::uint64_t field08;
};

struct Part_139a2a0
{
    ~Part_139a2a0()
    {
        ResetPart_139a2a0(this);
    }

    void* target;
    void* mutex;
};

struct Temp_139a2a0
{
    std::uint64_t field00;
    std::uint64_t field08;
    Part_139a2a0  part10;
};
static_assert(offsetof(Temp_139a2a0, part10) == 0x10, "Temp_139a2a0::part10");

struct Target_139a2a0
{
    Out_139a2a0 Forward(
        std::uint16_t a_arg1,
        std::uint16_t a_arg2,
        std::uint64_t a_arg3,
        std::uint64_t a_arg4,
        std::uint64_t a_arg5);  // callee: 0x139ac00
};

struct Owner_139a2a0
{
    Temp_139a2a0 CreateFallback(std::uint64_t a_arg4, std::uint64_t a_arg5);  // callee: 0x13977f0
    Out_139a2a0  Function139a2a0(
        std::uint16_t a_arg1,
        std::uint16_t a_arg2,
        std::uint64_t a_arg3,
        std::uint64_t a_arg4,
        std::uint64_t a_arg5);  // compared: 0x139a2a0

    std::uint8_t                    unk00[0x20];
    std::shared_ptr<Target_139a2a0> target;
};
static_assert(offsetof(Owner_139a2a0, target) == 0x20, "Owner_139a2a0::target");
