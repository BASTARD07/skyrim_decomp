// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target3404c0, Target3404c0::unk00, Target3404c0::unk04, Target3404c0::unk08, Target3404c0::unk10, Target3404c0::unk18, Target3404c0::unk20, Target3404c0::unk28, Target3404c0::unk30, Target3404c0::~Target3404c0, Obj3404c0, Obj3404c0::unk00, Obj3404c0::~Obj3404c0: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x38-byte target
#pragma once

#include <cstdint>

struct Target3404c0
{
    ~Target3404c0();  // callee at 0x1491e00, declared only

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Target3404c0) == 0x38, "Target3404c0 size");

struct Obj3404c0
{
    ~Obj3404c0();

    Target3404c0* unk00;  // 00
};
