// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje297d0, Obje297d0::Functione297d0, g_unke297d0_0, Member0_e297d0, Calleee231d0, a_arg1, a_arg2, Obje297d0::unk00, Obje297d0::unk08, Obje297d0::unk10, Obje297d0::unk18, Obje297d0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e297d0
{
};

extern float g_unke297d0_0;

void Calleee231d0(Member0_e297d0*, std::uint64_t, std::uint64_t, float);  // callee at 0xe231d0, declared only

// A partial view of the class that owns the function.
class Obje297d0
{
public:
    void Functione297d0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_e297d0 unk20;  // 20
};
