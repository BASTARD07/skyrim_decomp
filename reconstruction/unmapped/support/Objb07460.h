// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb07460, Objb07460::Functionb07460, g_unkb07460_0, Member0_b07460, Calleeaa77f0, a_arg1, Objb07460::unk00, Objb07460::unk08, Objb07460::unk10, Objb07460::unk18, Objb07460::unk20, Objb07460::unk28, Objb07460::unk30, Objb07460::unk38, Objb07460::unk40, Objb07460::unk48, Objb07460::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b07460
{
};

extern Member0_b07460 g_unkb07460_0;

void Calleeaa77f0(std::uint64_t, Member0_b07460*);  // callee at 0xaa77f0, declared only

// A partial view of the class that owns the function.
class Objb07460
{
public:
    bool Functionb07460(std::uint64_t a_arg1);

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
