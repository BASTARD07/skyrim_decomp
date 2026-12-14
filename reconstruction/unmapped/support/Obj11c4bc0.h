// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target11c4bc0, Target11c4bc0::unk00, Target11c4bc0::unk08, Target11c4bc0::unk10, Target11c4bc0::unk18, Target11c4bc0::unk20, Target11c4bc0::unk28, Target11c4bc0::unk30, Target11c4bc0::unk38, Target11c4bc0::unk40, Target11c4bc0::unk48, Target11c4bc0::unk50, Target11c4bc0::unk58, Target11c4bc0::unk60, Target11c4bc0::unk68, Target11c4bc0::unk70, Target11c4bc0::unk74, Target11c4bc0::~Target11c4bc0, Obj11c4bc0, Obj11c4bc0::unk00, Obj11c4bc0::~Obj11c4bc0: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x78-byte target
#pragma once

#include <cstdint>

struct Target11c4bc0
{
    ~Target11c4bc0();  // callee at 0x1202c70, declared only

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
    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk70;  // 70
    std::uint32_t unk74;  // 74
};
static_assert(sizeof(Target11c4bc0) == 0x78, "Target11c4bc0 size");

struct Obj11c4bc0
{
    ~Obj11c4bc0();

    Target11c4bc0* unk00;  // 00
};
