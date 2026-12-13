// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja424b0, Obja424b0::Functiona424b0, Callee9b2680, Member0_a424b0, Callee9d1ad0, a_arg1, Obja424b0::unk00, Obja424b0::unk08, Obja424b0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja424b0;

struct Member0_a424b0
{
};

std::uint8_t Callee9b2680(Obja424b0*, std::uint64_t);  // callee at 0x9b2680, declared only
std::uint8_t Callee9d1ad0(std::uint64_t, Member0_a424b0*);  // callee at 0x9d1ad0, declared only

// A partial view of the class that owns the function.
class Obja424b0
{
public:
    bool Functiona424b0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a424b0 unk10;  // 10
};
