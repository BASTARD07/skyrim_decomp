// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcd2a70, Objcd2a70::~Objcd2a70, g_unkcd2a70_0, Calleefc79a0, Objcd2a70::unk08, Objcd2a70::unk10, Objcd2a70::unk18, Objcd2a70::unk20, Objcd2a70::unk28, Objcd2a70::unk30, Objcd2a70::unk38, Objcd2a70::Objcd2a70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>
#include <intrin.h>

class Objcd2a70;

extern long g_unkcd2a70_0;

// noexcept: target exception data shows no unwind state
void Calleefc79a0(Objcd2a70*) noexcept;  // callee at 0xfc79a0, declared only

// A partial view of the class that owns the destructor.
class Objcd2a70
{
public:
    Objcd2a70();
    virtual ~Objcd2a70()
    {
        _InterlockedDecrement(&g_unkcd2a70_0);  // atomic update via MSVC interlocked intrinsic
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
