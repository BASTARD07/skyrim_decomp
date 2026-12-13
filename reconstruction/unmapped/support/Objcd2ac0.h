// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcd2ac0, Objcd2ac0::~Objcd2ac0, g_unkcd2ac0_0, Calleefc79a0, Objcd2ac0::unk08, Objcd2ac0::unk10, Objcd2ac0::unk18, Objcd2ac0::unk20, Objcd2ac0::unk28, Objcd2ac0::unk30, Objcd2ac0::unk38, Objcd2ac0::Objcd2ac0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>
#include <intrin.h>

class Objcd2ac0;

extern long g_unkcd2ac0_0;

// noexcept: target exception data shows no unwind state
void Calleefc79a0(Objcd2ac0*) noexcept;  // callee at 0xfc79a0, declared only

// A partial view of the class that owns the destructor.
class Objcd2ac0
{
public:
    Objcd2ac0();
    virtual ~Objcd2ac0()
    {
        _InterlockedDecrement(&g_unkcd2ac0_0);  // atomic update via MSVC interlocked intrinsic
        Calleefc79a0(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
