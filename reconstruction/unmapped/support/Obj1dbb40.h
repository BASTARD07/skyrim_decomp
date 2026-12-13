// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1dbb40, Obj1dbb40::Function1dbb40, Callee15a97f8, Obj1dbb40::unk00, Obj1dbb40::unk08, Obj1dbb40::unk10, Obj1dbb40::unk18, Obj1dbb40::unk20, Obj1dbb40::unk28, Obj1dbb40::unk30, Obj1dbb40::unk38, Obj1dbb40::unk40, Obj1dbb40::unk48, Obj1dbb40::unk50, Obj1dbb40::unk58, Obj1dbb40::unk60, Obj1dbb40::unk68, Obj1dbb40::unk70, Obj1dbb40::unk78, Obj1dbb40::unk80, Obj1dbb40::unk88, Obj1dbb40::unk90, Obj1dbb40::unk98, Obj1dbb40::unkA0, Obj1dbb40::unkA8, Obj1dbb40::unkB0, Obj1dbb40::unkB8, Obj1dbb40::unkC0, Obj1dbb40::unkC8, Obj1dbb40::unkD0, Obj1dbb40::unkD8, Obj1dbb40::unkE0, Obj1dbb40::unkE8, Obj1dbb40::unkF0, Obj1dbb40::unkF8, Obj1dbb40::unk100, Obj1dbb40::unk108, Obj1dbb40::unk110, Obj1dbb40::unk118, Obj1dbb40::unk120, Obj1dbb40::unk128: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1dbb40;

void Callee15a97f8(Obj1dbb40*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
// The function clears 0x130 bytes from the start of Obj1dbb40, so the type is sized to that range; the fields
// inside it are not identified.
class Obj1dbb40
{
public:
    Obj1dbb40& Function1dbb40();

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
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
};
static_assert(sizeof(Obj1dbb40) == 0x130, "the range the function clears");
