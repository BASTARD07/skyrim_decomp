// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3eb770, Obj3eb770::~Obj3eb770, g_unk3eb770_0, Member0_3eb770, Callee3eb360, Obj3eb770::unk08, Obj3eb770::unk10, Obj3eb770::unk18, Obj3eb770::unk19, Obj3eb770::unk1A, Obj3eb770::unk1C, Obj3eb770::unk20, Obj3eb770::unk28, Obj3eb770::unk30, Obj3eb770::unk38, Obj3eb770::Obj3eb770: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>
#include <intrin.h>

struct Member0_3eb770
{
};

extern long g_unk3eb770_0;

// noexcept: target exception data shows no unwind state
void Callee3eb360(Member0_3eb770*) noexcept;  // callee at 0x3eb360, declared only

// A partial view of the class that owns the destructor.
class Obj3eb770
{
public:
    Obj3eb770();
    virtual ~Obj3eb770()
    {
        _InterlockedDecrement(&g_unk3eb770_0);  // atomic update via MSVC interlocked intrinsic
        Callee3eb360(&unk18);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_3eb770 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
