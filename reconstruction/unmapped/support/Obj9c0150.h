// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target9c0150, Target9c0150::unk00, Target9c0150::unk04, Target9c0150::unk08, Target9c0150::unk10, Target9c0150::unk18, Target9c0150::unk20, Target9c0150::unk28, Target9c0150::unk30, Target9c0150::~Target9c0150, Obj9c0150, Obj9c0150::unk00, Obj9c0150::unk08, Obj9c0150::~Obj9c0150: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x38-byte target
#pragma once

#include <cstdint>

struct Target9c0150
{
    ~Target9c0150();  // callee at 0x1491e00, declared only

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
static_assert(sizeof(Target9c0150) == 0x38, "Target9c0150 size");

struct Obj9c0150
{
    ~Obj9c0150();

    std::uint64_t unk00;  // 00
    Target9c0150* unk08;  // 08
};
