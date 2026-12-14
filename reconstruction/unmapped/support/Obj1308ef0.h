// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1308ef0, Obj1308ef0::Function1308ef0, Callee1396630, Callee13967a0, Obj1308ef0::unk00, Obj1308ef0::unk08, Obj1308ef0::unk10, Obj1308ef0::unk18, Obj1308ef0::unk20, Obj1308ef0::unk28, Obj1308ef0::unk30, Obj1308ef0::unk38, Obj1308ef0::unk40, Obj1308ef0::unk48, Obj1308ef0::unk50, Obj1308ef0::unk58, Obj1308ef0::unk60, Obj1308ef0::unk68, Obj1308ef0::unk70, Obj1308ef0::unk78, Obj1308ef0::unk80, Obj1308ef0::unk88, Obj1308ef0::unk90, Obj1308ef0::unk98, Obj1308ef0::unkA0, Obj1308ef0::unkA8, Obj1308ef0::unkB0, Obj1308ef0::unkB8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee1396630(void*);  // callee at 0x1396630, declared only
std::uint8_t Callee13967a0(void*);  // callee at 0x13967a0, declared only

// A partial view of the class that owns the function.
class Obj1308ef0
{
public:
    bool Function1308ef0();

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
    void* unkB8;  // B8
};
