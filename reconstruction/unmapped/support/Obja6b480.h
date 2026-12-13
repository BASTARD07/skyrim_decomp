// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja6b480, Obja6b480::Functiona6b480, Member0_a6b480, Calleea76ee0, Member1_a6b480, a_arg1, Obja6b480::unk00, Obja6b480::unk08, Obja6b480::unk10, Obja6b480::unk11, Obja6b480::unk12, Obja6b480::unk14, Obja6b480::unk18, Obja6b480::unk20, Obja6b480::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a6b480
{
};

struct Member1_a6b480
{
};

std::uint64_t Calleea76ee0(std::uint64_t, void*);  // callee at 0xa76ee0, declared only

// A partial view of the class that owns the function.
class Obja6b480
{
public:
    void Functiona6b480(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a6b480 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_a6b480 unk28;  // 28
};
