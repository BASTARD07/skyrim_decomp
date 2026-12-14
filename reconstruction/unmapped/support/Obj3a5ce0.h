// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3a5ce0, Obj3a5ce0::Function3a5ce0, Callee1e5860, Obj3a5ce0::unk00, Obj3a5ce0::unk08, Obj3a5ce0::unk10, PtrA3a5ce0, PtrA3a5ce0::unk00, PtrA3a5ce0::unk08, PtrA3a5ce0::unk10, PtrA3a5ce0::unk18, PtrA3a5ce0::unk20, PtrA3a5ce0::unk28, PtrA3a5ce0::unk30, PtrA3a5ce0::unk38, PtrA3a5ce0::unk40, PtrA3a5ce0::unk48, PtrA3a5ce0::unk50, PtrA3a5ce0::unk58, PtrA3a5ce0::unk60, PtrA3a5ce0::unk68, PtrA3a5ce0::unk70, PtrA3a5ce0::unk78, PtrA3a5ce0::unk80, PtrA3a5ce0::unk88, PtrA3a5ce0::unk90, PtrA3a5ce0::unk98, PtrA3a5ce0::unkA0, PtrA3a5ce0::unkA8, PtrA3a5ce0::unkB0, PtrA3a5ce0::unkB1, PtrA3a5ce0::unkB2, PtrA3a5ce0::unkB3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA3a5ce0;

struct PtrA3a5ce0
{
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
    std::uint8_t unkB0;  // B0
    std::uint8_t unkB1;  // B1
    std::uint8_t unkB2;  // B2
    std::uint8_t unkB3;  // B3
};

PtrA3a5ce0* Callee1e5860(std::uint32_t);  // callee at 0x1e5860, declared only

// A partial view of the class that owns the function.
class Obj3a5ce0
{
public:
    void Function3a5ce0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
