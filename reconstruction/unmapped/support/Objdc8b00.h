// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdc8b00, Objdc8b00::Functiondc8b00, Member0_dc8b00, Calleed403b0, Member1_dc8b00, Calleedfeaf0, Calleed125c0, Objdc8b00::unk00, Objdc8b00::unk08, Objdc8b00::unk10, Objdc8b00::unk18, Objdc8b00::unk20, Objdc8b00::unk28, Objdc8b00::unk30, Objdc8b00::unk38, Objdc8b00::unk40, Objdc8b00::unk48, Objdc8b00::unk50, Objdc8b00::unk58, Objdc8b00::unk60, Objdc8b00::unk68, Objdc8b00::unk69, Objdc8b00::unk6A, Objdc8b00::unk6C, Objdc8b00::unk70, Objdc8b00::unk78, Objdc8b00::unk80, Objdc8b00::unk88, Objdc8b00::unk90, Objdc8b00::unk98, Objdc8b00::unkA0, Objdc8b00::unkA8, Objdc8b00::unkB0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdc8b00;

struct Member0_dc8b00
{
};

struct Member1_dc8b00
{
};

void Calleed403b0(Member0_dc8b00*);  // callee at 0xd403b0, declared only
void Calleedfeaf0(Member1_dc8b00*);  // callee at 0xdfeaf0, declared only
void Calleed125c0(Objdc8b00*);  // callee at 0xd125c0, declared only

// A partial view of the class that owns the function.
class Objdc8b00
{
public:
    void Functiondc8b00();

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
    Member0_dc8b00 unk68;  // 68
    std::uint8_t unk69;  // 69
    std::uint16_t unk6A;  // 6A
    std::uint32_t unk6C;  // 6C
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    Member1_dc8b00 unkB0;  // B0
};
