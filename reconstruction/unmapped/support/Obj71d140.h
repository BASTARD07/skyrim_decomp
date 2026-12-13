// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj71d140, Obj71d140::~Obj71d140, Callee4e3290, Obj71d140::unk08, Obj71d140::unk0C, Obj71d140::unk10, Obj71d140::unk18, Obj71d140::unk20, Obj71d140::unk28, Obj71d140::unk30, Obj71d140::unk38, Obj71d140::unk40, Obj71d140::unk48, Obj71d140::unk50, Obj71d140::unk58, Obj71d140::unk60, Obj71d140::unk68, Obj71d140::unk70, Obj71d140::unk78, Obj71d140::unk80, Obj71d140::unk88, Obj71d140::unk90, Obj71d140::unk98, Obj71d140::unkA0, Obj71d140::unkA8, Obj71d140::unkB0, Obj71d140::unkB8, Obj71d140::unkC0, Obj71d140::unkC8, Obj71d140::unkD0, Obj71d140::unkD8, Obj71d140::unkE0, Obj71d140::unkE8, Obj71d140::unkF0, Obj71d140::unkF8, Obj71d140::unk100, Obj71d140::unk108, Obj71d140::unk110, Obj71d140::unk118, Obj71d140::unk120, Obj71d140::unk128, Obj71d140::unk130, Obj71d140::unk138, Obj71d140::Obj71d140: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>
#include <intrin.h>

class Obj71d140;

// noexcept: target exception data shows no unwind state
void Callee4e3290(Obj71d140*) noexcept;  // callee at 0x4e3290, declared only

// A partial view of the class that owns the destructor.
class Obj71d140
{
public:
    Obj71d140();
    virtual ~Obj71d140()
    {
        _InterlockedDecrement(&unk08);  // atomic update via MSVC interlocked intrinsic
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
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
};
