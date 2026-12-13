// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec46d0, Objec46d0::Functionec46d0, g_unkec46d0_0, Member0_ec46d0, Callee118990, a_arg1, Objec46d0::unk00, Objec46d0::unk01, Objec46d0::unk02, Objec46d0::unk03, Objec46d0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ec46d0
{
};

extern Member0_ec46d0 g_unkec46d0_0;

void Callee118990(std::uint64_t, std::uint32_t, Member0_ec46d0*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x118990, declared only

// A partial view of the class that owns the function.
class Objec46d0
{
public:
    void Functionec46d0(std::uint64_t a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint32_t unk04;  // 04
};
