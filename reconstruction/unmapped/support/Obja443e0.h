// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja443e0, Obja443e0::Functiona443e0, Callee9b2680, Member0_a443e0, Callee9d1ad0, Member1_a443e0, a_arg1, Obja443e0::unk00, Obja443e0::unk08, Obja443e0::unk10, Obja443e0::unk11, Obja443e0::unk12, Obja443e0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja443e0;

struct Member0_a443e0
{
};

struct Member1_a443e0
{
};

std::uint8_t Callee9b2680(Obja443e0*, std::uint64_t);  // callee at 0x9b2680, declared only
std::uint8_t Callee9d1ad0(std::uint64_t, void*);  // callee at 0x9d1ad0, declared only

// A partial view of the class that owns the function.
class Obja443e0
{
public:
    bool Functiona443e0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a443e0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    Member1_a443e0 unk14;  // 14
};
