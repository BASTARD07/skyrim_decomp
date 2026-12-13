// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja42690, Obja42690::Functiona42690, Callee9b2680, Member0_a42690, Callee9d1ad0, Calleea29800, a_arg1, Obja42690::unk00, Obja42690::unk08, Obja42690::unk10, Obja42690::unk11, Obja42690::unk12, Obja42690::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja42690;

struct Member0_a42690
{
};

std::uint8_t Callee9b2680(Obja42690*, std::uint64_t);  // callee at 0x9b2680, declared only
std::uint8_t Callee9d1ad0(std::uint64_t, Member0_a42690*);  // callee at 0x9d1ad0, declared only
std::uint32_t Calleea29800(std::uint64_t, float);  // callee at 0xa29800, declared only

// A partial view of the class that owns the function.
class Obja42690
{
public:
    bool Functiona42690(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a42690 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    float unk14;  // 14
};
