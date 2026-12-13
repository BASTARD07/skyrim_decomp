// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3adff0, Obj3adff0::Function3adff0, Callee1e5860, a_arg1, PtrA3adff0, PtrA3adff0::unk00, PtrA3adff0::unk08, PtrA3adff0::unk10, PtrA3adff0::unk18, PtrA3adff0::unk20, PtrA3adff0::unk28, PtrA3adff0::unk30, PtrA3adff0::unk34, PtrA3adff0::unk38, PtrA3adff0::unk40, PtrA3adff0::unk48, PtrA3adff0::unk50, PtrA3adff0::unk58, PtrA3adff0::unk60, PtrA3adff0::unk68, PtrA3adff0::unk70, PtrA3adff0::unk78, PtrA3adff0::unk80, PtrA3adff0::unk88, PtrA3adff0::unk90, PtrA3adff0::unk98, PtrA3adff0::unkA0, PtrA3adff0::unkA8, PtrA3adff0::unkB0, PtrB3adff0, PtrB3adff0::unk00, PtrB3adff0::unk08, PtrB3adff0::unk10, PtrB3adff0::unk12, PtrC3adff0, PtrC3adff0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj3adff0;
struct PtrA3adff0;
struct PtrB3adff0;
struct PtrC3adff0;

struct PtrA3adff0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrC3adff0* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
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
};

struct PtrB3adff0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
    std::uint8_t unk12;  // 12
};

struct PtrC3adff0
{
    PtrB3adff0* unk00;  // 00
};

PtrA3adff0* Callee1e5860(Obj3adff0*);  // callee at 0x1e5860, declared only

// A partial view of the class that owns the function.
class Obj3adff0
{
public:
    void Function3adff0(std::uint32_t a_arg1);
};
