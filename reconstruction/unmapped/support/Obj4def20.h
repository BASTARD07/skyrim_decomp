// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4def20, Obj4def20::~Obj4def20, Callee4e3290, Obj4def20::unk08, Obj4def20::unk0C, Obj4def20::unk10, Obj4def20::unk18, Obj4def20::unk20, Obj4def20::unk28, Obj4def20::unk30, Obj4def20::unk38, Obj4def20::unk40, Obj4def20::unk48, Obj4def20::unk50, Obj4def20::unk58, Obj4def20::unk60, Obj4def20::unk68, Obj4def20::unk70, Obj4def20::unk78, Obj4def20::unk80, Obj4def20::unk88, Obj4def20::unk90, Obj4def20::unk98, Obj4def20::unkA0, Obj4def20::unkA8, Obj4def20::unkB0, Obj4def20::unkB8, Obj4def20::unkC0, Obj4def20::unkC8, Obj4def20::unkD0, Obj4def20::unkD8, Obj4def20::unkE0, Obj4def20::unkE8, Obj4def20::unkF0, Obj4def20::unkF8, Obj4def20::Obj4def20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>
#include <intrin.h>

class Obj4def20;

// noexcept: target exception data shows no unwind state
void Callee4e3290(Obj4def20*) noexcept;  // callee at 0x4e3290, declared only

// A partial view of the class that owns the destructor.
class Obj4def20
{
public:
    Obj4def20();
    virtual ~Obj4def20()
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
};
