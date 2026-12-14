// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target17bd90, Target17bd90::unk00, Target17bd90::unk08, Target17bd90::unk10, Target17bd90::unk14, Target17bd90::Release17bd90, Obj17bd90, Obj17bd90::Assign, Obj17bd90::unk00: GUESS(low) STANDIN; placeholder layout for refcounted smart-pointer assignment
#pragma once

#include <cstdint>

struct Target17bd90
{
    void Release17bd90();  // callee at 0x441f30, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk14;  // 14
};

struct Obj17bd90
{
    Obj17bd90& Assign(Target17bd90* a_rhs);

    Target17bd90* unk00;  // 00
};
