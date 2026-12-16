// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3404c0 (unmapped/support/Obj3404c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Target19ae20, Target19ae20::unk00, Target19ae20::unk04, Target19ae20::unk08, Target19ae20::~Target19ae20, Obj19ae20, Obj19ae20::unk00, Obj19ae20::~Obj19ae20: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x2778-byte target
#pragma once
#include <cstdint>

struct Target19ae20
{
    ~Target19ae20();  // declared only

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint8_t unk08[0x2770];  // 08
};

static_assert(sizeof(Target19ae20) == 0x2778, "Target19ae20 size");

struct Obj19ae20
{
    ~Obj19ae20();

    Target19ae20* unk00;  // 00
};
