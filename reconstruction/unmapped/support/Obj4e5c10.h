// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4e5c10, Obj4e5c10::~Obj4e5c10, Callee4e0dc0, Obj4e5c10::unk08, Obj4e5c10::unk0C, Obj4e5c10::unk10, Obj4e5c10::unk18, Obj4e5c10::unk20, Obj4e5c10::unk28, Obj4e5c10::unk30, Obj4e5c10::unk38, Obj4e5c10::unk40, Obj4e5c10::unk48, Obj4e5c10::unk50, Obj4e5c10::unk58, Obj4e5c10::unk60, Obj4e5c10::unk68, Obj4e5c10::unk70, Obj4e5c10::Obj4e5c10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>
#include <intrin.h>

class Obj4e5c10;

// noexcept: target exception data shows no unwind state
void Callee4e0dc0(Obj4e5c10*) noexcept;  // callee at 0x4e0dc0, declared only

// A partial view of the class that owns the destructor.
class Obj4e5c10
{
public:
    Obj4e5c10();
    virtual ~Obj4e5c10()
    {
        _InterlockedDecrement(&unk08);  // atomic update via MSVC interlocked intrinsic
        Callee4e0dc0(this);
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
};
