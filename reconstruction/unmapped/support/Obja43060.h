// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja43060, Obja43060::Functiona43060, Callee9b2680, Member0_a43060, Callee9d1ad0, Calleea29800, a_arg1, Obja43060::unk00, Obja43060::unk08, Obja43060::unk10, Obja43060::unk11, Obja43060::unk12, Obja43060::unk14, Obja43060::unk18, Obja43060::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja43060;

struct Member0_a43060
{
};

std::uint8_t Callee9b2680(Obja43060*, std::uint64_t);  // callee at 0x9b2680, declared only
std::uint8_t Callee9d1ad0(std::uint64_t, Member0_a43060*);  // callee at 0x9d1ad0, declared only
std::uint32_t Calleea29800(std::uint64_t, float);  // callee at 0xa29800, declared only

// A partial view of the class that owns the function.
class Obja43060
{
public:
    bool Functiona43060(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a43060 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
};
