// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae71c0, Objae71c0::Functionae71c0, g_unkae71c0_0, Member0_ae71c0, Calleeaa77f0, a_arg1, Objae71c0::unk00, Objae71c0::unk08, Objae71c0::unk10, Objae71c0::unk18, Objae71c0::unk20, Objae71c0::unk28, Objae71c0::unk30, Objae71c0::unk38, Objae71c0::unk40, Objae71c0::unk48, Objae71c0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ae71c0
{
};

extern Member0_ae71c0 g_unkae71c0_0;

void Calleeaa77f0(std::uint64_t, Member0_ae71c0*);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objae71c0
{
public:
    bool Functionae71c0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
