// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfc780, Objbfc780::Functionbfc780, Member0_bfc780, Calleeab5b10, a_arg1, a_arg2, Objbfc780::unk00, Objbfc780::unk08, Objbfc780::unk10, Objbfc780::unk18, Objbfc780::unk20, Objbfc780::unk28, Objbfc780::unk30, Objbfc780::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bfc780
{
};

void Calleeab5b10(Member0_bfc780*, std::uint64_t, std::uint64_t);  // callee at 0xab5b10, declared only

// A partial view of the class that owns the function.
class Objbfc780
{
public:
    void Functionbfc780(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_bfc780 unk38;  // 38
};
