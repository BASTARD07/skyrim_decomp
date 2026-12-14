// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6d1f40, Obj6d1f40::Function6d1f40, Callee674000, Callee679bc0, Obj6d1f40::unk00, Obj6d1f40::unk08, Obj6d1f40::unk10, Obj6d1f40::unk18, Obj6d1f40::unk20, Obj6d1f40::unk28, Obj6d1f40::unk30, Obj6d1f40::unk38, Obj6d1f40::unk40, Obj6d1f40::unk48, Obj6d1f40::unk50, Obj6d1f40::unk58, Obj6d1f40::unk60, Obj6d1f40::unk68, Obj6d1f40::unk70, Obj6d1f40::unk78, Obj6d1f40::unk80, Obj6d1f40::unk88, Obj6d1f40::unk90, Obj6d1f40::unk98, Obj6d1f40::unkA0, Obj6d1f40::unkA8, Obj6d1f40::unkB0, Obj6d1f40::unkB8, Obj6d1f40::unkC0, Obj6d1f40::unkC8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6d1f40;

std::uint8_t Callee674000(Obj6d1f40*, std::uint8_t);  // callee at 0x674000, declared only
void Callee679bc0(Obj6d1f40*);  // callee at 0x679bc0, declared only

// A partial view of the class that owns the function.
class Obj6d1f40
{
public:
    void Function6d1f40();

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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint32_t unkC8;  // C8
};
