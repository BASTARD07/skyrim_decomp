// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd0200, Objdd0200::Functiondd0200, Member0_dd0200, Calleedcfdc0, Calleed125c0, Objdd0200::unk00, Objdd0200::unk08, Objdd0200::unk10, Objdd0200::unk18, Objdd0200::unk20, Objdd0200::unk28, Objdd0200::unk30, Objdd0200::unk38, Objdd0200::unk40, Objdd0200::unk48, Objdd0200::unk50, Objdd0200::unk58, Objdd0200::unk60, Objdd0200::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdd0200;

struct Member0_dd0200
{
};

void Calleedcfdc0(Member0_dd0200*);  // callee at 0xdcfdc0, declared only
void Calleed125c0(Objdd0200*);  // callee at 0xd125c0, declared only

// A partial view of the class that owns the function.
class Objdd0200
{
public:
    void Functiondd0200();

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
    Member0_dd0200 unk68;  // 68
};
