// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdcd7b0, Objdcd7b0::Functiondcd7b0, Member0_dcd7b0, Calleedccb20, Calleed125c0, Objdcd7b0::unk00, Objdcd7b0::unk08, Objdcd7b0::unk10, Objdcd7b0::unk18, Objdcd7b0::unk20, Objdcd7b0::unk28, Objdcd7b0::unk30, Objdcd7b0::unk38, Objdcd7b0::unk40, Objdcd7b0::unk48, Objdcd7b0::unk50, Objdcd7b0::unk58, Objdcd7b0::unk60, Objdcd7b0::unk68, Objdcd7b0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdcd7b0;

struct Member0_dcd7b0
{
};

void Calleedccb20(Member0_dcd7b0*);  // callee at 0xdccb20, declared only
void Calleed125c0(Objdcd7b0*);  // callee at 0xd125c0, declared only

// A partial view of the class that owns the function.
class Objdcd7b0
{
public:
    void Functiondcd7b0();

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
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member0_dcd7b0 unk70;  // 70
};
