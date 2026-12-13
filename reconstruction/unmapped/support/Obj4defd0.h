// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4defd0, Obj4defd0::~Obj4defd0, Member0_4defd0, Callee11b6ab0, Callee4e3290, Obj4defd0::unk08, Obj4defd0::unk0C, Obj4defd0::unk10, Obj4defd0::unk18, Obj4defd0::unk20, Obj4defd0::unk28, Obj4defd0::unk30, Obj4defd0::unk38, Obj4defd0::unk40, Obj4defd0::unk48, Obj4defd0::unk50, Obj4defd0::unk58, Obj4defd0::unk60, Obj4defd0::unk68, Obj4defd0::unk70, Obj4defd0::unk78, Obj4defd0::unk80, Obj4defd0::unk88, Obj4defd0::unk90, Obj4defd0::unk98, Obj4defd0::unkA0, Obj4defd0::unkA8, Obj4defd0::unkB0, Obj4defd0::unkB8, Obj4defd0::unkC0, Obj4defd0::unkC8, Obj4defd0::unkD0, Obj4defd0::unkD8, Obj4defd0::unkE0, Obj4defd0::unkE8, Obj4defd0::unkF0, Obj4defd0::unkF8, Obj4defd0::unk100, Obj4defd0::unk101, Obj4defd0::unk102, Obj4defd0::unk104, Obj4defd0::unk108, Obj4defd0::unk110, Obj4defd0::unk118, Obj4defd0::unk120, Obj4defd0::unk128, Obj4defd0::unk130, Obj4defd0::unk138, Obj4defd0::unk140, Obj4defd0::Obj4defd0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>
#include <intrin.h>

class Obj4defd0;

struct Member0_4defd0
{
};

// noexcept: target exception data shows no unwind state
void Callee11b6ab0(Member0_4defd0*) noexcept;  // callee at 0x11b6ab0, declared only
// noexcept: target exception data shows no unwind state
void Callee4e3290(Obj4defd0*) noexcept;  // callee at 0x4e3290, declared only

// A partial view of the class that owns the destructor.
class Obj4defd0
{
public:
    Obj4defd0();
    virtual ~Obj4defd0()
    {
        _InterlockedDecrement(&unk08);  // atomic update via MSVC interlocked intrinsic
        Callee11b6ab0(&unk100);
        Callee4e3290(this);
    }

    long unk08;  // 08
    std::uint32_t unk0C;  // 0C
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
    Member0_4defd0 unk100;  // 100
    std::uint8_t unk101;  // 101
    std::uint16_t unk102;  // 102
    std::uint32_t unk104;  // 104
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
};
