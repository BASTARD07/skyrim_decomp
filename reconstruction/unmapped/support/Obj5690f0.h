// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5690f0, Obj5690f0::Function5690f0, Member0_5690f0, Callee566020, a_arg1, Obj5690f0::unk00, Obj5690f0::unk04, Obj5690f0::unk05, Obj5690f0::unk06, Obj5690f0::unk08, Obj5690f0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5690f0
{
};

float Callee566020(std::uint64_t, Member0_5690f0*);  // callee at 0x566020, declared only

// A partial view of the class that owns the function.
class Obj5690f0
{
public:
    bool Function5690f0(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_5690f0 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint64_t unk08;  // 08
    float unk10;  // 10
};
