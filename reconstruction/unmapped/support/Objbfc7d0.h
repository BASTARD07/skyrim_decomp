// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfc7d0, Objbfc7d0::Functionbfc7d0, Member0_bfc7d0, Calleeab5920, local, a_arg1, Objbfc7d0::unk00, Objbfc7d0::unk08, Objbfc7d0::unk10, Objbfc7d0::unk18, Objbfc7d0::unk20, Objbfc7d0::unk28, Objbfc7d0::unk30, Objbfc7d0::unk38, Localbfc7d0, Localbfc7d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localbfc7d0;

struct Member0_bfc7d0
{
};

struct Localbfc7d0
{
    std::uint64_t unk00;  // 00
};

std::uint32_t Calleeab5920(Member0_bfc7d0*, std::uint64_t, Localbfc7d0*);  // callee at 0xab5920, declared only

// A partial view of the class that owns the function.
class Objbfc7d0
{
public:
    std::uint64_t Functionbfc7d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_bfc7d0 unk38;  // 38
};
